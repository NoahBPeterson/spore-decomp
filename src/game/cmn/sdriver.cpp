// src/game/cmn/sdriver.cpp -- migrated from slice(s) s0113fc50 by tools/migrate/rewrite.py
// Object file: cmn/sdriver.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }

#include "game/types.h"
#include "rw/audio/core/System.h"
void MIX_setpitch(int, int);
extern "C" void SNDMEMI_alloc(void*, int);  // 0x0113ec90

// ---- items of slice s0113fc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define Af(a)  (*(float*)(a))
#define Ap(a)  (*(void**)(a))
void  __cdecl Sub_1142a50(int, int, float);             // 0x1142a50
void  __cdecl Sub_1142960(int);                         // 0x1142960
void  __cdecl Sub_1156960(int, float);                  // 0x1156960 (MIX_setlowpass)
void  __cdecl Sub_1156a60(int, int);                    // 0x1156a60 (MIX_sethighpass)
void  __cdecl Sub_1133450(void);                        // 0x1133450
void  __cdecl Sub_1133460(void);                        // 0x1133460
extern "C" int SNDVOICEI_free(int);                      // 0x1141020 (slice 16)
extern "C" unsigned short g_voiceCount;
struct SndPlatformVoice { char mData[0x18]; };              // one entry of the "Platform voices" block
#define SYSPTR (Ap((int)(char*)&rw::audio::core::gSystem))
void FUN_01140930(int a, int val);
int  F_01140a70(int a, int ch);
// ---- items of slice s0113fc50 end

void* gPlatformVoices;  // the "Platform voices" block SNDPLATFORM_init allocates

// @ 0x01140810
namespace  {
int SNDPLATFORM_init()
{
    Sub_1133450();
    int size = *(short*)&g_voiceCount * sizeof(SndPlatformVoice);
    gPlatformVoices = ((rw::audio::core::System*)SYSPTR)->Alloc(size, "Platform voices", 0x10, 0);
    SNDMEMI_alloc(gPlatformVoices, *(short*)&g_voiceCount * sizeof(SndPlatformVoice));
    Sub_1133460();
    return 0;
}
}  // namespace 

// @ 0x01140870
namespace  {
int SNDPLATFORM_restore()
{
    Sub_1133450();
    ((rw::audio::core::System*)SYSPTR)->Free(gPlatformVoices, 0);
    Sub_1133460();
    return 0;
}
}  // namespace 

// one voice of the sound driver (0x84 bytes); only the members these functions use are named
struct SndVoice {
    char mPad00[4];
    short mMixVoices[6];       // +0x04 mixer voice handles of the group
    char mPad10[4];
    int mF14;                 // +0x14
    char mPad18[8];
    unsigned short mSampleRate;   // +0x20
    unsigned char mB22;       // +0x22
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
extern "C" SndVoice* g_voices;   // the voice table

// @ 0x01140890
extern "C" int F_01140890(int a) throw(...)
{
    float sr = Af((char*)SYSPTR + 0xc0);
    SndVoice* v = &g_voices[a];
    unsigned q = ((unsigned)v->mSampleRate << 16) / (unsigned)(int)sr;
    int pitch = (int)((unsigned)(q * v->mPitch) >> 12);
    for (int i = 0; i < v->mNumMixVoices; i++)
        MIX_setpitch(v->mMixVoices[i], pitch);
    return 0;
}

// @ 0x01140930
void FUN_01140930(int a, int val)
{
    float sr = Af((char*)SYSPTR + 0xc0);
    SndVoice* v = &g_voices[a];
    float cutoff = (1.0f / (sr * 0.5f)) * (float)val;
    for (int i = 0; i < v->mNumMixVoices; i++)
        Sub_1156960(v->mMixVoices[i], cutoff);
}

// @ 0x011409b0
__declspec(noinline) void SNDPLATFORM_highpass(int a, int val)
{
    SndVoice* v = &g_voices[a];
    for (int i = 0; i < v->mNumMixVoices; i++)
        Sub_1156a60(v->mMixVoices[i], val);
}

// @ 0x01140a00
int F_01140a00(int a)
{
    SndVoice* v = &g_voices[a];
    if (v->mLink != -1) return v->mLink;
    return a;
}

// @ 0x01140a20
int F_01140a20(int a)
{
    SndVoice* v = &g_voices[a];
    if (v->mLink != -1) {
        SndVoice* leader = &g_voices[v->mLink];
        for (int i = 1; i < 6; i++) {
            if (leader->mMixVoices[i] == a) return i;
        }
    }
    return 0;
}

// @ 0x01140a70
int F_01140a70(int a, int ch)
{
    SndVoice* v = &g_voices[a];
    Sub_1142a50(a, ch, v->mpChannelGains[ch] * v->mGain);
    return 0;
}

// @ 0x01140ab0
namespace  {
int SNDPLATFORM_stop(int a)
{
    SndVoice* v = &g_voices[a];
    int i;
    for (i = 0; i < v->mNumMixVoices; i++)
        Sub_1142960(v->mMixVoices[i]);
    for (i = 0; i < v->mNumMixVoices; i++)
        SNDVOICEI_free(v->mMixVoices[i]);
    return 0;
}
}  // namespace 

struct SndPlayParams {       // 5th argument of FUN_01140b70
    unsigned char pad00[6];
    unsigned char b06;       // +0x06
    unsigned char pad07[0x14 - 7];
    int f14[1];              // +0x14
};
extern "C" void MIX_playinit(int, int, int, int, int, int, int, int, int, int, int, int);   // 0x01142740
void FUN_011406e0(int);                                // 0x011406e0
void FUN_01156940(int, int);                           // 0x01156940
extern "C" void FUN_01142900(int);                     // 0x01142900

// @ 0x01140b70
extern "C" int FUN_01140b70(int index, int a1, int a2, int a3, SndPlayParams* pp)
{
    SndVoice* const voice = &g_voices[index];
    for (int i = 0; i < voice->mNumMixVoices; i++)
    {
        MIX_playinit(voice->mMixVoices[i], voice->mB22, 0, 0, 0, pp->f14[i], voice->mNumMixVoices, voice->mF14, -1, -1, pp->b06, i);
        FUN_011406e0(voice->mMixVoices[i]);
    }
    F_01140890(index);
    {
        SndVoice* const current = &g_voices[index];
        for (int i = 0; i < current->mNumMixVoices; i++)
            FUN_01156940(current->mMixVoices[i], a1);
    }
    FUN_01140930(index, a2);
    {
        SndVoice* const current = &g_voices[index];
        for (int i = 0; i < current->mNumMixVoices; i++)
            Sub_1156a60(current->mMixVoices[i], a3);
    }
    for (int i = 0; i < voice->mNumMixVoices; i++)
        FUN_01142900(voice->mMixVoices[i]);
    return 0;
}
