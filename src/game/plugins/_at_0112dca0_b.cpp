// Functions near 0x0112dca0 whose own source file is not known yet.
#include "types.h"
#include <string.h>

#if _MSC_VER >= 1400
#include <intrin.h>
#define VOICE_COMPILER_FENCE() _ReadWriteBarrier()
#else
#define VOICE_COMPILER_FENCE() ((void)0)
#endif

#pragma function(memcpy)

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

namespace EA { namespace Allocator { class ICoreAllocator; } }

// Defined elsewhere in src/game.
class StreamPrefix { public: unsigned int GetRequestState() const; };            // 0x011e6c40
void __fastcall Stream_Destroy(void* self, int);                                 // 0x011e7cf0
namespace s0112ce20 { class TimerHandle_s0112ce20; }
struct System_s0112_dad0 { void RemoveTimer(s0112ce20::TimerHandle_s0112ce20* handle); };  // 0x0112dad0
namespace s0112e380 {
namespace rw { namespace audio { namespace core { struct PoolCommand; } } }
int FUN_0112e380(rw::audio::core::PoolCommand* cmd);                             // 0x0112e380
}

namespace rw { namespace audio { namespace core {

class ListDNode { public: ListDNode* pnext; ListDNode* pprev; };
} } }
#include "rw/audio/core/ListDStack.h"
#include "rw/audio/core/VoiceListNode.h"
namespace rw { namespace audio { namespace core {
inline void PushFront(ListDStack& stack, ListDNode* node)
{
    node->pnext = stack.phead;
    node->pprev = 0;
    if (stack.phead)
        stack.phead->pprev = node;
    stack.phead = node;
}
struct VoiceCommand { void* mpHandler; Voice* mpVoice; };   // queued in the system's command buffer

class System;
class StreamPool;

extern ListDNode* g_pStreamPoolList; // 0x016e61ac

struct StreamDesc
{
    double timeStamp;            // +0x0
    float  priority;             // +0x8
    void*  pStreamLostCallback;  // +0xc
    void*  pStreamLostContext;   // +0x10
    StreamPrefix* pStream;       // +0x14
    u16    refCount;             // +0x18
    u8     allocated;            // +0x1a
    char   pad[1];
};

class StreamPool
{ public:
    System*      mpSystem;       // +0x0
    StreamDesc*  mpStreamDesc;   // +0x4
    u8           mTimerHandle[0x18]; // +0x8
    EA::Allocator::ICoreAllocator* mpAllocator;    // +0x20
    u32          mGuid;          // +0x24
    u8           mNumStreams;    // +0x28
    char         pad1[3];
    ListDNode    mListNode;      // +0x2c

    void QueueRelease();         // 0x0112e410
    StreamDesc* AcquireStream(float priority, void* streamLost, int context); // 0x0112dfa0
};

struct PlugInLocationDesc;


class PlugIn
{ public:
    virtual void ReleaseEvent();                    // vtable slot 0 (+0x00)
    virtual void EventEvent(int, void*);            // vtable slot 1 (+0x04)
    virtual unsigned int GetPpuTicksEvent() const;  // vtable slot 2 (+0x08)
    virtual ~PlugIn();                              // vtable slot 3 (+0x0c, scalar-deleting dtor)
    void Initialize();                              // 0x0112dbb0 (thiscall: ecx = plug-in)
};

class Voice
{ public:
    float mAverager[4];          // +0x0  rw::audio::core::CpuCycleAverager
    System* mpSystem;            // +0x10
    char* mpName;                // +0x14
    PlugInLocationDesc* mpPlugInLocationDescs; // +0x18
    ListDNode mExpelNode;        // +0x1c
    float mPitch;                // +0x24
    float mDecaySamples;         // +0x28
    float mDecayEatenSamples;    // +0x2c
    float mExpelAfterDecaySamples; // +0x30
    u32   mCreationTimeStamp;    // +0x34
    float mPriority;             // +0x38
    u32   mCpuTicks;             // +0x3c
    u32   mSize;                 // +0x40
    u8    mNumPlugIns;           // +0x44
    u8    mDiscontinuityPlugIn;  // +0x45
    u8    mInputPlugInStartPoint;// +0x46
    u8    mState;                // +0x47
    u8    mProcessingStage;      // +0x48
    u8    mExpelReason;          // +0x49
    u8    pad0[2];
    PlugIn* mpPlugIns[1];        // +0x4c

    bool RemoveFromActive();     // 0x0112e5a0
    void Release(char param_2);  // 0x0112e600
    void Stop(u8 param_2);       // 0x0112e690
    void QueueRelease();         // 0x0112e950
};

class System
{ public:
    void*  mpStackAllocator;     // +0x0
    void*  mpAssertImplementation;// +0x4
    double mSystemTime;          // +0x8
    ListDStack mExpelledVoiceList;// +0x10
    void*  mpAllocator;          // +0x14
    void*  mpPhysicalAlloc;      // +0x18
    void*  mpPhysicalFree;       // +0x1c
    char*  mpCommandBuffer;      // +0x20
    void*  mpMasteringSubMix;    // +0x24
    void*  mpPlugInRegistry;     // +0x28
    void*  mpDecoderRegistry;    // +0x2c
    void*  mpEncoderRegistry;    // +0x30
    void*  mpProfiler;           // +0x34
    void*  mpJobScheduler;       // +0x38
    void*  mMutexIsLockedFn;     // +0x3c
    void*  mMutexLockFn;         // +0x40
    void*  mMutexUnlockFn;       // +0x44
    void*  mpExecuteCommandsMutex;// +0x48
    void*  mpMutex;              // +0x4c
    void*  mpLockThreadId;       // +0x50
    void*  mpRwAudioCoreThreadId;// +0x54
    VoiceListNode* mpVoiceListNodes; // +0x58
    u8     mTimerList[4];        // +0x5c
    u8     mTimerManager[0x48];  // +0x60
    void*  mpAssertHandler;      // +0xa8
    void*  mGetCsisLibraryType;  // +0xac
    u32    mCommandBufferSize;   // +0xb0
    u32    mCommandIndex;        // +0xb4
    u32    mCommandBufferHighWater;// +0xb8
    float  mSystemTimerPeriod;   // +0xbc
    float  mSampleRate;          // +0xc0
    float  mCpuFrequency;        // +0xc4
    float  mCpuLoadLimit;        // +0xc8
    u32    mMixerCpuTicks;       // +0xcc
    u32    mCommandExecutionCpuTicks;// +0xd0
    u32    mTimerExecutionCpuTicks;// +0xd4
    u32    mLoadBalancerCpuTicks;// +0xd8
    u32    mExpelVoicesCpuTicks; // +0xdc
    u32    mCommandTimeStamp;    // +0xe0
    u8     pad1[0xc];            // +0xe4
    u16    mNumActiveVoices;     // +0xf0
    u16    mMaxActiveVoices;     // +0xf2

    void* Alloc(unsigned int size, const char* name, unsigned int align, EA::Allocator::ICoreAllocator* allocator); // 0x0112c820
    void  Free(void* p, EA::Allocator::ICoreAllocator* allocator); // 0x0112c850
    void  FUN_0112c590();                                       // 0x0112c590
};

extern "C" {
void  FUN_0113ec60(); // 0x0113ec60
void  FUN_0113e730(); // 0x0113e730
void  FUN_0113e630(); // 0x0113e630
void  FUN_0113e590(); // 0x0113e590
void  FUN_0113e4a0(); // 0x0113e4a0
void  FUN_0113ccc0(); // 0x0113ccc0
void  FUN_0113cae0(); // 0x0113cae0
void  FUN_0113ca60(); // 0x0113ca60
void  FUN_0113c900(); // 0x0113c900
void  FUN_0113c830(); // 0x0113c830
void  FUN_0113c760(); // 0x0113c760
void  FUN_0113c6d0(); // 0x0113c6d0
void  FUN_0113c5d0(); // 0x0113c5d0
void  FUN_0113c510(); // 0x0113c510
void  FUN_0113c420(); // 0x0113c420
void  FUN_0113c320(); // 0x0113c320
void  FUN_0113c240(); // 0x0113c240
void  FUN_0113c190(); // 0x0113c190
void  FUN_0113c0e0(); // 0x0113c0e0
void  FUN_0113c010(); // 0x0113c010
void  FUN_0113b990(); // 0x0113b990
void  FUN_0113b700(); // 0x0113b700
void  FUN_0113b2e0(); // 0x0113b2e0
void  FUN_0113af30(); // 0x0113af30
void  FUN_0113add0(); // 0x0113add0
void  FUN_0113acc0(); // 0x0113acc0
void  FUN_0113abb0(); // 0x0113abb0
void  FUN_0113ab60(); // 0x0113ab60
void  FUN_0113aaa0(); // 0x0113aaa0
void  FUN_0113a720(); // 0x0113a720
void  FUN_01139860(); // 0x01139860
void  FUN_011396e0(); // 0x011396e0
void  FUN_01139350(); // 0x01139350
void  FUN_01139060(); // 0x01139060
void  FUN_01138f70(); // 0x01138f70
void  FUN_01138cb0(); // 0x01138cb0
void  FUN_01137660(); // 0x01137660
void  FUN_01137370(); // 0x01137370
void  FUN_011370f0(); // 0x011370f0
void  FUN_01137090(); // 0x01137090
}

void* FUN_0113e7e0(); void* FUN_0113e660(); void* FUN_0113e5c0(); void* FUN_0113e4d0();
void* FUN_0113cdc0(); void* FUN_0113cb10(); void* FUN_0113caa0(); void* FUN_0113c940();
void* FUN_0113c860(); void* FUN_0113c790(); void* FUN_0113c700(); void* FUN_0113c610();
void* FUN_0113c540(); void* FUN_0113c450(); void* FUN_0113c350(); void* FUN_0113c280();
void* FUN_0113c1c0(); void* FUN_0113c110(); void* FUN_0113c050(); void* FUN_0113b9c0();
void* FUN_0113b740(); void* FUN_0113b320(); void* FUN_0113af60(); void* FUN_0113ae20();
void* FUN_0113ad00(); void* FUN_0113abc0(); void* FUN_0113aba0(); void* FUN_0113aad0();
void* FUN_0113a760(); void* FUN_01139890(); void* FUN_01139720(); void* FUN_01139380();
void* FUN_011390a0(); void* FUN_01138f80(); void* FUN_01138cf0(); void* FUN_011376c0();
void* FUN_011373b0(); void* FUN_01137120(); void* FUN_011370c0(); void* FUN_01136e00();

class DecoderRegistry { public: void* Register(void* desc); };                        // 0x0112cd60

void* FUN_0112c580(System* s);                                                 // 0x0112c580
int   FUN_011e7910(int, int, int, int, int, int);                              // 0x011e7910
void  FUN_011e7c70(void* p);                                                   // 0x011e7c70
struct Stream { void ReleaseChunk(void* chunk); };                             // 0x011e7c70
void* FUN_0112cc10(void*, void*, void*, void*, unsigned char);                 // 0x0112cc10
void  FUN_0112dbb0(void* plugIn);                                              // 0x0112dbb0
void __fastcall FUN_011e7b70(void* p);                                         // 0x011e7b70
void  FUN_01133450(void);                                                      // 0x01133450
void  FUN_01133460(void);                                                      // 0x01133460
void  SNDPKTPLAY_submit(int a, void* b);                                      // 0x0112e9?? external
int __fastcall Stream_GetChunk(void* stream);                                           // rw::core::filesys::Stream::GetChunk

// @ 0x0112dca0 -- register every built-in decoder descriptor (ecx = this registry).
void __fastcall RegisterBuiltInDecoders(DecoderRegistry* self);

// @ 0x0112df80  (source in src/game/plugins/sndplayer1.cpp) -- StreamPool::GetInstance: find the pool with the given guid.
StreamPool* StreamPool_GetInstance(u32 guid);

// @ 0x0112dfa0  (source in src/game/plugins/sndplayer1.cpp) StreamPool::AcquireStream.

void __stdcall StreamPool_ReleaseStream(StreamDesc* desc);

// @ 0x0112e210 -- StreamPool::ReleaseHandler (runs from the TimerManager callback).
void StreamPool_ReleaseHandler(StreamPool* self)
{
    int i;
    for (i = 0; i < (int)self->mNumStreams; ++i)
    {
        StreamDesc* desc = &self->mpStreamDesc[i];
        if (desc->pStream->GetRequestState() != 0)
            return;
    }
    for (i = 0; i < (int)self->mNumStreams; ++i)
        ((void (__fastcall*)(void*))Stream_Destroy)(self->mpStreamDesc[i].pStream);
    ((System_s0112_dad0*)self->mpSystem)->RemoveTimer((s0112ce20::TimerHandle_s0112ce20*)self->mTimerHandle);
    self->mpSystem->FUN_0112c590();
    self->mpSystem->Free(self, self->mpAllocator);
}

// @ 0x0112e290 -- StreamPool::Create (System::CreateStreamPool).
void* StreamPool_Create(int a1, int numStreams, int chunkSize, int a4, System* system, int a6);

// @ 0x0112e410 -- queue a ReleaseHandler callback command for this pool.
void StreamPool::QueueRelease()
{
    System* s = mpSystem;
    char* cmd = s->mpCommandBuffer + s->mCommandIndex;
    s->mCommandIndex += 8;
    *(void**)cmd = (void*)&s0112e380::FUN_0112e380;
    *(void**)(cmd + 4) = this;
}

// @ 0x0112e440 -- Voice::GetDecayProgress = mDecaySamples / System->mSampleRate.
double __fastcall Voice_GetDecayProgress(int p)
{
    int s = *(int*)(p + 0x10);
    return (double)(*(float*)(p + 0x28) / *(float*)(s + 0xc0));
}

// @ 0x0112e450 -- Voice::StartDecay: enter state 1 and latch the decay countdown.
void __fastcall Voice_StartDecay(int p)
{
    if (*(char*)(p + 0x47) == 0)
    {
        *(char*)(p + 0x47) = 1;
        *(float*)(p + 0x30) = *(float*)(p + 0x28);
    }
}

// @ 0x0112e470 -- System::AddActiveVoice (insert voice sorted by processing stage).
int FUN_0112e470(int param_1)
{
    Voice* const voice = ((VoiceCommand*)param_1)->mpVoice;
    if (voice->mpSystem->mNumActiveVoices >= voice->mpSystem->mMaxActiveVoices) {
        const int grown = voice->mpSystem->mMaxActiveVoices + 0x20;
        const int bytes = voice->mpSystem->mMaxActiveVoices * sizeof(VoiceListNode);
        VoiceListNode* const nodes = (VoiceListNode*)voice->mpSystem->Alloc(grown * sizeof(VoiceListNode), "rw::audio::core::System::mpVoiceListNodes", 0x10, 0);
        if (nodes) {
            memcpy(nodes, voice->mpSystem->mpVoiceListNodes, bytes);
            voice->mpSystem->Free(voice->mpSystem->mpVoiceListNodes, 0);
            voice->mpSystem->mpVoiceListNodes = nodes;
            voice->mpSystem->mMaxActiveVoices = (uint16_t)grown;
        } else {
            voice->mState = 2;
            voice->mExpelReason = 1;
            PushFront(voice->mpSystem->mExpelledVoiceList, &voice->mExpelNode);
            return sizeof(VoiceCommand);
        }
    }
    int i;
    for (i = 0; i < voice->mpSystem->mNumActiveVoices; ++i) {
        if (voice->mProcessingStage <= voice->mpSystem->mpVoiceListNodes[i].pVoice->mProcessingStage)
            break;
    }
    memmove(&voice->mpSystem->mpVoiceListNodes[i + 1], &voice->mpSystem->mpVoiceListNodes[i], (voice->mpSystem->mNumActiveVoices - i) * sizeof(VoiceListNode));
    voice->mpSystem->mpVoiceListNodes[i].pVoice = voice;
    voice->mpSystem->mpVoiceListNodes[i].size = voice->mSize;
    ++voice->mpSystem->mNumActiveVoices;
    return sizeof(VoiceCommand);
}

// 0x0112e5a0 

// @ 0x0112e600
// Voice::Release: disconnect the plug-ins and free the voice.
void Voice::Release(char param_2)
{
    int v = (int)this;
    int i = 0;
    if ((int)*(u8*)(v + 0x44) > 0)
    {
        int* pp = (int*)(v + 0x4c);
        do
        {
            if (*pp != 0)
            {
                VOICE_COMPILER_FENCE();
                (*(PlugIn**)pp)->ReleaseEvent();
                (*(PlugIn**)pp)->~PlugIn();
            }
            ++i;
            ++pp;
        } while (i < (int)*(u8*)(v + 0x44));
    }
    if (param_2 == 0 && !RemoveFromActive())
    {
        int s = *(int*)(v + 0x10);
        ListDNode** head = (ListDNode**)(s + 0x10);
        ListDNode* first = *head;
        ListDNode* node = (ListDNode*)(v + 0x1c);
        if (node == first)
            *head = first->pnext;
        if (node->pprev != 0)
            node->pprev->pnext = node->pnext;
        if (node->pnext != 0)
            node->pnext->pprev = node->pprev;
    }
    (*(System**)(v + 0x10))->Free((void*)v, 0);
}

// 0x0112e690 

// @ 0x0112e700
// Voice release command (queued): release `*(param+4)` and return 8.
int FUN_0112e700(int param)
{
    ((Voice*)*(int*)(param + 4))->Release(0);
    return 8;
}


} } }
#include "rw/audio/core/CpuCycleAverager.h"
#include "rw/audio/core/PlugInConfig.h"
#include "rw/audio/core/PlugInDescRunTime.h"
struct Factory;    // the run-time description of a plug-in
struct InitData;   // its configuration
u8* audio_createObject(u8* obj, u32 a2, Factory* factory, const InitData* init, u8 flag);   // 0x0112cc10
namespace rw { namespace audio { namespace core {

// Where a voice finds a plug-in's processing functions.
struct PlugInLocationDesc { void (*pPreProcess)(); void (*pProcess)(); u16 mSize; u16 pad; };
typedef int (*PlugInSizeFn)(const PlugInConfig*);

inline void OverRide(CpuCycleAverager& averager, float average)
{
    averager.mAverage = average;
    for (int i = 0; i < 2; ++i)
        averager.mHistory[i] = average;
}

// @ 0x0112e720 -- System::CreateVoice: one block holds the voice, its plug-ins' descriptions and the plug-ins.
Voice* Voice_ctor(u8 processingStage, int numPlugIns, PlugInConfig* configs, PlugIn*** outPlugIns, System* system)
{
    int size = ((sizeof(Voice) - sizeof(PlugIn*) + numPlugIns * sizeof(PlugIn*) + 7) & ~7) + numPlugIns * sizeof(PlugInLocationDesc);
    for (int i = 0; i < numPlugIns; ++i) {
        const PlugInSizeFn getSize = (PlugInSizeFn)configs[i].plugInHandle->GetSize;
        size = ((size + 15) & ~15) + getSize(&configs[i]);
    }
    Voice* const voice = (Voice*)system->Alloc(size ? size : sizeof(Voice), 0, 16, 0);
    if (!voice)
        return 0;
    ((CpuCycleAverager*)voice->mAverager)->mSlotSwitcher = 0;
    voice->mSize = size;
    for (int i = 0; i < numPlugIns; ++i)
        voice->mpPlugIns[i] = 0;
    voice->mPitch = 1.0f;
    voice->mpName = (char*)"Unknown";
    voice->mpSystem = system;
    voice->mProcessingStage = processingStage;
    voice->mDecaySamples = 0.0f;
    voice->mDecayEatenSamples = 0.0f;
    voice->mExpelAfterDecaySamples = 0.0f;
    voice->mNumPlugIns = (u8)numPlugIns;
    voice->mState = 0;
    voice->mExpelReason = 0;
    voice->mCreationTimeStamp = system->mCommandTimeStamp;
    voice->mPriority = 100.0f;
    voice->mDiscontinuityPlugIn = 0;
    voice->pad0[0] = 0;
    voice->mCpuTicks = 0;
    OverRide(*(CpuCycleAverager*)voice->mAverager, 17066.667f);
    voice->mpPlugInLocationDescs = (PlugInLocationDesc*)(((u32)&voice->mpPlugIns[numPlugIns] + 7) & ~7);
    char* memory = (char*)&voice->mpPlugInLocationDescs[numPlugIns];
    int inputChannels = 0;
    voice->mInputPlugInStartPoint = 0xff;
    for (int i = 0; i < numPlugIns; ++i) {
        PlugInConfig* const config = &configs[i];
        PlugInDescRunTime* const desc = config->plugInHandle;
        PlugInLocationDesc* const location = &voice->mpPlugInLocationDescs[i];
        if (desc->plugInType <= 3)
            voice->mInputPlugInStartPoint = (u8)i;
        location->mSize = (u16)((PlugInSizeFn)desc->GetSize)(config);
        char* const block = (char*)(((u32)memory + 15) & ~15);
        memory = block + location->mSize;
        voice->mpPlugIns[i] = (PlugIn*)audio_createObject((u8*)block, (u32)voice, (Factory*)desc, (const InitData*)config, (u8)inputChannels);
        if (!voice->mpPlugIns[i]) {
            for (int j = 0; j < voice->mNumPlugIns; ++j) {
                if (voice->mpPlugIns[j]) {
                    voice->mpPlugIns[j]->ReleaseEvent();
                    voice->mpPlugIns[j]->~PlugIn();
                }
            }
            voice->mpSystem->Free(voice, 0);
            return 0;
        }
        location->pProcess = desc->pProcess;
        location->pPreProcess = desc->pPreProcess;
        inputChannels = config->outputChannels;
    }
    *outPlugIns = voice->mpPlugIns;
    void** const command = (void**)(system->mpCommandBuffer + system->mCommandIndex);
    system->mCommandIndex += 8;
    command[0] = (void*)&FUN_0112e470;
    command[1] = voice;
    return voice;
}

// @ 0x0112e950 

// @ 0x0112e980 -- System::Alloc wrapper for the singleton.
void FUN_0112e980(void* p1, int p2);

// @ 0x0112e9b0  (source in src/game/cmn/_at_01120000.cpp) submit one packet into the sound player.
void FUN_0112e9b0(int* s, int param_2, unsigned param_3, int param_4, u8 param_5);

// @ 0x0112eab0 -- pull one chunk from the stream and submit it.
void FUN_0112eab0(int p);

// @ 0x0112eb70 -- release the chunk slot matching `id` and pump the stream.
void FUN_0112eb70(int id, int p);

}}} // namespace rw::audio::core
