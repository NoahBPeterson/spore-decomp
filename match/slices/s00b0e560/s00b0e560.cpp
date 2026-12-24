// Slice s00b0e560 (batch bfs1) — 19 functions.
// Module "Spore".  Source for every VA in the slice; each block starts with its
// original address.  See s00b0e560.h for the recovered class shapes.
//
// Functions 00b0e560..00b0ee10 operate on a serialization / render-queue manager
// that owns several spstl::slot_vector and EASTL list members; the virtual calls
// go through the interfaces returned by the reader chain.  They are behaviourally
// complete but not byte-exact (the spstl container templates are not reproduced).

#include "s00b0e560.h"
#include "sse_helpers.h"
#include "types.h"
#include <math.h>

extern "C" void ResetEffectStates();                          // 0x006f3290
extern "C" void ReadInt32(void*, void*, int, int);            // EA::IO::ReadInt32 0x0093a780
extern "C" void* SP_BehaviorManager();                        // 0x00b3d260
extern "C" void destructor_00f47380(void*);                   // operator delete 0x00f47380
struct RenderJobList
{
    void erase();                                             // 0x0075f3f0 (thiscall, no stack arguments)
};
extern "C" void FUN_00b0d710(void*, int, void*);
extern "C" void FUN_00b0e490(void*);
extern "C" void* FUN_00b0d1d0(void*, void*, void*);
extern "C" void __stdcall FUN_00b0cfd0(void*, void*);    // DestroySlots(begin, end), ret 8
extern "C" void FUN_00b0cf80(void*, void*, void*, void*);
extern "C" void FUN_00b0d500(void*, void*);
extern "C" void FUN_00b0d050(void*);
extern "C" void FUN_00abf2b0();
extern "C" int  FUN_00b0d010(void*, void*, int);               // live slot count
extern "C" void* FUN_00b30d70();                               // SP::GetGameTerrainCursor
extern "C" void FUN_00b0dc60();
extern float g_2pi;                                           // +0x167bd10

static inline void* g_vt(void* p) { return *(void**)p; }
static inline void* g_vfn(void* p, int off) { return *(void**)((char*)g_vt(p) + off); }

// slot_vector_base<...> method shape: the vector itself is `this` (ECX) and the
// value to store is the only stack argument (0x00b0e490 calls end with `ret 4`).
// tVarMap (ordered map embedded in an interaction agent): Lookup finds or inserts the pair node for a key.
struct VarMapView
{
    MapNode* Lookup(const uint32_t* key);          // 0x00ac0010 (ret 4)
};

// The interaction object queried for the agents it touches.
struct AgentFinder
{
    void FindAgent(uint32_t* outRange, void* agent);   // 0x00abf110 (ret 8)
};

struct SlotVectorStore
{
    void FUN_00b0e490(void* src);                  // 0x00b0e490
    void FUN_00b0d500(void** out, void* from);     // 0x00b0d500
};

template<class R> static inline R vcall0(void* p, int off)
{ return ((R(__thiscall*)(void*))g_vfn(p, off))(p); }
template<class R, class A1> static inline R vcall1(void* p, int off, A1 a1)
{ return ((R(__thiscall*)(void*, A1))g_vfn(p, off))(p, a1); }
template<class R, class A1, class A2> static inline R vcall2(void* p, int off, A1 a1, A2 a2)
{ return ((R(__thiscall*)(void*, A1, A2))g_vfn(p, off))(p, a1, a2); }
template<class R, class A1, class A2, class A3> static inline R vcall3(void* p, int off, A1 a1, A2 a2, A3 a3)
{ return ((R(__thiscall*)(void*, A1, A2, A3))g_vfn(p, off))(p, a1, a2, a3); }

// ===========================================================================
// Polymorphic input host (vtable + cLocalInputState at +0x31c)
// ===========================================================================

// @ 0x00b0f140
bool InputHost::FUN_00b0f140(int /*unused*/)
{
    mInput.Reset();
    return false;
}

// @ 0x00b0f170
void InputHost::FUN_00b0f170()
{
    v50();
    ResetEffectStates();
}

// @ 0x00b0f190
bool InputHost::FUN_00b0f190(int vkCode, int modifiers)
{
    mInput.OnKeyDown(vkCode, modifiers);
    return false;
}

// @ 0x00b0f1b0
bool InputHost::FUN_00b0f1b0(int button, float x, float y, int state)
{
    mInput.OnMouseDown(button, x, y, state);
    return true;
}

// @ 0x00b0f1e0
bool InputHost::FUN_00b0f1e0(int button, float x, float y, int state)
{
    mInput.OnMouseUp(button, x, y, state);
    return false;
}

// @ 0x00b0f210
void InputHost::FUN_00b0f210(float* out0, float* out1, float* out2)
{
    *out0 = m15c;
    *out1 = m138;
    *out2 = m114;
}

// @ 0x00b0f240
void InputHost::FUN_00b0f240(float* out0, float* out1, float* out2)
{
    *out0 = m154;
    *out1 = m130;
    *out2 = m10c;
}

// ===========================================================================
// Math helpers
// ===========================================================================

// @ 0x00b0f060
// Hermite smoothstep: clamp x into [lo,hi], normalise, then t*t*(3 - 2t).
// The Clamp step is the module's SSE __asm helper (maxss/minss), as used by the
// /arch:SSE math code in this binary.
// ClampSSE: the vetted SseClamp in sse_helpers.h


float FUN_00b0f060(float lo, float hi, float x)
{
    float v = SseClamp(x, lo, hi);
    float t = (v - lo) / (hi - lo);
    return t * t * (3.0f - 2.0f * t);
}

// @ 0x00b0f0c0
// Wraps the delta (b - a) into (-pi, pi] and returns a + delta * t.
extern float g_pi;                              // +0x1567dc8
float FUN_00b0f0c0(float a, float b, float t)
{
    float d = b - a;
    float r = (float)fmod((double)d, (double)g_2pi);
    return ((r > g_pi) ? r - g_2pi : ((r < -g_pi) ? r + g_2pi : r)) * t + a;
}

// ===========================================================================
// Serialization / render-queue manager
// ===========================================================================

struct QueueObject
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Release();
};
struct QueueObjectVector
{
    QueueObject** begin;
    QueueObject** end;
    QueueObject** capacity;
    void Insert(QueueObject** position, unsigned count, QueueObject* const& value); // 0x00b0d710
    QueueObject** Erase(QueueObject** first, QueueObject** last); // 0x00b0dec0
    QueueObject*& operator[](int index) { return begin[index]; }
};
struct QueueInputStream
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* GetStream();
};
struct QueueInputHost
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual QueueInputStream* GetStreamHolder();
    virtual void Slot9();
    virtual void ReadObject(uint32_t type, QueueObject** output, int flags);
};

// @ 0x00b0e560
// Read and resize the pointer vector, then replace each owned object.
void __cdecl ReadRenderQueueSlots(QueueInputHost* host, QueueObjectVector* vec, uint32_t type)
{
    int count;
    void* reader = host->GetStreamHolder()->GetStream();
    ReadInt32(reader, &count, 1, 0);
    if ((unsigned)count > (unsigned)(vec->end - vec->begin))
    {
        QueueObject* zero = 0;
        vec->Insert(vec->end, count - (vec->end - vec->begin), zero);
    }
    else
    {
        vec->Erase(vec->begin + count, vec->end);
    }
    for (int i = 0; i < count; ++i)
    {
        QueueObject** slot = &(*vec)[i];
        QueueObject* old = *slot;
        if (old)
        {
            *slot = 0;
            old->Release();
        }
        host->ReadObject(type, slot, 0);
    }
}

struct IStream_s00b0_e610 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void* GetReader();           // +0x18
};
struct IHost_s00b0_e610 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void* GetStream();           // +0x20
};
struct SlotVec_s00b0_e610 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAlloc[2];
    void swap(void* other);              // 0x00b0e250
    void* erase(void* first, void* last); // 0x00b0dec0
    void destroy();                      // 0x00afb7a0
};
// @ 0x00b0e610
// Clears the +0x20 slot vector then reads a replacement from the stream.
bool cRenderQueue::FUN_00b0e610(int host_)
{
    char* self = (char*)this;
    char* host = (char*)host_;
    SlotVec_s00b0_e610 tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;
    tmp.swap(self + 0x20);
    tmp.erase(tmp.mpBegin, tmp.mpEnd);
    void* reader = ((IStream_s00b0_e610*)((IHost_s00b0_e610*)host)->GetStream())->GetReader();
    ReadInt32(reader, self + 0x94, 1, 0);
    ReadRenderQueueSlots((QueueInputHost*)host, (QueueObjectVector*)(self + 0x20), 0x11c0ba3u);
    tmp.destroy();
    return true;
}

// @ 0x00b0e6a0
// Resets the two slot vectors at +0x5c and +0x78 and empties the render-job list.
void cRenderQueue::FUN_00b0e6a0()
{
    char* self = (char*)this;
    SlotVec_s00b0_e610 tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;
    tmp.swap(self + 0x20);
    tmp.erase(tmp.mpBegin, tmp.mpEnd);

    {   // slot vector at +0x5c
        void* b = *(void**)(self + 0x5c);
        void* e = *(void**)(self + 0x60);
        void* p = FUN_00b0d1d0(e, e, b);
        FUN_00b0cfd0(p, *(void**)(self + 0x60));
        *(int*)(self + 0x60) = *(int*)(self + 0x60) + ((int)((char*)e - (char*)b) >> 3) * -8;
        *(uint32_t*)(self + 0x70) = 0x3fffffffu;
        *(uint32_t*)(self + 0x74) = 0x3fffffffu;
    }
    {   // slot vector at +0x78
        void* b = *(void**)(self + 0x78);
        void* e = *(void**)(self + 0x7c);
        void* p = FUN_00b0d1d0(e, e, b);
        FUN_00b0cfd0(p, *(void**)(self + 0x7c));
        *(int*)(self + 0x7c) = *(int*)(self + 0x7c) + ((int)((char*)e - (char*)b) >> 3) * -8;
        *(uint32_t*)(self + 0x8c) = 0x3fffffffu;
        *(uint32_t*)(self + 0x90) = 0x3fffffffu;
    }
    ((RenderJobList*)(self + 0x34))->erase();            // eastl::list<cRenderJob>::clear()
    *(int*)(self + 0x34) = (int)(self + 0x34);
    *(int*)(self + 0x38) = (int)(self + 0x34);
    *(int*)(self + 0x98) = 0;
    tmp.destroy();
}

// @ 0x00b0e780
// Iterates a bit-index range and relocates the referenced slot entries.
cRenderQueue* cRenderQueue::FUN_00b0e780(int src_)
{
    char* self = (char*)this;
    ((AgentBlocks*)this)->destroyAgents(src_);
    uint32_t* src = *(uint32_t* volatile*)&src_;

    int nblk = (int)(src[1] - src[0]) >> 2;
    uint32_t count = nblk * 128 + src[5] - 0x7f;
    for (uint32_t i = 0; i < count; ++i)
    {
        uint32_t* s = (uint32_t*)(*(uint32_t*)(src[0] + (i >> 7) * 4) + (i & 0x7f) * 8);
        ((void(__thiscall*)(void*))FUN_00abf2b0)(self);
        uint32_t* d = (uint32_t*)(*(uint32_t*)(*(uint32_t*)(self + 4) - 4) + *(uint32_t*)(self + 0x14) * 8);
        if (d)
        {
            *d = *s;
            if ((((unsigned char)(*s >> 31)) & 1) == 0 && d + 1)
            {
                uint32_t o = s[1];
                d[1] = o;
                if (o)
                    vcall0<void>((void*)o, 0x60);
            }
        }
    }
    return this;
}

// @ 0x00b0e810
// Refcounts one element into the +0x60 slot vector and swaps it out.
void cRenderQueue::FUN_00b0e810(int p_)
{
    char* self = (char*)this;
    void* p = (void*)p_;
    if (p)
        vcall0<void>(p, 0x0);
    // 0x00b0e490 is a slot_vector_base method: the vector (+0x60) is `this`, the
    // AutoRefCount to store arrives on the stack.
    ((SlotVectorStore*)(self + 0x60))->FUN_00b0e490(&p);
    if (p)
        vcall0<void>(p, 0x4);

    char* v = self + 0x44;
    uint32_t idx = *(uint32_t*)(v + 0x14);
    void* cur = (idx < 0x3fffffffu)
        ? (void*)(*(uint32_t*)v + idx * 8)
        : *(void**)(v + 4);
    // 0x00b0cf80 writes the slot holding `p` to its out pointer and 0x00b0d500
    // (a slot_vector method) then finds room for it, writing the slot back out.
    void* slot = p;                  // 0x00b0cf80 overwrites it with the found slot
    void* ref  = p;                  // the value it searches for
    FUN_00b0cf80(&slot, cur, *(void**)(v + 4), &ref);
    ((SlotVectorStore*)v)->FUN_00b0d500(&p, slot);
}

// 0x00b0e890: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b0e890/s00b0e890.cpp
// Removes all dead jobs from the +0x38 list.
void cRenderQueue::FUN_00b0e890()
{
    char* self = (char*)this;
    char* sentinel = self + 0x38;
    char* it = *(char**)sentinel;
    while (it != sentinel)
    {
        void* job = *(void**)(it + 8);
        char* next;
        if (job)
            vcall0<void>(job, 0x0);
        if (!vcall0<int>(job, 0x58))
        {
            next = *(char**)it;
        }
        else
        {
            vcall0<void>(job, 0x20);
            FUN_00b0e490(&job);
            next = *(char**)it;
            char* node = *(char**)(next + 4);
            *(int*)(*(int*)(node + 4)) = *(int*)node;
            *(int*)(*(int*)node + 4) = *(int*)(node + 4);
            if (*(void**)(node + 8))
                vcall0<void>(*(void**)(node + 8), 0x4);
            destructor_00f47380(node);
        }
        if (job)
            vcall0<void>(job, 0x4);
        it = next;
    }
}

// The two slot vectors FUN_00b0e920 works on (8-byte slots: info word, payload).
// Info bit 31 = free slot, bit 30 = last live slot of a run.
struct RQRef { virtual void AddRef(); virtual void Release(); };
struct RQSlotInfo { uint32_t mIndex : 30; uint32_t mbLast : 1; uint32_t mbFree : 1; };
struct RQRefPtr {
    RQRef* mpObject;
    __forceinline ~RQRefPtr() { if (mpObject) mpObject->Release(); }
};
struct RQSlotB {
    RQSlotInfo mInfo; RQRefPtr mpValue;
    RQSlotB& operator=(const RQSlotB& x);   // 0x00b0d050
};
struct RQSlotC { uint32_t mInfo; void* mpValue; };
extern "C" RQSlotC* RQCopySlotsC(RQSlotC* first, RQSlotC* last, RQSlotC* dest);   // 0x00b0d1d0
struct RQIterB {
    RQSlotB* mpSlot;
    RQIterB(RQSlotB* p) : mpSlot(p) {}
    RQIterB& operator++() {
        do {
            const RQSlotB* const pPrev = mpSlot;
            ++mpSlot;
            if ((bool)pPrev->mInfo.mbLast)
                break;
        } while ((bool)mpSlot->mInfo.mbFree);
        return *this;
    }
};
struct RQSlotVecB {   // +0x60
    RQSlotB* mpBegin; RQSlotB* mpEnd; RQSlotB* mpCapacity; uint32_t m0c; uint32_t m10;
    uint32_t mFirst;   // +0x14
    uint32_t mFree;    // +0x18
    RQSlotB* begin() { return mFirst < 0x3fffffff ? mpBegin + mFirst : mpEnd; }
    static RQSlotB* copy(RQSlotB* first, RQSlotB* last, RQSlotB* dest) {
        for (; first != last; ++first, ++dest)
            *dest = *first;
        return dest;
    }
    static void destroy(RQSlotB* first, RQSlotB* last) {
        for (; first < last; ++first) {
            if (!(bool)first->mInfo.mbFree)
                first->mpValue.~RQRefPtr();
        }
    }
    void erase(RQSlotB* first, RQSlotB* last) {
        RQSlotB* const pNewEnd = copy(last, mpEnd, first);
        destroy(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        mFirst = 0x3fffffff;
        mFree = 0x3fffffff;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct RQSlotVecC {   // +0x7c
    RQSlotC* mpBegin; RQSlotC* mpEnd; RQSlotC* mpCapacity; uint32_t m0c; uint32_t m10;
    uint32_t mFirst;   // +0x14
    uint32_t mFree;    // +0x18
    void DoDestroySlots(RQSlotC* first, RQSlotC* last);   // 0x00b0cfd0
    void insert(const void* value);                        // 0x00b0e490
    void clear() {
        RQSlotC* const pBegin = mpBegin;
        RQSlotC* const pEnd = mpEnd;
        RQSlotC* const pNewEnd = RQCopySlotsC(pEnd, pEnd, pBegin);
        DoDestroySlots(pNewEnd, mpEnd);
        mpEnd -= (pEnd - pBegin);
        mFirst = 0x3fffffff;
        mFree = 0x3fffffff;
    }
};

// @ 0x00b0e920
// Moves every live slot of the +0x60 slot vector into the (cleared) +0x7c one, then clears +0x60.
int cRenderQueue::FUN_00b0e920()
{
    RQSlotVecB& vb = *(RQSlotVecB*)((char*)this + 0x60);
    RQSlotVecC& vc = *(RQSlotVecC*)((char*)this + 0x7c);
    vc.clear();
    RQIterB it(vb.begin());
    RQSlotB* const pEnd = vb.mpEnd;
    for (; pEnd != it.mpSlot; ++it)
        vc.insert(&it.mpSlot->mpValue);
    vb.clear();
    return 0x3fffffff;
}

struct Job_00b0ea30 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void Shutdown(); };
struct JobPayload_00b0ea30 { virtual void AddRef(); virtual void Release(); };
struct JobOwner_00b0ea30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void RemoveObject(void* object);
};
struct JobSlot_00b0ea30 { unsigned int mFlags; void* mpObject; };
struct JobSlots_00b0ea30 {
    JobSlot_00b0ea30* mpSlots;
    char mPad04[0x14 - 4];
    unsigned int mnFirst;
    bool empty() const { return mnFirst == 0x3fffffffu; }
    void* front() const { return mpSlots[mnFirst].mpObject; }
};
struct JobPtr_00b0ea30 { JobPayload_00b0ea30* mpObject; ~JobPtr_00b0ea30() { if (mpObject) mpObject->Release(); } };
struct JobNode_00b0ea30 { JobNode_00b0ea30* mpNext; JobNode_00b0ea30* mpPrev; JobPtr_00b0ea30 mValue; };
// @ 0x00b0ea30
// Destroys the per-frame jobs and empties the manager.
void cRenderQueue::FUN_00b0ea30()
{
    RenderQueueView* q = (RenderQueueView*)this;

    // 1) notify every entry of the +0x24 job vector
    for (uint32_t i = 0; i < (uint32_t)(q->mpJobEnd - q->mpJobBegin); ++i)
        ((Job_00b0ea30*)q->mpJobBegin[i])->Shutdown();

    // 2) drop every live slot of the +0x44 vector
    while (!((JobSlots_00b0ea30*)&q->mVecA)->empty())
        ((JobOwner_00b0ea30*)this)->RemoveObject(((JobSlots_00b0ea30*)&q->mVecA)->front());

    // 3) drain the +0x60 and +0x7c vectors
    while (q->mVecB.mBegin != SlotVector::kNil || q->mVecC.mBegin != SlotVector::kNil)
    {
        ((void (__thiscall*)(void*))FUN_00b0dc60)(this);
        FUN_00b0e920();
    }

    // 4) tear down the +0x38 intrusive list
    JobListNode* sentinel = &q->mJobList;
    for (JobListNode* it = sentinel->mpNext; it != sentinel; )
    {
        JobNode_00b0ea30* node = (JobNode_00b0ea30*)it;
        it = it->mpNext;
        node->~JobNode_00b0ea30();
        destructor_00f47380(node);
    }
    sentinel->mpNext = sentinel;
    sentinel->mpPrev = sentinel;
}

// lower_bound probe of the ordered map embedded at InteractionAgentView::+0x50
// (the map's own header node is at +0x50, its root pointer at +0x58, a node's
// key at +0x10).
static MapNode* rq_map_lower_bound(InteractionAgentView* agent, uint32_t key)
{
    MapNode* header = (MapNode*)&agent->mpMapHeader;
    MapNode* node   = (MapNode*)agent->mpMapRoot;
    MapNode* best   = header;
    while (node != 0)
    {
        if (node->mKey < key)
            node = node->mpChild0;
        else
        {
            best = node;
            node = node->mpChild1;
        }
    }
    if (best != header && key >= best->mKey)
        return best;
    return header;
}

// @ 0x00b0eae0
// Interaction-agent tick: rebuild the +0x40 slot vector, account every slot of
// each agent's own vector, then push each job's interaction object.
// `this` is 4 bytes above the base the other methods see; the two member calls
// and FUN_00b0e890() are therefore made through this-4.
void cRenderQueue::FUN_00b0eae0(int /*unused*/, int agents_)
{
    char* self = (char*)this;
    cRenderQueue* base = (cRenderQueue*)(void*)(self - 4);
    ((void (__thiscall*)(void*))FUN_00b0dc60)(self - 4);
    base->FUN_00b0e920();

    if (agents_ == 0 || *(char*)(self + 0x9c) != 0)
        return;
    *(int*)(self + 0x98) = agents_;

    RenderQueueInnerView* q = (RenderQueueInnerView*)self;
    SlotVector* va = &q->mVecA;   // +0x40

    uint8_t* it = va->beginSlot();
    uint8_t* vend = va->mpSlotsEnd;
    while (vend != it)
    {
        InteractionAgentView* agent = (InteractionAgentView*)((SlotEntry*)it)->mpData;
        if (agent)
            vcall0<void>(agent, 0x0);

        if (agent->mTickState == 1)
        {
            // walk the agent's own slot vector (at +0x2c), accounting every slot
            SlotIter iter;
            iter.mpOwner = &agent->mpBlocks;
            iter.mIndex  = agent->mFreeChain;
            if (iter.mIndex >= SlotVector::kNil)
                iter.mIndex = agent->indexEnd();
            while (iter.mIndex != agent->indexEnd())
            {
                uint32_t key = (uint32_t)(uintptr_t)((SlotEntry*)((char*)agent->mpBlocks[iter.mIndex >> 7]
                                             + (iter.mIndex & 0x7f) * 8))->mpData;
                MapNode* header = (MapNode*)&agent->mpMapHeader;
                MapNode* node = rq_map_lower_bound(agent, key);
                if (node == header || node->mValue == 0)
                {
                    MapNode* found = rq_map_lower_bound(agent, key);
                    int32_t v  = (found == header) ? 0 : found->mValue2;
                    int32_t lo = (v <= agents_) ? v : agents_;
                    uint32_t lookup = key;
                    MapNode* ins = ((VarMapView*)((char*)agent + 0x4c))->Lookup(&lookup);
                    ins->mValue = v - lo;
                }
                iter.increment();
            }
            agent->mTickState = vcall0<int>(agent, 0x18);
        }

        if (vcall0<int>(agent, 0x58) == 0)
        {
            void* bm = SP_BehaviorManager();
            vcall1<void, void*>(bm, 0x18, agent);
        }
        vcall0<void>(agent, 0x4);

        do
        {
            uint32_t w = *(uint32_t*)it; it += 8;
            if (w & 0x40000000u) break;
        } while ((int)*(uint32_t*)it < 0);
    }

    // push each job's interaction object into the +0x20 job vector
    typedef void (__thiscall* FnV44)(void*, uint32_t, uint32_t, uint32_t,
                                     uint32_t, uint32_t, uint32_t);
    void** p     = q->mpJobBegin;
    void** pend  = q->mpJobEnd;
    void*  g2    = 0;
    void*  g3    = 0;
    void*  prevG2 = 0;
    void*  prevG3 = 0;
    for (; p != pend; ++p)
    {
        void* x   = *p;
        void* cur = prevG2;
        if (x != prevG2)
        {
            if (x) vcall0<void>(x, 0x60);
            cur = x;
            if (prevG2) vcall0<void>(prevG2, 0x5c);
        }
        g2 = cur;

        void* y = prevG3;
        if (vcall0<char>(g2, 0x1c) != 0)
        {
            InteractionAgentView* a2 = (InteractionAgentView*)vcall0<void*>(g2, 0x20);
            if (a2->mTickState == 0)
            {
                void* y2 = vcall0<void*>(g2, 0x20);
                if (y2 != prevG3)
                {
                    if (y2) vcall0<void>(y2, 0x0);
                    y = y2;
                    if (prevG3) vcall0<void>(prevG3, 0x4);
                }
                uint32_t buf[6] = { 0, 0, 0, 0, 0, 0 };
                ((AgentFinder*)y)->FindAgent(buf, g2);
                if (buf[0] + buf[1] != buf[2] + buf[3])
                    ((FnV44)g_vfn(y, 0x44))(y, buf[0], buf[1], buf[2],
                                            buf[3], buf[4], buf[5]);
            }
        }
        g3 = y;
        prevG2 = g2;
        prevG3 = g3;
    }

    base->FUN_00b0e890();
    if (g3) vcall0<void>(g3, 0x4);
    if (g2) vcall0<void>(g2, 0x5c);
}

// @ 0x00b0ee10
// Walks the +0x44 slot vector from `start_`, skipping one live slot per unit of
// budget; when the budget runs out it flags the selected agent's interactions
// and returns the budget, otherwise it returns -1.
int cRenderQueue::FUN_00b0ee10(int start_)
{
    RenderQueueView* q = (RenderQueueView*)this;
    SlotVector* va = &q->mVecA;   // +0x44

    int budget;                       // decremented as live slots are consumed
    if (start_ == -1)
        budget = 0;
    else
    {
        budget = start_ + 1;
        if (FUN_00b0d010(va->beginSlot(), va->mpSlotsEnd, start_) <= start_ + 1)
            budget = 0;
    }
    int ret = budget;                 // stored back into the result slot

    AgentBlocks lv = { 0, 0, 0, 0 };
    uint32_t    lvCur = 0x7f;
    uint32_t    lvIdx  = SlotVector::kNil;   // agent + 0x44
    uint32_t    lvIdx2 = SlotVector::kNil;   // agent + 0x48 (unused, kept for parity)

    uint8_t* it = va->beginSlot();
    uint8_t* vend = va->mpSlotsEnd;
    while (vend != it)
    {
        InteractionAgentView* agent = (InteractionAgentView*)((SlotEntry*)it)->mpData;
        ((cRenderQueue*)(void*)&lv)->FUN_00b0e780((int)((char*)agent + 0x2c));
        lvIdx  = *(uint32_t*)((char*)agent + 0x44);
        lvIdx2 = *(uint32_t*)((char*)agent + 0x48);
        if (lvIdx != SlotVector::kNil)
        {
            void* ref = ((SlotEntry*)((char*)lv.mpBegin[lvIdx >> 7]
                                      + (lvIdx & 0x7f) * 8))->mpData;
            if (ref != 0)
            {
                void* itf = vcall1<void*, int>(ref, 0x8, 0x1186577);
                if (itf != 0 && vcall0<char>(itf, 0x58) != 0)
                {
                    if (budget == 0) break;           // -> the "found" tail
                    --budget;
                }
            }
            lv.destroyAgents(ret);
            lvIdx  = SlotVector::kNil;
            lvIdx2 = SlotVector::kNil;
        }
        (void)lvIdx2;

        do
        {
            uint32_t w = *(uint32_t*)it; it += 8;
            if (w & 0x40000000u) break;
        } while ((int)*(uint32_t*)it < 0);
    }

    if (budget == 0 && lvIdx != SlotVector::kNil)
    {
        vcall0<void>(FUN_00b30d70(), 0x64);

        SlotIter iter;
        iter.mpOwner = &lv;
        iter.mIndex  = lvIdx;
        if (iter.mIndex >= SlotVector::kNil)
            iter.mIndex = (uint32_t)(((char*)lv.mpEnd - (char*)lv.mpBegin) >> 2) * 0x80
                          - 0x7f + lvCur;
        for (;;)
        {
            uint32_t endIdx = (uint32_t)(((char*)lv.mpEnd - (char*)lv.mpBegin) >> 2) * 0x80
                              - 0x7f + lvCur;
            if (iter.mIndex == endIdx) break;
            void* ref = ((SlotEntry*)((char*)lv.mpBegin[iter.mIndex >> 7]
                                      + (iter.mIndex & 0x7f) * 8))->mpData;
            if (ref != 0)
            {
                void* itf = vcall1<void*, int>(ref, 0x8, 0x1186577);
                if (itf != 0 && vcall0<char>(itf, 0x58) != 0)
                    vcall1<void, int>(itf, 0x54, 1);
            }
            iter.increment();
        }
    }
    else
        ret = -1;

    vcall0<void>(FUN_00b30d70(), 0x74);
    lv.destroyAgents(ret);
    if (lv.mpBegin)
        destructor_00f47380(lv.mpBegin);
    return ret;
}