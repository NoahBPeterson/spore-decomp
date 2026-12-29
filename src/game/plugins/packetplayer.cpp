// src/game/plugins/packetplayer.cpp -- migrated from slice(s) s0113baf0 by tools/migrate/rewrite.py
// Object file: plugins/packetplayer.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"

// unnamed retail callees and globals (address in the comment)
extern uint8_t  g_vtbl_014bb50c[];          // 0x14bb50c  PacketPlayer vtable
extern "C" void*    g_tbl_014bb508[];           // 0x14bb508  [channel] -> decoder-name table
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
namespace rw { namespace audio { namespace core { class DecoderRegistry_s0112_ce20; } } }
namespace rw {
namespace audio {
namespace core {
struct System_s0112_ce20 {  // defined in plugins/sndplayer1.cpp
    rw::audio::core::DecoderRegistry_s0112_ce20* GetDecoderRegistry();  // 0x0112dc80
}; } } }
namespace rw { namespace audio { namespace core {
class TimerHandle_01138ec0 {  // defined in plugins/sndplayer1.cpp
public:
    rw::audio::core::TimerHandle_01138ec0* Initialize_SndPlayer1();  // 0x0112dbb0
}; } } }
#pragma intrinsic(_ReadWriteBarrier)

namespace s0112be40 {
struct System {  // defined in Havok/_at_01120000.cpp
    void Lock();     // 0x0112c600
    void Unlock();   // 0x0112c620
}; }
namespace rw { namespace audio { namespace core {
class SlotPool {  // defined in cmn/_at_01140000.cpp
public:
    unsigned char AddSlot(void* data, int state, int channel, int length, int offset, unsigned char flags);  // 0x0114c8c0
public:
    void FUN_0113bb30();
    bool FUN_0113bb90(int);
    bool FUN_0113bc60();
}; }}}

// Definition in cmn/_at_01133ed0_b.cpp (spelled as its definer spells it).
extern "C" int __fastcall FUN_01133ed0(char* self, int edx_unused, int a4); // 0x1133ed0

// ---- items of slice s0113baf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t  g_vtbl_014bb50c[];          // 0x14bb50c  PacketPlayer vtable
extern "C" void*    g_tbl_014bb508[];           // 0x14bb508  [channel] -> decoder-name table
static inline uint8_t&  B(void* p, unsigned o) { return *(uint8_t*)((char*)p + o); }
static inline uint16_t& W16(void* p, unsigned o) { return *(uint16_t*)((char*)p + o); }
static inline uint32_t& W(void* p, unsigned o) { return *(uint32_t*)((char*)p + o); }
static inline float&    F(void* p, unsigned o) { return *(float*)((char*)p + o); }
static inline void*&    P(void* p, unsigned o) { return *(void**)((char*)p + o); }
struct SlotPool {
    uint8_t b[0x800];

    // callees (other TUs) - declared, mapped by address
    void     PlugInInit16();                 // 0x114f4f0  PlugIn::Initialize<Pan3D>
    bool     AddTimer(void*, void*, void*, const char*, int, int); // 0x112d8e0
    void     RemoveTimer(void*);             // 0x112dad0
    void*    DecoderFactory(void*, uint8_t, int, void*); // 0x1133fc0
    void     Ctor1153b00();                  // 0x1153b00
    void     Ctor11546f0();                  // 0x11546f0
    void     Ctor11547b0();                  // 0x11547b0
    void     D770();                         // 0x114d770
    void     D730();                         // 0x114d730
    bool     DelayLineInit(int, int, uint32_t); // 0x114d7b0
    void     D840(int);                      // 0x114d840
    void     C1154ee0();                     // 0x1154ee0
    void     C00c2e4e0();                    // 0x00c2e4e0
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

// @ 0x0113bb30
void SlotPool::FUN_0113bb30()
{
    uint8_t* pc = (uint8_t*)this + 0x55;
    int n = 0x14;
    do {
        if (*pc == 2) {
            uint8_t* dec = (uint8_t*)W(this, 0x148);
            uint32_t base = W(dec, 0x24);
            uint8_t ch = pc[-1];
            uint8_t* entry = dec + (base + (uint32_t)ch * 0x14);
            uint32_t v = W(entry, 0xc);
            if (v != 0) {
                if (ch == B(dec, 0x31))
                    v -= W(dec, 0x1c);
                else
                    v -= W(entry, 8);
            }
            if (v == 0) {
                *pc = 0;
                W(pc - 9, 0) = 0;
            }
        }
        pc += 0xc;
    } while (--n != 0);
}

struct AudioRequest_0113bb90 {
    int                    mnSize;
    int                    mnField04;
    void*                  mpData;         // +0x08
    AudioRequest_0113bb90* mpNext;         // +0x0c
};
struct RequestQueue_0113bb90 {
    AudioRequest_0113bb90* mpHead;
    AudioRequest_0113bb90* mpTail;

    bool IsEmpty() const { return mpHead == 0; }
    AudioRequest_0113bb90* Pop()
    {
        AudioRequest_0113bb90* const head = mpHead;
        AudioRequest_0113bb90* request = 0;
        if (head != 0) {
            request = head;
            mpHead = head->mpNext;
            if (mpHead == 0)
                mpTail = 0;
            head->mpNext = 0;
        }
        return request;
    }
};
struct FeedPacket_0113bb90 {
    AudioRequest_0113bb90* mpRequest;
    int                    mnOffset;
    unsigned char          mnSlot;         // +0x08
    unsigned char          mnState;        // +0x09
};
struct PacketFeed_0113bb90 {
    int           mnQueued;
    unsigned char mnFormat;                // +0x04
    unsigned char mnPacket;                // +0x05
};
struct PacketPlayer_0113bb90 {
    char                       mPad00[0x48];
    PacketFeed_0113bb90*       mpFeed;         // +0x48
    FeedPacket_0113bb90        mPackets[20];   // +0x4c
    char                       mPad13c[4];
    RequestQueue_0113bb90      mRequests;      // +0x140
    rw::audio::core::SlotPool* mpDecoder;      // +0x148
    char                       mPad14c[0x1b];
    unsigned char              mnWritePacket;  // +0x167

    void SetPacket(int index, AudioRequest_0113bb90* request)
    {
        mpFeed->mnPacket = index;
        mPackets[index].mpRequest = request;
    }
};
// @ 0x0113bb90
bool SlotPool::FUN_0113bb90(int param_2)
{
    PacketPlayer_0113bb90* const player = (PacketPlayer_0113bb90*)this;
    bool result = false;
    while (!player->mRequests.IsEmpty()) {
        unsigned char next = player->mnWritePacket;
        const unsigned char index = next;
        if (player->mPackets[index].mnState != 0)
            break;
        ++next;
        player->mnWritePacket = next == 20 ? (unsigned char)0 : next;

        AudioRequest_0113bb90* const request = player->mRequests.Pop();
        PacketFeed_0113bb90* const feed = player->mpFeed;
        player->SetPacket(index, request);

        FeedPacket_0113bb90* const packet = &player->mPackets[feed->mnPacket];
        packet->mnOffset = 0;
        packet->mnState = 1;
        const int size = request->mnSize;
        void* const data = request->mpData;
        packet->mnSlot = player->mpDecoder->AddSlot(data, size, param_2 != 1, 0, 0, 0);
        result = true;
        feed->mnQueued += request->mnSize;
    }
    return result;
}

struct Decoder_0113bc60 {
    char mPad00[0x20];
    unsigned short mnDelay;         // +0x20
};
struct DecoderInfo_0113bc60;
struct DecoderRegistry_0113bc60 {
    DecoderInfo_0113bc60* Find(void* name);                                                       // 0x01133ed0
    Decoder_0113bc60* CreateDecoder(DecoderInfo_0113bc60* info, int channels, int blocks, void* system);    // 0x01133fc0
};
struct Feed_0113bc60 {
    int mnField00;
    unsigned char mnFormat;          // +0x04
};
struct PlayerDecoder_0113bc60 {
    void* mpVtable;
    rw::audio::core::System_s0112_ce20* mpSystem;   // +0x04
    char mPad08[0x40];
    Feed_0113bc60* mpFeed;           // +0x48
    char mPad4c[0xfc];
    Decoder_0113bc60* mpDecoder;     // +0x148
    char mPad14c[4];
    unsigned short mnDelay;          // +0x150
    char mPad152;
    unsigned char mnChannels;        // +0x153
    void* GetSystem() const { return mpSystem; }
};
// @ 0x0113bc60
bool SlotPool::FUN_0113bc60()
{
    PlayerDecoder_0113bc60* const player = (PlayerDecoder_0113bc60*)this;
    s0112be40::System* const system = (s0112be40::System*)player->mpSystem;
    Feed_0113bc60* const feed = player->mpFeed;
    bool ok = false;
    system->Lock();
    DecoderRegistry_0113bc60* const registry = (DecoderRegistry_0113bc60*)player->mpSystem->GetDecoderRegistry();
    void* const name = g_tbl_014bb508[feed->mnFormat];
    DecoderInfo_0113bc60* const info = registry->Find(name);
    player->mpDecoder = registry->CreateDecoder(info, player->mnChannels, 0x14, player->GetSystem());
    if (player->mpDecoder) {
        player->mnDelay = player->mpDecoder->mnDelay;
        FUN_0113bb90(1);
        ok = true;
    }
    system->Unlock();
    return ok;
}

// @ 0x0113bcf0
// Lifted from retail's machine code (match/slices/s0113bcf0): the start-playback record handler.
extern "C" int __cdecl FUN_0113bcf0(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    unsigned char t1005;
    int t1006;
    int t1010;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1001) + 328) = (int)((int)0);
    t1002 = (int)(*(float*)((char*)((int)(a4)) + 8));
    *(unsigned char*)((char*)(t1001) + 340) = (unsigned char)((unsigned char)(t1002));
    *(float*)((char*)(t1001) + 332) = (float)(*(float*)((char*)((int)(a4)) + 12));
    t1003 = (int)(*(float*)((char*)((int)(a4)) + 16));
    *(unsigned char*)((char*)(t1001) + 339) = (unsigned char)((unsigned char)(t1003));
    t1004 = (int)(*(int*)((char*)(t1001) + 72));
    *(unsigned char*)((char*)(t1001) + 338) = (unsigned char)((int)1);
    *(int*)((char*)(t1004)) = (int)((int)0);
    t1005 = (unsigned char)(*(unsigned char*)((char*)(t1001) + 340));
    *(unsigned char*)((char*)(t1004) + 4) = (unsigned char)(t1005);
    t1006 = (int)(*(unsigned char*)((char*)(t1001) + 338));
    if (t1006 == (int)4 || t1006 == (int)0) {
        ((SlotPool*)(t1001))->FUN_0113bc60();
    }
    t1010 = (int)((int)20);
    return (int)(t1010);
}

// @ 0x0113bd60
void FUN_0113bd60(uint8_t* p)
{
    if (*(unsigned char*)((char*)*(int*)((char*)p + 8) + 71) != 2) {
        ((SlotPool*)p)->FUN_0113bb30();
        int t1007 = *(unsigned char*)((char*)p + 338);
        int il2c_f1 = 0;
        if (t1007 != 4) {
            if (t1007 != 0) {
                il2c_f1 = 1;
            }
        }
        if (il2c_f1 == 0) {
            *(double*)((char*)p + 40) = (double)((float)0);
            return;
        }
        *(double*)((char*)p + 40) = (double)(((*(int*)((char*)p + 344)) / *(float*)((char*)p + 332)));
        for (;;) {
            unsigned char t1009 = (unsigned char)(*(unsigned char*)((char*)p + 338));
            int t1010 = t1009;
            if (t1010 != 4) {
                if (t1010 != 0) {
                    int t1011 = *(unsigned char*)((char*)p + 359);
                    if (*(unsigned char*)((char*)p + (t1011 + (t1011 * 2))*4 + 85) == 0) {
                        if (t1009 == 1) {
                            if ((unsigned char)((int)((SlotPool*)(int)p)->FUN_0113bc60()) == (unsigned char)0) {
                                break;
                            }
                            *(unsigned char*)((char*)p + 338) = 2;
                        } else if (t1009 != 2) {
                            continue;
                        }
                        int t1017 = *(unsigned char*)((char*)p + 359);
                        if (*(unsigned char*)((char*)p + (t1017 + (t1017 * 2))*4 + 85) != 0) {
                            continue;
                        }
                        if ((unsigned char)((int)((SlotPool*)(int)p)->FUN_0113bb90(0)) != (unsigned char)0) {
                            continue;
                        }
                    }
                }
            }
            break;
        }
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
struct System_0113be10 {
    char mPad00[0x60];
    rw::audio::core::TimerManager_s00a168c0 mScheduler;   // +0x60
    char mPad64[0x5c];
    float mfRate;                    // +0xc0
};
union Attribute_0113be10 {
    float mfValue;
    double mdValue;
};
struct PlugPlace_0113be10 {};
inline void* operator new(size_t, PlugPlace_0113be10* where) throw() { return where; }
inline void* operator new(size_t, uint8_t* where) throw() { return where; }
struct Packet_0113be10 {
    void* mpData;
    int mnSize;
    bool mbLast;
    bool mbUsed;                     // +0x09
};
#pragma pack(push, 4)
struct PacketPlayer_0113be10 {
    virtual void Process();
    System_0113be10* mpSystem;       // +0x04
    int mnField08;
    Attribute_0113be10* mpAttributes;       // +0x0c
    int mPad10[4];
    unsigned char mnField20;
    unsigned char mnChannels;        // +0x21
    int mnField24;
    Attribute_0113be10 mAttributes[1];      // +0x28
    TimerHandle_0113cbf0 mTimer;            // +0x30
    void* mpRequests;                // +0x48
    Packet_0113be10 mPackets[20];           // +0x4c
    char mPad13c[4];
    int mnField140;
    int mnField144;
    char mPad148[10];
    bool mbField152;
    char mPad153[5];
    int mnField158;
    float mfRate;                    // +0x15c
    char mPad160[2];
    unsigned short mnOffset;         // +0x162
    unsigned char mnField164;
    bool mbField165;
    bool mbField166;
    bool mbField167;
    bool mbField168;
    bool mbActive;                   // +0x169
    PacketPlayer_0113be10() : mnField140(0), mnField144(0) {}
};
#pragma pack(pop)
// @ 0x0113be10
bool FUN_0113be10(uint8_t* p)
{
    PacketPlayer_0113be10* const player = (PacketPlayer_0113be10*)p;
    new (p) PacketPlayer_0113be10;
    player->mpAttributes = player->mAttributes;
    player->mbActive = false;
    player->mnOffset = (unsigned short)((((unsigned int)player + 0x177) & ~7u) - (unsigned int)player);
    player->mpRequests = ((rw::audio::core::System*)player->mpSystem)->Alloc(8, "PacketPlayer RequestExternal array", 0x10, 0);
    bool failed = true;
    if (player->mpRequests) {
        const unsigned char channels = player->mnChannels;
        const double zero = 0.0;
        player->mAttributes[0].mdValue = zero;
        player->mnField164 = channels;
        player->mbField152 = false;
        player->mnField140 = 0;
        player->mnField144 = 0;
        _ReadWriteBarrier();
        player->mnField158 = 0;
        player->mbField166 = false;
        player->mbField165 = false;
        player->mfRate = player->mpSystem->mfRate;
        player->mbField167 = false;
        player->mbField168 = false;
        for (int i = 0; i < 20; ++i) {
            player->mPackets[i].mbUsed = false;
            player->mPackets[i].mpData = 0;
        }
        System_0113be10* const system = player->mpSystem;
        if (!system->mScheduler.AddTimer(&player->mTimer, (void*)&FUN_0113bd60, player, "PacketPlayer", 1, 1))
            failed = false;
    }
    if (failed)
        return false;
    player->mbActive = true;
    return true;
}
