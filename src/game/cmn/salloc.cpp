// src/game/cmn/salloc.cpp -- migrated from slice(s) s01140b70 by tools/migrate/rewrite.py
// Object file: cmn/salloc.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include <intrin.h>

// ---- items of slice s01140b70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SndVoice;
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
void FUN_011432a0(int);                               // 0x11432a0
// ---- items of slice s01140b70 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" { SndVoice* g_voices = 0; }  // 0x016e7c78
extern "C" int16_t g_voiceCount;    // 0x16e7c20
extern "C" int16_t g_order[];       // 0x16e8050
extern "C" uint32_t g_orderFlag = 0;    // 0x16e805c
extern "C" uint32_t g_tick = 0;     // 0x16e7c24
extern "C" uint8_t g_voiceMode = 0;     // 0x16e7bfb

struct AllocTrack_01140cb0 {
    int mnHandle;                    // +0x00
    short mEntries[15];              // +0x04
    char mPad22[6];
    short mnParent;                  // +0x28
    unsigned char mnPriority;        // +0x2a
    char mPad2b;
    unsigned int mnFrame;            // +0x2c
    char mPad30[0x39];
    unsigned char mnState;           // +0x69
    char mPad6a[0x1a];
};
// the voice table as the allocator sees it
static inline AllocTrack_01140cb0* Tracks() { return (AllocTrack_01140cb0*)g_voices; }
extern short gOrder_01140cb0[];             // 0x016e8050
static inline bool IsListed_01140cb0(int track, int count)
{
    for (int i = 0; i < count; ++i) {
        if (gOrder_01140cb0[i] == track)
            return true;
    }
    return false;
}
// @ 0x01140cb0
namespace  {
int SNDVOICEI_alloc(int count, int priority, int* handle, int first, int last)
{
    int found = 0;
    for (int i = 0; i < count; ++i)
        gOrder_01140cb0[i] = -1;
    g_orderFlag += 0x100;
    if ((int)g_orderFlag < 0)
        g_orderFlag = 0;
    for (int i = 0; i < count; ++i) {
        int best = -1;
        unsigned int oldest = 0xffffffff;
        for (int j = first; j < last; ++j) {
            const AllocTrack_01140cb0* const track = &Tracks()[j];
            if (track->mnState == 0 && !IsListed_01140cb0(j, found) && track->mnFrame < oldest) {
                oldest = track->mnFrame;
                best = j;
            }
        }
        if (best >= 0)
            gOrder_01140cb0[found++] = (short)best;
    }
    for (int i = found; i < count; ++i) {
        int lowest = priority;
        if (!g_voiceMode)
            --lowest;
        int best = -1;
        unsigned int oldest = 0xffffffff;
        for (int j = first; j < last; ++j) {
            if (!IsListed_01140cb0(j, found) && Tracks()[j].mnPriority < 101) {
                if (Tracks()[j].mnPriority < lowest) {
                    oldest = Tracks()[j].mnFrame;
                    lowest = Tracks()[j].mnPriority;
                    best = j;
                } else if (Tracks()[j].mnPriority == lowest && Tracks()[j].mnFrame < oldest) {
                    oldest = Tracks()[j].mnFrame;
                    best = j;
                }
            }
        }
        if (best >= 0) {
            gOrder_01140cb0[found++] = (short)best;
            if (found >= count)
                break;
        }
    }
    if (found == count) {
        int sorted;
        do {
            sorted = 1;
            for (int i = 0; i < count - 1; ++i) {
                if (gOrder_01140cb0[i] > gOrder_01140cb0[i + 1]) {
                    const int current = gOrder_01140cb0[i];
                    gOrder_01140cb0[i] = gOrder_01140cb0[i + 1];
                    gOrder_01140cb0[i + 1] = (short)current;
                    sorted = 0;
                }
            }
        } while (!sorted);
        *handle = gOrder_01140cb0[0] | g_orderFlag;
        const int result = gOrder_01140cb0[0];
        for (int i = 0; i < found; ++i) {
            AllocTrack_01140cb0* const track = &Tracks()[gOrder_01140cb0[i]];
            int old = track->mnHandle;
            if (track->mnState != 0) {
                if (old < 0)
                    old = Tracks()[track->mnParent].mnHandle;
                FUN_011432a0(old);
            }
            track->mnState = 1;
            track->mnFrame = g_tick;
            track->mnPriority = (unsigned char)priority;
        }
        Tracks()[gOrder_01140cb0[0]].mnHandle = *handle;
        Tracks()[gOrder_01140cb0[0]].mEntries[0] = gOrder_01140cb0[0];
        Tracks()[gOrder_01140cb0[0]].mnParent = -1;
        for (int i = 1; i < found; ++i) {
            Tracks()[gOrder_01140cb0[0]].mEntries[i] = gOrder_01140cb0[i];
            Tracks()[gOrder_01140cb0[i]].mnHandle = -1;
            Tracks()[gOrder_01140cb0[i]].mnParent = gOrder_01140cb0[0];
        }
        return result;
    }
    return -9;
}
}  // namespace 

// ===========================================================================
//  SNDVOICEI_free  0x01141020
// ===========================================================================
// @ 0x01141020
extern "C" int SNDVOICEI_free(int index)
{
    SndVoice* v = &g_voices[index];
    uint8_t b = v->b24;
    int matches = 0;
    int other = -1;
    uint8_t local = b;

    if (b == 0) {
        v->flag69 = 0;
        v->b24 = 0;
        v->b25 = 0;
        v->counter = g_tick;
        return (index * 0x84) & 0xffffff00;
    }

    if (g_voiceCount > 0) {
        int j = 0;
        SndVoice* p = g_voices;
        do {
            if (p->b24 == local && p->handle >= 0 && p->flag69 != 0) {
                matches++;
                if (p->b25 != 0)
                    other = j;
            }
            j++;
            p++;
        } while (j < g_voiceCount);
    }

    if (matches != 1) {
        SndVoice* o = &g_voices[other];
        if (o->flag69 == 2 && index != other && matches == 2) {
            v->flag69 = 0;
            v->b24 = 0;
            v->b25 = 0;
            v->counter = g_tick;
            o->flag69 = 0;
            o->b24 = 0;
            o->b25 = 0;
            o->counter = g_tick;
            return other * 0x84;
        }
        if (o->flag69 == 1 && index == other) {
            o->flag69 = 2;
            return other * 0x84;
        }
    }

    v->flag69 = 0;
    v->b24 = 0;
    v->b25 = 0;
    v->counter = g_tick;
    return g_tick;
}

// Globals this file owns
short gOrder_01140cb0[1];   // 0x016e8050

// 0x016e7c20
extern "C" { int16_t g_voiceCount; }
