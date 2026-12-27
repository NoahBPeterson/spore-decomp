// src/game/cmn/spktplay.cpp -- migrated from slice(s) s0113ec90 by tools/migrate/rewrite.py
// Object file: cmn/spktplay.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
unsigned gStreamTable[32];

#include "game/types.h"
#include "rw/audio/core/System.h"
void AudioUnlock();  // 0x01133460
void AudioLock();  // 0x01133450

// unnamed retail callees and globals (address in the comment)
extern unsigned char g_16e7c1c;   // 0x16e7c1c

// ---- items of slice s0113ec90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define A8(a)  (*(unsigned char*)(a))
#define A32(a) (*(unsigned int*)(a))
#define Ap(a)  (*(void**)(a))
extern unsigned char g_16e7c1c;   // 0x16e7c1c
void  __cdecl Sub_11432a0(int a);                      // 0x11432a0
// ---- items of slice s0113ec90 end

// @ 0x0113f5c0
struct Packet_0113f5c0 {
    int mnId;
    unsigned int mnSize:31;          // +0x04
    unsigned int mbContinued:1;
    int mChannels[6];                // +0x08
};
struct PacketSource_0113f5c0 {
    int mnField00;
    unsigned int mnBits;             // +0x04
    int mnField08;
    int mChannels[6];                // +0x0c
};
struct PacketPlayer_0113f5c0 {
    int mnField00;
    volatile int mnNextId;           // +0x04
    char mPad08[0x2c];
    volatile short mQueued[6];            // +0x34
    volatile short mnCapacity;            // +0x40
    char mPad42[4];
    volatile short mnWrite;               // +0x46
    volatile int mnTotal;            // +0x48
    char mPad4c[0x12];
    unsigned char mnChannels;        // +0x5e
    char mPad5f[0x19];
    Packet_0113f5c0 mPackets[1];            // +0x78
};
struct Player_0113f780;
extern Player_0113f780* gPlayers_0113f780[];        // 0x016e7fcc
extern "C" int SNDPKTPLAY_submit_0113f5c0(int index, int src) throw(...)
{
    if (g_16e7c1c == 0)
        return -10;
    PacketPlayer_0113f5c0* const player = (PacketPlayer_0113f5c0*)gPlayers_0113f780[index];
    if (player == 0)
        return -1;
    for (int i = 0; i < player->mnChannels; ++i) {
        if (player->mQueued[i] >= player->mnCapacity - 1)
            return -13;
    }
    Packet_0113f5c0* const packet = &player->mPackets[player->mnWrite];
    int channel = 0;
    packet->mnSize = ((const PacketSource_0113f5c0*)src)->mnBits & 0x7fffffff;
    packet->mbContinued = (unsigned char)(((const PacketSource_0113f5c0*)src)->mnBits >> 31);
    packet->mnId = player->mnNextId;
    for (; channel < player->mnChannels; ++channel) {
        packet->mChannels[channel] = ((const PacketSource_0113f5c0*)src)->mChannels[channel];
        ++player->mQueued[channel];
    }
    player->mnTotal = player->mnTotal + (((const PacketSource_0113f5c0*)src)->mnBits & 0x7fffffff);
    const int id = player->mnNextId;
    ++player->mnNextId;
    ++player->mnWrite;
    if (player->mnWrite >= player->mnCapacity)
        player->mnWrite = 0;
    return id;
}
struct Voice_0113f6c0 {
    char mPad00[0x34];
    volatile short mOffsets[6];   // +0x34
    volatile short mnBase;   // +0x40
    char mPad42[0x1c];
    unsigned char mnCount;   // +0x5e
};
// @ 0x0113f6c0
int F_0113f6c0(int index)
{
    int highest = 0;
    if (!g_16e7c1c)
        return -10;
    Voice_0113f6c0* const voice = (Voice_0113f6c0*)gPlayers_0113f780[index];
    if (!voice)
        return -1;
    for (int i = 0; i < voice->mnCount; ++i) {
        if (voice->mOffsets[i] >= highest)
            highest = voice->mOffsets[i];
    }
    return voice->mnBase - highest - 1;
}

struct Packet_0113f780 {
    int mnField00;
    int mnSamples : 31;              // +0x04
    int mbLast : 1;
    int mpData[6];                   // +0x08
};
struct Player_0113f780 {
    int mPad00[2];
    volatile unsigned int mnDone;             // +0x08
    volatile unsigned int mnConsumed;         // +0x0c
    volatile unsigned int mnRead[6];          // +0x10
    volatile short mnReadIndex[6];            // +0x28
    volatile short mnPending[6];              // +0x34
    volatile short mnPackets;                 // +0x40
    volatile signed char mnField42;
    char mPad43;
    volatile short mnDoneIndex;               // +0x44
    short mnField46;
    volatile int mnQueued;                    // +0x48
    volatile int mnPlayed;                    // +0x4c
    int mnCallback;                  // +0x50
    int mnField54;
    int mPad58;
    short mnField5c;
    unsigned char mnChannels;        // +0x5e
    char mPad5f[0x19];
    Packet_0113f780 mPackets[1];     // +0x78
};
struct Event_0113f780 {
    short mnType;
    short mnPlayer;
    int mpData;
};
extern volatile int gEventCount_0113f780;                  // 0x016e7cc8
extern Event_0113f780 gEvents_0113f780[];              // 0x016e7ccc

// @ 0x0113f720
int F_0113f720(int index)
{
    if (g_16e7c1c == 0) return -10;
    Player_0113f780* const player = gPlayers_0113f780[index];
    if (player == 0) return -1;
    return player->mnPlayed + player->mnQueued;
}

// @ 0x0113f750
extern "C" int F_0113f750(int index) throw(...)
{
    if (g_16e7c1c == 0) return -10;
    AudioLock();
    unsigned* tbl = gStreamTable;
    tbl[index] = 0;
    AudioUnlock();
    return 0;
}

// @ 0x0113f780
int F_0113f780(int index, int ch, int* out1, int* out2)
{
    Player_0113f780* const player = gPlayers_0113f780[index];
    int done = 1;
    int consumed = 1;
    if (!player)
        return 0;
    for (int i = 0; i < player->mnChannels; i++) {
        if (player->mnRead[i] <= player->mnDone)
            done = 0;
    }
    if (done) {
        Packet_0113f780* const finished = &player->mPackets[player->mnDoneIndex];
        if (player->mnCallback) {
            Event_0113f780* const event = &gEvents_0113f780[gEventCount_0113f780];
            event->mnType = 1;
            event->mnPlayer = (short)index;
            event->mpData = finished->mpData[0];
            ++gEventCount_0113f780;
        }
        ++player->mnDoneIndex;
        ++player->mnDone;
        if (player->mnDoneIndex >= player->mnPackets)
            player->mnDoneIndex = 0;
    }
    if (player->mnPending[ch] == 0)
        return 0;
    Packet_0113f780* const packet = &player->mPackets[player->mnReadIndex[ch]];
    *out1 = packet->mnSamples;
    *out2 = packet->mbLast;
    ++player->mnReadIndex[ch];
    ++player->mnRead[ch];
    int k = 0;
    do {
        if (player->mnRead[k] <= player->mnConsumed)
            consumed = 0;
        k++;
    } while (consumed == 1 && k < player->mnChannels);
    if (consumed) {
        ++player->mnConsumed;
        player->mnQueued -= packet->mnSamples;
        player->mnPlayed += packet->mnSamples;
    }
    if (player->mnReadIndex[ch] >= player->mnPackets)
        player->mnReadIndex[ch] = 0;
    --player->mnPending[ch];
    const int data = packet->mpData[ch];
    if (data == 0)
        return -1;
    return data;
}

// @ 0x0113f8f0
void F_0113f8f0(int index, int field42, int samples)
{
    Player_0113f780* const player = gPlayers_0113f780[index];
    if (player && field42 == player->mnField42) {
        player->mnPlayed -= samples;
        if (player->mnField54) {
            Event_0113f780* const event = &gEvents_0113f780[gEventCount_0113f780];
            event->mnType = 0;
            event->mnPlayer = (short)index;
            event->mpData = samples;
            ++gEventCount_0113f780;
        }
    }
}

// 0x0113f940: C++ lifted from retail's machine code (vs2005-cpp lift2il); byte-exact.

// @ 0x0113f940
extern "C" void __cdecl FUN_0113f940(void)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    t1001 = 0;
    if ((int)(*(int*)&gEventCount_0113f780) > t1001) {
        t1003 = (int)&gEvents_0113f780[0].mpData;
        do {
            t1004 = (int)(*(unsigned short*)((char*)(t1003) - 2));
            t1005 = (int)(*(int*)((char*)((t1004)*4) + (int)gPlayers_0113f780));
            if (t1005 != (int)0) {
                if ((unsigned short)*(unsigned short*)((char*)(t1003) - 4) == (unsigned short)0) {
                    t1006 = (int)(*(int*)((char*)(t1005) + 88));
                    t1007 = (int)(*(int*)((char*)(t1005) + 84));
                    t1008 = (int)(*(int*)((char*)(t1003)));
                    t1005 = (int)((int (__cdecl*)(int, int, int))(t1007))((int)(t1004), (int)(t1008), (int)(t1006));
                } else {
                    t1011 = (int)(*(int*)((char*)(t1005) + 88));
                    t1012 = (int)(*(int*)((char*)(t1003)));
                    t1013 = (int)(*(int*)((char*)(t1005) + 80));
                    t1005 = (int)((int (__cdecl*)(int, int))(t1013))((int)(t1012), (int)(t1011));
                }
            }
            t1001 = (int)(t1001 + (int)1);
            t1003 = (int)(t1003 + (int)8);
        } while (t1001 < (int)(*(int*)&gEventCount_0113f780));
        *(int*)&gEventCount_0113f780 = 0;
        return;
    }
    *(int*)&gEventCount_0113f780 = (int)(t1001);
    return;
}

// 0x0113f940: not byte-exact; the byte-exact version is the lifted one in match/slices/s0113f940/s0113f940.cpp
void F_0113f940(void)
{
    int i = 0;
    if ((int)A32(0x16e7cc8) > 0) {
        unsigned* pu = (unsigned*)0x16e7cd0;
        do {
            int o = (int)((unsigned*)0x16e7fcc)[*(unsigned short*)((char*)pu - 2)];
            if (o != 0) {
                if (*(short*)((char*)pu - 4) == 0) {
                    ((void(__cdecl*)(unsigned, unsigned, unsigned))*(void**)(o + 0x54))(
                        *(unsigned short*)((char*)pu + -2), *pu, *(unsigned*)(o + 0x58));
                } else {
                    ((void(__cdecl*)(unsigned, unsigned))*(void**)(o + 0x50))(
                        *pu, *(unsigned*)(o + 0x58));
                }
            }
            i++;
            pu += 2;
        } while (i < (int)A32(0x16e7cc8));
        A32(0x16e7cc8) = 0;
        return;
    }
    A32(0x16e7cc8) = 0;
}

extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7fcc[];
// @ 0x0113f9b0
int F_0113f9b0(int index)
{
    int t1000, t1003, t1004, t1006, t1015, t1017, t1018, t1019, t1023, t1026;
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)0) {
        t1000 = (int)(-10);
        return t1000;
    }
    t1003 = *(int*)((char*)(((int)(index))*4) + (int)g_016e7fcc);
    if (t1003 == 0) {
        t1004 = (int)(-1);
        return t1004;
    }
    t1006 = *(int*)t1003;
    Sub_11432a0(t1006);
    ((void(__cdecl*)(...))&FUN_0113f940)();
    if ((int)*(volatile int*)t1003 >= 0) {
        t1015 = 0;
        *(int*)t1003 = (int)((int)(-1));
        if ((unsigned char)*(unsigned char*)((char*)t1003 + 94) > (unsigned char)(t1015)) {
            t1017 = t1003 + 96;
            do {
                t1018 = *(int*)t1017;
                if (t1018 != 0) {
                    t1019 = (int)(*(int*)g_016e61a8);
                    ((rw::audio::core::System*)(t1019))->Free((void*)(t1018), (EA::Allocator::ICoreAllocator*)0);
                    *(int*)t1017 = 0;
                }
                t1023 = *(unsigned char*)((char*)t1003 + 94);
                t1015 = t1015 + 1;
                t1017 = t1017 + 4;
            } while (t1015 < t1023);
        }
    }
    t1026 = 0;
    return t1026;
}

// Globals this file owns
volatile int gEventCount_0113f780;   // 0x016e7cc8
Player_0113f780* gPlayers_0113f780[32];   // 0x016e7fcc
Event_0113f780 gEvents_0113f780[96];   // 0x016e7ccc
