// src/game/cmn/spktplay.cpp -- migrated from slice(s) s0113ec90 by tools/migrate/rewrite.py
// Object file: cmn/spktplay.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
unsigned gStreamTable[32];

#include "game/types.h"
void FUN_01133460();  // 0x01133460
void FUN_01133450();  // 0x01133450

// unnamed retail callees and globals (address in the comment)
extern unsigned char g_16e7c1c;   // 0x16e7c1c

// ---- items of slice s0113ec90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define A8(a)  (*(unsigned char*)(a))
#define A32(a) (*(unsigned int*)(a))
#define Ap(a)  (*(void**)(a))
extern unsigned char g_16e7c1c;   // 0x16e7c1c
void  __cdecl Sub_11432a0(int a);                      // 0x11432a0
void  __fastcall Sys16_Free(void* self, int pad, void* p, int z);   // 0x112c850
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
extern "C" PacketPlayer_0113f5c0* gPlayers_0113f5c0[]; // 0x016e7fcc
extern "C" int SNDPKTPLAY_submit_0113f5c0(int index, int src) throw(...)
{
    if (g_16e7c1c == 0)
        return -10;
    PacketPlayer_0113f5c0* const player = gPlayers_0113f5c0[index];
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
extern "C" Voice_0113f6c0* gVoices_0113f6c0[];   // 0x016e7fcc
// @ 0x0113f6c0
int F_0113f6c0(int index)
{
    int highest = 0;
    if (!g_16e7c1c)
        return -10;
    Voice_0113f6c0* const voice = gVoices_0113f6c0[index];
    if (!voice)
        return -1;
    for (int i = 0; i < voice->mnCount; ++i) {
        if (voice->mOffsets[i] >= highest)
            highest = voice->mOffsets[i];
    }
    return voice->mnBase - highest - 1;
}

// @ 0x0113f720
int F_0113f720(int index)
{
    if (g_16e7c1c == 0) return -10;
    unsigned* tbl = (unsigned*)0x16e7fcc;
    int o = (int)tbl[index];
    if (o == 0) return -1;
    int b = *(int*)(o + 0x48);
    int a = *(int*)(o + 0x4c);
    return a + b;
}

// @ 0x0113f750
extern "C" int F_0113f750(int index) throw(...)
{
    if (g_16e7c1c == 0) return -10;
    FUN_01133450();
    unsigned* tbl = gStreamTable;
    tbl[index] = 0;
    FUN_01133460();
    return 0;
}

// @ 0x0113f780
int F_0113f780(int index, int ch, int* out1, int* out2)
{
    int gcc = (int)A32(0x16e7cc8);
    int o = (int)((unsigned*)0x16e7fcc)[index];
    int b6 = 1;
    int b7 = 1;
    int i8 = 0;
    if (o == 0) return 0;
    if (A8(o + 0x5e) != 0) {
        unsigned* pu = (unsigned*)(o + 0x10);
        do {
            if (*pu <= *(unsigned*)(o + 8)) b6 = 0;
            i8++;
            pu++;
        } while (i8 < (int)A8(o + 0x5e));
    }
    if (b6) {
        short sv = *(short*)(o + 0x44);
        if (*(int*)(o + 0x50) != 0) {
            *(unsigned short*)(0x16e7ccc + gcc * 8 + 0) = 1;
            *(unsigned short*)(0x16e7ccc + gcc * 8 + 2) = (unsigned short)index;
            *(unsigned*)(0x16e7ccc + gcc * 8 + 4) = *(unsigned*)(sv * 0x20 + o + 0x80);
            A32(0x16e7cc8) = A32(0x16e7cc8) + 1;
        }
        *(short*)(o + 0x44) = (short)(*(short*)(o + 0x44) + 1);
        *(int*)(o + 8) = *(int*)(o + 8) + 1;
        if (*(short*)(o + 0x40) <= *(short*)(o + 0x44)) {
            *(unsigned short*)(o + 0x44) = 0;
        }
    }
    if (*(short*)(o + 0x34 + ch * 2) == 0) return 0;
    int vo = *(short*)(o + 0x28 + ch * 2) * 0x20 + 0x78 + o;
    *out1 = (*(int*)(vo + 4) * 2) >> 1;
    *out2 = *(int*)(vo + 4) >> 0x1f;
    short* ps = (short*)(o + 0x28 + ch * 2);
    *ps = (short)(*ps + 1);
    int* pi = (int*)(o + 0x10 + ch * 4);
    *pi = *pi + 1;
    int k = 0;
    unsigned* pu = (unsigned*)(o + 0x10);
    for (;;) {
        if (*pu <= *(unsigned*)(o + 0xc)) b7 = 0;
        k++;
        pu++;
        if (!b7) break;
        if ((int)A8(o + 0x5e) <= k) {
            *(int*)(o + 0xc) = *(int*)(o + 0xc) + 1;
            *(int*)(o + 0x48) = *(int*)(o + 0x48) - ((*(int*)(vo + 4) * 2) >> 1);
            *(int*)(o + 0x4c) = *(int*)(o + 0x4c) + ((*(int*)(vo + 4) * 2) >> 1);
            break;
        }
    }
    if (*(short*)(o + 0x40) <= *(short*)(o + 0x28 + ch * 2)) {
        *(unsigned short*)(o + 0x28 + ch * 2) = 0;
    }
    *(short*)(o + 0x34 + ch * 2) = (short)(*(short*)(o + 0x34 + ch * 2) - 1);
    int r = *(int*)(vo + 8 + ch * 4);
    if (r != 0) return r;
    return -1;
}

// @ 0x0113f8f0
void F_0113f8f0(int index, int p2, int p3)
{
    int o = (int)((unsigned*)0x16e7fcc)[index];
    if (o != 0 && p2 == (int)*(char*)(o + 0x42)) {
        *(int*)(o + 0x4c) = *(int*)(o + 0x4c) - p3;
        if (*(int*)(o + 0x54) != 0) {
            unsigned char* rec = (unsigned char*)(0x16e7ccc + A32(0x16e7cc8) * 8);
            *(unsigned short*)(rec + 0) = 0;
            *(unsigned short*)(rec + 2) = (unsigned short)index;
            *(unsigned*)(rec + 4) = (unsigned)p3;
            ++*(int*)(0x16e7cc8);
        }
    }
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

// @ 0x0113f9b0
int F_0113f9b0(int index)
{
    if (g_16e7c1c == 0) return -10;
    int* o = (int*)((unsigned*)0x16e7fcc)[index];
    if (o == 0)
        return -1;
    Sub_11432a0(*o);
    F_0113f940();
    int v = *o;
    if (v >= 0) {
        int i = 0;
        *o = -1;
        if (*(unsigned char*)((char*)o + 0x5e) != 0) {
            int* p = o + 0x18;
            do {
                if (*p != 0) {
                    Sys16_Free(Ap(0x16e61a8), v, (void*)*p, 0);
                    *p = 0;
                }
                i++;
                p++;
            } while (i < (int)*(unsigned char*)((char*)o + 0x5e));
        }
    }
    return 0;
}
