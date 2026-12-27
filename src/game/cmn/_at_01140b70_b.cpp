// Functions near 0x01140b70 whose own source file is not known yet.
#include <intrin.h>
#include "types.h"
#include "EA/Audio/System.h"
using EA::Audio::System;

extern "C" void _ReadWriteBarrier(void);

struct SndVoice;
struct SndDecoder;
struct SndFilter;
struct System;

extern "C" SndVoice* g_voices;      // 0x16e7c78
extern "C" int16_t g_voiceCount;    // 0x16e7c20
typedef void (*CbFn)();

struct SndDecoder {          // 0x1c bytes
    void*        codec;      // +0x00  (object with FUN_01156dd0/70/f0)
    int32_t      f04;        // +0x04
    int32_t      f08;        // +0x08
    uint16_t     w0c;        // +0x0c
    uint16_t     w0e;        // +0x0e
    uint8_t      pad10[8];   // +0x10
    int32_t      refcnt;     // +0x18
};

struct SndVoice {            // 0x84 bytes
    int32_t      handle;     // +0x00
    int16_t      sub[8];     // +0x04  sub-voice indices (count at +0x23)
    int32_t      f14;        // +0x14
    uint8_t      pad18[2];   // +0x18
    uint8_t      b1a;        // +0x1a
    uint8_t      pad1b;      // +0x1b
    void*        p1c;        // +0x1c
    uint8_t      pad20[2];   // +0x20
    uint8_t      b22;        // +0x22
    uint8_t      count;      // +0x23
    uint8_t      b24;        // +0x24
    uint8_t      b25;        // +0x25
    uint8_t      pad26[2];   // +0x26
    int16_t      w28;        // +0x28
    uint8_t      b2a;        // +0x2a
    uint8_t      pad2b;      // +0x2b
    uint32_t     counter;    // +0x2c
    uint8_t      pad30[4];   // +0x30
    uint8_t      b34;        // +0x34
    uint8_t      b35;        // +0x35
    uint8_t      pad36[0x33];// +0x36
    uint8_t      flag69;     // +0x69
    uint8_t      tail[0x84 - 0x6a]; // pad to 0x84
};

struct SndFilter {           // decode filter object
    void*        filterfn;   // +0x00 = FUN_01141780
    void*        restorefn;  // +0x04 = FUN_01141920
    uint8_t      pad08[0x12];
    uint8_t      b1a;        // +0x1a
    uint8_t      pad1b;
    SndDecoder*  decoder;    // +0x1c
    int32_t      f20;        // +0x20
    int32_t      f24;        // +0x24
    int32_t      f28;        // +0x28
    void*        f2c;        // +0x2c
    int32_t      f30;        // +0x30
    uint8_t      b34;        // +0x34
    uint8_t      b35;        // +0x35
};


// @ 0x01141150
extern "C" uint32_t FUN_01141150(uint32_t param_1)
{    if ((int32_t)param_1 >= 0) {
        int idx = (int)(param_1 & 0xff);
        if (idx < g_voiceCount) {
            SndVoice* v = &g_voices[idx];
            if (v->flag69 != 0 && v->handle == (int32_t)param_1)
                return (uint32_t)idx;
        }
    }
    return 0xfffffff8;
}

extern "C" void FUN_01141190(int* p);

// @ 0x011411a0
extern "C" void FUN_011411a0(int* list, int* node)
{
    node[0] = list[0];
    node[1] = 0;
    if (list[0] != 0) {
        *(int**)(list[0] + 4) = node;
        list[2]++;
        _ReadWriteBarrier();
        list[0] = (int)node;
    } else {
        list[2]++;
        list[1] = (int)node;
        list[0] = (int)node;
    }
}

// @ 0x011411d0
extern "C" void FUN_011411d0(int* list, int* node)
{
    node[0] = 0;
    node[1] = list[1];
    if (list[1] != 0) {
        *(int**)(list[1]) = node;
        list[2]++;
        _ReadWriteBarrier();
        list[1] = (int)node;
    } else {
        list[2]++;
        list[0] = (int)node;
        list[1] = (int)node;
    }
}

extern "C" int* FUN_01141200(int* list);

// @ 0x01141230
extern "C" void FUN_01141230(int* list, int* node)
{
    int* head = (int*)list[0];
    if (node == head)
        list[0] = head[0];
    int* tail = (int*)list[1];
    if (node == tail)
        list[1] = ((int*)list[1])[1];
    if ((int*)node[1])
        *(int*)node[1] = node[0];
    if (node[0])
        *(int*)(node[0] + 4) = node[1];
    list[2]--;
}

extern "C" void* FUN_01141270(uint32_t param_1);

// Snd9 callback registry: count byte at 0x16e7c1e, table at 0x16e7c40. Table stores may alias the count.
struct SndCbRegistry_s01141690 {
    signed char count;       // +0x00  0x16e7c1e
    char        pad[0x21];
    CbFn        table[8];    // +0x22  0x16e7c40
};
extern unsigned char g_16e7c1c;   // 0x16e7c1c, callbacks-enabled flag
extern unsigned char g_16e7c1e;   // 0x16e7c1e, defined in cmn/ssysinit.cpp
static inline SndCbRegistry_s01141690& CbRegistry_s01141690() { return *(SndCbRegistry_s01141690*)&g_16e7c1e; }

// @ 0x01141690  -- index-then-increment.
extern "C" void FUN_01141690(int32_t p)
{
    CbRegistry_s01141690().table[CbRegistry_s01141690().count] = (CbFn)p;
    ++CbRegistry_s01141690().count;
}

// @ 0x01141710  -- the enabled flag is a guard around the loop: retail re-reads the count on every pass.
extern "C" void FUN_01141710(void)
{
    if (g_16e7c1c == 0)
        return;
    int i = 0;
    if (CbRegistry_s01141690().count <= 0)
        return;
    do {
        CbRegistry_s01141690().table[i]();
        i++;
    } while (i < CbRegistry_s01141690().count);
}

