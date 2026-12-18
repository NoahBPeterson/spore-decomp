// src/game/cmn/sdriver.cpp.cpp -- migrated from slice(s) s0113fc50 by tools/migrate/rewrite.py
// Object file: cmn/sdriver.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_16e61a8[];

#include "game/types.h"
void SNDMEMI_alloc(void*, int);  // 0x0113ec90

// ---- items of slice s0113fc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define Af(a)  (*(float*)(a))
#define Ap(a)  (*(void**)(a))
void  __cdecl Sub_1142a50(int, int, float);             // 0x1142a50
void  __cdecl Sub_1142960(int);                         // 0x1142960
void  __cdecl Sub_11568a0(int, int);                    // 0x11568a0 (MIX_setpitch)
void  __cdecl Sub_1156960(int, float);                  // 0x1156960 (MIX_setlowpass)
void  __cdecl Sub_1156a60(int, int);                    // 0x1156a60 (MIX_sethighpass)
void  __cdecl Sub_1133450(void);                        // 0x1133450
void  __cdecl Sub_1133460(void);                        // 0x1133460
void  __cdecl SNDVOICEI_free(int);                      // 0x1141020 (slice 16)
struct System_s0112c850 {                              // rw::audio::core::System
    void* Alloc(unsigned size, const char* name, unsigned align, unsigned zero);   // 0x112c820
    void Free(void* p, int z);                          // 0x112c850
};
extern "C" short g_16e7c20;                            // number of platform voices
struct SndPlatformVoice { char mData[0x18]; };              // one entry of the "Platform voices" block
#define SYSPTR (Ap((int)g_16e61a8))
void FUN_01140930(int a, int val);
int  F_01140a70(int a, int ch);
// ---- items of slice s0113fc50 end

void* gPlatformVoices;  // the "Platform voices" block SNDPLATFORM_init allocates

// @ 0x01140810
namespace  {
int SNDPLATFORM_init()
{
    Sub_1133450();
    int size = g_16e7c20 * sizeof(SndPlatformVoice);
    gPlatformVoices = ((System_s0112c850*)SYSPTR)->Alloc(size, "Platform voices", 0x10, 0);
    SNDMEMI_alloc(gPlatformVoices, g_16e7c20 * sizeof(SndPlatformVoice));
    Sub_1133460();
    return 0;
}
}  // namespace 

// @ 0x01140870
namespace  {
int SNDPLATFORM_restore()
{
    Sub_1133450();
    ((System_s0112c850*)SYSPTR)->Free(gPlatformVoices, 0);
    Sub_1133460();
    return 0;
}
}  // namespace 

// one voice of the sound driver (0x84 bytes); only the members these functions use are named
struct SndVoice {
    char mPad00[4];
    short mMixVoices[6];       // +0x04 mixer voice handles of the group
    char mPad10[0x10];
    unsigned short mSampleRate;   // +0x20
    char mPad22;
    unsigned char mNumMixVoices;  // +0x23 how many of mMixVoices are in use
    char mPad24[4];
    short mLink;               // +0x28 index of the voice this one follows, -1 when it has none
    char mPad2a[0x1e];
    float mGain;               // +0x48
    char mPad4c[0x18];
    float* mpChannelGains;     // +0x64
    char mPad68[0x1a];
    unsigned short mPitch;     // +0x82 pitch multiplier, 4.12 fixed point
};
extern "C" SndVoice* g_16e7c78;   // the voice table

// @ 0x01140890
extern "C" int F_01140890(int a) throw(...)
{
    float sr = Af((char*)SYSPTR + 0xc0);
    SndVoice* v = &g_16e7c78[a];
    unsigned q = ((unsigned)v->mSampleRate << 16) / (unsigned)(int)sr;
    int pitch = (int)((unsigned)(q * v->mPitch) >> 12);
    for (int i = 0; i < v->mNumMixVoices; i++)
        Sub_11568a0(v->mMixVoices[i], pitch);
    return 0;
}

// @ 0x01140930
void FUN_01140930(int a, int val)
{
    float sr = Af((char*)SYSPTR + 0xc0);
    SndVoice* v = &g_16e7c78[a];
    float cutoff = (1.0f / (sr * 0.5f)) * (float)val;
    for (int i = 0; i < v->mNumMixVoices; i++)
        Sub_1156960(v->mMixVoices[i], cutoff);
}

// @ 0x011409b0
namespace  {
void SNDPLATFORM_highpass(int a, int val)
{
    SndVoice* v = &g_16e7c78[a];
    for (int i = 0; i < v->mNumMixVoices; i++)
        Sub_1156a60(v->mMixVoices[i], val);
}
}  // namespace 

// @ 0x01140a00
int F_01140a00(int a)
{
    SndVoice* v = &g_16e7c78[a];
    if (v->mLink != -1) return v->mLink;
    return a;
}

// @ 0x01140a20
int F_01140a20(int a)
{
    SndVoice* v = &g_16e7c78[a];
    if (v->mLink != -1) {
        SndVoice* leader = &g_16e7c78[v->mLink];
        for (int i = 1; i < 6; i++) {
            if (leader->mMixVoices[i] == a) return i;
        }
    }
    return 0;
}

// @ 0x01140a70
int F_01140a70(int a, int ch)
{
    SndVoice* v = &g_16e7c78[a];
    Sub_1142a50(a, ch, v->mpChannelGains[ch] * v->mGain);
    return 0;
}

// @ 0x01140ab0
namespace  {
int SNDPLATFORM_stop(int a)
{
    SndVoice* v = &g_16e7c78[a];
    int i;
    for (i = 0; i < v->mNumMixVoices; i++)
        Sub_1142960(v->mMixVoices[i]);
    for (i = 0; i < v->mNumMixVoices; i++)
        SNDVOICEI_free(v->mMixVoices[i]);
    return 0;
}
}  // namespace 
