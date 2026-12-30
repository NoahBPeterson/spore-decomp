// src/game/plugins/dac.cpp -- migrated from slice(s) s0113cea0, s0113baf0 by tools/migrate/rewrite.py
// Object file: plugins/dac.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "SPEngine/RefPtr.h"
#include "rw/audio/core/System.h"
#include "sse_helpers.h"

#pragma function(memset)

// External callees and OS / DirectSound imports (address in comment).
extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" int __stdcall FUN_0120ba6a(const void*, void*);            // 0x0120ba6a DSOUND ordinal 9 thunk
extern "C" int __stdcall FUN_0120ba64(const void*, void*, int);       // 0x0120ba64 DSOUND ordinal 1 thunk
extern "C" int __fastcall FUN_00922900(char* self, int edx_unused);   // 0x00922900 ThreadParameters ctor
void __fastcall FUN_00922e10(void** thread);                          // 0x00922e10 Thread dtor
unsigned int GetDefaultAffinity();                                    // 0x00922920
unsigned __int64 __fastcall AtomicRead64(unsigned __int64 volatile*);                         // 0x0068c140
unsigned __int64 __fastcall AtomicExchange64(unsigned __int64 volatile*, unsigned __int64);   // 0x0068c1b0
extern "C" int __cdecl FUN_0113e940(void* event);                     // 0x0113e940 AiffWriter stop handler

uint64_t FUN_0113ccf0(uint8_t*);                                      // 0x0113ccf0

// Shared DirectSound / RenderWare audio globals (names kept to match plugins/_at_01130000.cpp).
uint8_t g_16e6306 = 0;                                                // 0x016e6306  supported rate count
float g_16e6320[7];                                                   // 0x016e6320  supported rates
uint8_t g_16e633c = 0;                                                // 0x016e633c  supported layout count
extern "C" uint8_t g_14f8eb4[];                                       // 0x014f8eb4  DirectSound GUID
extern "C" unsigned char g_14bc0fc[];                                 // 0x014bc0fc  base PlugIn vtable
extern uint8_t g_vtbl_014c2fa8[];                                     // 0x014c2fa8  Dac vtable
extern const int gLayouts_0113d7b0[6];                                // 0x014c2f88
extern const unsigned char gLayoutChannels_0113d7b0[];                // 0x014c2fa0
extern const float gRates_0113d7b0[7];                                // 0x014c2f6c
extern int gFoundLayouts_0113d7b0[];                                  // 0x016e6308
extern uint8_t g_16e6304;                                             // 0x016e6304
extern uint8_t g_16e6305;                                             // 0x016e6305
extern uint8_t g_16e6307;                                             // 0x016e6307  dac running
extern int g_16e7b9c;                                                 // 0x016e7b9c
extern int g_16e7ba8;                                                 // 0x016e7ba8
extern int g_16e7bbc;                                                 // 0x016e7bbc
extern uint8_t g_16e7ba0[];                                           // 0x016e7ba0
extern const unsigned char g_14c2fa0[];                               // 0x014c2fa0  channel count per layout
extern "C" unsigned char g_016e6300[4];                               // 0x016e6300  rw::audio::core::Profiler*
extern "C" unsigned char g_016e7ba4[4];                               // 0x016e7ba4

// Cross-TU helper views (matching definitions in plugins/_at_01130000.cpp, pan3d.cpp, ealayer30).
namespace s0112be40 {
class System {
 public:
  void lockVoiceList();                                               // 0x0112c560
  void setValue(unsigned int* value);                                 // 0x0112c5f0
};
}
struct C_0112c570 { void FUN_0112c570(); };                           // 0x0112c570
struct System { void pump(); };                                       // 0x0112c6e0
struct C_01154fa0 { void FUN_01154fa0(); };                           // 0x01154fa0
struct ProfilerLayout { void End(); };                                // 0x01154fb0
struct System_s011549c0 { void* GetProfiler(); };                     // 0x01155670

struct ThreadObj {                                                    // defined in plugins/pan3d.cpp
  void FUN_011547b0();                                                // 0x011547b0
  void FUN_011547e0();                                                // 0x011547e0
};

struct Mixer {                                                        // defined in ealayer30/_at_01150000.cpp
  char mPad00[0x30008];
  rw::audio::core::System* mpSystem;                                  // +0x30008
  char mPad3000c[0x30080 - 0x3000c];
  Mixer();                                                            // 0x01154e50
};

struct ThreadParameters_s00922500 {                                   // EA::Thread::ThreadParameters retail layout
  void* mpStack;                                                      // +0x00
  unsigned int mnStackSize;                                           // +0x04
  int mnPriority;                                                     // +0x08
  int mnProcessor;                                                    // +0x0c
  bool mbSuspended;                                                   // +0x10
  const char* mpName;                                                 // +0x14
};

struct RetailThread {
  void* Start(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper);  // 0x00922f30
};

struct DirectSoundCaps {
  unsigned int mnSize;
  unsigned int mnFlags;
  unsigned int mnMinimumRate;
  unsigned int mnMaximumRate;
  unsigned int mOthers[20];
};

struct DirectSoundBuffer {
  virtual int __stdcall QueryInterface(const void* id, void** object) = 0;
  virtual unsigned long __stdcall AddRef() = 0;
  virtual unsigned long __stdcall Release() = 0;
};

struct DirectSoundDevice : DirectSoundBuffer {
  virtual int __stdcall CreateSoundBuffer(const void* description, void** buffer, void* outer) = 0;
  virtual int __stdcall GetCaps(DirectSoundCaps* caps) = 0;
  virtual int __stdcall DuplicateSoundBuffer(void* buffer, void** copy) = 0;
  virtual int __stdcall SetCooperativeLevel(void* window, int level) = 0;
};

struct DeviceGuid {
  uint32_t mWords[4];
};

union PlugInAttribute {
  float f;
  double d;
};

struct Watchdog {
  void* mpThreadData;                                                 // +0x00
  int mPad04;
  unsigned __int64 mSemaphore;                                        // +0x08
  void Start();                                                       // 0x011548d0
  bool MatchDeviceGuid(uint8_t* p);                                   // 0x0113cd80
};

struct Ctx {
  bool FUN_0113d3a0(int, int, int);                                   // 0x0113d3a0
  void FUN_0113ce00();                                                // 0x0113ce00  Dac::Mix
  uint8_t* FUN_0113cdd0(uint8_t);                                     // 0x0113cdd0
};

struct MixerTimer {
  int Init(void* owner);                                              // 0x01154f00
  bool FUN_0113d7b0();                                                // 0x0113d7b0
  bool FUN_0113d930();                                                // 0x0113d930
};

struct Dac {
  void* vftable;                                                      // +0x00
  rw::audio::core::System* mpSystem;                                  // +0x04
  char pad08[0x0c - 0x08];
  PlugInAttribute* mpAttributes;                                      // +0x0c
  char pad10[0x24 - 0x10];
  Mixer* mpMixer;                                                     // +0x24
  PlugInAttribute mAttributes[3];                                     // +0x28  max channels, sample rate, latency
  Watchdog* mpWatchdog;                                               // +0x40
  bool mbPlaying;                                                     // +0x44
  char pad45[3];
  DirectSoundDevice* mpDirectSound;                                   // +0x48
  DirectSoundBuffer* mpPrimary;                                       // +0x4c
  DirectSoundBuffer* mpSecondary;                                     // +0x50
  float field_54;                                                     // +0x54
  char pad58[0x78 - 0x58];
  unsigned int mTime;                                                 // +0x78
  unsigned int mPrevTime;                                             // +0x7c
  char pad80[0x100 - 0x80];

  void Thread();                                                      // 0x0113dc00
  void ReleaseBuffers()
  {
    if (mpSecondary) {
      mpSecondary->Release();
      mpSecondary = 0;
    }
    if (mpPrimary) {
      mpPrimary->Release();
      mpPrimary = 0;
    }
  }
};

struct AiffWriter {                                                   // size 0x50, a PlugIn
  void* vftable;                                                      // +0x00
  rw::audio::core::System* mpSystem;                                  // +0x04
  char pad08[0x40 - 0x08];
  void* mpBuf;                                                        // +0x40
  void ReleaseEvent();                                                // 0x0113ebb0
};

// @ 0x0113ccf0
uint64_t FUN_0113ccf0(uint8_t* p)
{
  uint64_t v = 0;
  for (int i = 0; i < 8; i++)
    v = (v << 8) | p[i];
  return v;
}

// @ 0x0113cd80
bool Watchdog::MatchDeviceGuid(uint8_t* p)
{
  uint64_t a = AtomicRead64(&mSemaphore);
  uint64_t b = FUN_0113ccf0(p);
  return a == b;
}

// @ 0x0113cdd0
uint8_t* Ctx::FUN_0113cdd0(uint8_t flags)
{
  Dac* dac = (Dac*)this;
  ThreadObj* owner = (ThreadObj*)dac->mpWatchdog;
  dac->vftable = g_vtbl_014c2fa8;
  owner->FUN_011547b0();
  dac->vftable = g_14bc0fc;
  if (flags & 1)
    ::operator delete[](this);
  return (uint8_t*)this;
}

// @ 0x0113cea0
extern "C" void __fastcall FUN_0113cea0(Dac* self, int edx_unused)
{
  rw::audio::core::System* sys = self->mpSystem;
  ((s0112be40::System*)sys)->lockVoiceList();
  if (g_16e6307 != 0) {
    void* profiler = *(void**)g_016e6300;
    ((C_01154fa0*)profiler)->FUN_01154fa0();
    g_16e7ba8 = 1;
    ((System*)sys)->pump();
    if (g_16e6307 != 0) {
      if (g_16e7b9c != 0) {
        ((Ctx*)self)->FUN_0113ce00();
        *(int*)g_016e7ba4 += 1 - g_16e7ba8;
      }
      ((ProfilerLayout*)(*(void**)g_016e6300))->End();
    }
  }
  ((C_0112c570*)sys)->FUN_0112c570();
}

// @ 0x0113d7b0
bool MixerTimer::FUN_0113d7b0()
{
  Dac* const dac = (Dac*)this;
  DirectSoundCaps caps;
  caps.mnSize = sizeof(caps);
  if (dac->mpDirectSound->GetCaps(&caps) < 0) {
    g_16e633c = 0;
    g_16e6306 = 0;
    dac->mbPlaying = false;
    return false;
  }
  g_16e633c = 0;
  int channels = 0;
  for (int i = 0; i < 6; ++i) {
    if (((Ctx*)this)->FUN_0113d3a0(gLayoutChannels_0113d7b0[gLayouts_0113d7b0[i]], 44100, 0)) {
      const int layout = gLayouts_0113d7b0[i];
      const int found = gLayoutChannels_0113d7b0[layout];
      if (found > channels)
        channels = found;
      gFoundLayouts_0113d7b0[g_16e633c++] = layout;
      dac->ReleaseBuffers();
    }
  }
  const float minimum = (float)caps.mnMinimumRate;
  const float maximum = (float)caps.mnMaximumRate;
  g_16e6306 = 0;
  for (int i = 0; i < 7; ++i) {
    if (gRates_0113d7b0[i] >= minimum && gRates_0113d7b0[i] <= maximum && ((Ctx*)this)->FUN_0113d3a0(channels, SseRoundToInt(gRates_0113d7b0[i]), 0)) {
      g_16e6320[g_16e6306++] = gRates_0113d7b0[i];
      dac->ReleaseBuffers();
    }
  }
  dac->mbPlaying = false;
  return true;
}

static __forceinline bool OpenDirectSoundDevice(MixerTimer* self, Dac* dac, DeviceGuid& id)
{
  if (FUN_0120ba6a(g_14f8eb4, &id) < 0)
    return false;
  DirectSoundDevice** const device = &dac->mpDirectSound;
  if (FUN_0120ba64(&id, device, 0) < 0) {
    *device = 0;
    return false;
  }
  void* window = GetForegroundWindow();
  if (!window)
    window = GetDesktopWindow();
  if ((*device)->SetCooperativeLevel(window, 2) < 0)
    return false;
  return dac->mpWatchdog->MatchDeviceGuid((uint8_t*)&id.mWords[2]) || self->FUN_0113d7b0();
}

// @ 0x0113d930
bool MixerTimer::FUN_0113d930()
{
  Dac* const dac = (Dac*)this;
  DeviceGuid id;
  if (!OpenDirectSoundDevice(this, dac, id)) {
    if (dac->mpDirectSound) {
      dac->mpDirectSound->Release();
      dac->mpDirectSound = 0;
    }
    return false;
  }
  AtomicExchange64(&dac->mpWatchdog->mSemaphore, FUN_0113ccf0((uint8_t*)&id.mWords[2]));
  ((ThreadObj*)dac->mpWatchdog)->FUN_011547e0();
  return true;
}

// @ 0x0113def0
int Dac_ThreadEntry(Dac* self)
{
  self->Thread();
  return 0;
}

// @ 0x0113df10
bool Dac_CreateInstance(Dac* self)
{
  if (self != 0)
    self->vftable = g_vtbl_014c2fa8;
  self->mpAttributes = self->mAttributes;
  self->mpWatchdog = (Watchdog*)(((unsigned)self + 0xa7) & ~7u);
  new (self->mpWatchdog) EngineRefPtr;
  self->mpMixer = 0;
  g_16e7bbc = 0;
  ((MixerTimer*)g_16e7ba0)->Init(self->mpSystem);
  *(int*)g_016e6300 = (int)((System_s011549c0*)self->mpSystem)->GetProfiler();
  if (*(int*)g_016e6300 == 0)
    return false;
  self->mpMixer = (Mixer*)self->mpSystem->Alloc(sizeof(Mixer), 0, 0x80, 0);
  if (self->mpMixer != 0)
    self->mpMixer = new (self->mpMixer) Mixer;
  if (self->mpMixer == 0)
    return false;
  self->mpMixer->mpSystem = self->mpSystem;
  g_16e6304 = 0;
  self->mAttributes[2].f = 0.0f;
  g_16e6306 = 0;
  g_16e633c = 0;
  self->mAttributes[1].f = 48000.0f;
  self->mAttributes[0].f = 1.0f;
  g_16e6305 = 2;
  rw::audio::core::System* sys = self->mpSystem;
  const float rate = self->mAttributes[1].f;
  const float period = 256.0f / rate;
  sys->mSampleRate = rate;
  sys->mSystemTimerPeriod = period;
  sys->mTimerManager.mTimerPeriod = period;
  self->field_54 = 45.0f;
  self->mpDirectSound = 0;
  self->mpPrimary = 0;
  self->mpSecondary = 0;
  self->mTime = 0;
  self->mPrevTime = 0;
  g_16e6307 = 1;
  AtomicExchange64(&self->mpWatchdog->mSemaphore, 0);
  if (((MixerTimer*)self)->FUN_0113d930()) {
    if (self->mpDirectSound != 0) {
      self->mpDirectSound->Release();
      self->mpDirectSound = 0;
    }
  }
  self->mAttributes[0].f = 1.0f;
  g_16e6305 = g_14c2fa0[SseRoundToInt(self->mAttributes[0].f)];
  EngineRefPtr thread;
  ThreadParameters_s00922500 params;
  ((int (__fastcall*)(void*))FUN_00922900)(&params);
  params.mnPriority = self->mpSystem->mThreadPriority;
  params.mnStackSize = self->mpSystem->mThreadStackSize;
  params.mnProcessor = self->mpSystem->mProcessor;
  params.mbSuspended = false;
  params.mpName = "RWAudioCore Dac";
  void* handle = ((RetailThread*)&thread)->Start((void*)Dac_ThreadEntry, self, &params, (void*)GetDefaultAffinity());
  ((s0112be40::System*)self->mpSystem)->setValue((unsigned int*)&handle);
  self->mpWatchdog->Start();
  FUN_00922e10((void**)&thread);
  return true;
}

// @ 0x0113ebb0
void AiffWriter::ReleaseEvent()
{
  int ev[2];
  ev[1] = (int)this;
  FUN_0113e940(ev);
  if (mpBuf != 0)
    mpSystem->Free(mpBuf, 0);
}

// globals this file uses, with the values the game starts with
int gFoundLayouts_0113d7b0[5];  // 0x016e6308

// Globals this file owns
extern "C" unsigned char g_016e6300[4] = {0};   // 0x016e6300
extern "C" unsigned char g_016e7ba4[4] = {0};   // 0x016e7ba4
