// src/game/plugins/sndplayer1.cpp -- migrated from slice(s) s011388f0, s01137aa0, s0112dca0, s0112ce20 by tools/migrate/rewrite.py
// Object file: plugins/sndplayer1.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include <math.h>
#include <string.h>
#include "rw/audio/core/DecoderRegistry.h"
#include "rw/audio/core/StreamPool.h"
#include "rw/audio/core/System.h"
#include "rw/audio/core/TimerHandle.h"
#include "rw/audio/core/Voice.h"
#include <xmmintrin.h>
#include "sse_helpers.h"
#include <emmintrin.h>
#include "rw/audio/core/SubMix.h"
#include "rw/audio/core/TimerManager.h"
namespace rw { namespace audio { namespace core { class StreamPool_s0112_dca0; }}}
namespace rw { namespace audio { namespace core { rw::audio::core::StreamPool_s0112_dca0 * StreamPool_GetInstance(unsigned int); }}}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void* FUN_011390a0() throw(...);  // 0x011390a0
extern "C" void* FUN_01138cf0() throw(...);  // 0x01138cf0
struct Node;
struct NodeList {  // defined in cmn/system.cpp
    Node* insert(Node*);  // 0x0112cd60
};
namespace rw { namespace audio { namespace core { void* FUN_01138f70(); } } }  // 0x01138f70
void* FUN_0113abb0();  // 0x0113abb0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s0112ce20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
struct PlugInDescRunTime_s0112_ce20;
}
}
}
namespace rw {
namespace audio {
namespace core {
class TimerHandle_01138ec0
{
public:
    void** vftable;                  // +0x0
    void* mpSystemUseGetSystemAccessor; // +0x4
    void* mpVoice;                   // +0x8
    const char* mpAttribute;         // +0xc
    PlugInDescRunTime_s0112_ce20* mpPlugInDescRunTime; // +0x10
    float mLatencyInSamples;         // +0x14

    __declspec(noinline) TimerHandle_01138ec0* Initialize_SndPlayer1();    // 0x0112dbb0 (PlugIn::Initialize<SndPlayer1>)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct EventDescRunTime
{
    int numParameters;               // +0x0
    void* pEventDescToolSide;        // +0x4
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct ParameterDescRunTime
{
    int parameterDirection;          // +0x0
    int parameterType;               // +0x4
    double minExtremeValue;          // +0x8
    double maxExtremeValue;          // +0x10
    void* pParameterDescToolSide;    // +0x18
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct PlugInDescRunTime_s0112_ce20
{
    char* name;                              // +0x0
    void* GetSize;                           // +0x4
    void* CreateInstance;                    // +0x8
    void* pPreProcess;                       // +0xc
    void* pProcess;                          // +0x10
    void* pChannelMaps;                      // +0x14
    ParameterDescRunTime* pParameterDescRunTime; // +0x18
    EventDescRunTime* pEventDescRunTime;     // +0x1c
    void* pPlugInDescToolSide;               // +0x20
    void* listNode;                          // +0x24
    unsigned int guid;                       // +0x28
    unsigned char plugInType;                // +0x2c
    unsigned char numConstructorParameters;  // +0x2d
    unsigned char numAttributes;             // +0x2e
    unsigned char numEvents;                 // +0x2f
    unsigned char isVariableInputChannels;   // +0x30
    unsigned char isVariableOutputChannels;  // +0x31
    unsigned char registryIndex;             // +0x32
};
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01136c30() throw(...); // 0x01136c30
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01136c40() throw(...); // 0x01136c40
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01136c50() throw(...); // 0x01136c50
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01136af0() throw(...); // 0x01136af0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01134ad0() throw(...); // 0x01134ad0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01134730() throw(...); // 0x01134730
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01134720() throw(...); // 0x01134720
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01134710() throw(...); // 0x01134710
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_011346f0() throw(...); // 0x011346f0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_011346d0() throw(...); // 0x011346d0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_011346c0() throw(...); // 0x011346c0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_011343a0() throw(...); // 0x011343a0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" PlugInDescRunTime_s0112_ce20* FUN_01134370() throw(...); // 0x01134370
}
}
}
namespace rw {
namespace audio {
namespace core {
class PlugInRegistry_s0112_ce20
{
public:
    void* mpHead;                 // +0x0  mPlugInDescRunTimeList.phead
    void* mppTail;                // +0x4  mPlugInDescRunTimeList.ptail
    int   muCount;                // +0x8  mPlugInDescRunTimeList.entries
    void* mpEnumerator;           // +0xc
    void* mpSystem;               // +0x10
    unsigned char mCurrentRegistryIndex; // +0x14

    PlugInDescRunTime_s0112_ce20* RegisterPlugInRunTime(PlugInDescRunTime_s0112_ce20* info); // 0x01133f00
    void RegisterBuiltInPlugIns();           // 0x0112dbd0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0112_ce20;
}
}
}
namespace rw {
namespace audio {
namespace core {
class DecoderRegistry_s0112_ce20;
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" DecoderRegistry_s0112_ce20* FUN_01133f80_01133f80(System_s0112_ce20* system) throw(...); // 0x01133f80
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0112_ce20
{
public:
    void* mpStackAllocator;        // +0x0
    void* mpAssertImplementation;  // +0x4
    double mSystemTime;            // +0x8
    void* mExpelledVoiceList;      // +0x10
    void* mpAllocator;             // +0x14
    void* mpPhysicalAlloc;         // +0x18
    void* mpPhysicalFree;          // +0x1c
    char* mpCommandBuffer;         // +0x20
    void* mpMasteringSubMix;       // +0x24
    PlugInRegistry_s0112_ce20* mpPlugInRegistry; // +0x28
    DecoderRegistry_s0112_ce20* mpDecoderRegistry; // +0x2c

    DecoderRegistry_s0112_ce20* GetDecoderRegistry(); // 0x0112dc80
};
}
}
}
// ---- items of slice s0112ce20 end

// ---- items of slice s0112dca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma function(memcpy)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
class TimerHandle_0113cbf0;
namespace rw {
namespace audio {
namespace core {
class ListDNode_s0112_dca0 { public: ListDNode_s0112_dca0* pnext; ListDNode_s0112_dca0* pprev; };
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0112_dca0;
}
}
}
namespace rw {
namespace audio {
namespace core {
class StreamPool_s0112_dca0;
}
}
}
namespace rw {
namespace audio {
namespace core {
extern ListDNode_s0112_dca0* g_pStreamPoolList; // 0x016e61ac
}
}
}
namespace rw {
namespace audio {
namespace core {
struct StreamDesc_s0112_dca0
{
    double timeStamp;            // +0x0
    float  priority;             // +0x8
    void*  pStreamLostCallback;  // +0xc
    void*  pStreamLostContext;   // +0x10
    void*  pStream;              // +0x14
    u16    refCount;             // +0x18
    u8     allocated;            // +0x1a
    char   pad[1];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class StreamPool_s0112_dca0
{ public:
    System_s0112_dca0*      mpSystem;       // +0x0
    StreamDesc_s0112_dca0*  mpStreamDesc;   // +0x4
    u8           mTimerHandle[0x18]; // +0x8
    void*        mpAllocator;    // +0x20
    u32          mGuid;          // +0x24
    u8           mNumStreams;    // +0x28
    char         pad1[3];
    ListDNode_s0112_dca0    mListNode;      // +0x2c

    void QueueRelease();         // 0x0112e410
    StreamDesc_s0112_dca0* AcquireStream(float priority, void* streamLost, int context); // 0x0112dfa0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0112_dca0
{ public:
    void*  mpStackAllocator;     // +0x0
    void*  mpAssertImplementation;// +0x4
    double mSystemTime;          // +0x8
    void*  mExpelledVoiceList;   // +0x10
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
    void*  mpVoiceListNodes;     // +0x58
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

    void* Alloc(int size, const char* name, int align, int a5); // 0x0112c820
    void  Free(void* p, void* allocator);                       // 0x0112c850
    void  RemoveTimer(void* timerHandle);                       // 0x0112dad0
    void  FUN_0112c590();                                       // 0x0112c590
};
}
}
}
extern "C" void  FUN_0113ec60(); // 0x0113ec60
extern "C" void  FUN_0113e730(); // 0x0113e730
extern "C" void  FUN_0113e630(); // 0x0113e630
extern "C" void  FUN_0113e590(); // 0x0113e590
extern "C" void  FUN_0113e4a0(); // 0x0113e4a0
extern "C" void  FUN_0113ccc0(); // 0x0113ccc0
extern "C" void  FUN_0113cae0(); // 0x0113cae0
extern "C" void  FUN_0113ca60(); // 0x0113ca60
extern "C" void  FUN_0113c900(); // 0x0113c900
extern "C" void  FUN_0113c830(); // 0x0113c830
extern "C" void  FUN_0113c760(); // 0x0113c760
extern "C" void  FUN_0113c6d0(); // 0x0113c6d0
extern "C" void  FUN_0113c5d0(); // 0x0113c5d0
extern "C" void  FUN_0113c510(); // 0x0113c510
extern "C" void  FUN_0113c420(); // 0x0113c420
extern "C" void  FUN_0113c320(); // 0x0113c320
extern "C" void  FUN_0113c240(); // 0x0113c240
extern "C" void  FUN_0113c190(); // 0x0113c190
extern "C" void  FUN_0113c0e0(); // 0x0113c0e0
extern "C" void  FUN_0113c010(); // 0x0113c010
extern "C" void  FUN_0113b990(); // 0x0113b990
extern "C" void  FUN_0113b700(); // 0x0113b700
extern "C" void  FUN_0113b2e0(); // 0x0113b2e0
extern "C" void  FUN_0113af30(); // 0x0113af30
extern "C" void  FUN_0113add0(); // 0x0113add0
extern "C" void  FUN_0113acc0(); // 0x0113acc0
extern "C" void  FUN_0113ab60(); // 0x0113ab60
extern "C" void  FUN_0113aaa0(); // 0x0113aaa0
extern "C" void  FUN_0113a720(); // 0x0113a720
extern "C" void  FUN_01139860(); // 0x01139860
extern "C" void  FUN_011396e0(); // 0x011396e0
extern "C" void  FUN_01139350(); // 0x01139350
extern "C" void  FUN_01139060(); // 0x01139060
extern "C" void  FUN_01138cb0(); // 0x01138cb0
extern "C" void  FUN_01137660(); // 0x01137660
extern "C" void  FUN_01137370(); // 0x01137370
extern "C" int*  FUN_011370f0(); // 0x011370f0
extern "C" void  FUN_01137090(); // 0x01137090
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113e7e0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113e660() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113e5c0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113e4d0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113cdc0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113cb10() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113caa0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c940() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c860() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c790() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c700() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c610() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c540() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c450() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c350() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c280() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c1c0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c110() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113c050() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113b9c0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113b740() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113b320() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113af60() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113ae20() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113ad00() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113abc0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113aba0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113aad0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_0113a760() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_01139890() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_01139720() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_01139380() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_01138f80() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_011376c0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_011373b0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_01137120() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_011370c0() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FUN_01136e00() throw(...);
}
}
}
namespace rw {
namespace audio {
namespace core {
class DecoderRegistry_s0112_dca0 { };                        // 0x0112cd60
}
}
}
namespace rw {
namespace audio {
namespace core {
void __fastcall Voice_StartDecay(int voice);                                    // 0x0112e450
}
}
}
struct Stream {  // defined in RenderWare/rwstream.cpp
    void Kill();                                                                // 0x011e7b70
};
struct StreamPrefix {  // defined in RenderWare/rwstream.cpp
    unsigned int GetRequestState() const;                                       // 0x011e6c40
};
namespace rw { namespace audio { namespace core {
struct Stream_s011e6870 {  // defined in RenderWare/rwstream.cpp
    int FUN_011e6c80(int id);                                                   // 0x011e6c80
};
class System;
}}}
namespace s0112be40 {
struct System {  // defined in Havok/_at_01120000.cpp
    void Lock();                                                                // 0x0112c600
    void Unlock();                                                              // 0x0112c620
};
}
extern "C" int __fastcall FUN_01133ed0(char* self, int edx_unused, int key);    // 0x01133ed0
struct DecoderInfo_01133fc0;
void* __stdcall FUN_01133fc0(DecoderInfo_01133fc0 const* info, int channels, int requests, rw::audio::core::System* system);  // 0x01133fc0
// ---- items of slice s0112dca0 end

// ---- items of slice s01137aa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_one = 1.0f;                        // 0x01485720
extern const float g_reqHandleMax = 4194304.0f;               // 0x014ab748
extern const int g_codecTable[8] = { 1482781488, 1162621744, 1345733168, 1163423024, 1482781489, 1162621745, 1278423632, 1278423635 };               // 0x014ab6f8
extern "C" int FUN_01137cd0(void* rec);          // 0x01137cd0
extern "C" int FUN_01137a30(void* rec);          // 0x01137a30
extern "C" int FUN_01137d60(unsigned char* data, unsigned int size, int, int, int, int, unsigned int* out);
namespace rw {
namespace audio {
namespace core {
class System_s0113_7aa0;
}
}
}
namespace rw {
namespace audio {
namespace core {
class Voice_s0113_7aa0;
}
}
}
namespace rw {
namespace audio {
namespace core {
}}} class SlotPool; namespace rw { namespace audio { namespace core { using ::SlotPool;
}
}
}
namespace rw {
namespace audio {
namespace core {
class DecoderRegistry_s0112_ce20;
}
}
}
namespace rw {
namespace audio {
namespace core {
class StreamPool_s0113_7aa0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct PlugInDescRunTime_s0113_7aa0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Stream;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Attribute_t_s0113_7aa0 { union { double f64; float f32; }; };
}
}
}
namespace rw {
namespace audio {
namespace core {
class PlugIn_s0113_7aa0 { public:
    void** vftable;                          // +0x00
    System_s0113_7aa0* mpSystem;                        // +0x04
    Voice_s0113_7aa0* mpVoice;                          // +0x08
    Attribute_t_s0113_7aa0* mpAttribute;                // +0x0c
    PlugInDescRunTime_s0113_7aa0* mpPlugInDescRunTime;  // +0x10
    float mLatencyInSamples;                 // +0x14
    float mDecaySamples;                     // +0x18
    unsigned int mCpuTicks;                  // +0x1c
    unsigned char mInputChannels;            // +0x20
    unsigned char mOutputChannels;           // +0x21
    unsigned char pad22[2];
};
}
}
}
namespace s0112ce20 { class TimerHandle_s0112ce20; }
struct System_s0112_dad0 { void RemoveTimer(s0112ce20::TimerHandle_s0112ce20* handle); };  // System::RemoveTimer, defined in cmn/SmallFunctions.cpp
namespace rw {
namespace audio {
namespace core {
class TimerHandle_s0113_7aa0 { public:
    void* mItemHandle;              // +0x00
    void* mpCallback;               // +0x04
    void* mpContext;                // +0x08
    char* mpName;                   // +0x0c
    unsigned int mCpuTicks;         // +0x10
    unsigned char mStage;           // +0x14
    unsigned char mTimerVisibility; // +0x15
    unsigned char pad16[2];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct ChunkInfo {
    int   f00;      // +0x00
    int   size;     // +0x04
    char* pData;    // +0x08
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Stream {
    char pad00[4];
    int  QueueFile(int a0, int a1, int a2, void* cb, int cbArg); // 0x011e69d0
    ChunkInfo* GetChunk();                                       // 0x011e6b50
    int  FUN_011e6bf0();                                         // 0x011e6bf0
    int  FUN_011e6c00(int);                                      // 0x011e6c00
    int  FUN_011e6c40() { return ((StreamPrefix*)this)->GetRequestState(); }              // 0x011e6c40
    int  FUN_011e6c80(int id) { return ((Stream_s011e6870*)this)->FUN_011e6c80(id); }     // 0x011e6c80
    int  FUN_011e7c70(ChunkInfo*);                               // 0x011e7c70
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class StreamPool_s0113_7aa0 { public:
    void* CreateStream(float rate, void* cb, void* ctx)          // 0x0112dfa0
    {
        return ((StreamPool_s0112_dca0*)this)->AcquireStream(rate, cb, (int)ctx);
    }
    void  ReleaseStream(void* handle);                           // 0x0112e1e0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0113_7aa0 { public:
    char pad00[0x20];
    char* mpCommandBuffer;       // +0x20
    char pad24[0x90];
    unsigned int mCommandIndex;  // +0xb4

    void  RemoveTimer(TimerHandle_s0113_7aa0* t) { ((::System_s0112_dad0*)this)->RemoveTimer((::s0112ce20::TimerHandle_s0112ce20*)t); }   // 0x0112dad0
    void  Lock() { ((s0112be40::System*)this)->Lock(); }           // 0x0112c600
    void  Unlock() { ((s0112be40::System*)this)->Unlock(); }       // 0x0112c620
    DecoderRegistry_s0112_ce20* GetDecoderRegistry()               // 0x0112dc80
    {
        return ((System_s0112_ce20*)this)->GetDecoderRegistry();
    }
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class Voice_s0113_7aa0 { public:
    char pad00[0x38];
    float mPriority;             // +0x38
    void  FUN_0112e450() { Voice_StartDecay((int)this); }        // 0x0112e450
};
}
}
}
namespace rw {
namespace audio {
namespace core {
}}} class SlotPool { public:
    char pad00[0x20];
    unsigned short mNumChannels; // +0x20
    char AddSlot(char* data, unsigned int size, int flag,
                      int a3, void* a4, int a5);                 // 0x0114c8c0
    void FUN_01133f40();                                         // 0x01133f40
}; namespace rw { namespace audio { namespace core { 
}
}
}
namespace rw {
namespace audio {
namespace core {
class DecoderRegistry_s0112_ce20 { public:
    int FUN_01133ed0(int key);                                    // 0x01133ed0
    SlotPool* DecoderFactory(int codecObj, int codec, int a, System_s0113_7aa0* sys);  // 0x01133fc0 (rw::audio::core::DecoderRegistry::DecoderFactory)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct RequestExternal {           // size 0x50 (PDB)
    double streamFileOffset;       // +0x00
    char*  pSampleData;            // +0x08
    int    loopStartStreamOffset;  // +0x0c
    int    gigaSamplesInRam;       // +0x10
    int    numSamplesFed;          // +0x14
    int    numBytesFed;            // +0x18
    char*  pStreamLoopFileName;    // +0x1c
    StreamPool_s0113_7aa0* pStreamPool;       // +0x20
    void*  streamHandle;           // +0x24
    Stream* pRwCoreStream;         // +0x28
    int    streamerRequestId;      // +0x2c
    char*  pNextChunk;             // +0x30
    char*  pLoopStartChunk;        // +0x34
    void*  pSeekData;              // +0x38
    int    playerSkip;             // +0x3c
    unsigned int seekChunkOffset;  // +0x40
    int    seekDataVersion;        // +0x44
    unsigned char codec;           // +0x48
    unsigned char playType;        // +0x49
    unsigned char feedSlotLatest;  // +0x4a
    unsigned char expelMode;       // +0x4b
    bool   seekChunkIsNewFeed;     // +0x4c
    unsigned char pad4d[3];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct FeedDesc {                  // size 0x10 (PDB)
    ChunkInfo* pChunkInfo;         // +0x00
    Stream* pRwCoreStream;         // +0x04
    int     chunkSamplesPlayed;    // +0x08
    unsigned char decoderRequestHandle; // +0x0c
    unsigned char feedState;       // +0x0d
    unsigned char requestIndex;    // +0x0e
    unsigned char pad0F;
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct RequestInternal {
    double streamFileOffset;       // +0x00
    SlotPool* pDecoder;             // +0x08
    float  handle;                 // +0x0c
    float  f10;                    // +0x10
    int    samplesFed;             // +0x14
    int    f18;                    // +0x18
    void*  f1C;                    // +0x1c
    int    f20;                    // +0x20
    int    f24;                    // +0x24
    unsigned short numChannels;    // +0x28
    unsigned char state;           // +0x2a
    unsigned char codec;           // +0x2b
    int    f2C;                    // +0x2c
};  // 0x30
}
}
}
namespace rw {
namespace audio {
namespace core {
class SndPlayer1 : public PlugIn_s0113_7aa0 { public:
    Attribute_t_s0113_7aa0 mAttribute[3];                    // +0x28
    TimerHandle_s0113_7aa0 mTimerHandle;                     // +0x40
    RequestExternal* mpRequestExternal;           // +0x58
    FeedDesc mFeedDesc[20];                       // +0x5c
    SlotPool* mpLoadedDecoder;                     // +0x19c
    float mCurrentRequestHandle;                  // +0x1a0
    float mCurrentRequestSampleRate;              // +0x1a4
    int   mCurrentRequestSamplesPlayed;           // +0x1a8
    int   mCurrentRequestNumSamples;              // +0x1ac
    float* mpRequestHandle;                       // +0x1b0
    float mLastRequestHandleProcessed;            // +0x1b4
    float mLastRequestHandleSuccessfullyProcessed;// +0x1b8
    float mPreviousSampleRate;                    // +0x1bc
    unsigned short mSamplesRequested;             // +0x1c0
    unsigned short mDeclickBufferOffset;          // +0x1c2
    unsigned short mRequestInternalOffset;        // +0x1c4
    unsigned char mMaxChannels;                   // +0x1c6
    unsigned char mNextFreeRequest;               // +0x1c7
    unsigned char mNextRequestToFree;             // +0x1c8
    unsigned char mCurrentRequest;                // +0x1c9
    unsigned char mMaxRequests;                   // +0x1ca
    unsigned char mDcOffsetsGathered;             // +0x1cb
    unsigned char mNumDeclickSamples;             // +0x1cc
    unsigned char mNextFeedSlotToFill;            // +0x1cd
    unsigned char mNextFeedSlotToFree;            // +0x1ce
    unsigned char mTimerAdded;                    // +0x1cf

    RequestInternal* internal(int i)
    { return (RequestInternal*)((char*)this + mRequestInternalOffset + i * 0x30); }

    void  FreeRequest(int index);                         // 0x01137aa0
    void  FreeFinishedRequests();                         // 0x01137bc0
    void  Shutdown();                                     // 0x01137c90
    void  SendCommand(int cmd, void* param);              // 0x01138130
    char* FeedChunk(char* data, int index, char a, char b);// 0x01138050
    bool  StreamNextChunk(int index, int a3, int a4);     // 0x011384b0
    bool  HandleLoopStart(int index);                     // 0x01138570
    bool  HandleSampleEnd(int index, unsigned char* out); // 0x01138640
    bool  StartRequest(int index);                        // 0x011387b0
    void  FUN_011376d0(int a, int b);                     // 0x011376d0
    void  FUN_011377f0(int a, int b, int c);              // 0x011377f0
    void  FUN_01137950();                                 // 0x01137950
    void  FUN_011379f0(int* out);                         // 0x011379f0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct PlayRec {
    void* code;             // +0x00
    SndPlayer1* self;       // +0x04
    double f08;             // +0x08
    double f10;             // +0x10
    double f18;             // +0x18
    int    f20;             // +0x20
    int    f24;             // +0x24
    int    f28;             // +0x28
    unsigned short recSize; // +0x2c
    unsigned char f2e;      // +0x2e
    unsigned char f2f;
    float  f30;             // +0x30
    int    f34;
    char   name[1];         // +0x38
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct CmdPayload {
    double f00;
    double f08;
    double f10;
    int    i18;
    int    i1c;
    int    i20;
    int    i24;
    float  f28;
    float  f2c;
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct CmdParam {
    double f00;
    double f08;
    int    i10;
    int    i14;
    int    i18;
    float  f1c;
    float  f20;
};
}
}
}
namespace rw { namespace audio { namespace core { extern System* gSystem; }}}      // 0x016e61a8
namespace rw {
namespace audio {
namespace core {
void __cdecl FreeAllRequests(SndPlayer1* self);  // 0x01137c30
}  // namespace rw::audio::core
}
}
// ---- items of slice s01137aa0 end

// ---- items of slice s011388f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class T> static inline T& A(void* p, int off) { return *(T*)((char*)p + off); }
namespace rw {
namespace audio {
namespace core {
struct System_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Voice_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Decoder_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct DecoderRegistry_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct StreamPool_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct PlugInDescRunTime_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Stream_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Attribute_t_s0113_88f0 { union { double f64; float f32; }; };
}
}
}
namespace rw {
namespace audio {
namespace core {
struct PlugIn_s0113_88f0 {
    void** vftable; System_s0113_88f0* mpSystem; Voice_s0113_88f0* mpVoice; Attribute_t_s0113_88f0* mpAttribute;
    PlugInDescRunTime_s0113_88f0* mpPlugInDescRunTime; float mLatencyInSamples; float mDecaySamples;
    unsigned int mCpuTicks; unsigned char mInputChannels; unsigned char mOutputChannels; unsigned char pad22[2];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct TimerHandle_s0113_88f0 {
    void* mItemHandle; void* mpCallback; void* mpContext; char* mpName;
    unsigned int mCpuTicks; unsigned char mStage; unsigned char mTimerVisibility; unsigned char pad16[2];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Stream_s0113_88f0 {
    char pad00[4];
    int QueueFile(int, int, int, void*, int); ChunkInfo* GetChunk();
    int FUN_011e6bf0(); int FUN_011e6c00(int); int FUN_011e6c40(); int FUN_011e6c80(int); int FUN_011e7c70(ChunkInfo*);
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct StreamPool_s0113_88f0 {
    void* CreateStream(float, void*, void*);
    void ReleaseStream(void*);
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct System_s0113_88f0 {
    char pad00[0x20]; char* mpCommandBuffer; char pad24[0x90]; unsigned int mCommandIndex; // +0xb4
    void Free(void* p, int alloc);                                   // 0x0112c850
    void RemoveTimer(TimerHandle_s0113_88f0* t);                     // 0x0112dad0
    int Lock();                                                      // 0x0112c600
    int Unlock();                                                    // 0x0112c620
    DecoderRegistry_s0113_88f0* GetDecoderRegistry();                // 0x0112dc80
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Decoder_s0113_88f0 {
    char pad00[0x20]; unsigned short mNumChannels;
    char AddSlot(char*, unsigned, int, int, void*, int); void FUN_01133f40();
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct DecoderRegistry_s0113_88f0 {
    int FUN_01133ed0(int);
    Decoder_s0113_88f0* DecoderFactory(int, int, int, System_s0113_88f0*);  // 0x01133fc0 (rw::audio::core::DecoderRegistry::DecoderFactory)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct RequestExternal_s0113_88f0 {
    double streamFileOffset; char* pSampleData; int loopStartStreamOffset; int gigaSamplesInRam;
    int numSamplesFed; int numBytesFed; char* pStreamLoopFileName; StreamPool_s0113_88f0* pStreamPool;
    void* streamHandle; Stream_s0113_88f0* pRwCoreStream; int streamerRequestId; char* pNextChunk;
    char* pLoopStartChunk; void* pSeekData; int playerSkip; unsigned seekChunkOffset;
    int seekDataVersion; unsigned char codec; unsigned char playType; unsigned char feedSlotLatest;
    unsigned char expelMode; bool seekChunkIsNewFeed; unsigned char pad4d[3];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct FeedDesc_s0113_88f0 {
    ChunkInfo* pChunkInfo; Stream_s0113_88f0* pRwCoreStream; int chunkSamplesPlayed;
    unsigned char decoderRequestHandle; unsigned char feedState; unsigned char requestIndex; unsigned char pad0F;
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct RequestInternal_s0113_88f0 {
    double streamFileOffset; Decoder_s0113_88f0* pDecoder; float handle; float f10; int samplesFed; int f18;
    void* f1C; int f20; int f24; unsigned short numChannels; unsigned char state; unsigned char codec; int f2C;
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct SndPlayer1_s0113_88f0 : PlugIn_s0113_88f0 {
    Attribute_t_s0113_88f0 mAttribute[3]; TimerHandle_s0113_88f0 mTimerHandle; RequestExternal_s0113_88f0* mpRequestExternal;
    FeedDesc_s0113_88f0 mFeedDesc[20]; Decoder_s0113_88f0* mpLoadedDecoder; float mCurrentRequestHandle; float mCurrentRequestSampleRate;
    int mCurrentRequestSamplesPlayed; int mCurrentRequestNumSamples; float* mpRequestHandle;
    float mLastRequestHandleProcessed; float mLastRequestHandleSuccessfullyProcessed; float mPreviousSampleRate;
    unsigned short mSamplesRequested; unsigned short mDeclickBufferOffset; unsigned short mRequestInternalOffset;
    unsigned char mMaxChannels; unsigned char mNextFreeRequest; unsigned char mNextRequestToFree;
    unsigned char mCurrentRequest; unsigned char mMaxRequests; unsigned char mDcOffsetsGathered;
    unsigned char mNumDeclickSamples; unsigned char mNextFeedSlotToFill; unsigned char mNextFeedSlotToFree;
    unsigned char mTimerAdded;
    RequestInternal_s0113_88f0* internal(int i) { return (RequestInternal_s0113_88f0*)((char*)this + mRequestInternalOffset + i * 0x30); }
    void FreeFinishedRequests() { ((SndPlayer1*)this)->FreeFinishedRequests(); }          // 0x01137bc0
    void FUN_01137950() { ((SndPlayer1*)this)->FUN_01137950(); }   // 0x01137950
    bool StartRequest(int i) { return ((SndPlayer1*)this)->StartRequest(i); }             // 0x011387b0
    bool HandleLoopStart(int i) { return ((SndPlayer1*)this)->HandleLoopStart(i); }       // 0x01138570
    bool HandleSampleEnd(int i, u8* out) { return ((SndPlayer1*)this)->HandleSampleEnd(i, out); }   // 0x01138640
    bool StreamNextChunk(int i, int a, int b) { return ((SndPlayer1*)this)->StreamNextChunk(i, a, b); }   // 0x011384b0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class TimerManager_s00a168c0 {  // defined in cmn/timermanager.cpp
public:
    bool AddTimer(::TimerHandle_0113cbf0*, void*, void*, char const*, int, unsigned char); // 0x0112d8e0
};
}
}
}
// ---- items of slice s011388f0 end

// @ 0x0112dae0
namespace rw { namespace audio { namespace core {
void PlugInDescFixup(PlugInDescRunTime_s0112_ce20* desc, char* pDefaults, char* pEventDefaults)
{
    unsigned index = 0;

    for (int i = 0; i < desc->numConstructorParameters; ++i, ++index)
        desc->pParameterDescRunTime[index].pParameterDescToolSide = pDefaults + index * 0x30;

    for (int i = 0; i < desc->numAttributes; ++i, ++index)
        desc->pParameterDescRunTime[index].pParameterDescToolSide = pDefaults + index * 0x30;

    for (int i = 0; i < desc->numEvents; ++i)
    {
        desc->pEventDescRunTime[i].pEventDescToolSide = pEventDefaults + i * 0x10;
        for (int j = 0; j < desc->pEventDescRunTime[i].numParameters; ++j, ++index)
            desc->pParameterDescRunTime[index].pParameterDescToolSide = pDefaults + index * 0x30;
    }
}
}}}  // namespace rw::audio::core

// @ 0x0112dbb0
namespace rw { namespace audio { namespace core {
inline TimerHandle_01138ec0* TimerHandle_01138ec0::Initialize_SndPlayer1()
{
    vftable = 0;
    mpAttribute = "Unknown";
    mpPlugInDescRunTime = 0;
    *(unsigned char*)&mLatencyInSamples = 3;
    return this;
}
}}}  // namespace rw::audio::core

// @ 0x0112dbd0
namespace rw { namespace audio { namespace core {
void PlugInRegistry_s0112_ce20::RegisterBuiltInPlugIns()
{
    RegisterPlugInRunTime(FUN_01136c30());
    RegisterPlugInRunTime(FUN_01136c40());
    RegisterPlugInRunTime(FUN_01136c50());
    RegisterPlugInRunTime(FUN_01136af0());
    RegisterPlugInRunTime(FUN_01134ad0());
    RegisterPlugInRunTime(FUN_01134730());
    RegisterPlugInRunTime(FUN_01134720());
    RegisterPlugInRunTime(FUN_01134710());
    RegisterPlugInRunTime(FUN_011346f0());
    RegisterPlugInRunTime(FUN_011346d0());
    RegisterPlugInRunTime(FUN_011346c0());
    RegisterPlugInRunTime(FUN_011343a0());
    RegisterPlugInRunTime(FUN_01134370());
}
}}}  // namespace rw::audio::core

// @ 0x0112dc80
namespace rw { namespace audio { namespace core {
__declspec(noinline) DecoderRegistry_s0112_ce20* System_s0112_ce20::GetDecoderRegistry()
{
    if (mpDecoderRegistry == 0)
        mpDecoderRegistry = FUN_01133f80_01133f80((System_s0112_ce20*)gSystem);
    return mpDecoderRegistry;
}
}}}  // namespace rw::audio::core

// @ 0x0112dca0
namespace rw { namespace audio { namespace core {
void __fastcall RegisterBuiltInDecoders(DecoderRegistry_s0112_dca0* self)
{
    FUN_0113ec60();
    ((NodeList*)self)->insert((Node*)(FUN_0113e7e0()));
    FUN_0113e730(); ((NodeList*)self)->insert((Node*)(FUN_0113e660()));
    FUN_0113e630(); ((NodeList*)self)->insert((Node*)(FUN_0113e5c0()));
    FUN_0113e590(); ((NodeList*)self)->insert((Node*)(FUN_0113e4d0()));
    FUN_0113e4a0(); ((NodeList*)self)->insert((Node*)(FUN_0113cdc0()));
    FUN_0113ccc0(); ((NodeList*)self)->insert((Node*)(FUN_0113cb10()));
    FUN_0113cae0(); ((NodeList*)self)->insert((Node*)(FUN_0113caa0()));
    FUN_0113ca60(); ((NodeList*)self)->insert((Node*)(FUN_0113c940()));
    FUN_0113c900(); ((NodeList*)self)->insert((Node*)(FUN_0113c860()));
    FUN_0113c830(); ((NodeList*)self)->insert((Node*)(FUN_0113c790()));
    FUN_0113c760(); ((NodeList*)self)->insert((Node*)(FUN_0113c700()));
    FUN_0113c6d0(); ((NodeList*)self)->insert((Node*)(FUN_0113c610()));
    FUN_0113c5d0(); ((NodeList*)self)->insert((Node*)(FUN_0113c540()));
    FUN_0113c510(); ((NodeList*)self)->insert((Node*)(FUN_0113c450()));
    FUN_0113c420(); ((NodeList*)self)->insert((Node*)(FUN_0113c350()));
    FUN_0113c320(); ((NodeList*)self)->insert((Node*)(FUN_0113c280()));
    FUN_0113c240(); ((NodeList*)self)->insert((Node*)(FUN_0113c1c0()));
    FUN_0113c190(); ((NodeList*)self)->insert((Node*)(FUN_0113c110()));
    FUN_0113c0e0(); ((NodeList*)self)->insert((Node*)(FUN_0113c050()));
    FUN_0113c010(); ((NodeList*)self)->insert((Node*)(FUN_0113b9c0()));
    FUN_0113b990(); ((NodeList*)self)->insert((Node*)(FUN_0113b740()));
    FUN_0113b700(); ((NodeList*)self)->insert((Node*)(FUN_0113b320()));
    FUN_0113b2e0(); ((NodeList*)self)->insert((Node*)(FUN_0113af60()));
    FUN_0113af30(); ((NodeList*)self)->insert((Node*)(FUN_0113ae20()));
    FUN_0113add0(); ((NodeList*)self)->insert((Node*)(FUN_0113ad00()));
    FUN_0113acc0(); ((NodeList*)self)->insert((Node*)(FUN_0113abc0()));
    FUN_0113abb0(); ((NodeList*)self)->insert((Node*)(FUN_0113aba0()));
    FUN_0113ab60(); ((NodeList*)self)->insert((Node*)(FUN_0113aad0()));
    FUN_0113aaa0(); ((NodeList*)self)->insert((Node*)(FUN_0113a760()));
    FUN_0113a720(); ((NodeList*)self)->insert((Node*)(FUN_01139890()));
    FUN_01139860(); ((NodeList*)self)->insert((Node*)(FUN_01139720()));
    FUN_011396e0(); ((NodeList*)self)->insert((Node*)(FUN_01139380()));
    FUN_01139350(); ((NodeList*)self)->insert((Node*)(FUN_011390a0()));
    FUN_01139060(); ((NodeList*)self)->insert((Node*)(FUN_01138f80()));
    rw::audio::core::FUN_01138f70(); ((NodeList*)self)->insert((Node*)(FUN_01138cf0()));
    FUN_01138cb0(); ((NodeList*)self)->insert((Node*)(FUN_011376c0()));
    FUN_01137660(); ((NodeList*)self)->insert((Node*)(FUN_011373b0()));
    FUN_01137370(); ((NodeList*)self)->insert((Node*)(FUN_01137120()));
    FUN_011370f0(); ((NodeList*)self)->insert((Node*)(FUN_011370c0()));
    FUN_01137090(); ((NodeList*)self)->insert((Node*)(FUN_01136e00()));
}
}}}  // namespace rw::audio::core

// @ 0x0112df80
namespace rw { namespace audio { namespace core {
StreamPool_s0112_dca0* StreamPool_GetInstance(u32 guid)
{
    for (ListDNode_s0112_dca0* node = g_pStreamPoolList; node; node = node->pnext) {
        StreamPool_s0112_dca0* pool = node ? (StreamPool_s0112_dca0*)((char*)node - 0x2c) : 0;
        if (pool->mGuid == guid)
            return pool;
    }
    return 0;
}
}}}  // namespace rw::audio::core

// @ 0x0112dfa0
namespace rw { namespace audio { namespace core {
struct StreamSlot_0112dfa0 {
    double mdTimeStamp;              // +0x00
    float mfPriority;                // +0x08
    void (__cdecl* mpStreamLost)(void* context);   // +0x0c
    void* mpContext;                 // +0x10
    void* mpStream;                  // +0x14
    unsigned short mnReferences;     // +0x18
    bool mbAllocated;                // +0x1a
    char mPad1b[5];
};
struct StreamSlots_0112dfa0 {
    System_s0112_dca0* mpSystem;
    StreamSlot_0112dfa0* mpSlots;     // +0x04
    char mPad08[0x20];
    unsigned char mnStreams;         // +0x28
};
__declspec(noinline) StreamDesc_s0112_dca0* StreamPool_s0112_dca0::AcquireStream(float priority, void* streamLost, int context)
{
    StreamSlots_0112dfa0* const pool = (StreamSlots_0112dfa0*)this;
    int streams = pool->mnStreams;
    for (int i = 0; i < streams; i++) {
        StreamSlot_0112dfa0* const slot = &pool->mpSlots[i];
        if (slot->mbAllocated && slot->mpContext != 0 && slot->mpContext == (void*)context) {
            slot->mnReferences++;
            return (StreamDesc_s0112_dca0*)slot;
        }
    }
    for (int i = 0; i < streams; i++) {
        StreamSlot_0112dfa0* const slot = &pool->mpSlots[i];
        if (!slot->mbAllocated) {
            slot->mnReferences++;
            slot->mbAllocated = true;
            slot->mfPriority = priority;
            slot->mpStreamLost = (void (__cdecl*)(void*))streamLost;
            slot->mpContext = (void*)context;
            slot->mdTimeStamp = pool->mpSystem->mSystemTime;
            return (StreamDesc_s0112_dca0*)slot;
        }
    }
    StreamSlot_0112dfa0* oldest = 0;
    float lowest = priority;
    double time = 1.7976931348623157e+308;
    for (int i = 0; i < streams; i++) {
        StreamSlot_0112dfa0* const slot = &pool->mpSlots[i];
        if (slot->mfPriority < lowest) {
            lowest = slot->mfPriority;
            time = slot->mdTimeStamp;
            oldest = slot;
        } else if (slot->mfPriority == lowest && slot->mdTimeStamp < time) {
            oldest = slot;
            time = slot->mdTimeStamp;
        }
    }
    if (priority > lowest && lowest < 100.0f) {
        oldest->mpStreamLost(oldest->mpContext);
        oldest->mnReferences++;
        oldest->mbAllocated = true;
        oldest->mfPriority = priority;
        oldest->mpStreamLost = (void (__cdecl*)(void*))streamLost;
        oldest->mpContext = (void*)context;
        oldest->mdTimeStamp = pool->mpSystem->mSystemTime;
        return (StreamDesc_s0112_dca0*)oldest;
    }
    return 0;
}
}}}  // namespace rw::audio::core

// 0x0112e1e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0112e1e0/s0112e1e0.cpp
namespace rw { namespace audio { namespace core {
void __stdcall StreamPool_ReleaseStream(StreamDesc_s0112_dca0* desc)
{
    if (--desc->refCount == 0)
    {
        ((::Stream*)desc->pStream)->Kill();
        desc->allocated = 0;
    }
}
}}}  // namespace rw::audio::core

// ---- items of slice s0113a8b0 end

// ---- decoder callbacks of slice s011369e0
struct CMpegBase_s01148050 {  // defined in cmn/_at_01140000.cpp
    void SetBuffer(unsigned char* p);                                           // 0x01148a00
    void ResetBits();                                                           // 0x01148cb0
};
struct HELPER_CEALayer3DecF_s01148050 {  // defined in cmn/_at_01140000.cpp
    void ResetDecoders();                                                       // 0x01148e30
};
struct Layer3DecObj_s01135a30 {  // defined in plugins/_at_01130000.cpp
    int FUN_01136460(float* out);                                               // 0x01136460
    int FUN_01136980(int arg, int arg2);                                        // 0x01136980
};
namespace rw { namespace audio { namespace core {
class HELPER_CEALayer3DecF {  // defined in ealayer30/helper_ealayer3decf.cpp
public:
    int Feed(unsigned char* pData, int numSamples, unsigned int numChannels);   // 0x01148eb0
};
class HELPER_CEALayer3DecF_s0114_8fd0 {  // defined in ealayer30/helper_ealayer3decf.cpp
public:
    int Decode(int output, int* pNumDecoded);                                   // 0x01149490
    ~HELPER_CEALayer3DecF_s0114_8fd0();                                         // 0x01148fd0
};
void ScaleSamples(float* pData, float scale, int numSamples);                   // 0x01148da0
}}}  // namespace rw::audio::core
extern "C" void __fastcall FUN_01136e10(char* self, int edx_unused);            // 0x01136e10

struct SampleBlock_s011369e0 {
    int mData;                  // +0x00
    int pad04[2];
    int mNumSamples;            // +0x0c
    char mContinued;            // +0x10
    char pad11[3];
};
struct OutputBuffer_s011369e0 {
    int pad00;
    float* mpSamples;           // +0x04
    char pad08[6];
    unsigned short mStride;     // +0x0e
};
// Fields shared by the two EaLayer3 decoder instances.
struct DecoderBase_s011369e0 {
    char pad00[0x24];
    int mBlockTableOffset;      // +0x24
    char pad28[6];
    uint8_t mNumChannels;       // +0x2e
    char pad2f;
    uint8_t mCurrentBlock;      // +0x30
    char pad31;
    uint8_t mNumBlocks;         // +0x32
    char pad33;
};
struct GranuleDecoder_s011369e0 : DecoderBase_s011369e0 {
    char mDecoder[0x10];        // +0x34
    int mBlockHeaderSize;       // +0x44
    unsigned short mGranuleSize;  // +0x48
    char pad4a[0x310 - 0x4a];
    float mGranule[(0x2f20 - 0x310) / 4];  // +0x310
    int mData;                  // +0x2f20
    int mSamplesLeft;           // +0x2f24
};
struct EventDecoder_s011369e0 : DecoderBase_s011369e0 {
    void* mpDecoder;            // +0x34
    int mData;                  // +0x38
    int mSamplesLeft;           // +0x3c
};

// The current sample block, or 0 when the queue is empty; steps on to the next one.
static __forceinline SampleBlock_s011369e0* NextBlock_s011369e0(DecoderBase_s011369e0* self)
{
    SampleBlock_s011369e0* const block = (SampleBlock_s011369e0*)(self->mBlockTableOffset + self->mCurrentBlock * sizeof(SampleBlock_s011369e0) + (int)self);
    if (block->mNumSamples == 0)
        return 0;
    if (++*(volatile uint8_t*)&self->mCurrentBlock >= self->mNumBlocks)
        self->mCurrentBlock = 0;
    return block;
}

// @ 0x011369e0
uint32_t __cdecl FUN_011369e0(int instance, int output)
{
    GranuleDecoder_s011369e0* const self = (GranuleDecoder_s011369e0*)instance;
    OutputBuffer_s011369e0* const out = (OutputBuffer_s011369e0*)output;
    if (self->mSamplesLeft <= 0)
    {
        const SampleBlock_s011369e0* const block = NextBlock_s011369e0(self);
        if (block->mContinued == 0)
            ((CMpegBase_s01148050*)self->mDecoder)->ResetBits();
        self->mData = block->mData;
        self->mSamplesLeft = block->mNumSamples;
        ((Layer3DecObj_s01135a30*)self)->FUN_01136980(self->mData, 0);
    }
    else
        ((CMpegBase_s01148050*)self->mDecoder)->SetBuffer((unsigned char*)self->mData);

    if (((Layer3DecObj_s01135a30*)self)->FUN_01136460((float*)self->mGranule) < 0)
        return 0;

    for (uint32_t channel = 0; channel < self->mNumChannels; ++channel)
    {
        float* const samples = out->mpSamples + out->mStride * channel;
        memcpy(samples, self->mGranule + self->mGranuleSize * channel, self->mGranuleSize * sizeof(float));
        rw::audio::core::ScaleSamples(samples, 0.000030517578125f, self->mGranuleSize);
    }
    self->mData += self->mBlockHeaderSize + 4;
    self->mSamplesLeft -= self->mGranuleSize;
    return self->mGranuleSize;
}

// @ 0x01136b40
void __cdecl FUN_01136b40(int instance)
{
    ((rw::audio::core::HELPER_CEALayer3DecF_s0114_8fd0*)((EventDecoder_s011369e0*)instance)->mpDecoder)->~HELPER_CEALayer3DecF_s0114_8fd0();
}

// @ 0x01136b50
void __cdecl FUN_01136b50(int instance, int output)
{
    EventDecoder_s011369e0* const self = (EventDecoder_s011369e0*)instance;
    OutputBuffer_s011369e0* const out = (OutputBuffer_s011369e0*)output;
    if (self->mSamplesLeft <= 0)
    {
        const SampleBlock_s011369e0* const block = NextBlock_s011369e0(self);
        if (block->mContinued == 0)
        {
            self->mSamplesLeft = 0;
            self->mData = 0;
            ((HELPER_CEALayer3DecF_s01148050*)self->mpDecoder)->ResetDecoders();
        }
        self->mData = block->mData;
        self->mSamplesLeft = block->mNumSamples;
        ((rw::audio::core::HELPER_CEALayer3DecF*)self->mpDecoder)->Feed((unsigned char*)self->mData, self->mSamplesLeft, self->mNumChannels);
    }
    rw::audio::core::HELPER_CEALayer3DecF_s0114_8fd0* const decoder = (rw::audio::core::HELPER_CEALayer3DecF_s0114_8fd0*)self->mpDecoder;
    int decoded = 0;
    do
    {
        const int consumed = decoder->Decode(output, &decoded);
        for (uint32_t channel = 0; channel < self->mNumChannels; ++channel)
            rw::audio::core::ScaleSamples(out->mpSamples + out->mStride * channel, 0.000030517578125f, decoded);
        self->mData += consumed;
    } while (decoded <= 0);
    self->mSamplesLeft -= decoded;
}

// @ 0x01136ca0
int __cdecl FUN_01136ca0(int numChannels, int* pAlignment)
{
    *pAlignment = 0x10;
    return ((uint32_t)(numChannels + 1) >> 1) * 4 + 0x58;
}

// VuMeter plug-in state as these callbacks read it
struct VuSystem_s01136ee0 {
    char pad00[0xc0];
    float mSampleRate;                  // +0xc0
};
struct VuLevel_s01136ee0 {
    float mValue;
    float mHold;
};
struct VuMeter_s01136ee0 {
    char pad00[4];
    VuSystem_s01136ee0* mpSystem;       // +0x04
    char pad08[0x24 - 8];
    char mTimer[0x40 - 0x24];           // +0x24
    VuLevel_s01136ee0 mLevels[12];      // +0x40
    char padA0[0x148 - 0xa0];
    short mWindowSize;                  // +0x148
    char pad14a[2];
    char mbSkipClear;                   // +0x14c
    char mbTimerAdded;                  // +0x14d
};

// @ 0x01136ec0
void __fastcall FUN_01136ec0(int instance)
{
    VuMeter_s01136ee0* const self = (VuMeter_s01136ee0*)instance;
    if (self->mbTimerAdded == 1)
        ((::System_s0112_dad0*)self->mpSystem)->RemoveTimer((::s0112ce20::TimerHandle_s0112ce20*)self->mTimer);
}

// @ 0x01136ee0
void __cdecl FUN_01136ee0(int instance)
{
    VuMeter_s01136ee0* self = (VuMeter_s01136ee0*)instance;
    if (self->mWindowSize == 0)
        self->mWindowSize = (short)SseRoundToInt(self->mpSystem->mSampleRate * 0.01f);
    if (self->mbSkipClear)
    {
        self->mbSkipClear = 0;
        return;
    }
    self->mLevels[0].mValue = 0.0f;
    self->mLevels[1].mValue = 0.0f;
    self->mLevels[2].mValue = 0.0f;
    self->mLevels[3].mValue = 0.0f;
    self->mLevels[4].mValue = 0.0f;
    self->mLevels[5].mValue = 0.0f;
    self->mLevels[6].mValue = 0.0f;
    self->mLevels[7].mValue = 0.0f;
    self->mLevels[8].mValue = 0.0f;
    self->mLevels[9].mValue = 0.0f;
    self->mLevels[10].mValue = 0.0f;
    self->mLevels[11].mValue = 0.0f;
}

// @ 0x01136f80
int __cdecl FUN_01136f80(int instance)
{
    ((void (__fastcall*)(int))&FUN_01136e10)(*(int*)(instance + 4));
    return 8;
}

// @ 0x01136fa0
extern "C" char g_14a7f54[];                       // 0x014a7f54 VuMeter vtable
class EALayer3Core_s01149f70 { public: void ResetSlot(int slot); };   // 0x0114a4a0 (cmn/_at_01140000.cpp)
struct VuMeter_s01136fa0 {
    void* mpVtable;                    // +0x00
    VuSystem_s01136ee0* mpSystem;      // +0x04
    int mField8;
    void* mpLevels;                    // +0x0c
    char pad10[0x24 - 0x10];
    char mTimer[0x40 - 0x24];          // +0x24
    VuLevel_s01136ee0 mLevels[18];     // +0x40
    char padD0[0x148 - 0xd0];
    short mWindowSize;                 // +0x148
    short mWritePosition;              // +0x14a
    unsigned char mbSkipClear;         // +0x14c
    unsigned char mbTimerAdded;        // +0x14d
};
bool __cdecl FUN_01136fa0(int* instance)
{
    VuMeter_s01136fa0* const self = (VuMeter_s01136fa0*)instance;
    if (instance != 0)
    {
        self->mpVtable = g_14a7f54;
        ((rw::audio::core::TimerHandle_01138ec0*)self->mTimer)->Initialize_SndPlayer1();
    }
    self->mpLevels = self->mLevels;
    self->mbTimerAdded = 0;
    self->mWindowSize = (short)SseRoundToInt(self->mpSystem->mSampleRate * 0.01f);
    for (int i = 0; i < 18; i++)
        self->mLevels[i].mValue = 0.0f;
    self->mbSkipClear = 0;
    ((void (__fastcall*)(int))&FUN_01136e10)((int)instance);
    self->mWritePosition = 0;
    for (unsigned i = 0; i < 6; i++)
        ((EALayer3Core_s01149f70*)instance)->ResetSlot(i);
    VuSystem_s01136ee0* system = self->mpSystem;
    if (((rw::audio::core::TimerManager_s00a168c0*)((char*)system + 0x60))->AddTimer(
            (::TimerHandle_0113cbf0*)self->mTimer, (void*)&FUN_01136ee0, instance, "VuMeter", 1, 1))
        return false;
    self->mbTimerAdded = 1;
    return true;
}

// @ 0x01137060
int __cdecl FUN_01136f80(int instance);
struct SampleEndPlugIn_s01137060 {
    void* mpVtable;
    rw::audio::core::System* mpSystem;   // +0x04
    void QueueSampleEnd(int, int);
};
void SampleEndPlugIn_s01137060::QueueSampleEnd(int, int)
{
    rw::audio::core::System* system = mpSystem;
    int* command = (int*)(system->mpCommandBuffer + system->mCommandIndex);
    system->mCommandIndex += 8;
    command[0] = (int)&FUN_01136f80;
    command[1] = (int)this;
}

// @ 0x011370d0
extern "C" char g_14bc0fc[];                       // 0x014bc0fc
bool __cdecl FUN_011370d0(int* instance)
{
    if (instance != 0)
        *instance = (int)g_14bc0fc;
    return true;
}

// @ 0x011370f0
extern "C" char g_15bae10[];                       // 0x015bae10 plug-in descriptor
extern "C" char g_15bae30[];
extern "C" char g_15bae48[];
extern "C" __declspec(noinline) int* FUN_011370f0()
{
    *(int*)g_15bae30 = (int)g_15bae48;
    typedef void (__cdecl *Fixup_t)(char*, int, int);
    ((Fixup_t)&rw::audio::core::PlugInDescFixup)(g_15bae10, 0, 0);
    return (int*)g_15bae48;
}

// @ 0x01137130
struct SampleOwner_s01137130 {
    void* mpVtable;
    rw::audio::core::System* mpSystem;   // +0x04
    char pad08[0x30 - 8];
    void* mpSamples;                     // +0x30
};
void __fastcall FUN_01137130(SampleOwner_s01137130* owner)
{
    if (owner->mpSamples != 0)
    {
        owner->mpSystem->Free(owner->mpSamples, 0);
        owner->mpSamples = 0;
    }
}

// The list of sub-mixes waiting to be added (also named in plugins/_at_01130000.cpp).
extern void* g_pTimerList;                         // 0x016e6288 head
extern void* g_pTimerList2;                        // 0x016e628c tail

// @ 0x011373c0
struct SubMixHead_s011373c0 { char pad[0x2c]; };
struct SubMixNode_s011373c0 : SubMixHead_s011373c0, rw::audio::core::ListDNode {};
extern "C" int* __cdecl FUN_011373c0(void)
{
    rw::audio::core::ListDNode* node = (rw::audio::core::ListDNode*)g_pTimerList;
    if (node == 0)
        return 0;
    SubMixNode_s011373c0* subMix = static_cast<SubMixNode_s011373c0*>(node);
    g_pTimerList = node->pnext;
    return (int*)subMix;
}

// @ 0x011373e0
struct AddSubMixCommand_s011373e0 {
    void* mpHandler;
    rw::audio::core::SubMix* mpSubMix;
};
extern "C" int __cdecl FUN_011373e0(int command)
{
    rw::audio::core::SubMix* subMix = ((AddSubMixCommand_s011373e0*)command)->mpSubMix;
    rw::audio::core::ListDNode* node = &subMix->mSubMixListNode;
    node->pnext = (rw::audio::core::ListDNode*)g_pTimerList2;
    node->pprev = 0;
    if (g_pTimerList2 != 0)
        ((rw::audio::core::ListDNode*)g_pTimerList2)->pprev = node;
    g_pTimerList2 = node;
    subMix->mSubMixAdded = 1;
    return 8;
}

// @ 0x011376a0
char __stdcall FUN_011376a0(uint8_t param_1)
{
    int v = param_1;
    if (v != 4 && v != 0)
        return 1;
    return 0;
}

// ---- SubMix send connector, seek header and feed-slot helpers
namespace rw { namespace audio { namespace core {
// Parsed seek chunk header (cmn/_at_01140000.cpp).
struct SampleRegions {
    int mStart;
    int mBlockPos;
    int mTail;
    int mCount;
    int mOffset;
    int mFlags;
    int mBlockSize;
    unsigned char mbLast;
    void Reset(const unsigned char* data, unsigned int length);            // 0x0114c880
};
// One source's link into a SubMix.
class SubMixConnector_s01137420 { public:
    SubMixConnector_s01137420* mpNext;
    SubMixConnector_s01137420* mpPrev;
    float* mpSubMixBuffer;
    SubMix* mpSubMix;
    unsigned char mNumChannels;
    void FUN_01137420(int, int subMix);   // 0x01137420
    void FUN_01137450(void* values);      // 0x01137450
};
class SubMixConnector_s0114cb60 { public:
    char pad0[8];
    float* mpSubMixBuffer;
    SubMix* mpSubMix;
    float* GetSubMixBuffer();             // 0x011374e0
};
}}}  // namespace rw::audio::core
struct FeedSlot_s011378a0 {
    int f0;
    int f4;
    int mSamplesPlayed;
    int mNumSamples;
    int f10;
};
struct Decoder_s011378a0 {
    char pad00[0x1c];
    int mCurrentSamplesPlayed;
    int f20;
    int mFeedSlotOffset;
    char pad28[9];
    unsigned char mCurrentSlot;
    int FUN_011378a0(unsigned char slot);  // 0x011378a0
};
struct PlayerConfig_s01137910 {
    float* mpMaxRequests;
    int f4;
    unsigned char mChannels;
};

// @ 0x01137420
namespace rw { namespace audio { namespace core {
__declspec(noinline) void SubMixConnector_s01137420::FUN_01137420(int, int subMix)
{
    SubMix* mix = (SubMix*)subMix;
    mpSubMix = mix;
    mpSubMixBuffer = mix->mpSubMixBuffer;
    mNumChannels = mix->mOutputChannels;
    mpNext = *(SubMixConnector_s01137420**)&mix->mSendList;
    mpPrev = 0;
    if (*(SubMixConnector_s01137420**)&mix->mSendList != 0)
        (*(SubMixConnector_s01137420**)&mix->mSendList)->mpPrev = this;
    *(SubMixConnector_s01137420**)&mix->mSendList = this;
}
}}}  // namespace rw::audio::core

// @ 0x01137450
namespace rw { namespace audio { namespace core {
__declspec(noinline) void SubMixConnector_s01137420::FUN_01137450(void* values)
{
    if (mpSubMix == 0)
        return;
    SubMixConnector_s01137420* const head = *(SubMixConnector_s01137420**)&mpSubMix->mSendList;
    if (this == head)
        *(SubMixConnector_s01137420**)&mpSubMix->mSendList = head->mpNext;
    if (mpPrev != 0)
        mpPrev->mpNext = mpNext;
    if (mpNext != 0)
        mpNext->mpPrev = mpPrev;
    if (values != 0) {
        mpSubMix->mDeClickRequired = 1;
        for (int i = 0; i < mpSubMix->mOutputChannels; i++)
            mpSubMix->mDeClickValueTotal[i] += ((float*)values)[i];
    }
    mpSubMix = 0;
    mpSubMixBuffer = 0;
    mNumChannels = 0;
}
}}}  // namespace rw::audio::core

// @ 0x011374e0
namespace rw { namespace audio { namespace core {
__declspec(noinline) float* SubMixConnector_s0114cb60::GetSubMixBuffer()
{
    mpSubMix->mBufferRequests++;
    return mpSubMixBuffer;
}
}}}  // namespace rw::audio::core

// @ 0x011377f0
namespace rw { namespace audio { namespace core {
__declspec(noinline) void SndPlayer1::FUN_011377f0(int index, int data, int length)
{
    RequestInternal* const ri = internal(index);
    RequestExternal* const re = &mpRequestExternal[index];
    if (length > 0 && data != 0)
    {
        SampleRegions regions;
        regions.Reset((const unsigned char*)data, length);
        ri->f20 = regions.mTail;
        ri->f24 = regions.mBlockPos;
        re->playerSkip = regions.mCount;
        re->seekChunkOffset = regions.mOffset;
        re->pSeekData = (void*)regions.mStart;
        re->seekDataVersion = regions.mFlags;
        re->seekChunkIsNewFeed = *(bool*)&regions.mbLast;
        ri->f1C = 0;
        re->numSamplesFed = ri->f24;
        return;
    }
    ri->f20 = 0;
    re->playerSkip = 0;
    re->seekChunkOffset = 0;
    re->pSeekData = 0;
    re->seekChunkIsNewFeed = true;
    ri->f1C = 0;
    ri->f24 = 0;
}
}}}  // namespace rw::audio::core

// @ 0x011378a0
__declspec(noinline) int Decoder_s011378a0::FUN_011378a0(unsigned char slot)
{
    FeedSlot_s011378a0* const feed = (FeedSlot_s011378a0*)((char*)this + mFeedSlotOffset) + slot;
    int remaining = feed->mNumSamples;
    if (remaining == 0)
        return 0;
    if (slot == mCurrentSlot)
        remaining -= mCurrentSamplesPlayed;
    else
        remaining -= feed->mSamplesPlayed;
    return remaining;
}

// @ 0x01137910
int __cdecl FUN_01137910(PlayerConfig_s01137910* config)
{
    int requests;
    if (config->mpMaxRequests != 0)
        requests = SseRoundToInt(*config->mpMaxRequests);
    else
        requests = 1;
    return ((config->mChannels * sizeof(float) + sizeof(rw::audio::core::SndPlayer1) + 7) & ~7)
           + requests * sizeof(rw::audio::core::RequestInternal);
}

// @ 0x01137aa0
namespace rw { namespace audio { namespace core {
void SndPlayer1::FreeRequest(int index)
{
    System_s0113_7aa0* sys = mpSystem;
    RequestInternal* ri = internal(index);
    RequestExternal* re = &mpRequestExternal[index];
    SlotPool* dec = ri->pDecoder;
    if (dec) {
        void (__cdecl *cb)(SlotPool*) = *(void (__cdecl **)(SlotPool*))((char*)dec + 0xc);
        if (cb)
            cb(dec);
        void* buf = *(void**)((char*)dec + 0x10);
        if (buf)
            gSystem->Free(buf, 0);
        gSystem->Free(dec, 0);
        ri->pDecoder = 0;
    }

    FeedDesc* fd = mFeedDesc;
    for (int i = 0; i < 0x14; i++, fd++) {
        if (fd->requestIndex == index) {
            fd->feedState = 0;
            ChunkInfo* ci = fd->pChunkInfo;
            if (ci) {
                re->numBytesFed -= ci->size;
                if (re->streamHandle)
                    re->pRwCoreStream->FUN_011e7c70(fd->pChunkInfo);
                fd->pChunkInfo = 0;
            }
        }
    }
    if (re->streamHandle) {
        sys->Lock();
        re->pStreamPool->ReleaseStream(re->streamHandle);
        sys->Unlock();
    }
    if (re->pStreamLoopFileName)
        ((rw::audio::core::System*)sys)->Free(re->pStreamLoopFileName, 0);
    ri->state = 0;
    if (re->expelMode == 1)
        mpVoice->FUN_0112e450();
}
}}}  // namespace rw::audio::core

// @ 0x01137bc0
namespace rw { namespace audio { namespace core {
__declspec(noinline) void SndPlayer1::FreeFinishedRequests()
{
    while (internal(mNextRequestToFree)->state == 4) {
        FreeRequest(mNextRequestToFree);
        unsigned char n = (mNextRequestToFree + 1);
        _ReadWriteBarrier();
        mNextRequestToFree = (unsigned char)(n & ((n == mMaxRequests) - 1));
    }
}
}}}  // namespace rw::audio::core

// @ 0x01137c30
namespace rw { namespace audio { namespace core {
void __cdecl FreeAllRequests(SndPlayer1* self)
{
    for (unsigned int i = 0; i < self->mMaxRequests; i++)
        if (self->internal(i)->state != 0)
            self->FreeRequest(i);
    self->mCurrentRequest = 0;
    self->mNextFreeRequest = 0;
    self->mNextRequestToFree = 0;
}
}}}  // namespace rw::audio::core

// @ 0x01137c90
namespace rw { namespace audio { namespace core {
void SndPlayer1::Shutdown()
{
    FreeAllRequests(this);
    if (mTimerAdded == 1)
        mpSystem->RemoveTimer(&mTimerHandle);
    if (mpRequestHandle)
        ((rw::audio::core::System*)mpSystem)->Free(mpRequestHandle, 0);
}
}}}  // namespace rw::audio::core

// @ 0x01137cd0
extern "C" int ResetCommand(void* recv)
{
    using namespace rw::audio::core;
    rw::audio::core::SndPlayer1* self = *(rw::audio::core::SndPlayer1**)((char*)recv + 4);
    unsigned int i = 0;
    _ReadWriteBarrier();
    for (; i < self->mMaxRequests; ++i) {
        if (self->internal(i)->state != 0)
            self->FreeRequest(i);
    }
    self->mCurrentRequest = 0;
    self->mNextFreeRequest = 0;
    self->mNextRequestToFree = 0;
    self->mCurrentRequestSamplesPlayed = 0;
    self->mCurrentRequestNumSamples = 0;
    self->mNextFeedSlotToFill = 0;
    self->mNextFeedSlotToFree = 0;
    self->mNumDeclickSamples = 0x10;
    return 8;
}

// @ 0x01137d60
extern "C" int FUN_01137d60(unsigned char* data, unsigned int size, int, int, int, int, unsigned int* out)
{
    if (size < 8)
        return 0;
    union U { unsigned int u; unsigned char b[4]; } u;
    u.b[0] = data[3];
    u.b[1] = data[2];
    u.b[2] = data[1];
    u.b[3] = data[0];
    unsigned int sig = u.u >> 31;
    u.u &= 0x7fffffff;
    if (u.u > size)
        return 0;
    *out = u.u;
    if (sig == 1) {
        data[0] = u.b[3];
        data[1] = u.b[2];
        data[2] = u.b[1];
        data[3] = u.b[0];
        return 2;
    }
    return 1;
}

// @ 0x01137de0
namespace rw { namespace audio { namespace core {
unsigned int __cdecl FUN_01137de0(void* recv)
{
    PlayRec* rec = (PlayRec*)recv;
    SndPlayer1* self = rec->self;
    System_s0113_7aa0* sys = self->mpSystem;

    self->mLastRequestHandleProcessed = rec->f30;

    RequestInternal* ri = self->internal(self->mNextFreeRequest);
    if (ri->state != 0)
        return (unsigned int)rec->recSize;

    RequestExternal* re = &self->mpRequestExternal[self->mNextFreeRequest];

    ri->handle = rec->f30;
    ri->pDecoder = 0;
    ri->streamFileOffset = rec->f08;
    re->streamFileOffset = rec->f10;
    re->expelMode = rec->f2e;
    ri->state = 1;
    re->numSamplesFed = 0;
    re->numBytesFed = 0;
    re->streamHandle = 0;
    re->streamerRequestId = 0;
    re->pStreamLoopFileName = 0;

    self->FUN_011376d0(self->mNextFreeRequest, rec->f24);

    // The original converts the x87 float*double product with `fistp dword`, which rounds to
    // nearest (FPCW 0x027F) and yields 0x80000000 on overflow/NaN. A plain (int) cast uses
    // __ftol2, which truncates and returns the low 32 bits of an int64 (differing in
    // [2^31, 2^63)). `cvtsd2si` (round-nearest per MXCSR, integer-indefinite on overflow)
    // reproduces the original exactly; the product must round to double first, so pass it
    // through _mm_set_sd rather than letting it stay in an extended-precision x87 register.
    int n = _mm_cvtsd_si32(_mm_set_sd((double)ri->f10 * rec->f18));
    if (n <= 0)
        n = 0;
    if (n != 0) {
        if (re->playType == 2)
            n = 0;
        if (ri->f18 >= 0)
            n = 0;
    }
    if (n < ri->samplesFed) {
        self->FUN_011377f0(self->mNextFreeRequest, rec->f28, n);

        bool ok = true;
        unsigned char pt = re->playType;
        if (pt == 1 || pt == 2) {
            StreamPool_s0113_7aa0* pool = (rw::audio::core::StreamPool_s0113_7aa0 *)(rw::audio::core::StreamPool_GetInstance(rec->f20));
            re->pStreamPool = pool;
            void* h = pool->CreateStream(self->mpVoice->mPriority,
                                         (void*)&FreeAllRequests, self);
            re->streamHandle = h;
            if (!h) {
                ok = false;
            } else {
                re->pRwCoreStream = *(Stream**)((char*)h + 0x14);
                if (ri->f18 >= 0) {
                    char* nm = rec->name;
                    char* e = nm;
                    while (*e)
                        e++;
                    unsigned int len = (e - nm) + 1;
                    void* dst = ((rw::audio::core::System*)sys)->Alloc((int)len, "SndPlayer1 StreamLoopFileName", 0x10, 0);
                    re->pStreamLoopFileName = (char*)dst;
                    if (!dst)
                        ok = false;
                    else
                        memcpy(dst, nm, len);
                }
                if (ok) {
                    if (!(re->playType == 2 && ri->f18 >= 0 && re->gigaSamplesInRam > ri->f18)) {
                        __int64 off = (__int64)((double)re->seekChunkOffset + re->streamFileOffset);
                        int id = re->pRwCoreStream->QueueFile(
                            (int)rec->name, (int)(unsigned int)off,
                            (int)((unsigned __int64)off >> 32), (void*)&FUN_01137d60, (int)self);
                        re->streamerRequestId = id;
                    }
                    if (ri->f18 >= 0 &&
                        !(re->playType == 2 && re->gigaSamplesInRam >= ri->samplesFed)) {
                        for (int k = 0; k < 2; k++) {
                            __int64 off = (__int64)((double)re->loopStartStreamOffset + re->streamFileOffset);
                            int id = re->pRwCoreStream->QueueFile(
                                (int)rec->name, (int)(unsigned int)off,
                                (int)((unsigned __int64)off >> 32), (void*)&FUN_01137d60, (int)self);
                            if (re->streamerRequestId == 0)
                                re->streamerRequestId = id;
                        }
                    }
                }
            }
        }
        if (ok) {
            ri->state = 1;
            unsigned char b = (unsigned char)(self->mNextFreeRequest + 1);
            b = (b == self->mMaxRequests) ? 0 : b;
            self->mNextFreeRequest = b;
            self->mLastRequestHandleSuccessfullyProcessed = rec->f30;
            return (unsigned int)(int)(float)rec->recSize;
        }
    }
    ri->samplesFed = 0;
    ri->state = 0;
    return (unsigned int)(int)(float)rec->recSize;
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
static inline int ReadBigEndian_01138050(const char* data)
{
    int value;
    ((char*)&value)[0] = data[3];
    ((char*)&value)[1] = data[2];
    ((char*)&value)[2] = data[1];
    ((char*)&value)[3] = data[0];
    return value;
}
}}}
// @ 0x01138050
namespace rw { namespace audio { namespace core {
__declspec(noinline) char* SndPlayer1::FeedChunk(char* data, int index, char isNewFeed, char skip)
{
    RequestInternal* const request = internal(index);
    RequestExternal* const external = &mpRequestExternal[index];
    const int size = ReadBigEndian_01138050(data);
    const int samples = ReadBigEndian_01138050(data + 4);
    FeedDesc* const feed = &mFeedDesc[external->feedSlotLatest];
    feed->feedState = 1;
    feed->chunkSamplesPlayed = 0;
    feed->requestIndex = index;
    feed->pRwCoreStream = external->pRwCoreStream;
    if (!skip) {
        feed->decoderRequestHandle = request->pDecoder->AddSlot(data + 8, samples, isNewFeed == 0, 0, 0, 0);
    } else {
        feed->chunkSamplesPlayed = request->f20;
        feed->decoderRequestHandle = request->pDecoder->AddSlot(data + 8, samples, isNewFeed == 0, request->f20, external->pSeekData, external->seekDataVersion);
    }
    external->numSamplesFed += samples;
    return data + size;
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
struct PlayerSystem_01138130 {
    char mPad00[0x20];
    char* mpCommands;                // +0x20
    char mPad24[0x90];
    int mnCommandOffset;             // +0xb4
    char mPadb8[8];
    float mfSampleRate;              // +0xc0
};
struct PlayCommand_01138130 {
    double mdOffset;
    double mdStreamOffset;           // +0x08
    double mdStart;                  // +0x10
    const char* mpName;              // +0x18
    int mnField1c;
    int mnField20;
    int mnField24;
    float mfExpelMode;               // +0x28
    float mfHandle;                  // +0x2c
};
struct OldPlayCommand_01138130 {
    double mdOffset;
    double mdStreamOffset;
    const char* mpName;              // +0x10
    int mnField14;
    int mnField18;
    float mfExpelMode;               // +0x1c
    float mfHandle;                  // +0x20
};
struct Record_01138130 {
    void* mpCode;
    SndPlayer1* mpPlayer;
};
struct PlayRecord_01138130 : Record_01138130 {
    double mdOffset;                 // +0x08
    double mdStreamOffset;           // +0x10
    double mdStart;                  // +0x18
    int mnField20;
    int mnField24;
    int mnField28;
    unsigned short mnSize;           // +0x2c
    unsigned char mnExpelMode;       // +0x2e
    float mfHandle;                  // +0x30
    char mPad34[4];
    char mName[8];                   // +0x38
};
struct SeekRecord_01138130 : Record_01138130 {
    double mdOffset;                 // +0x08
    float mfHandle;                  // +0x10
};
struct SeekCommand_01138130 {
    double mdOffset;
    float mfHandle;                  // +0x08
};
struct StatusQuery_01138130 {
    float mfHandle;
    float mfBuffered;                // +0x04
    float mfDone;                    // +0x08
};
template <class T> static inline T* GetCommand_01138130(PlayerSystem_01138130* system, int size)
{
    T* const record = (T*)(system->mpCommands + system->mnCommandOffset);
    system->mnCommandOffset += size;
    return record;
}
}}}
#include "sse_helpers.h"
// @ 0x01138130
namespace rw { namespace audio { namespace core {
void SndPlayer1::SendCommand(int command, void* param)
{
    PlayerSystem_01138130* const system = (PlayerSystem_01138130*)mpSystem;
    if (command == 0 || command == 5) {
        PlayCommand_01138130 copy;
        PlayCommand_01138130* play;
        if (command == 0) {
            play = &copy;
            const OldPlayCommand_01138130* const old = (const OldPlayCommand_01138130*)param;
            copy.mdOffset = old->mdOffset;
            copy.mdStreamOffset = old->mdStreamOffset;
            copy.mdStart = 0.0;
            copy.mpName = old->mpName;
            copy.mnField1c = old->mnField14;
            copy.mnField20 = 0;
            copy.mnField24 = old->mnField18;
            copy.mfExpelMode = old->mfExpelMode;
            copy.mfHandle = old->mfHandle;
        } else {
            play = (PlayCommand_01138130*)param;
        }
        *mpRequestHandle += 1.0f;
        if (*mpRequestHandle > 4194304.0f)
            *mpRequestHandle = 1.0f;
        play->mfHandle = *mpRequestHandle;
        if (command == 0)
            ((OldPlayCommand_01138130*)param)->mfHandle = play->mfHandle;
        int length;
        if (play->mpName)
            length = strlen(play->mpName) + 1;
        else
            length = 1;
        const int size = (length + 0x3b) & ~3;
        PlayRecord_01138130* const record = GetCommand_01138130<PlayRecord_01138130>(system, size);
        record->mpCode = (void*)&FUN_01137de0;
        record->mpPlayer = this;
        record->mfHandle = *mpRequestHandle;
        record->mdOffset = play->mdOffset;
        record->mdStreamOffset = play->mdStreamOffset;
        record->mdStart = play->mdStart;
        record->mnField24 = play->mnField1c;
        record->mnField28 = play->mnField20;
        record->mnField20 = play->mnField24;
        record->mnExpelMode = SseRoundToInt(play->mfExpelMode);
        record->mnSize = size;
        if (length == 1)
            record->mName[0] = 0;
        else
            strcpy(record->mName, play->mpName);
    } else if (command == 1) {
        Record_01138130* const record = GetCommand_01138130<Record_01138130>(system, sizeof(Record_01138130));
        record->mpCode = (void*)&ResetCommand;
        record->mpPlayer = this;
    } else if (command == 2) {
        float* const query = (float*)param;
        const float handle = query[0];
        float done = 0.0f;
        if (handle < mAttribute[0].f32 || ((handle == mAttribute[0].f32 || (mLastRequestHandleProcessed >= handle && handle > mLastRequestHandleSuccessfullyProcessed)) && mAttribute[2].f64 == 0.0))
            done = 1.0f;
        query[1] = done;
    } else if (command == 3) {
        for (unsigned int i = 0; i < mMaxRequests; ++i) {
            StatusQuery_01138130* const query = (StatusQuery_01138130*)param;
            RequestInternal* const request = internal(i);
            if (request->handle == query->mfHandle) {
                const int state = request->state;
                if (state != 4 && state != 0) {
                    RequestExternal* const external = &mpRequestExternal[i];
                    if (external->playType == 1 || external->playType == 2) {
                        query->mfBuffered = external->numBytesFed;
                        query->mfDone = 0.0f;
                        if (external->pRwCoreStream) {
                            int bytes;
                            if (request->f18 >= 0 && i == mAttribute[0].f32)
                                bytes = external->pRwCoreStream->FUN_011e6bf0();
                            else
                                bytes = external->pRwCoreStream->FUN_011e6c00(external->streamerRequestId);
                            query->mfBuffered += bytes;
                            if (external->pRwCoreStream->FUN_011e6c80(external->streamerRequestId) != 3 && external->pRwCoreStream->FUN_011e6c40() != 2)
                                return;
                        }
                        query->mfDone = 1.0f;
                        return;
                    }
                    if (external->playType == 0) {
                        query->mfDone = 1.0f;
                        query->mfBuffered = 0.0f;
                        return;
                    }
                }
            }
            query->mfBuffered = 0.0f;
            query->mfDone = 0.0f;
        }
    } else if (command == 4) {
        SeekRecord_01138130* const record = GetCommand_01138130<SeekRecord_01138130>(system, sizeof(SeekRecord_01138130));
        record->mpCode = (void*)&FUN_01137a30;
        record->mpPlayer = this;
        record->mdOffset = ((SeekCommand_01138130*)param)->mdOffset;
        record->mfHandle = ((SeekCommand_01138130*)param)->mfHandle;
    }
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
struct StreamPlayer_011384b0 : SndPlayer1 {
    bool StreamNextChunk(int index, bool isNewFeed, bool skip);   // 0x011384b0
    char* FeedChunk(char* data, int index, int isNewFeed, int skip);   // 0x01138050
};
static inline bool TakeFeedSlot_011384b0(FeedDesc* slots, unsigned char& next, int* result)
{
    const int slot = next;
    if (slots[slot].feedState != 0)
        return false;
    *result = slot;
    const unsigned char following = (next + 1);
    next = (unsigned char)(following & ((following == 20) - 1));
    return true;
}
}}}
// @ 0x011384b0
namespace rw { namespace audio { namespace core {
__declspec(noinline) bool SndPlayer1::StreamNextChunk(int index, int isNewFeed, int skip)
{
    RequestInternal* const request = internal(index);
    RequestExternal* const external = &mpRequestExternal[index];
    if (request->state == 1 && external->streamerRequestId != 0 && external->pRwCoreStream->FUN_011e6c80(external->streamerRequestId) == 0) {
        request->samplesFed = 0;
        return false;
    }
    ChunkInfo* const chunk = external->pRwCoreStream->GetChunk();
    if (!chunk)
        return false;
    int slot;
    bool taken;
    if (TakeFeedSlot_011384b0(mFeedDesc, mNextFeedSlotToFill, &slot)) {
        taken = true;
    } else {
        taken = false;
    }
    external->numBytesFed += chunk->size;
    if (!taken)
        return false;
    external->feedSlotLatest = slot;
    mFeedDesc[slot].pChunkInfo = chunk;
    FeedChunk((char*)chunk->pData, index, (char)isNewFeed, (char)skip);
    return true;
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
struct StreamPlayer_01138570 : SndPlayer1 {
    bool StreamNextChunk(int index, bool isNewFeed, bool skip);   // 0x011384b0
    char* FeedChunk(char* data, int index, bool isNewFeed, bool skip);   // 0x01138050
    bool GetNextFeedSlot(int* result);   // 0x011379f0
};
bool StreamPlayer_01138570::GetNextFeedSlot(int* result)
{
    const int slot = mNextFeedSlotToFill;
    if (mFeedDesc[slot].feedState != 0)
        return false;
    *result = slot;
    const unsigned char following = (mNextFeedSlotToFill + 1);
    mNextFeedSlotToFill = (unsigned char)(following & ((following == 20) - 1));
    return true;
}
static inline bool TakeFeedSlot_01138570(FeedDesc* slots, unsigned char& next, int* result)
{
    const int slot = next;
    if (slots[slot].feedState != 0)
        return false;
    *result = slot;
    const unsigned char following = (next + 1);
    next = (unsigned char)(following & ((following == 20) - 1));
    return true;
}
}}}
// @ 0x01138570
namespace rw { namespace audio { namespace core {
__declspec(noinline) bool SndPlayer1::HandleLoopStart(int index)
{
    RequestInternal* const request = internal(index);
    RequestExternal* const external = &mpRequestExternal[index];
    if (external->playType == 0) {
        int slot;
        external->pLoopStartChunk = external->pNextChunk;
        TakeFeedSlot_01138570(mFeedDesc, mNextFeedSlotToFill, &slot);
        external->feedSlotLatest = slot;
        external->pNextChunk = ((SndPlayer1*)this)->FeedChunk(external->pNextChunk, index, true, false);
    } else if (external->playType == 1) {
        if (!((SndPlayer1*)this)->StreamNextChunk(index, true, false))
            return false;
    } else if (request->f18 < external->gigaSamplesInRam) {
        int slot;
        external->pLoopStartChunk = external->pNextChunk;
        ((StreamPlayer_01138570*)this)->GetNextFeedSlot(&slot);
        external->feedSlotLatest = slot;
        external->pNextChunk = ((SndPlayer1*)this)->FeedChunk(external->pNextChunk, index, true, false);
    } else {
        if (!((SndPlayer1*)this)->StreamNextChunk(index, true, false))
            return false;
    }
    return true;
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
static inline bool TakeFeedSlot_01138640(FeedDesc* slots, unsigned char& next, int* result)
{
    const int slot = next;
    if (slots[slot].feedState != 0)
        return false;
    *result = slot;
    const unsigned char following = (next + 1);
    next = (unsigned char)(following & ((following == 20) - 1));
    return true;
}
struct RwStream_01138640 {
    int QueueFile(const char* name, __int64 offset, void* callback, void* user);   // 0x011e69d0
};
struct StreamPlayer_01138640 : SndPlayer1 {
    bool StreamNextChunk(int index, bool isNewFeed, bool skip);   // 0x011384b0
    char* FeedChunk(char* data, int index, bool isNewFeed, bool skip);   // 0x01138050
    bool GetNextFeedSlot(int* result);   // 0x011379f0
};
bool StreamPlayer_01138640::GetNextFeedSlot(int* result)
{
    const int slot = mNextFeedSlotToFill;
    if (mFeedDesc[slot].feedState != 0)
        return false;
    *result = slot;
    const unsigned char following = (mNextFeedSlotToFill + 1);
    mNextFeedSlotToFill = (unsigned char)(following & ((following == 20) - 1));
    return true;
}
}}}
// @ 0x01138640
namespace rw { namespace audio { namespace core {
__declspec(noinline) bool SndPlayer1::HandleSampleEnd(int index, unsigned char* out)
{
    RequestInternal* const request = internal(index);
    RequestExternal* const external = &mpRequestExternal[index];
    if (request->f18 >= 0) {
        *out = 0;
        if (external->playType == 0) {
            if (request->f18 == 0)
                external->pLoopStartChunk = external->pSampleData;
            int slot;
            TakeFeedSlot_01138640(mFeedDesc, mNextFeedSlotToFill, &slot);
            external->feedSlotLatest = slot;
            external->numSamplesFed = request->f18;
            external->pNextChunk = ((SndPlayer1*)this)->FeedChunk(external->pLoopStartChunk, index, true, false);
        } else if (external->playType == 1) {
            ((RwStream_01138640*)external->pRwCoreStream)->QueueFile(external->pStreamLoopFileName, (__int64)(external->streamFileOffset + external->loopStartStreamOffset), (void*)&FUN_01137d60, this);
            external->numSamplesFed = request->f18;
            if (!((SndPlayer1*)this)->StreamNextChunk(index, true, false))
                return false;
        } else {
            external->numSamplesFed = request->f18;
            if (request->f18 < external->gigaSamplesInRam) {
                if (request->f18 == 0)
                    external->pLoopStartChunk = external->pSampleData;
                int slot;
                ((StreamPlayer_01138640*)this)->GetNextFeedSlot(&slot);
                external->feedSlotLatest = slot;
                external->pNextChunk = ((SndPlayer1*)this)->FeedChunk(external->pLoopStartChunk, index, true, false);
            }
            if (external->gigaSamplesInRam < request->samplesFed) {
                ((RwStream_01138640*)external->pRwCoreStream)->QueueFile(external->pStreamLoopFileName, (__int64)(external->streamFileOffset + external->loopStartStreamOffset), (void*)&FUN_01137d60, this);
                if (request->f18 >= external->gigaSamplesInRam) {
                    if (!((SndPlayer1*)this)->StreamNextChunk(index, true, false))
                        return false;
                }
            }
        }
    } else {
        *out = 1;
    }
    return true;
}
}}}  // namespace rw::audio::core

// @ 0x011387b0
namespace rw { namespace audio { namespace core {
__declspec(noinline) bool SndPlayer1::StartRequest(int index)
{
    System_s0113_7aa0* const system = mpSystem;
    RequestInternal* const request = internal(index);
    RequestExternal* const external = &mpRequestExternal[index];
    system->Lock();
    DecoderRegistry_s0112_ce20* const registry = mpSystem->GetDecoderRegistry();
    const int type = external->codec;
    const int codec = registry->FUN_01133ed0(g_codecTable[type]);
    System_s0113_7aa0* const owner = mpSystem;
    request->pDecoder = registry->DecoderFactory(codec, request->codec, 0x14, owner);
    if (!request->pDecoder) {
        system->Unlock();
        return false;
    }
    request->numChannels = request->pDecoder->mNumChannels;
    const bool skip = request->f24 != 0 || request->f20 != 0 || external->playerSkip != 0;
    if (external->playType == 0 || external->playType == 2) {
        int slot;
        TakeFeedSlot_01138640(mFeedDesc, mNextFeedSlotToFill, &slot);
        external->feedSlotLatest = slot;
        char* const data = external->pSampleData + external->seekChunkOffset;
        external->pNextChunk = FeedChunk(data, index, external->seekChunkIsNewFeed, skip);
    } else if (!(this->*(bool (SndPlayer1::*)(int, bool, bool))&SndPlayer1::StreamNextChunk)(index, external->seekChunkIsNewFeed, skip)) {
        if (request->pDecoder) {
            request->pDecoder->FUN_01133f40();
            request->pDecoder = 0;
        }
        system->Unlock();
        return false;
    }
    system->Unlock();
    return true;
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
struct PlayerVoice_011388f0 {
    char mPad00[0x38];
    float mfPriority;                // +0x38
    char mPad3c[0xb];
    char mnState;                    // +0x47
};
struct StreamHandle_011388f0 {
    char mPad00[8];
    float mfPriority;                // +0x08
};
}}}
// @ 0x011388f0
namespace rw { namespace audio { namespace core {
static inline unsigned char NextRequest_011388f0(SndPlayer1_s0113_88f0* player, unsigned char index)
{
    const unsigned char next = (index + 1);
    return (unsigned char)(next & ((next == player->mMaxRequests) - 1));
}
static inline bool IsIdle_011388f0(const RequestInternal_s0113_88f0* request)
{
    const int state = request->state;
    return state == 4 || state == 0;
}
static inline double GetSeconds_011388f0(int samples, float rate)
{
    return (double)samples / (double)rate;
}
void __cdecl FUN_011388f0(SndPlayer1_s0113_88f0* player)
{
    if (((PlayerVoice_011388f0*)player->mpVoice)->mnState == 2)
        return;
    player->FUN_01137950();
    player->FreeFinishedRequests();
    unsigned char index = player->mCurrentRequest;
    RequestInternal_s0113_88f0* request = player->internal(index);
    if (IsIdle_011388f0(request)) {
        player->mAttribute[0].f32 = player->mCurrentRequestHandle;
        player->mAttribute[2].f64 = 0.0;
        player->mAttribute[1].f64 = 0.0;
        return;
    }
    player->mAttribute[0].f32 = player->mCurrentRequestHandle;
    player->mAttribute[2].f64 = GetSeconds_011388f0(player->mCurrentRequestNumSamples, player->mCurrentRequestSampleRate);
    player->mAttribute[1].f64 = GetSeconds_011388f0(player->mCurrentRequestSamplesPlayed, player->mCurrentRequestSampleRate);
    while (request->samplesFed == 0) {
        index = NextRequest_011388f0(player, index);
        request = player->internal(index);
        if (IsIdle_011388f0(request))
            return;
    }
    while (!IsIdle_011388f0(request) && player->mFeedDesc[player->mNextFeedSlotToFill].feedState == 0) {
        RequestExternal_s0113_88f0* const external = &player->mpRequestExternal[index];
        if (external->streamHandle)
            ((StreamHandle_011388f0*)external->streamHandle)->mfPriority = ((PlayerVoice_011388f0*)player->mpVoice)->mfPriority;
        if (request->state == 1) {
            if (!player->StartRequest(index))
                return;
            request->state = 2;
        }
        if (request->state == 2 && player->mFeedDesc[player->mNextFeedSlotToFill].feedState == 0) {
            const int samples = external->numSamplesFed;
            if (samples == request->f18) {
                if (!player->HandleLoopStart(index))
                    return;
            } else if (samples == request->samplesFed) {
                bool ended;
                if (!player->HandleSampleEnd(index, (u8*)&ended))
                    return;
                if (ended) {
                    request->state = 3;
                    index = NextRequest_011388f0(player, index);
                    if (index == player->mCurrentRequest)
                        return;
                    request = player->internal(index);
                }
            } else if (!player->StreamNextChunk(index, 0, 0)) {
                return;
            }
        } else {
            index = NextRequest_011388f0(player, index);
            if (index == player->mCurrentRequest)
                return;
            request = player->internal(index);
        }
    }
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
static __forceinline char* AlignUp(char* p, unsigned int alignment)
{
    return (char*)(((unsigned int)p + alignment - 1) & ~(alignment - 1));
}
static __forceinline bool AddTimer(System_s0113_88f0* system, TimerHandle_s0113_88f0* handle, void* handler, void* context,
                                   const char* name, int stage, unsigned char visibility)
{
    return ((TimerManager_s00a168c0*)((char*)system + 0x60))->AddTimer((::TimerHandle_0113cbf0*)handle, handler, context, name, stage, visibility);
}
}}}  // namespace rw::audio::core

// @ 0x01138af0
namespace rw { namespace audio { namespace core {
extern "C" char g_14ab718[];
bool __cdecl FUN_01138af0(SndPlayer1_s0113_88f0* self, float* pReq)
{
    unsigned int count;
    if (pReq != 0) { float f = *pReq; count = SseRoundToInt(f); }
    else count = 1;
    if (self) {
        *(void**)self = (void*)g_14ab718;
        ((TimerHandle_01138ec0*)&self->mTimerHandle)->Initialize_SndPlayer1();   // 0x0112dbb0
    }
    char* const declick = AlignUp((char*)self + sizeof(SndPlayer1_s0113_88f0), 8);
    char* const requests = AlignUp(declick + A<u8>(self, 0x21) * sizeof(float), 8);
    self->mDeclickBufferOffset = (u16)(declick - (char*)self);
    self->mRequestInternalOffset = (u16)(requests - (char*)self);
    rw::audio::core::System* const system = (rw::audio::core::System*)self->mpSystem;
    self->mpAttribute = self->mAttribute;
    self->mTimerAdded = 0;
    void* buf = system->Alloc(count * 0x50 + 4, "SndPlayer1 RequestHandle and RequestExternal array", 0x10, 0);
    self->mpRequestHandle = (float*)buf;
    bool failed = true;
    if (buf) {
        self->mpRequestExternal = (RequestExternal_s0113_88f0*)((char*)buf + 4);
        self->mMaxRequests = (u8)count;
        for (unsigned int i = 0; i < count; ++i)
            self->internal(i)->state = 0;
        self->mAttribute[0].f32 = 0.0f;
        self->mAttribute[2].f64 = 0.0; self->mAttribute[1].f64 = 0.0;
        self->mMaxChannels = A<u8>(self, 0x21);
        *self->mpRequestHandle = 0.0f;
        self->mLastRequestHandleProcessed = 0.0f;
        self->mLastRequestHandleSuccessfullyProcessed = 0.0f;
        self->mCurrentRequest = 0; self->mNextRequestToFree = 0; self->mNextFreeRequest = 0;
        self->mCurrentRequestHandle = 0.0f;
        self->mCurrentRequestSampleRate = A<float>(self->mpSystem, 0xc0);
        self->mCurrentRequestSamplesPlayed = 0; self->mCurrentRequestNumSamples = 0;
        self->mNumDeclickSamples = 0; self->mDcOffsetsGathered = 0;
        self->mPreviousSampleRate = A<float>(self->mpSystem, 0xc0);
        self->mNextFeedSlotToFill = 0; self->mNextFeedSlotToFree = 0;
        for (int i = 0; i < 20; i++) { self->mFeedDesc[i].feedState = 0; self->mFeedDesc[i].pChunkInfo = 0; }
        if (!AddTimer(self->mpSystem, &self->mTimerHandle, (void*)&FUN_011388f0, self, "SndPlayer", 1, 1))
            failed = false;
    }
    if (failed)
        return false;
    self->mTimerAdded = 1;
    return true;
}
}}}  // namespace rw::audio::core

// @ 0x01137950
// Retire the feed slots whose decoder request has no samples left, releasing their chunks.
struct DecoderRequest_s01137950 { char pad00[8]; int mStart; int mRemaining; char pad10[4]; };   // 0x14

namespace rw { namespace audio { namespace core {
void SndPlayer1::FUN_01137950()
{
    for (int i = 0; i < 0x14; ++i) {
        FeedDesc& slot = mFeedDesc[i];
        if (slot.feedState == 2) {
            const unsigned char request = slot.decoderRequestHandle;
            const int decoder = (int)internal(slot.requestIndex)->pDecoder;
            const DecoderRequest_s01137950* entry =
                (const DecoderRequest_s01137950*)(decoder + *(int*)(decoder + 0x24)) + request;
            int remaining = entry->mRemaining;
            if (remaining != 0) {
                if (request == *(unsigned char*)(decoder + 0x31))
                    remaining -= *(int*)(decoder + 0x1c);
                else
                    remaining -= entry->mStart;
            }
            if (remaining == 0) {
                slot.feedState = 0;
                if (slot.pChunkInfo != 0) {
                    RequestExternal& external = mpRequestExternal[slot.requestIndex];
                    external.numBytesFed -= slot.pChunkInfo->size;
                    if (slot.pRwCoreStream != 0)
                        slot.pRwCoreStream->FUN_011e7c70(slot.pChunkInfo);   // 0x011e7c70
                    slot.pChunkInfo = 0;
                }
            }
        }
    }
}
}}}
