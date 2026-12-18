// Decompiled from SporeApp.exe (gold6 batch, worker 33).
// Slice s00b0d2a0: cKeySlotList slot management plus the "Simulator" agent /
// interaction bookkeeping class (paint system, agent vectors, slot lists).

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_145cbc0[];
extern "C" char g_145cbc8[];
extern "C" char g_145cc18[];

#include <intrin.h>

typedef unsigned int   u32;
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned __int64 u64;

// ---------------------------------------------------------------------------
// External helpers (declared, resolved by the linker in the real binary).
// ---------------------------------------------------------------------------
extern "C" void* __cdecl op_new4(int size, const char* file, int flags, int align);
extern "C" void* __cdecl op_new6(int size, const char* file, int flags, int align,
                                 void* allocator, int line);  // 0x00f473a0
extern "C" void  __cdecl op_del_array(void* p);
extern "C" void* __cdecl memcpy_(void* dst, const void* src, unsigned size);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* out);
extern "C" bool  __cdecl EA_WriteUint32(void* stream, u32* value, int count, int flags); // 0x0093aa70

struct KeySlot {
    u32   mBits;   // +0x00: bits 31/30 = link flags, low 30 = index
    void* mpObj;   // +0x04
};

// ---------------------------------------------------------------------------
// cKeySlotList: a growable array of KeySlot at +0 with a free-run head at
// +0x14 and the most recently released index at +0x18.
// ---------------------------------------------------------------------------
struct SlotListStub {
    u32 NextRun(u32 idx);                   // 0x00b0ceb0
};

struct ReleaseStub {
    void Release(u32 idx);                  // 0x00b0d2a0
};

struct cKeySlotList {
    KeySlot* mpSlots;                       // +0x00
    u8       mPad04[0x08];                  // +0x04
    void**   mpBlocks;                      // +0x0c
    u32      mf10;                          // +0x10
    u32      mnFreeHead;                    // +0x14
    u32      mnLastReleased;                // +0x18
    u8       mPad1c[0x08];                  // +0x1c
    u32      mnActiveSlot;                  // +0x24

    void ReleaseSlot(u32 idx);                              // 0x00b0d2a0
    u32  GetActiveValue();                                  // 0x00b0d350
    KeySlot** RemoveRangeTo(KeySlot** out, KeySlot* pos);   // 0x00b0d500
};

// ---------------------------------------------------------------------------
// cSkinner: the "Simulator" subsystem (vtable 0x145cc18).  Agent vector at
// +0x24, render-job list at +0x38, three slot lists at +0x44/+0x60/+0x7c and
// a stopwatch at +0x20.
// ---------------------------------------------------------------------------
struct cGonzago {                           // SP::cGonzagoSubsystem at +0x04
    void Construct();                       // 0x00b5b960
    void Destroy();                         // 0x00b5b9a0
};

struct SlotArray {                          // begin/end of a KeySlot list
    KeySlot* mpBegin;                       // +0x00
    KeySlot* mpEnd;                         // +0x04
    void DestroySlots(KeySlot* begin, KeySlot* end);   // 0x00b0cfd0
};

struct RenderJobList {                      // circular list sentinel
    RenderJobList* mpNext;                  // +0x00
    RenderJobList* mpPrev;                  // +0x04
    void Erase();                           // 0x0075f3f0
};

struct AgentListStub {
    void Destroy();                         // 0x00afb7a0
};

struct Stopwatch {
    Stopwatch* Init(int mode, int b);       // 0x0093a560
};

struct ListNode {
    ListNode* mpNext;
    ListNode* mpPrev;
    void*     mpObj;
};

struct TransferObject {
    virtual void AddRef();
    virtual void Release();
    virtual void* AsInterface(u32 id);
};
struct TransferOutput {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void* GetStream(); // +0x18
};
struct TransferWriter {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void EndWrite(); // +0x1c
    virtual TransferOutput* GetOutput(); // +0x20
    virtual void slot24();
    virtual void slot28();
    virtual void WriteObject(void* object); // +0x2c
};
struct TransferVec {
    TransferObject** mpBegin;
    TransferObject** mpEnd;
};

struct cSkinner {
    void*       mpVftable;                  // +0x00
    u8          mPad04[0x1c];               // +0x04 (cGonzagoSubsystem)
    void*       mpStopwatch;                // +0x20
    void*       mpAgentBegin;               // +0x24
    void*       mpAgentEnd;                 // +0x28
    void*       mpAgentCap;                 // +0x2c
    u8          mPad30[0x08];               // +0x30
    RenderJobList mJobs;                    // +0x38
    u8          mPad40[0x04];               // +0x40
    SlotArray   mSlotsA;                    // +0x44
    u8          mPad4c[0x0c];               // +0x4c
    u32         mnSlotsAFree;               // +0x58
    u32         mnSlotsALast;               // +0x5c
    SlotArray   mSlotsB;                    // +0x60
    u8          mPad68[0x0c];               // +0x68
    u32         mnSlotsBFree;               // +0x74
    u32         mnSlotsBLast;               // +0x78
    SlotArray   mSlotsC;                    // +0x7c
    u8          mPad84[0x0c];               // +0x84
    u32         mnSlotsCFree;               // +0x90
    u32         mnSlotsCLast;               // +0x94
    u32         mf98;                       // +0x98
    u32         mf9c;                       // +0x9c
    u8          mbA0;                       // +0xa0

    void* Construct();                                              // 0x00b0d8d0
    void  Destroy();                                                // 0x00b0d610
    void* FindMatchingSlot(void* profile, u32 arg3, u32 arg4,
                           u32 arg5);                               // 0x00b0d380
    void* CreateAgentLink(void* a1, void* a2, u32 a3, u32 a4);      // 0x00b0d9f0
    void* CreateAgentLinkFlag(void* a1, void* a2, u32 a3, u32 a4);  // 0x00b0db30
    void  ResetSlots();                                             // 0x00b0dc60
    bool  RemoveAgent(void* agent);                                 // 0x00b0e1d0
    bool  AddAgent(void* agent);                                    // 0x00b0e400
};

// ---------------------------------------------------------------------------
// EASTL-ish vector helper types used by the free functions below.
// ---------------------------------------------------------------------------
struct SlotVec {                            // +0 begin, +4 end, +8 capacity
    KeySlot* mpBegin;
    KeySlot* mpEnd;
    KeySlot* mpCap;
    u8       mPad0c[0x08];                  // +0x0c
    u32      mnFreeHead;                    // +0x14
    u32      mnLastReleased;                // +0x18

    void Insert(KeySlot* at, KeySlot* val);         // 0x00b0e070
    void PushDefault();                             // 0x00b0e2d0
    u32  Acquire(void** value);                     // 0x00b0e490
};

struct ObjVec {                             // +0 begin, +4 end, +8 capacity
    void** mpBegin;
    void** mpEnd;
    void** mpCap;

    void InsertN(void* at, u32 count, void** val);          // 0x00b0d710
    ObjVec* AssignVec(ObjVec* other);                       // 0x00b0ddd0
    void* EraseRange(void** first, void** last);            // 0x00b0dec0
};

struct AgentVec {                           // begin/end at +0x24 handled by caller
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
};

struct VecGrowStub {
    void Assign(void** a, void** b);                    // 0x00afb1a0
    void* Realloc(u32 n, void** a, void** b);           // 0x00b0d2f0
    void GrowOne(void** at, void** val);                // 0x00b0df20
};

struct KeySlotStub {
    KeySlot* Assign(KeySlot* other);        // 0x00b0d050
};

struct FilterRange {
    int v0, v1, v2, v3, v4, v5;
    void Init(void* src, void* tag);        // 0x00abf010
    void Advance();                         // 0x00abeb20
};

extern "C" void* __cdecl FUN_00b0d0d0(void* dst, void* src, void* param);
extern "C" void  __cdecl FUN_00dc6730(void* a, void* b, void* c, void* d, void* e = 0);
extern "C" void  __cdecl FUN_00b0d210(KeySlot* at, KeySlot* from, KeySlot* to);
extern "C" void  __cdecl FUN_00b0d120(void* a, void* b, void** c);
extern "C" void  __cdecl FUN_00b0d170(void* a, void* b, void* c);
extern "C" void  __cdecl FUN_00b0ce40(void* a, u32 n, void** val, void* at);
extern "C" void  __fastcall AutoRefAssign(void** dst, void* val);

#define VTBL_SKINNER        ((void*)g_145cc18)
#define VTBL_GONZAGO_BASE   ((void*)g_145cbc8)
#define VTBL_GONZAGO_SUB    ((void*)g_145cbc0)
#define VTBL_PAINTSYSTEM    ((void*)g_13eb394)
#define VTBL_LISTENERBASE   ((void*)0x13eb384)
#define ALLOCATOR           ((void*)0x13ebb38)
#define STR_SIMULATOR       ((const char*)0x13f09b4)
#define STR_STOPWATCH       ((const char*)0x145cc8c)

// ===========================================================================
// 0x00b0d2a0 -- release a slot back onto the free run.
// ===========================================================================
// @ 0x00b0d2a0
void cKeySlotList::ReleaseSlot(u32 idx)
{
    KeySlot* slot = mpSlots + idx;
    void* obj = slot->mpObj;
    if (obj != 0)
        ((void(__fastcall*)(void*))(*(void***)obj)[1])(obj);
    u32 last = mnLastReleased;
    _ReadWriteBarrier();
    slot->mBits = (last & 0x3fffffffu) | (slot->mBits & 0xc0000000u) | 0x80000000u;
    mnLastReleased = idx;
    if (mnFreeHead == idx)
        mnFreeHead = ((SlotListStub*)this)->NextRun(idx);
}

// ===========================================================================
// 0x00b0d350 -- value stored in the active slot, or 0.
// ===========================================================================
// @ 0x00b0d350
u32 cKeySlotList::GetActiveValue()
{
    if (mnActiveSlot != 0x3fffffffu) {
        void* block = *(void**)((char*)mpBlocks + (mnActiveSlot >> 7) * 4);
        return *(u32*)((char*)block + 4 + (mnActiveSlot & 0x7f) * 8);
    }
    return 0;
}

// ===========================================================================
// 0x00b0d500 -- release the slot at pos, then copy the resulting iterator.
// ===========================================================================
// @ 0x00b0d500
KeySlot** cKeySlotList::RemoveRangeTo(KeySlot** out, KeySlot* pos)
{
    ((ReleaseStub*)this)->Release((u32)(((char*)pos - (char*)mpSlots) >> 3));

    KeySlot* next = *(KeySlot* volatile*)&pos;
    do {
        KeySlot* cur = next++;
        *(KeySlot* volatile*)&pos = next;
        _ReadWriteBarrier();
        if ((bool)((cur->mBits >> 30) & 1))
            break;
    } while ((bool)((next->mBits >> 31) & 1));
    *out = next;
    return out;
}

// ===========================================================================
// 0x00b0d380 -- search both slot ranges for a matching interaction target.
// ===========================================================================
// @ 0x00b0d380
void* cSkinner::FindMatchingSlot(void* profile, u32 arg3, u32 arg4, u32 arg5)
{
    KeySlot* p;
    if (mnSlotsAFree < 0x3fffffffu)
        p = mSlotsA.mpBegin + mnSlotsAFree;
    else
        p = mSlotsA.mpEnd;

    KeySlot* endp = mSlotsA.mpEnd;
    for (;;) {
        if (p == endp) {
            ListNode* node = (ListNode*)((char*)this + 0x38);
            ListNode* it = (ListNode*)*(void**)((char*)this + 0x38);
            for (;;) {
                if (it == node)
                    return 0;
                void* item = it->mpObj;
                int a = ((int(__fastcall*)(void*))(*(void***)profile)[0x1c / 4])(profile);
                int b = ((int(__fastcall*)(void*))(*(void***)item)[0x1c / 4])(item);
                if (a == b && *(u32*)((char*)profile + 0x68) == arg5 &&
                    ((char(__fastcall*)(void*, u32, int))(*(void***)item)[0x30 / 4])(item, arg3, 0) != 0 &&
                    *(u32*)((char*)item + 0x70) != 0) {
                    if (arg4 == 0)
                        return item;
                    u32 cur = *(u32*)((char*)item + 0x24);
                    u32 val;
                    if (cur == 0x3fffffffu) {
                        val = 0;
                    } else {
                        void* block = *(void**)((char*)(*(void**)((char*)item + 0x0c)) + (cur >> 7) * 4);
                        val = *(u32*)((char*)block + 4 + (cur & 0x7f) * 8);
                    }
                    if (val == arg4)
                        return item;
                }
                it = it->mpNext;
            }
        }

        void* item = p->mpObj;
        int a = ((int(__fastcall*)(void*))(*(void***)profile)[0x1c / 4])(profile);
        int b = ((int(__fastcall*)(void*))(*(void***)item)[0x1c / 4])(item);
        if (a == b && *(u32*)((char*)profile + 0x68) == arg5 &&
            ((char(__fastcall*)(void*, u32, int))(*(void***)item)[0x30 / 4])(item, arg3, 0) != 0 &&
            *(u32*)((char*)item + 0x70) != 0) {
            if (arg4 == 0)
                return item;
            u32 cur = *(u32*)((char*)item + 0x24);
            u32 val;
            if (cur == 0x3fffffffu) {
                val = 0;
            } else {
                void* block = *(void**)((char*)(*(void**)((char*)item + 0x0c)) + (cur >> 7) * 4);
                val = *(u32*)((char*)block + 4 + (cur & 0x7f) * 8);
            }
            if (val == arg4)
                return item;
        }

        do {
            u32 bits = p->mBits;
            p = p + 1;
            if (((bits >> 30) & 1) != 0)
                break;
        } while ((int)p->mBits < 0);
    }
}

// ===========================================================================
// 0x00b0d540 -- serialize the agent id vector through the stream vtable.
// ===========================================================================
inline void WriteReferenceCount(u32 count, TransferOutput* output)
{
    void* stream = output->GetStream();
    EA_WriteUint32(stream, &count, 1, 0);
}

// @ 0x00b0d540
void SerializeAgentReferences(TransferWriter* writer, TransferVec* vec)
{
    u32 length = vec->mpEnd - vec->mpBegin;
    TransferOutput* output = writer->GetOutput();
    WriteReferenceCount(length, output);
    TransferObject** it = vec->mpBegin;
    TransferObject** end = vec->mpEnd;
    for (; it != end; ++it) {
        TransferObject* object = *it;
        void* reference = 0;
        if (object) reference = object->AsInterface(0x179c807);
        writer->WriteObject(reference);
    }
    writer->EndWrite();
}

// ===========================================================================
// 0x00b0d610 -- destructor: release the three slot lists and the job list.
// ===========================================================================
// @ 0x00b0d610
void cSkinner::Destroy()
{
    void* stopwatch = *(void**)((char*)this + 0x20);

    mpVftable = VTBL_SKINNER;
    *(void**)((char*)this + 4) = VTBL_GONZAGO_BASE;
    *(void**)((char*)this + 8) = VTBL_GONZAGO_SUB;

    if (stopwatch != 0)
        op_del_array(stopwatch);

    SlotArray* a = (SlotArray*)((char*)this + 0x7c);
    a->DestroySlots(a->mpBegin, a->mpEnd);
    if (a->mpBegin != 0)
        op_del_array(a->mpBegin);

    SlotArray* b = (SlotArray*)((char*)this + 0x60);
    b->DestroySlots(b->mpBegin, b->mpEnd);
    if (b->mpBegin != 0)
        op_del_array(b->mpBegin);

    SlotArray* c = (SlotArray*)((char*)this + 0x44);
    c->DestroySlots(c->mpBegin, c->mpEnd);
    if (c->mpBegin != 0)
        op_del_array(c->mpBegin);

    ((RenderJobList*)((char*)this + 0x38))->Erase();
    ((AgentListStub*)((char*)this + 0x24))->Destroy();
    ((cGonzago*)((char*)this + 4))->Destroy();

    mpVftable = VTBL_PAINTSYSTEM;
}

// ===========================================================================
// 0x00b0d710 -- insert count copies of *val at `at`.
// ===========================================================================
// eastl::vector of counted pointers: insert(position, n, value). Growing moves the elements as raw bytes.
struct IJobObject {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void Release();
    virtual void AddRef();
};
struct JobRef {
    IJobObject* mpObject;
    JobRef(const JobRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~JobRef() { if (mpObject) mpObject->Release(); }
};
struct JobIter { JobRef* mpCurrent; JobIter() : mpCurrent(0) {} };
struct JobTag {};
JobIter __cdecl JobUninitCopy(const JobRef* first, const JobRef* last, JobRef* dest, JobTag);   // 0x00dc6730
void __cdecl JobCopyBackward(JobRef* first, JobRef* last, JobRef* destEnd);   // 0x00b0d170
void __cdecl JobFill(JobRef* first, JobRef* last, const JobRef* value);   // 0x00b0d120
void __cdecl JobFillN(JobRef* dest, unsigned n, const JobRef* value, JobTag);   // 0x00b0ce40
void* __cdecl JobAllocate(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void __cdecl JobDeallocate(void* p);   // 0x00f47380
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
static __forceinline JobRef* JobCopyTail(JobRef* first, JobRef* last, JobRef* dest)
{
    JobTag tag;
    const JobIter i(JobUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void JobFillTail(JobRef* dest, unsigned n, const JobRef* value)
{
    JobTag tag;
    JobFillN(dest, n, value, tag);
}
static __forceinline JobRef* JobRelocate(JobRef* first, JobRef* last, JobRef* dest)
{
    return (JobRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct JobVector {
    JobRef *mpBegin, *mpEnd, *mpCapacity;
    static JobRef* DoAllocate(unsigned n)
    {
        return n ? (JobRef*)JobAllocate(n * sizeof(JobRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(JobRef* p) { if (p && ((int*)p)[-1] != 0) JobDeallocate(p); }
    __forceinline void Insert(JobRef* position, unsigned n, const JobRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const JobRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                JobRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    JobCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    JobCopyBackward(position, pEnd - n, pEnd);
                    JobFill(position, position + n, &temp);
                } else {
                    JobFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    JobCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    JobFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            JobRef* const pNewData = DoAllocate(nNewSize);
            JobRef* pNewEnd = JobRelocate(mpBegin, position, pNewData);
            JobFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = JobRelocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
// @ 0x00b0d710
void ObjVec::InsertN(void* at, u32 count, void** val)
{
    ((JobVector*)this)->Insert((JobRef*)at, count, *(const JobRef*)val);
}

// ===========================================================================
// 0x00b0d8d0 -- constructor.
// ===========================================================================
// @ 0x00b0d8d0
void* cSkinner::Construct()
{
    u32 z = 0;

    mpVftable = VTBL_LISTENERBASE;
    ((cGonzago*)((char*)this + 4))->Construct();

    mpVftable = VTBL_SKINNER;
    *(void**)((char*)this + 4) = VTBL_GONZAGO_BASE;
    *(void**)((char*)this + 8) = VTBL_GONZAGO_SUB;

    *(u32*)((char*)this + 0x24) = z;
    *(u32*)((char*)this + 0x28) = z;
    *(u32*)((char*)this + 0x2c) = z;

    RenderJobList* jobs = (RenderJobList*)((char*)this + 0x38);
    jobs->mpNext = jobs;
    jobs->mpPrev = jobs;

    *(u32*)((char*)this + 0x44) = z;
    *(u32*)((char*)this + 0x48) = z;
    *(u32*)((char*)this + 0x4c) = z;

    u32 sentinel = 0x3fffffffu;
    *(u32*)((char*)this + 0x58) = sentinel;
    *(u32*)((char*)this + 0x5c) = sentinel;

    *(u32*)((char*)this + 0x60) = z;
    *(u32*)((char*)this + 0x64) = z;
    *(u32*)((char*)this + 0x68) = z;

    *(u32*)((char*)this + 0x74) = sentinel;
    *(u32*)((char*)this + 0x78) = sentinel;

    *(u32*)((char*)this + 0x7c) = z;
    *(u32*)((char*)this + 0x80) = z;
    *(u32*)((char*)this + 0x84) = z;

    *(u32*)((char*)this + 0x90) = sentinel;
    *(u32*)((char*)this + 0x94) = sentinel;

    *(u32*)((char*)this + 0x98) = z;
    *(u32*)((char*)this + 0x9c) = z;
    mbA0 = (u8)z;

    void* sw = op_new6(0x18, STR_STOPWATCH, 0, 0, 0, 0);
    if (sw != 0)
        sw = ((Stopwatch*)sw)->Init(3, 0);
    *(void**)((char*)this + 0x20) = sw;

    if ((*(u32*)sw | *(u32*)((char*)sw + 4)) == 0) {
        if (*(u32*)((char*)sw + 0x10) == 1) {
            u64 t = __rdtsc();
            *(u32*)sw = (u32)t;
            *(u32*)((char*)sw + 4) = (u32)(t >> 32);
        } else {
            unsigned long long q;
            QueryPerformanceCounter((long long*)&q);
            *(u32*)sw = (u32)q;
            *(u32*)((char*)sw + 4) = (u32)(q >> 32);
        }
    }
    return this;
}

// ===========================================================================
// 0x00b0d9f0 -- register an interaction agent and splice a link node in.
// ===========================================================================
// @ 0x00b0d9f0
void* cSkinner::CreateAgentLink(void* a1, void* a2, u32 a3, u32 a4)
{
    if (a1 == 0)
        return 0;

    if (a2 != 0) {
        void* r = ((void*(__fastcall*)(void*))(*(void***)a2)[0x20 / 4])(a2);
        if (r != 0) {
            r = ((void*(__fastcall*)(void*))(*(void***)a2)[0x20 / 4])(a2);
            if (*(int*)((char*)r + 0x68) == 2)
                return 0;
        }
    }

    if (((char(__fastcall*)(void*, void*))(*(void***)a1)[0x34 / 4])(a1, a2) == 0)
        return 0;

    void* local = 0;
    if (a2 != 0) {
        u32 r = ((u32(__fastcall*)(void*, void*, void*, u32, u32))
                 (*(void***)this)[0x1c / 4])(this, a1, a2, a3, a4);
        AutoRefAssign(&local, (void*)r);
    }

    void* target = ((void*(__fastcall*)(void*))(*(void***)a1)[0x10 / 4])(a1);
    AutoRefAssign(&local, target);

    *(u32*)((char*)local + 0x68) = a4;
    if (a3 != 0)
        ((void(__fastcall*)(void*, u32))(*(void***)local)[0x4c / 4])(local, a3);
    if (a2 != 0)
        ((void(__fastcall*)(void*, void*))(*(void***)local)[0x40 / 4])(local, a2);

    ListNode* head = (ListNode*)((char*)this + 0x38);
    ListNode* node = (ListNode*)op_new6(0xc, STR_SIMULATOR, 0, 0, ALLOCATOR, 0xd1);
    if (node != 0) {
        node->mpObj = local;
        if (local != 0)
            ((void(__fastcall*)(void*))(*(void***)local)[0])(local);
        node->mpNext = head;
        node->mpPrev = head->mpPrev;
        head->mpPrev->mpNext = node;
        head->mpPrev = node;
    }
    if (local != 0)
        ((void(__fastcall*)(void*))(*(void***)local)[1])(local);
    return local;
}

// ===========================================================================
// 0x00b0db30 -- register an interaction agent, also stamping the link kind.
// ===========================================================================
// @ 0x00b0db30
void* cSkinner::CreateAgentLinkFlag(void* a1, void* a2, u32 a3, u32 a4)
{
    if (a1 == 0)
        return 0;

    if (((char(__fastcall*)(void*, void*))(*(void***)a1)[0x34 / 4])(a1, a2) == 0)
        return 0;

    void* local = 0;
    if (a2 != 0) {
        u32 r = ((u32(__fastcall*)(void*, void*, void*, u32, u32))
                 (*(void***)this)[0x1c / 4])(this, a1, a2, a3, a4);
        AutoRefAssign(&local, (void*)r);
    }

    void* target = ((void*(__fastcall*)(void*))(*(void***)a1)[0x10 / 4])(a1);
    AutoRefAssign(&local, target);

    *(u32*)((char*)local + 0x68) = a4;
    *(u32*)((char*)local + 0x6c) = 1;
    if (a3 != 0)
        ((void(__fastcall*)(void*, u32))(*(void***)local)[0x4c / 4])(local, a3);
    if (a2 != 0)
        ((void(__fastcall*)(void*, void*))(*(void***)local)[0x40 / 4])(local, a2);

    ListNode* head = (ListNode*)((char*)this + 0x38);
    ListNode* node = (ListNode*)op_new6(0xc, STR_SIMULATOR, 0, 0, ALLOCATOR, 0xd1);
    if (node != 0) {
        node->mpObj = local;
        if (local != 0)
            ((void(__fastcall*)(void*))(*(void***)local)[0])(local);
        node->mpNext = head;
        node->mpPrev = head->mpPrev;
        head->mpPrev->mpNext = node;
        head->mpPrev = node;
    }
    if (local != 0)
        ((void(__fastcall*)(void*))(*(void***)local)[1])(local);
    return local;
}

// ===========================================================================
// 0x00b0dc60 -- run every agent's queued interaction steps and drain slots.
// ===========================================================================
// @ 0x00b0dc60
void cSkinner::ResetSlots()
{
    u32 last = *(u32*)((char*)this + 0x74);
    KeySlot* p;
    if (last < 0x3fffffffu)
        p = *(KeySlot**)((char*)this + 0x60) + last;
    else
        p = *(KeySlot**)((char*)this + 0x64);

    KeySlot* endp = *(KeySlot**)((char*)this + 0x64);
    while (p != endp) {
        void* agent = p->mpObj;
        if (agent != 0)
            ((void(__fastcall*)(void*))(*(void***)agent)[0])(agent);
        ((void(__fastcall*)(void*))(*(void***)agent)[0x24 / 4])(agent);

        u8 tag = 0;
        FilterRange range;
        range.Init((char*)agent + 0x2c, &tag);

        while (range.v0 + range.v1 != range.v2 + range.v3) {
            ((void(__fastcall*)(void*, int, int, int, int, int, int))
             (*(void***)agent)[0x44 / 4])(agent, range.v0, range.v1, range.v2,
                                         range.v3, range.v4, range.v5);
            range.Advance();
        }

        while (*(u32*)((char*)agent + 0x24) != 0x3fffffffu) {
            u32 cur = *(u32*)((char*)agent + 0x24);
            void* block = *(void**)((char*)(*(void**)((char*)agent + 0x0c)) + (cur >> 7) * 4);
            if (*(u32*)((char*)block + 4 + (cur & 0x7f) * 8) == 0)
                break;
            if (cur > 0x3ffffffe) {
                cur = (u32)(((*(u32*)((char*)agent + 0x10) - *(u32*)((char*)agent + 0x0c)) >> 2) * 0x80)
                      + 0xffffff81u + *(u32*)((char*)agent + 0x20);
            }
            ((void(__fastcall*)(void*, FilterRange*, u32))
             (*(void***)agent)[0x50 / 4])(agent, &range, cur);
        }

        ((void(__fastcall*)(void*))(*(void***)agent)[4 / 4])(agent);

        do {
            u32 bits = p->mBits;
            p = p + 1;
            if (((bits >> 30) & 1) != 0)
                break;
        } while ((int)p->mBits < 0);
    }
}

// ===========================================================================
// 0x00b0ddd0 -- eastl::vector<AutoRefCount<cInteractionAgent>>::operator=
// ===========================================================================
// @ 0x00b0ddd0
ObjVec* ObjVec::AssignVec(ObjVec* other)
{
    ObjVec* self = this;

    if (other == self)
        return self;

    void** srcBegin = other->mpBegin;
    void** srcEnd   = other->mpEnd;
    u32 n = (u32)(srcEnd - srcBegin);

    if ((u32)(self->mpCap - self->mpBegin) < n) {
        void* buf = ((VecGrowStub*)self)->Realloc(n, srcBegin, srcEnd);
        ((VecGrowStub*)self)->Assign(self->mpBegin, self->mpEnd);
        if (self->mpBegin != 0 && *(u32*)((char*)self->mpBegin - 4) != 0)
            op_del_array(self->mpBegin);
        self->mpCap   = (void**)((char*)buf + n * 4);
        self->mpEnd   = (void**)((char*)buf + n * 4);
        self->mpBegin = (void**)buf;
        return self;
    }

    u32 have = (u32)(self->mpEnd - self->mpBegin);
    if (have < n) {
        FUN_00b0d0d0(srcBegin, (char*)srcBegin + have * 4, self->mpBegin);
        FUN_00dc6730(&other, (char*)srcBegin + (u32)(self->mpEnd - self->mpBegin) * 4,
                     other->mpEnd, self->mpEnd, other);
        self->mpEnd = (void**)((char*)self->mpBegin + n * 4);
        return self;
    }

    void* res = FUN_00b0d0d0(srcBegin, srcEnd, self->mpBegin);
    ((VecGrowStub*)self)->Assign((void**)res, self->mpEnd);
    self->mpEnd = (void**)((char*)self->mpBegin + n * 4);
    return self;
}

// ===========================================================================
// 0x00b0dec0 -- destroy the range and shrink the vector.
// ===========================================================================
// @ 0x00b0dec0
void* ObjVec::EraseRange(void** first, void** last)
{
    void** oldEnd = mpEnd;
    void** p = (void**)FUN_00b0d0d0(last, oldEnd, first);
    void** end = mpEnd;
    void** it = p;
    if (p < end) {
        do {
            void* obj = *it;
            if (obj != 0)
                ((void(__fastcall*)(void*))(*(void***)obj)[0x5c / 4])(obj);
            ++it;
        } while (it < end);
    }
    mpEnd -= last - first;
    return first;
}

// ===========================================================================
// 0x00b0e070 -- insert one KeySlot before `at`.
// ===========================================================================
// eastl::vector<slot>::DoInsertValue(position, value). A slot holds a counted reference unless its free bit is set.
struct ISlotObject { virtual void AddRef(); virtual void Release(); };
struct SlotReference {
    ISlotObject* mpObject;
    SlotReference(const SlotReference& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
};
inline void* operator new(unsigned, SlotReference* p) { return p; }
struct SlotRecord {
    union {
        u32 mBits;
        struct { u32 mIndex : 30; u32 mbLink : 1; u32 mbFree : 1; };
    };
    bool IsFree() const { return mbFree; }
    char mReference[4];                                     // a SlotReference unless mbFree
    SlotReference& Reference() { return *(SlotReference*)mReference; }
    const SlotReference& Reference() const { return *(const SlotReference*)mReference; }
    SlotRecord(const SlotRecord& o) : mBits(o.mBits)
    {
        if (!o.IsFree())
            new (&Reference()) SlotReference(o.Reference());
    }
    SlotRecord& operator=(const SlotRecord& o);             // 0x00b0d050
};
inline void* operator new(unsigned, SlotRecord* p) { return p; }
SlotRecord* __cdecl SlotCopyBackward(SlotRecord* first, SlotRecord* last, SlotRecord* destEnd);   // 0x00b0d210
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
struct SlotRecordVector {
    SlotRecord *mpBegin, *mpEnd, *mpCapacity;
    static SlotRecord* Relocate(SlotRecord* first, SlotRecord* last, SlotRecord* dest)
    {
        return (SlotRecord*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
    }
    static SlotRecord* DoAllocate(unsigned n) { return n ? (SlotRecord*)JobAllocate(n * sizeof(SlotRecord), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0; }
    static unsigned GetNewCapacity(unsigned n) { return n > 0 ? 2 * n : 1; }
    void DoInsertValue(SlotRecord* position, const SlotRecord& value);
};
// @ 0x00b0e070
void SlotRecordVector::DoInsertValue(SlotRecord* position, const SlotRecord& value)
{
    if (mpEnd != mpCapacity) {
        const SlotRecord* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        new (mpEnd) SlotRecord(*(mpEnd - 1));
        SlotCopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = GetNewCapacity(nPrevSize);
        SlotRecord* const pNewData = DoAllocate(nNewSize);
        SlotRecord* pNewEnd = Relocate(mpBegin, position, pNewData);
        new (pNewEnd) SlotRecord(value);
        ++pNewEnd;
        pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin)
            op_del_array(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ===========================================================================
// 0x00b0e1d0 -- remove agent from the +0x24 vector.
// ===========================================================================
// @ 0x00b0e1d0
bool cSkinner::RemoveAgent(void* agent)
{
    AgentVec* vec = (AgentVec*)((char*)this + 0x24);
    void** begin = vec->mpBegin;
    void** end   = vec->mpEnd;
    void** it    = begin;
    if (it != end) {
        for (;;) {
            if (*it == agent)
                break;
            ++it;
            if (it == end)
                break;
        }
        if (it != end) {
            if (agent != 0)
                ((void(__fastcall*)(void*))(*(void***)agent)[0x34 / 4])(agent);
            ((void(__fastcall*)(void*))(*(void***)agent)[0x60 / 4])(agent);

            void** curEnd = vec->mpEnd;
            if (it + 1 < curEnd)
                FUN_00b0d0d0(it + 1, curEnd, it);
            vec->mpEnd = curEnd - 1;

            void** last = vec->mpEnd;
            if (*last != 0)
                ((void(__fastcall*)(void*))(*(void***)*last)[0x5c / 4])(*last);
            ((void(__fastcall*)(void*))(*(void***)agent)[0x5c / 4])(agent);
            return true;
        }
    }
    return false;
}

// ===========================================================================
// 0x00b0e2d0 -- push a default (empty) KeySlot onto the vector.
// ===========================================================================
// @ 0x00b0e2d0
void SlotVec::PushDefault()
{
    SlotVec* self = this;

    KeySlot* p = self->mpEnd;
    if (p < self->mpCap) {
        self->mpEnd = p + 1;
        if (p != 0) {
            p->mBits = 0x80000000u;
        }
    } else {
        KeySlot tmp;
        tmp.mBits = 0x80000000u;
        self->Insert(p, &tmp);
        u8 sign = (u8)(tmp.mBits >> 31);
        if ((sign & 1) == 0 && tmp.mpObj != 0)
            ((void(__fastcall*)(void*))(*(void***)tmp.mpObj)[1])(tmp.mpObj);
    }
}

// ===========================================================================
// 0x00b0e490 -- allocate (or reuse) a KeySlot and store *value in it.
// ===========================================================================
// @ 0x00b0e490
u32 SlotVec::Acquire(void** value)
{
    SlotVec* self = this;

    u32 idx = self->mnLastReleased;
    if (idx == 0x3fffffffu) {
        void* obj = *value;
        if (obj != 0)
            ((void(__fastcall*)(void*))(*(void***)obj)[0])(obj);

        idx = (u32)(self->mpEnd - self->mpBegin);
        self->PushDefault();
        if (idx != 0) {
            KeySlot* last = self->mpBegin + idx - 1;
            last->mBits &= 0xbfffffffu;
        }
        KeySlot* slot = self->mpBegin + idx;
        slot->mBits |= 0x40000000u;
        slot->mBits &= 0x7fffffffu;
        slot->mpObj = obj;
        if (obj != 0)
            ((void(__fastcall*)(void*))(*(void***)obj)[0])(obj);
        if (obj != 0)
            ((void(__fastcall*)(void*))(*(void***)obj)[1])(obj);
    } else {
        KeySlot* slot = self->mpBegin + idx;
        self->mnLastReleased = slot->mBits & 0x3fffffffu;
        slot->mBits &= 0x7fffffffu;
        void* obj = *value;
        slot->mpObj = obj;
        if (obj != 0)
            ((void(__fastcall*)(void*))(*(void***)obj)[0])(obj);
    }
    if (idx < self->mnFreeHead)
        self->mnFreeHead = idx;
    return idx;
}

// ---------------------------------------------------------------------------
// 0x00b0e400: the same code as 0x00ff4b10, for the type used here.
// ---------------------------------------------------------------------------
#include <new>
namespace port_00b0e400 {
struct RefObject {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void Release();         // +0x5c
    virtual void AddRef();          // +0x60
};
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(RefObject* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    bool operator==(const RefObject* object) const { return mpObject == object; }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
// eastl::vector<ObjectPtr>
struct ObjectVector {
    ObjectPtr* mpBegin;
    ObjectPtr* mpEnd;
    ObjectPtr* mpCapacity;
    ObjectPtr* begin() { return mpBegin; }
    ObjectPtr* end() { return mpEnd; }
    void DoInsertValue(ObjectPtr* position, const ObjectPtr& value);     // 0x00b0df20
    void push_back(const ObjectPtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) ObjectPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ObjectOwner {
    char         pad000[0x24];
    ObjectVector mObjects;          // +0x24
    bool AddObject(RefObject* object);
};

template <typename Iterator, typename T>
static inline Iterator Find(Iterator first, Iterator last, const T& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}

// Adds an object unless it is already in the list.
// @ 0x00b0e400
bool ObjectOwner::AddObject(RefObject* object)
{
    ObjectPtr* const it = Find(mObjects.begin(), mObjects.end(), object);
    if (it != mObjects.end())
        return false;
    ObjectVector& objects = mObjects;
    // push_back of a counted pointer made from the object
    RefObject* pointer = object;
    if (object)
        object->AddRef();
    if (objects.mpEnd < objects.mpCapacity) {
        ObjectPtr* const slot = objects.mpEnd++;
        if (slot) {
            slot->mpObject = object;
            if (object)
                object->AddRef();
        }
    } else {
        objects.DoInsertValue(objects.mpEnd, reinterpret_cast<const ObjectPtr&>(pointer));
        object = pointer;
    }
    if (object)
        object->Release();
    return true;
}
}  // namespace port_00b0e400
