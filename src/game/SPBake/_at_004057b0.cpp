// src/game/SPBake/_at_004057b0.cpp -- one large per-frame update of the record-streaming system the editor
// baker file works with.  Its stopwatches are EA::Stopwatch, with Start and Restart inlined here.

#include "game/types.h"
#include "EA/Stopwatch.h"
#include "EA/RefCountTemplate.h"
#include "SP/cJob.h"
#include "SP/EditorSlotMap.h"
#include "nSPSkinner/cPaintSystem.h"
#include "clock_helpers.h"

// ---------------------------------------------------------------------------
// Win32 bits
// ---------------------------------------------------------------------------
union LargeInteger_s004057b0 {
    struct { uint32_t LowPart; int32_t HighPart; } u;
    int64_t QuadPart;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LargeInteger_s004057b0* lpCount);
extern "C" long _InterlockedIncrement(long volatile* addend);
#pragma intrinsic(_InterlockedIncrement)

// EA::Stopwatch::Start and Restart as retail inlines them (the header declares them out of line).
inline uint64_t StopwatchCycle_s004057b0() {
    LargeInteger_s004057b0 li;
    QueryPerformanceCounter(&li);
    return li.QuadPart;
}
inline void StartStopwatch_s004057b0(EA::Stopwatch& timer) {
    if (!timer.mnStartTime) {
        if (timer.mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
            uint64_t nCycle;
            READ_CPU_CYCLES(nCycle)
            timer.mnStartTime = nCycle;
        } else
            timer.mnStartTime = StopwatchCycle_s004057b0();
    }
}
inline void RestartStopwatch_s004057b0(EA::Stopwatch& timer) {
    if (timer.mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
        uint64_t nCycle;
        READ_CPU_CYCLES(nCycle)
        timer.mnStartTime = nCycle;
    } else
        timer.mnStartTime = StopwatchCycle_s004057b0();
    timer.mnTotalElapsedTime = 0;
}
inline void ResetStopwatch_s004057b0(EA::Stopwatch& timer) {
    timer.mnStartTime = 0;
    timer.mnTotalElapsedTime = 0;
}

// ---------------------------------------------------------------------------
// Ref-counted object types and intrusive pointers
// ---------------------------------------------------------------------------
struct DefaultRefCounted_s004057b0 : EA::RefCountTemplate<int> {
    int AddRef() { return mRefCount++ + 1; }
};

// 12-byte resource key (instance, type, group).
struct InstanceID {
    uint32_t mValue;
};

struct ResourceKey_s004057b0 {
    InstanceID mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
    ResourceKey_s004057b0() : mInstanceID(), mTypeID(0), mGroupID(0) {}
    bool operator==(const ResourceKey_s004057b0& o) const {
        return mInstanceID.mValue == o.mInstanceID.mValue && mTypeID == o.mTypeID && mGroupID == o.mGroupID;
    }
    bool operator!=(const ResourceKey_s004057b0& o) const {
        return mInstanceID.mValue != o.mInstanceID.mValue || mTypeID != o.mTypeID || mGroupID != o.mGroupID;
    }
};

// 8-byte name/flags pair stored after the key.
struct RecordTag {
    uint32_t mNameID;
    uint16_t mFlags;
    uint16_t mExtra;
    RecordTag(uint32_t nameID, uint16_t flags, uint16_t extra)
        : mNameID(nameID), mFlags(flags), mExtra(extra) {}
};

struct StreamTarget : DefaultRefCounted_s004057b0 {
    uint32_t m08;
    ResourceKey_s004057b0 mKey;                     // +0x0C
    char pad18[0x6B - 0x18];
    bool mbCancelled;                               // +0x6B
    bool mbFinished;                                // +0x6C
};

struct LoadHandle : SP::cJob {
    bool IsLoaded() {
        switch (GetStatus()) {
        case 7:
        case 8:
            return true;
        default:
            return false;
        }
    }
};

namespace Resource_s0040_4660 {
class ThreadedObject_s0040_4660 {
public:
    virtual int Release();                          // 0x00404f90
};
}
// The unused locals stand in for three dead /Od stack slots the original reserves here.
struct ThreadedObject_s004057b0 {
    void* vtable;
    long mnRefCount;
    int AddRef() { uint32_t unused0, unused1, unused2; return _InterlockedIncrement(&mnRefCount); }
    int Release() {
        return ((Resource_s0040_4660::ThreadedObject_s0040_4660*)this)
            ->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
    }
};

template <class T> struct IntrusivePtr_s004057b0 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    IntrusivePtr_s004057b0& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

// Out-of-line instantiation used for KeyedRecord::mpTarget (defined in SPGonzago/SPBlobShadow.cpp).
struct BlobShadowRefCounted;
struct TargetPtr {
    BlobShadowRefCounted* mp;
    TargetPtr& Assign(BlobShadowRefCounted* p);     // 0x0041cc60
};
struct TargetPtr_s004057b0 {
    StreamTarget* mpObject;
    StreamTarget* operator->() const { return mpObject; }
    operator StreamTarget*() const { return mpObject; }
};

struct IVirtualRefCounted_s004057b0 { virtual int AddRef(); virtual int Release(); };

// 0x30-byte streaming record.  Retail's linker kept one copy of each special member, and src/game defines
// them under different class names: the constructor on KeyedRecord, the copy constructor on EditorLoadRequest,
// the destructor on ReferenceHolder and the assignment on BakeEntry.
struct ReferenceHolder {
    ResourceKey_s004057b0 mKey;                     // +0x00
    RecordTag mTag;                                 // +0x0C
    IntrusivePtr_s004057b0<DefaultRefCounted_s004057b0> mpOwner;   // +0x14
    TargetPtr_s004057b0 mpTarget;                   // +0x18
    IntrusivePtr_s004057b0<LoadHandle> mpHandle;    // +0x1C
    IVirtualRefCounted_s004057b0* mpListener;       // +0x20
    IVirtualRefCounted_s004057b0* mpSlots[3];       // +0x24

    ~ReferenceHolder();                             // 0x00401f20
};
struct KeyedRecord : ReferenceHolder {
    KeyedRecord();                                  // 0x004036e0
};
struct EditorLoadRequest : ReferenceHolder {
    EditorLoadRequest(const EditorLoadRequest& x);  // 0x004063d0
};
struct BakeEntry {
    BakeEntry& operator=(const BakeEntry& x);       // 0x00405440
};

// Callees, under the names their definitions use.
struct ResourceKey_s0040_2470;
struct Preloader {
    void Start(const ResourceKey_s0040_2470& key, bool flag);   // 0x004029f0
    LoadHandle* GetHandle();                        // 0x00402a90
    Preloader* Self();                              // 0x00402ab0
    bool IsFinished();                              // 0x00402ac0
    void Reset();                                   // 0x00402b30
};
class BlockLoader {
public:
    void Update();                                  // 0x00402cc0
};
int GetSetting8();                                  // 0x00401080: the paint system
namespace ResetSel {
struct Panel_s0041_11e0 { void CommitAndReset(bool flag); };    // 0x00411890
}
namespace B {
struct Obj2 { void Tick(); };                       // 0x00411e50
}
class EditorLoader {
public:
    bool Load();                                    // 0x00406570
};

struct RecordTracker {
    uint32_t d[0x68 / 4];
};

// pack(4): the vfptr would otherwise be padded to 8 bytes (Stopwatch holds uint64s).
#pragma pack(push, 4)
class StreamingSystem {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool HandleRecord(KeyedRecord& rec, bool deferred);   // slot 0x1C

    void Update();
    // Inline helpers; their unused locals stand in for dead /Od stack slots (8 and 3 dwords)
    // that the original reserves at these points.  __forceinline: /Ob1 refuses this one otherwise.
    __forceinline void RequeueCurrent() {
        uint32_t unused0, unused1, unused2, unused3, unused4, unused5, unused6, unused7;
        mQueue.SetB(*(const EditorSlotRecord*)&mCurrent, 0);
        mbAborted = true;
        Finish(false);
    }
    void FinishCancelled() {
        uint32_t unused0, unused1, unused2;
        Finish(true);
    }
    void Finish(bool b) { ((ResetSel::Panel_s0041_11e0*)this)->CommitAndReset(b); }
    void Cancel() { ((B::Obj2*)this)->Tick(); }
    bool TryResume() { return ((EditorLoader*)this)->Load(); }

    uint32_t pad04[(0x80 - 0x04) / 4];
    IntrusivePtr_s004057b0<LoadHandle> m80;
    IntrusivePtr_s004057b0<ThreadedObject_s004057b0> m84;
    uint32_t pad88[(0xBC - 0x88) / 4];
    IntrusivePtr_s004057b0<StreamTarget> mpPendingTarget;    // +0xBC
    bool mbEnabled;                                 // +0xC0
    uint32_t padC4;
    EditorSlotMap mQueue;                             // +0xC8
    KeyedRecord mCurrent;                           // +0x228
    bool mbAborted;                                 // +0x258
    bool mbActive;                                  // +0x259
    RecordTracker mTracker;                         // +0x25C
    bool mbTransitioning;                           // +0x2C4
    RecordTracker mPreload;                         // +0x2C8
    uint32_t pad330[(0x1100 - 0x330) / 4];
    int mnQueued;                                   // +0x1100
    bool mbBusy;                                    // +0x1104
    ResourceKey_s004057b0 mLastKey;                           // +0x1108
    uint32_t pad1114[(0x1138 - 0x1114) / 4];
    EA::Stopwatch mTransitionTimer;                     // +0x1138
    EA::Stopwatch mActiveTimer;                         // +0x1150
};
#pragma pack(pop)

// @ 0x004057b0
void StreamingSystem::Update() {
    ResourceKey_s004057b0 readyKey;

    mnQueued = mQueue.TotalSize() + (mbActive || mbTransitioning);
    mbBusy = mbActive || mbTransitioning;
    mLastKey = mCurrent.mKey;

    if (mpPendingTarget) {
        if (mpPendingTarget->mbFinished || mpPendingTarget->mbCancelled) {
            mbAborted = true;
            if (mCurrent.mpTarget == mpPendingTarget)
                Finish(false);
            mpPendingTarget = 0;
        } else if (!mbActive) {
            if (mbTransitioning)
                RequeueCurrent();
            ((BakeEntry*)&mCurrent)->operator=(*(const BakeEntry*)&KeyedRecord());
            mCurrent.mKey = mpPendingTarget->mKey;
            mCurrent.mTag = RecordTag(0x2ea8fb98, 0, 0);
            ((TargetPtr*)&mCurrent.mpTarget)->Assign((BlobShadowRefCounted*)mpPendingTarget.mpObject);
            mbActive = true;
            ((nSPSkinner::cPaintSystem*)GetSetting8())->RunPaintRequest((nSPSkinner::cPaintRequest*)(StreamTarget*)mCurrent.mpTarget);
        }
    }

    if (mbActive && mCurrent.mpHandle && mCurrent.mpHandle->IsLoaded()) {
        readyKey = mCurrent.mKey;
        Finish(false);
    }
    if (mbActive && mCurrent.mpTarget && mCurrent.mpTarget->mbFinished) {
        Cancel();
        Finish(false);
    }
    if (mbActive && mCurrent.mpTarget && mCurrent.mpTarget->mbCancelled)
        FinishCancelled();

    while (!mbActive && !mbTransitioning && !mQueue.AllEmpty() && mbEnabled) {
        EditorLoadRequest rec(*(const EditorLoadRequest*)mQueue.ProcessFirstNonEmpty());
        mQueue.ActivateFirstNonEmpty();
        if (!HandleRecord(*(KeyedRecord*)&rec, (rec.mTag.mFlags & 0x100) != 0) || (rec.mTag.mFlags & 0x20)) {
            ((BakeEntry*)&mCurrent)->operator=(*(const BakeEntry*)&rec);
            bool hasTarget = mCurrent.mpTarget != 0;
            ((Preloader*)&mTracker)->Start(*(const ResourceKey_s0040_2470*)&mCurrent, hasTarget);
            mbTransitioning = true;
            if (mCurrent.mpTarget && mCurrent.mKey == readyKey) {
                StartStopwatch_s004057b0(mTransitionTimer);
                mActiveTimer.Stop();
            } else {
                RestartStopwatch_s004057b0(mTransitionTimer);
                ResetStopwatch_s004057b0(mActiveTimer);
            }
            break;
        }
    }

    if (((Preloader*)&mPreload)->GetHandle()) {
        if (mQueue.AllEmpty() || ((KeyedRecord*)mQueue.ProcessFirstNonEmpty())->mKey != ((KeyedRecord*)((Preloader*)&mPreload)->Self())->mKey)
            ((Preloader*)&mPreload)->Reset();
    }
    if (!((Preloader*)&mPreload)->GetHandle() && !mbTransitioning && !mQueue.AllEmpty() && mbEnabled)
        ((Preloader*)&mPreload)->Start(*(const ResourceKey_s0040_2470*)((KeyedRecord*)mQueue.ProcessFirstNonEmpty()), ((KeyedRecord*)mQueue.ProcessFirstNonEmpty())->mpTarget != 0);

    ((BlockLoader*)&mTracker)->Update();
    ((BlockLoader*)&mPreload)->Update();

    if (mbTransitioning && ((Preloader*)&mTracker)->IsFinished()) {
        mTransitionTimer.Stop();
        StartStopwatch_s004057b0(mActiveTimer);
        mbTransitioning = false;
        mbActive = true;
        if (mCurrent.mpHandle)
            mCurrent.mpHandle->Resume();
        else if (mCurrent.mpTarget)
            ((nSPSkinner::cPaintSystem*)GetSetting8())->RunPaintRequest((nSPSkinner::cPaintRequest*)(StreamTarget*)mCurrent.mpTarget);
        else if (mCurrent.mpOwner && !TryResume())
            Finish(false);
    }

    if (m80 && m80->IsLoaded()) {
        m80 = 0;
        m84 = 0;
    }
}

