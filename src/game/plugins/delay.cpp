// src/game/plugins/delay.cpp -- migrated from slice(s) s0113baf0 by tools/migrate/rewrite.py
// Object file: plugins/delay.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern uint8_t  g_vtbl_014c258c[];          // 0x14c258c  Delay vtable
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
namespace rw { namespace audio { namespace core {
class TimerHandle_01138ec0 {  // defined in plugins/sndplayer1.cpp
public:
    rw::audio::core::TimerHandle_01138ec0* Initialize_SndPlayer1();  // 0x0112dbb0
}; } } }
namespace rw { namespace audio { namespace core {
class DelayLine {  // defined in cmn/delayline.cpp and cmn/_at_01140000.cpp
public:
    int mData[15];
    DelayLine();                                         // 0x0114d730
    bool Init(int channels, int samples, int size);      // 0x0114d7b0
}; } } }

// ---- items of slice s0113baf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t  g_vtbl_014c258c[];          // 0x14c258c  Delay vtable
static inline uint8_t&  B(void* p, unsigned o) { return *(uint8_t*)((char*)p + o); }
static inline uint32_t& W(void* p, unsigned o) { return *(uint32_t*)((char*)p + o); }
static inline float&    F(void* p, unsigned o) { return *(float*)((char*)p + o); }
static inline void*&    P(void* p, unsigned o) { return *(void**)((char*)p + o); }
struct Ctx {
    uint8_t b[0x800];

    // callees (other TUs) — declared, mapped by address
    void     PlugInInit16();                 // 0x114f4f0  PlugIn::Initialize<Pan3D>
    void*    SysAlloc(uint32_t, const char*, int, int); // 0x112c820 System::Alloc
    bool     AddTimer(void*, void*, void*, const char*, int, int); // 0x112d8e0
    void     RemoveTimer(void*);             // 0x112dad0
    void     SysLock();                      // 0x112c600
    void     SysUnlock();                    // 0x112c620
    uint32_t SysGetDec();                    // 0x112dc80
    void*    RegGet(void*);                  // 0x1133ed0
    void*    DecoderFactory(void*, uint8_t, int, void*); // 0x1133fc0
    uint32_t SubFeed(void*, int, int, int, int, int); // 0x114c8c0
    void     Ctor1153b00();                  // 0x1153b00
    void     Ctor11546f0();                  // 0x11546f0
    void     Ctor11547b0();                  // 0x11547b0
    void     D770();                         // 0x114d770
    void     D730();                         // 0x114d730
    void     D840(int);                      // 0x114d840
    void     C1154ee0();                     // 0x1154ee0
    void     C1154ca0(void*);                // 0x1154ca0
    uint64_t Get64();                        // 0x68c140

    // slice functions
    void     FUN_0113bb30();
    bool     FUN_0113bb90(int);
    bool     FUN_0113bc60();
    void     FUN_0113bf10(int, uint32_t*);
    void     FUN_0113ca00(int, uint8_t*);
    void     FUN_0113cb20();
    uint8_t* FUN_0113cbb0(uint8_t);
    bool     FUN_0113cd80(uint8_t*);
    uint8_t* FUN_0113cdd0(uint8_t);
    void     FUN_0113ce00();
};
// ---- items of slice s0113baf0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_0113cb50(uint8_t* p);  // 0x0113cb50 (stays in the slice: not this object's)

class TimerHandle_0113cbf0 { public:
    int mData[6];
    TimerHandle_0113cbf0()   // 0x0112dbb0 (the same code as PlugIn::Initialize<SndPlayer1>)
    {
        ((rw::audio::core::TimerHandle_01138ec0*)this)->Initialize_SndPlayer1();
    }
};
namespace rw { namespace audio { namespace core {
class TimerManager_s00a168c0 {  // defined in cmn/timermanager.cpp
public:
    int mnField00;
    bool AddTimer(TimerHandle_0113cbf0 *handle, void *callback, void *user, char const *name, int first, unsigned char second);   // 0x0112d8e0
}; }}}
struct System_0113cbf0 {
    char mPad00[0x60];
    rw::audio::core::TimerManager_s00a168c0 mScheduler;   // +0x60
};
union Attribute_0113cbf0 {
    float mfValue;
    double mdValue;
};
struct DelayState_0113cbf0 {
    int mData[6];
    DelayState_0113cbf0();   // 0x011546f0
};
struct PlugPlace_0113cbf0 {};
inline void* operator new(size_t, PlugPlace_0113cbf0* where) throw() { return where; }
#pragma pack(push, 4)
struct Delay_0113cbf0 {
    virtual void Process();
    System_0113cbf0* mpSystem;       // +0x04
    int mnField08;
    Attribute_0113cbf0* mpAttributes;       // +0x0c
    int mPad10[4];
    unsigned char mnChannels;        // +0x20
    int mnField24;
    Attribute_0113cbf0 mAttributes[2];      // +0x28
    int mnPosition;                  // +0x38
    float mfRate;                    // +0x3c
    float mfDelay;                   // +0x40
    DelayState_0113cbf0 mState;             // +0x44
    rw::audio::core::DelayLine mBuffer;     // +0x5c
    TimerHandle_0113cbf0 mTimer;            // +0x98
    bool mbActive;                   // +0xb0
    Delay_0113cbf0() {}
    int GetDelaySamples() const { return (int)(mfDelay * mfRate); }
};
#pragma pack(pop)
// @ 0x0113cbf0
bool FUN_0113cbf0(uint8_t* p, float* params)
{
    Delay_0113cbf0* const delay = (Delay_0113cbf0*)p;
    new ((PlugPlace_0113cbf0*)p) Delay_0113cbf0;
    delay->mpAttributes = delay->mAttributes;
    delay->mAttributes[0].mfValue = 0.0f;
    delay->mbActive = false;
    delay->mAttributes[1].mfValue = 0.0f;
    delay->mfRate = F(((uint8_t*)rw::audio::core::gSystem), 0xc0);
    delay->mnPosition = 0;
    delay->mfDelay = 0.0f;
    if (params)
        delay->mfDelay = *params;
    bool failed = true;
    if (delay->mBuffer.Init(delay->mnChannels, delay->GetDelaySamples(), delay->mState.mData[2])) {
        System_0113cbf0* const system = delay->mpSystem;
        failed = system->mScheduler.AddTimer(&delay->mTimer, (void*)&FUN_0113cb50, delay, "Delay", 1, 1);
    }
    if (failed)
        return false;
    delay->mbActive = true;
    return true;
}
