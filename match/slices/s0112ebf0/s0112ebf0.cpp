#include "sse_helpers.h"
// RenderWare 4 rwaudio core: WAVE player / decode-buffer pipeline (prebuilt MSVC library
// code inside SporeApp.exe). Built with VC .NET 2003 (cl 13.10) + /LTCG; object-heavy, so
// behaviour-equivalent source where achievable, otherwise approximate.
// compile with /vc71 /O2 /MD /Gy /TP /arch:SSE
#include "types.h"
#include <string.h>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef float          f32;

// Original converts float->int with the round-to-nearest `cvtss2si` opcode (not the
// truncating `cvttss2si` a plain C `(int)` cast emits). The conversion goes through a
// memory operand because the source used an asm helper; reproduce that shape.
static inline int RoundToInt(float f)
{
    int r;
    __asm {
        cvtss2si eax, f
        mov r, eax
    }
    return r;
}

namespace rw { namespace audio { namespace core {

class System;
extern System* g_pAudioSystem; // 0x016e61a8

class System
{ public:
    u8 pad0[0xa8];
    void* mpAssertHandler;      // +0xa8
    void* mGetCsisLibraryType;  // +0xac
    u8 pad1[0x34];
    u32  mCommandIndex;         // +0xe0 (approx)
    void* Alloc(int size, const char* name, int align, int a5); // 0x0112c820
    void  Free(void* p, int a3);                                // 0x0112c850
};

// Stream::ReleaseChunk is a __thiscall method (ecx = stream, one stack arg) at 0x011e7c70.
struct Stream { void ReleaseChunk(void* chunk); };                            // 0x011e7c70

// The sound player the WAVE pump submits packets to (called via its vtable; slots 0 and 1).
struct SndPlayer
{
    virtual void SubmitPacket(int param, unsigned len, unsigned blocks);      // vt[0]
    virtual void SubmitOffsets(unsigned* offsets, unsigned blocks);           // vt[1]
};

// The decoder object parked in the player's +0xac. Its three arms build it in place
// (__thiscall constructors taking the object in ecx) and the shared tail calls vt[2]
// with one stack argument. Retail's call site `mov 0xac(%esi),%ecx; mov (%ecx),%edx;
// mov 0x8(%edx),%eax; push %ebp; call *%eax` is followed by no `add $0x4,%esp`, i.e. the
// slot pops its own argument -- a member function, not a cdecl function pointer.
class Decoder
{
public:
    virtual void v0(int param, unsigned len, unsigned blocks);   // vt[0]: submit one block
    virtual void v1(unsigned* offsets, unsigned blocks);         // vt[1]: submit the channel offsets
    virtual void v2(void* cfg);        // vt[2] (+0x8)
    Decoder* FUN_011402d0();                // 0x011402d0
    Decoder* FUN_0113fb00();                // 0x0113fb00
    Decoder* FUN_0113fa50();                // 0x0113fa50
};

// SNDPKTPLAY_submit reads count at +4 and the per-channel offset table at +0xc.
struct SndPacket
{
    u32 header0;      // +0x0
    union
    {
        u32 count;        // +0x4
        struct
        {
            u32 blocks : 31;
            u32 start : 1;    // first packet of a stream
        };
    };
    u32 header8;      // +0x8
    u32 data[6];      // +0xc
};

// Decoder / plug-in helpers (sibling TU).
void  FUN_01132fe0(void* p);                       // 0x01132fe0
void  FUN_0113fca0(void* p);                       // 0x0113fca0
void* FUN_0113f1c0(int size);                      // 0x0113f1c0
u32   FUN_0113f1d0(void* fn, int a2, int a3, int a4, u32 a5); // 0x0113f1d0
u32   FUN_0113f250(u32 a1, void* a2, void* a3, void* a4);      // 0x0113f250
int   FUN_0113fba0(u32 decoder, int value);        // 0x0113fba0
int   FUN_011402c0(int size);                      // 0x011402c0
u32   FUN_0113fb00();                              // 0x0113fb00
u32   FUN_0113fa50();                              // 0x0113fa50
u32   FUN_0113fdd0(u32 decoder, int index, int value); // 0x0113fdd0
u32   FUN_0113ff00(u32 decoder, int value);        // 0x0113ff00
int   FUN_0113f9b0(u32 decoder);                   // 0x0113f9b0
int   FUN_0113f750(u32 decoder);                   // 0x0113f750
int   FUN_01140110(int base, int tag, int limit);  // 0x01140110
int   FUN_0113fb50(int a1);                        // 0x0113fb50
void  FUN_0112eab0(int p);                         // 0x0112eab0
void  FUN_0112eb70(int id, int p);                 // 0x0112eb70
void  FUN_0112eeb0(int p, int* d);                 // 0x0112eeb0
void  FUN_0112fa50(int* p, int a, u32 b, int c, u8 d); // 0x0112fa50
int __fastcall Stream_GetChunk(void* stream);      // rw::core::filesys::Stream::GetChunk
void __fastcall FUN_011e7c70(void* p);             // 0x011e7c70
void  SNDPKTPLAY_submit(int a, void* b);           // external

// The external sample data table 0x014cafd2 (channel order remap).
extern const unsigned char g_channelOrder[]; // 0x014cafd2

// @ 0x0112ebf0 -- WAVE decode-buffer/timer setup (called from the player init).
void FUN_0112ebf0(char* p)
{
    u32 uVar4 = (u32)FUN_0113f1c0(0xc);
    u8* puVar1 = (u8*)(p + 0x18);
    FUN_01132fe0(puVar1);
    FUN_0113fca0((char*)p + 0x28);

    int buf = (int)g_pAudioSystem->Alloc(0x4000, "Wave Player decode buffers", 0x10, 0);
    *(int*)(p + 200) = buf;
    *(int*)(p + 0xcc) = buf + 0x1000;
    *(int*)(p + 200) = buf;
    *(int*)(p + 0xe8) = 0;
    *(int*)(p + 0xd8) = 0;
    *(int*)(p + 0xec) = 0;
    *(int*)(p + 0xdc) = 0;
    *(int*)(p + 0xd0) = buf + 0x2000;
    *(int*)(p + 0xf0) = 0;
    *(int*)(p + 0xe0) = 0;
    *(int*)(p + 0xd4) = buf + 0x3000;
    *(int*)(p + 0xf4) = 0;
    *(int*)(p + 0xe4) = 0;

    uVar4 = FUN_0113f1d0((void*)&FUN_0112eb70, 0, (int)p, (int)(p + 0xf8), uVar4);
    *(int*)(p + 0xa0) = (int)uVar4;
    *(u8*)(p + 0x8f) = 8;
    *(u16*)(p + 0x8c) = *(u16*)(p + 0xbc);
    *(u8*)(p + 0x2d) = 0x7f;
    *(short*)(p + 0xc2) = (short)(*(short*)(p + 0xc2) / *(short*)(p + 0xc0));
    *(u8*)(p + 0x8e) = *(u8*)(p + 0xc0);

    // Retail converts every one of these floats with `cvtss2si` (round to nearest), never
    // the truncating `cvttss2si` a plain (int) cast emits, so six negative values came out
    // one step low with the cast.
    *(char*)puVar1 = (char)RoundToInt(**(f32**)(p + 0x14) * 127.0f);
    *(short*)(p + 0x20) = (short)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 4) * 4096.0f);
    *(char*)(p + 0x1b) = (char)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 8) * 127.0f);
    *(short*)(p + 0x24) = (short)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 0x10));
    *(short*)(p + 0x26) = (short)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 0x14));
    *(char*)(p + 0x1c) = (char)RoundToInt(**(f32**)(*(int*)(p + 0x14) + 0xc) * 127.0f);

    // Retail re-reads the channel count from +0x8e on every iteration (`movzbl 0x8e(%esi),%edx`
    // at the bottom of the loop) while the address of the 6*count table row is hoisted once, so a
    // count that the destination array overlaps terminates the loop early. Taking a local copy ran
    // a full count and wrote over +0xa0 (the decoder id) with channel data.
    const u8* channelRow = g_channelOrder + (u32)*(u8*)(p + 0x8e) * 6;
    for (int i = 0; i < (int)*(u8*)(p + 0x8e); ++i)
        *(short*)(p + 0x30 + i * 2) = (u16)(channelRow[i] << 8);

    uVar4 = FUN_0113f250(*(u32*)(p + 0xa0), (void*)(p + 0x8c), (void*)(p + 0x28), puVar1);
    *(int*)(p + 0xa4) = (int)uVar4;

    if (*(int*)(p + 0xc) == 1)
        FUN_0113fba0(uVar4, 0);

    // Switch on the decoder kind. Only the arms that picked a decoder store it into +0xac
    // (0x112ee59 `mov %eax,0xac(%esi)`); kind 1 and any other value keep whatever the caller left there.
    short sVar3 = *(short*)(p + 0xc2);
    if (sVar3 == 2)
    {
        int iVar5 = FUN_011402c0(0x18);
        uVar4 = iVar5 == 0 ? 0 : (u32)((Decoder*)iVar5)->FUN_0113fb00();
        *(int*)(p + 0xac) = (int)uVar4;
    }
    else if (sVar3 == 3)
    {
        int iVar5 = FUN_011402c0(0x18);
        uVar4 = iVar5 == 0 ? 0 : (u32)((Decoder*)iVar5)->FUN_0113fa50();
        *(int*)(p + 0xac) = (int)uVar4;
    }
    ((Decoder*)*(int*)(p + 0xac))->v2((void*)(p + 0xc0));
    {
        u32 uVar7 = *(u32*)(p + 0xa8);
        int iVar5 = 0, iVar8 = 0;
        do
        {
            if ((u32)(*(int*)(p + 0x98) - iVar8) <= uVar7) return;
            FUN_0112eab0((int)p);
            uVar7 = *(u32*)(p + 0xa8);
            *(int*)(p + 0x9c) += uVar7;
            ++iVar5;
            iVar8 += uVar7;
        } while (iVar5 < 4);
    }
    return;
}

// @ 0x0112eeb0 -- WAVE packet submit (gain table + sound player).
void FUN_0112eeb0(int id, int* d)
{
    int i = 0;
    int* q = d + 0x32;
    while (i < 4)
    {
        if (id == *q) break;
        ++i;
        ++q;
    }
    d[0x31] -= 1;
    if (*d < d[0x26] && (u32)d[0x24] != 0)
    {
        u32 uVar7 = (u32)d[0x2a];
        unsigned ch = *(u16*)((char*)d + 0xc2);
        if ((short)ch < 2) uVar7 = uVar7 >> 1;
        if (uVar7 > (u32)d[0x24]) uVar7 = (u32)d[0x24];
        int n = (short)d[0x30];
        unsigned blocks = uVar7 / (u32)(n * (int)(short)ch);

        SndPlayer* player = (SndPlayer*)d[0x2b];
        player->SubmitPacket(d[0x27], uVar7, blocks);

        int base = d[0x32 + i];
        unsigned vals[8];
        SndPacket pkt;
        int step = n ? (0x4000 / (n * 4)) : 0;
        for (int k = 0; k < n; ++k)
        {
            vals[k] = (unsigned)base;
            pkt.data[k] = (unsigned)base;
            base += step;
        }
        player->SubmitOffsets(vals, blocks);
        pkt.count = blocks | 0x80000000u;
        SNDPKTPLAY_submit(d[0x28], &pkt);
        d[1] += uVar7;
        d[2] += blocks;
        *d += uVar7;
        d[0x27] += uVar7;
        d[0x31] += 1;
        d[0x24] -= uVar7;
        return;
    }
    if (d[0x31] == 0 && d[0x24] == 0) d[3] = 3;
}

// 0x0112f080: not byte-exact; the byte-exact version is the lifted one in match/slices/s0112f080/s0112f080.cpp -- set a plug-in parameter from a scaled float table entry.
int FUN_0112f080(int p, int index, int obj)
{
    FUN_0113fdd0(*(u32*)(obj + 0xa4), index,
                 RoundToInt(*(f32*)(*(int*)(p + 0xc) + index * 4) * 127.0f));
    return 0;
}

// @ 0x0112f0c0 -- start playback (state 1).
int FUN_0112f0c0(int p)
{
    FUN_0113fba0(*(u32*)(p + 0xa4), 0);
    *(int*)(p + 0xc) = 1;
    return 0;
}

// @ 0x0112f0f0 -- stop playback (state 0) with the current gain.
int FUN_0112f0f0(int p, int obj)
{
    int gain = SseRoundToInt(*(f32*)(p + 4) * 4096.0f);
    FUN_0113fba0(*(u32*)(obj + 0xa4), gain);
    *(int*)(obj + 0xc) = 0;
    return 0;
}

// @ 0x0112f130 -- WAVE player shutdown/release.
int FUN_0112f130(int p)
{
    if (p != 0)
    {
        *(int*)(p + 0xb0) = 0;
        if (*(int*)(p + 0xc) != 2)
        {
            if (*(int*)(p + 0xac) != 0)
            {
                short s = *(short*)(p + 0xc2);
                if (s == 2 || s == 3)
                {
                    int vt = *(int*)(p + 0xac);
                    (*(void(**)(int))(*(int*)vt + 0xc))(1);
                }
                *(int*)(p + 0xac) = 0;
            }
            FUN_0113f9b0(*(u32*)(p + 0xa0));
            FUN_0113f750(*(u32*)(p + 0xa0));
            if (*(int*)(p + 0xb4) != 0 && *(int*)(p + 0xb0) != 0)
            {
                ((Stream*)*(void**)(p + 0x94))->ReleaseChunk(*(void**)(p + 0xb4));
                *(int*)(p + 0xb4) = 0;
            }
            int* q = (int*)(p + 0xe8);
            for (int i = 4; i != 0; --i, ++q)
            {
                if (*q == 1)
                {
                    FUN_0112eb70(q[-8], p);
                    *q = 0;
                }
            }
            if (*(int*)(p + 200) != 0)
            {
                g_pAudioSystem->Free(*(void**)(p + 200), 0);
                *(int*)(p + 200) = 0;
                *(int*)(p + 0xcc) = 0;
                *(int*)(p + 0xd0) = 0;
                *(int*)(p + 0xd4) = 0;
            }
            *(int*)(p + 0xc) = 2;
        }
        g_pAudioSystem->Free((void*)p, 0);
    }
    return 0;
}

// 0x0112f230: not byte-exact; the byte-exact version is the lifted one in match/slices/s0112f230/s0112f230.cpp -- set a plug-in parameter from a scaled float.
int FUN_0112f230(float* p, int obj)
{
    FUN_0113ff00(*(u32*)(obj + 0xa4), RoundToInt(*p * 127.0f));
    return 0;
}

// The WAVE player's state, as far as the progress query reads it.
struct WavePlayerProgress
{
    u8  pad00[0xc];
    int mState;           // +0x0c
    int mStarted;         // +0x10
    u8  pad14[0xa4];
    u32 mSamplesPlayed;   // +0xb8
    u32 mSampleRate;      // +0xbc
};

// @ 0x0112f2d0 -- playback progress (looped samples / total), or -1.
int FUN_0112f2d0(WavePlayerProgress* self, float* out)
{
    if (self->mStarted == 1 && self->mState != 0 && self->mState != 1) {
        *out = -1.0f;
        return 0;
    }
    unsigned v = self->mSamplesPlayed;
    if (v != 0) {
        *out = (float)v / self->mSampleRate;
        return 0;
    }
    *out = -1.0f;
    return 0;
}

// @ 0x0112f340 -- request up to param_2 samples (buffer fill protocol).
int FUN_0112f340(int a1, u32 param_2, int a3, int p, u32* out)
{
    u32 uVar1 = *(u32*)(p + 0x90);
    u32 uVar2 = *(u32*)(p + 0xa8);
    if (uVar2 < uVar1)
    {
        if (uVar2 <= param_2)
        {
            *out = uVar2;
            *(int*)(p + 0x90) -= *(int*)(p + 0xa8);
            if (*(int*)(p + 0xb0) == 0) FUN_0112eab0(p);
            return 1;
        }
    }
    else if (uVar1 <= param_2)
    {
        *out = uVar1;
        *(int*)(p + 0x90) = 0;
        if (*(int*)(p + 0xb0) == 0) FUN_0112eab0(p);
        return 2;
    }
    (void)a1; (void)a3;
    return 0;
}

// @ 0x0112f3c0 -- initialise a WAVE player from an in-memory file image.
int* FUN_0112f3c0(int a1, int fileImage, int size, int a4, int a5, int* outOffset,
                  int a7, int* p)
{
    p[5] = a1;
    *(u16*)(p + 0x30) = 0;
    p[0] = 0; p[1] = 0; p[2] = 0;
    p[0x27] = fileImage;
    p[0x26] = size;
    p[3] = 0;
    p[0x2e] = 0;
    p[0x2f] = 0;
    *(u16*)((char*)p + 0xc2) = 0;
    p[0x31] = 0;
    p[0x2d] = 0;
    p[0x25] = a5;
    p[0x2a] = 0;

    int iVar4 = FUN_01140110(fileImage, 0x666d7420, size);
    u16 uVar1 = *(u16*)(iVar4 + 10);
    u32 uVar3 = *(u32*)(iVar4 + 0xc);
    u16 uVar2 = *(u16*)(iVar4 + 0x14);
    *(u8*)((char*)p + 0xc1) = (u8)(uVar1 >> 8);
    *(char*)(p + 0x30) = (char)uVar1;
    *(char*)(p + 0x2f) = (char)uVar3;
    *(u8*)((char*)p + 0xbd) = (u8)(uVar3 >> 8);
    *(u8*)((char*)p + 0xbe) = (u8)(uVar3 >> 0x10);
    *(u8*)((char*)p + 0xbf) = (u8)(uVar3 >> 0x18);
    *(u8*)((char*)p + 0xc2) = (u8)uVar2;
    *(u8*)((char*)p + 0xc3) = (u8)(uVar2 >> 8);
    *(short*)((char*)p + 0xc2) = (short)(*(short*)((char*)p + 0xc2) / *(short*)(p + 0x30));

    iVar4 = FUN_01140110(fileImage, 0x64617461, size);
    uVar3 = *(u32*)(iVar4 + 4);
    *(char*)(p + 0x24) = (char)uVar3;
    *(u8*)((char*)p + 0x91) = (u8)(uVar3 >> 8);
    *(u8*)((char*)p + 0x92) = (u8)(uVar3 >> 0x10);
    *(u8*)((char*)p + 0x93) = (u8)(uVar3 >> 0x18);
    p[0x2e] = (int)((u32)p[0x24] /
                    (u32)((int)*(short*)((char*)p + 0xc2) * (int)*(short*)(p + 0x30)));
    p[0x27] = iVar4 + 8;
    *outOffset = (iVar4 + 8) - fileImage;
    p[4] = 1;
    p[0x2c] = 1;
    p[0x2a] = (int)*(short*)((char*)p + 0xc2) << 0xb;
    return p;
}

// @ 0x0112f550 -- WAVE player Create: parse the fmt and data chunks, set up the decoder buffers and the
// decoder for the sample width, then queue the first four blocks.
char* FUN_0112f550(int cfg, int fileImage, int size)
{
    int memSize = (int)FUN_0113f1c0(0xc);
    char* p = (char*)g_pAudioSystem->Alloc(memSize + 0xf8, "WAVE Player Instance", 0x10, 0);
    char* puVar1 = p + 0x18;
    char* pFmt = p + 0xc0;
    *(int*)(p + 0x14) = cfg;
    *(u16*)pFmt = 0;
    *(int*)p = 0;
    *(int*)(p + 4) = 0;
    *(int*)(p + 8) = 0;
    *(int*)(p + 0x98) = size;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0xb8) = 0;
    *(int*)(p + 0xbc) = 0;
    *(u16*)(p + 0xc2) = 0;
    *(int*)(p + 0xc4) = 0;
    *(int*)(p + 0xb4) = 0;
    *(int*)(p + 0x90) = size;
    *(int*)(p + 0xb0) = 1;
    *(int*)(p + 0x94) = 0;
    *(u32*)(p + 0xa0) = FUN_0113f1d0((void*)&FUN_0112eeb0, 0, (int)p, (int)(p + 0xf8), (u32)memSize);
    FUN_01132fe0(puVar1);
    FUN_0113fca0(p + 0x28);

    char* fmt = (char*)FUN_01140110(fileImage, 0x666d7420, size);
    *(u16*)pFmt = *(u16*)(fmt + 0xa);
    *(u32*)(p + 0xbc) = *(u32*)(fmt + 0xc);
    *(u16*)(p + 0xc2) = *(u16*)(fmt + 0x14);
    *(u8*)(p + 0x8f) = 8;
    *(u16*)(p + 0x8c) = *(u16*)(p + 0xbc);
    *(u8*)(p + 0x2d) = 0x7f;
    *(short*)(p + 0xc2) = (short)(*(short*)(p + 0xc2) / *(short*)pFmt);
    *(u8*)(p + 0x8e) = *(u8*)pFmt;

    // Retail converts with `cvtss2si` (round to nearest), as in FUN_0112ebf0.
    *(char*)puVar1 = (char)RoundToInt(**(f32**)(p + 0x14) * 127.0f);
    *(short*)(p + 0x20) = (short)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 4) * 4096.0f);
    *(char*)(p + 0x1b) = (char)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 8) * 127.0f);
    *(short*)(p + 0x24) = (short)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 0x10));
    *(short*)(p + 0x26) = (short)RoundToInt(*(f32*)(*(int*)(p + 0x14) + 0x14));
    *(char*)(p + 0x1c) = (char)RoundToInt(**(f32**)(*(int*)(p + 0x14) + 0xc) * 127.0f);

    const u8* channelRow = g_channelOrder + (u32)*(u8*)(p + 0x8e) * 6;
    for (int i = 0; i < (int)*(u8*)(p + 0x8e); ++i)
        *(short*)(p + 0x30 + i * 2) = (u16)(channelRow[i] << 8);

    *(u32*)(p + 0xa4) = FUN_0113f250(*(u32*)(p + 0xa0), (void*)(p + 0x8c), (void*)(p + 0x28), puVar1);

    char* data = (char*)FUN_01140110(fileImage, 0x64617461, size);
    *(u32*)(p + 0xb8) = *(u32*)(data + 4);
    *(u32*)(p + 0xb8) = *(u32*)(p + 0xb8) / (u32)((int)*(short*)pFmt * (int)*(short*)(p + 0xc2));
    *(char**)(p + 0x9c) = data + 8;

    int* buffers = (int*)(p + 0xc8);
    *buffers = (int)g_pAudioSystem->Alloc(0x4000, "Wave Player decode buffers", 0x10, 0);
    for (int i = 0; i < 0x4000; i += 0x1000)
    {
        int* q = (int*)(p + 0xe8 + i / 0x400);
        q[-8] = *buffers + i;
        *q = 0;
        q[-4] = 0;
    }

    short kind = *(short*)(p + 0xc2);
    *(int*)(p + 0xa8) = (int)kind << 0xb;
    if (kind == 1)
    {
        Decoder* d = (Decoder*)FUN_011402c0(0x18);
        *(Decoder**)(p + 0xac) = d ? d->FUN_011402d0() : 0;
    }
    else if (kind == 2)
    {
        Decoder* d = (Decoder*)FUN_011402c0(0x18);
        *(Decoder**)(p + 0xac) = d ? d->FUN_0113fb00() : 0;
    }
    else if (kind == 3)
    {
        Decoder* d = (Decoder*)FUN_011402c0(0x18);
        *(Decoder**)(p + 0xac) = d ? d->FUN_0113fa50() : 0;
    }
    Decoder* decoder = *(Decoder**)(p + 0xac);
    decoder->v2(pFmt);
    *(int*)(p + 0x90) = (int)*(short*)pFmt * (int)*(short*)(p + 0xc2) * *(int*)(p + 0xb8);

    int* walker = buffers;
    for (int i = 0; i < 4; ++i, ++walker)
    {
        if (*(int*)p < *(int*)(p + 0x98))
        {
            u16 width = *(u16*)(p + 0xc2);
            u32 bytes;
            if ((short)width > 1)
                bytes = *(u32*)(p + 0xa8);
            else
                bytes = *(u32*)(p + 0xa8) / (u32)(int)(short)width;
            u32 remaining = *(u32*)(p + 0x90);
            if (bytes > remaining)
                bytes = remaining;
            u32 blocks = bytes / (u32)((int)(short)width * (int)*(short*)pFmt);
            decoder->v0(*(int*)(p + 0x9c), bytes, blocks);

            u32 base = *(u32*)walker;
            u32 offsets[6];
            SndPacket pkt;
            for (int k = 0; k < (int)*(short*)pFmt; ++k)
            {
                u32 off = base + (u32)(0x4000 / ((int)*(short*)pFmt * 4)) * (u32)k;
                offsets[k] = off;
                pkt.data[k] = off;
            }
            decoder->v1(offsets, blocks);
            pkt.count = ((u32)(i > 0) << 31) | (blocks & 0x7fffffffu);
            SNDPKTPLAY_submit((int)*(u32*)(p + 0xa0), &pkt);
            *(int*)(p + 0xc4) += 1;
            *(u32*)(p + 4) += bytes;
            *(u32*)(p + 8) += blocks;
            *(u32*)p += bytes;
            *(u32*)(p + 0x9c) += bytes;
            *(u32*)(p + 0x90) -= bytes;
        }
    }
    return p;
}

void FUN_01133450();   // 0x01133450
void FUN_01133460();   // 0x01133460
// @ 0x0112fa50 -- decode one queued WAVE buffer and submit it to the packet player.
void FUN_0112fa50(int* p, int a, u32 b, int c, u8 d)
{
    SndPacket pkt;
    unsigned offsets[6];
    pkt.start = d;
    const u32 blocks = b / (u32)(*(short*)((char*)p + 0xba) * *(short*)(p + 0x2e));
    ((SndPlayer*)p[0x2b])->SubmitPacket(a, b, blocks);

    for (int i = 0; i < *(short*)(p + 0x2e); ++i)
    {
        const unsigned at = p[0x32 + c] + i * (0x4000 / (*(short*)(p + 0x2e) * 4));
        offsets[i] = at;
        pkt.data[i] = at;
    }
    ((SndPlayer*)p[0x2b])->SubmitOffsets(offsets, blocks);
    pkt.blocks = blocks;
    FUN_01133450();
    SNDPKTPLAY_submit(p[0x29], &pkt);
    FUN_01133460();
    p[0x3a + c] = 1;
    p[2] += blocks;
    p[0x2f] += 1;
    *p += b;
}

// @ 0x0112fb50 -- WAVE chunk pump.
void FUN_0112fb50(int p)
{
    if (*(int*)(p + 0x98) == 0)
    {
        int i = 0;
        int* q = (int*)(p + 0xd8);
        do
        {
            if (q[4] == 0)
            {
                int chunk = Stream_GetChunk(*(void**)(p + 0x94));
                if (chunk == 0) return;
                FUN_0112fa50((int*)p, *(int*)(chunk + 8), *(u32*)(chunk + 4), i, 1);
                *q = chunk;
            }
            ++i; ++q;
        } while (i < 4);
    }
    else
    {
        if (*(int*)(p + 0xc4) == 0)
        {
            *(int*)(p + 0xc4) = Stream_GetChunk(*(void**)(p + 0x94));
            ((Stream*)*(void**)(p + 0x94))->ReleaseChunk(*(void**)(p + 0xc4));
        }
        int chunk = Stream_GetChunk(*(void**)(p + 0x94));
        if (chunk != 0)
        {
            FUN_0112fa50((int*)p, *(int*)(chunk + 8), *(u32*)(chunk + 4), 0, 0);
            *(int*)(p + 0xd8) = chunk;
            *(int*)(p + 0xc4) = 0;
            *(int*)(p + 0x98) = 0;
        }
    }
}


}}} // namespace rw::audio::core
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct rw {
    void SNDPKTPLAY_submit(int, void*); // 0x0113f5c0
};
}
