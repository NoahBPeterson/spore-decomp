// src/game/mix/_at_011564e0.cpp -- SND mixer module: small voice helpers.

#include "game/types.h"

// view of one 0x84-byte voice track
struct VoiceSlot_s01156660 {
    int     mState;           // +0x00
    uint8_t pad04[0x20];
    uint8_t mChannel;         // +0x24
    uint8_t pad25[0x44];
    uint8_t mActive;          // +0x69
    uint8_t pad6a[0x1a];
};
extern "C" VoiceSlot_s01156660* g_voices;      // 0x016e7c78
extern "C" int16_t              g_voiceCount;  // 0x016e7c20

// view of one 0x5c-byte mixer voice
struct MixVoice_s01156940 {
    uint8_t          pad00[0x4c];
    class cMixRamp*  mpRamp;       // +0x4c
    uint8_t          pad50[0x0c];
};
extern "C" unsigned int g_mixvoices;           // 0x016e8174  MixVoice array

void FUN_011594e0(class cMixRamp* self, int n);  // 0x011594e0

// view of the block whose half-word at +0xa is clamped
struct Block_s011564e0 {
    uint8_t  pad00[0xa];
    uint16_t mValue;          // +0x0a
};

// @ 0x011564e0
void FUN_011564e0(int param_1) {
    uint16_t v = ((Block_s011564e0*)param_1)->mValue;
    uint16_t r;
    if (v > 0x2000) r = 0x2000;
    else if (v < 0x800) r = 0x800;
    else return;
    ((Block_s011564e0*)param_1)->mValue = r;
}

// @ 0x01156660
int FUN_01156660(int param_1, int* param_2) {
    int c = g_voices[param_1].mChannel;
    if (c != 0) {
        while (++*param_2 < g_voiceCount) {
            VoiceSlot_s01156660* v = &g_voices[*param_2];
            if (v->mChannel == c && v->mActive == 1 && v->mState >= 0)
                return 1;
        }
    } else if (*param_2 < 0) {
        *param_2 = param_1;
        return 1;
    }
    return 0;
}

// @ 0x01156940
void FUN_01156940(int param_1, int param_2) {
    int p = param_1 * 0x5c + *(unsigned int*)&g_mixvoices;
    if (*(int*)(p + 0x4c) != 0)
        FUN_011594e0(*(class cMixRamp**)(p + 0x4c), param_2);
}
