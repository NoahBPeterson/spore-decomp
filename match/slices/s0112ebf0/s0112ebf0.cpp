#include "sse_helpers.h"
// RenderWare 4 rwaudio core: WAVE player / decode-buffer pipeline (prebuilt MSVC library
// code inside SporeApp.exe), built with VC 2008 (cl 15.00).
// compile with /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <string.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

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

extern "C" int SNDPKTPLAY_submit_0113f5c0(int index, int src) throw(...);
struct WaveBufferPlayer {
    int mPosition;
    unsigned mBytesDone;
    unsigned mSamplesDone;
    int mState;
    int mStarted;
    int mFormat;
    char mStreamData[120];
    unsigned mSamplesLeft;
    int mStream;
    int mTotalBytes;
    int mBytesUsed;
    int mHandle;
    int mStartHandle;
    unsigned mChunkSize;
    SndPlayer* mpDecoder;
    int mSingleMode;
    int mExtra;
    unsigned mSampleCount;
    unsigned mFrameRate;
    short mBlockAlign;
    short mCodecType;
    int mPending;
    unsigned mChanBuf[4];
};
// @ 0x0112eeb0 -- WAVE packet submit (gain table + sound player).
void FUN_0112eeb0(int id, int* d)
{
    WaveBufferPlayer* const self = (WaveBufferPlayer*)d;
    int slot = 0;
    for (; slot < 4; ++slot)
        if ((unsigned)id == self->mChanBuf[slot])
            break;
    --self->mPending;
    if (self->mPosition < self->mTotalBytes && (unsigned)self->mSamplesLeft > 0) {
        unsigned count = self->mChunkSize;
        if (self->mCodecType <= 1)
            count >>= 1;
        if (count > (unsigned)self->mSamplesLeft)
            count = self->mSamplesLeft;
        const unsigned frames = count / (unsigned)(self->mBlockAlign * self->mCodecType);
        unsigned outputs[6];
        SndPacket packet;
        self->mpDecoder->SubmitPacket(self->mBytesUsed, count, frames);
        char* const data = (char*)self->mChanBuf[slot];
        for (int i = 0; i < self->mBlockAlign; ++i) {
            char* const out = data + i * (0x4000 / (self->mBlockAlign * 4));
            outputs[i] = (unsigned)out;
            packet.data[i] = (unsigned)out;
        }
        self->mpDecoder->SubmitOffsets(outputs, frames);
        packet.count = frames | 0x80000000u;
        SNDPKTPLAY_submit_0113f5c0(self->mHandle, (int)&packet);
        self->mBytesDone += count;
        self->mSamplesDone += frames;
        self->mPosition += count;
        self->mBytesUsed += count;
        ++self->mPending;
        self->mSamplesLeft -= count;
    } else if (self->mPending == 0 && (unsigned)self->mSamplesLeft <= 0)
        self->mState = 3;
}

// 0x0112f080: not byte-exact; the byte-exact version is the lifted one in match/slices/s0112f080/s0112f080.cpp -- set a plug-in parameter from a scaled float table entry.
int FUN_0112f080(int p, int index, int obj)
{
    FUN_0113fdd0(*(u32*)(obj + 0xa4), index,
                 RoundToInt(*(f32*)(*(int*)(p + 0xc) + index * 4) * 127.0f));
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

// A chunk field and the four bytes after it, copied out byte by byte.
struct FieldTail { short lo, hi; };
template <class T> struct FieldBytes { T value; FieldTail tail; };
template <class T, class U> __forceinline void CopyField(T& to, const FieldBytes<U>& from)
{
    unsigned char* out = (unsigned char*)&to;
    const unsigned char* in = (const unsigned char*)&from;
    for (int n = sizeof(T); n > 0; --n) *out++ = *in++;
}

// What the caller asks for; the float members are scaled to the packet player's ranges.
struct WaveSettings
{
    f32 mVolume;
    f32 mPitch;
    f32 mPan;
    f32* mpEffectLevel;
    f32 mFadeIn;
    f32 mFadeOut;
};
struct PacketSettings       // set up by FUN_01132fe0
{
    char mVolume;           // +0x0
    u8 pad1[2];
    char mPan;              // +0x3
    char mEffectLevel;      // +0x4
    u8 pad5[3];
    short mPitch;           // +0x8
    u8 pada[2];
    short mFadeIn;          // +0xc
    short mFadeOut;         // +0xe
};
struct ChannelSettings      // set up by FUN_0113fca0
{
    u8 pad0[5];
    u8 mPriority;           // +0x5
    u8 pad6[2];
    short mOutput[46];      // +0x8, the speaker of each channel in the high byte
};
struct SampleFormat
{
    u16 mSampleRate;
    u8 mChannels;
    u8 mBits;
};
struct WavePlayer {
    int m00, m04, m08, m0c, m10;
    WaveSettings* mpSettings;       // +0x14
    PacketSettings mPacketSettings; // +0x18
    ChannelSettings mChannelSettings; // +0x28
    SampleFormat mFormat;           // +0x8c
    u32 mDataSize;      // +0x90
    int m94;
    int mSize;          // +0x98
    int mpData;         // +0x9c
    u32 mHandle;        // +0xa0
    u32 mStartHandle;   // +0xa4
    int mChunkSize;     // +0xa8
    Decoder* mpDecoder; // +0xac
    int mb0, mb4;
    u32 mSampleCount;   // +0xb8
    int mSampleRate;    // +0xbc
    short mChannels;    // +0xc0
    short mBytesPerSample;  // +0xc2, first the bits
    int mPending;       // +0xc4
    int mBuffers[4];    // +0xc8
    int mChunks[4];     // +0xd8
    int mChunkUsed[4];  // +0xe8
};

// @ 0x0112f3c0 -- initialise a WAVE player from an in-memory file image.
int* FUN_0112f3c0(int a1, int fileImage, int size, int a4, int a5, int* outOffset,
                  int a7, int* p)
{
    WavePlayer* const player = (WavePlayer*)p;
    player->mpSettings = (WaveSettings*)a1;
    player->mChannels = 0;
    player->m00 = 0; player->m04 = 0; player->m08 = 0;
    player->mpData = fileImage;
    player->mSize = size;
    player->m0c = 0;
    player->mSampleCount = 0;
    player->mSampleRate = 0;
    player->mBytesPerSample = 0;
    player->mPending = 0;
    player->mb4 = 0;
    player->m94 = a5;
    player->mChunkSize = 0;
    const int format = FUN_01140110(fileImage, 0x666d7420, size);
    FieldBytes<u16> channels, bits;
    FieldBytes<u32> rate;
    channels.value = *(u16*)(format + 10);
    rate.value = *(u32*)(format + 0xc);
    bits.value = *(u16*)(format + 0x14);
    CopyField(player->mChannels, channels);
    CopyField(player->mSampleRate, rate);
    CopyField(player->mBytesPerSample, bits);
    player->mBytesPerSample = player->mBytesPerSample / player->mChannels;
    const int data = FUN_01140110(fileImage, 0x64617461, size);
    FieldBytes<u32> length;
    length.value = *(u32*)(data + 4);
    CopyField(player->mDataSize, length);
    const short* const shape = &player->mChannels;  // channels, bytes per sample
    player->mSampleCount = player->mDataSize / (u32)(shape[0] * shape[1]);
    player->mpData = data + 8;
    *outOffset = player->mpData - fileImage;
    player->mChunkSize = player->mBytesPerSample << 11;
    player->m10 = 1;
    player->mb0 = 1;
    return p;
}

// @ 0x0112f550 -- WAVE player Create: parse the fmt and data chunks, set up the decoder buffers and the
// decoder for the sample width, then queue the first four blocks.
char* FUN_0112f550(int cfg, int fileImage, int size)
{
    const int handleSize = (int)FUN_0113f1c0(0xc);
    WavePlayer* const player = (WavePlayer*)g_pAudioSystem->Alloc(
        handleSize + sizeof(WavePlayer), "WAVE Player Instance", 0x10, 0);
    short* const channelCount = &player->mChannels;
    player->mpSettings = (WaveSettings*)cfg;
    player->mChannels = 0;
    player->m00 = 0;
    player->m04 = 0;
    player->m08 = 0;
    player->mSize = size;
    player->m0c = 0;
    player->m10 = 0;
    player->mSampleCount = 0;
    player->mSampleRate = 0;
    player->mBytesPerSample = 0;
    player->mPending = 0;
    player->mb4 = 0;
    player->mDataSize = size;
    player->mb0 = 1;
    player->m94 = 0;
    player->mHandle = FUN_0113f1d0((void*)&FUN_0112eeb0, 0, (int)player, (int)(player + 1), (u32)handleSize);
    FUN_01132fe0(&player->mPacketSettings);
    FUN_0113fca0(&player->mChannelSettings);

    const int format = FUN_01140110(fileImage, 0x666d7420, size);
    FieldBytes<short> channels;
    FieldBytes<int> rate;
    FieldBytes<short> bits;
    channels.value = *(short*)(format + 10);
    rate.value = *(int*)(format + 12);
    bits.value = *(short*)(format + 20);
    CopyField(player->mChannels, channels);
    CopyField(player->mSampleRate, rate);
    CopyField(player->mBytesPerSample, bits);
    player->mBytesPerSample /= *channelCount;
    player->mFormat.mBits = 8;
    player->mFormat.mSampleRate = (u16)player->mSampleRate;
    player->mChannelSettings.mPriority = 0x7f;
    player->mFormat.mChannels = (u8)*channelCount;

    // Retail converts with `cvtss2si` (round to nearest), as in FUN_0112ebf0.
    player->mPacketSettings.mVolume = (char)SseRoundToInt(player->mpSettings->mVolume * 127.0f);
    player->mPacketSettings.mPitch = (short)SseRoundToInt(player->mpSettings->mPitch * 4096.0f);
    player->mPacketSettings.mPan = (char)SseRoundToInt(player->mpSettings->mPan * 127.0f);
    player->mPacketSettings.mFadeIn = (short)SseRoundToInt(player->mpSettings->mFadeIn);
    player->mPacketSettings.mFadeOut = (short)SseRoundToInt(player->mpSettings->mFadeOut);
    player->mPacketSettings.mEffectLevel = (char)SseRoundToInt(*player->mpSettings->mpEffectLevel * 127.0f);

    const u8* const speakers = g_channelOrder + (u32)player->mFormat.mChannels * 6;
    for (int i = 0; i < (int)player->mFormat.mChannels; ++i)
        player->mChannelSettings.mOutput[i] = (u16)(speakers[i] << 8);

    player->mStartHandle = FUN_0113f250(player->mHandle, &player->mFormat, &player->mChannelSettings,
                                        &player->mPacketSettings);

    const int data = FUN_01140110(fileImage, 0x64617461, size);
    FieldBytes<u32> length;
    length.value = *(u32*)(data + 4);
    CopyField(player->mSampleCount, length);
    player->mSampleCount /= (u32)(player->mChannels * (int)player->mBytesPerSample);
    player->mpData = data + 8;

    int* const buffers = player->mBuffers;
    *buffers = (int)g_pAudioSystem->Alloc(0x4000, "Wave Player decode buffers", 0x10, 0);
    int offset = 0;
    int* used = player->mChunkUsed;
    for (; offset < 0x4000; offset += 0x1000, ++used)
    {
        used[-8] = *buffers + offset;   // mBuffers
        *used = 0;
        used[-4] = 0;                   // mChunks
    }

    const short width = player->mBytesPerSample;
    player->mChunkSize = (int)width << 11;
    if (width == 1)
    {
        Decoder* const decoder = (Decoder*)FUN_011402c0(0x18);
        player->mpDecoder = decoder ? decoder->FUN_011402d0() : 0;
    }
    else if (width == 2)
    {
        Decoder* const decoder = (Decoder*)FUN_011402c0(0x18);
        player->mpDecoder = decoder ? decoder->FUN_0113fb00() : 0;
    }
    else if (width == 3)
    {
        Decoder* const decoder = (Decoder*)FUN_011402c0(0x18);
        player->mpDecoder = decoder ? decoder->FUN_0113fa50() : 0;
    }
    player->mpDecoder->v2(channelCount);
    player->mDataSize = *channelCount * player->mBytesPerSample * player->mSampleCount;

    int block = 0;
    int* buffer = buffers;
    for (; block < 4; ++block, ++buffer)
    {
        if (player->m00 < player->mSize)
        {
            u32 bytes = player->mBytesPerSample > 1 ? player->mChunkSize
                                                   : (u32)player->mChunkSize / player->mBytesPerSample;
            if (bytes > player->mDataSize)
                bytes = player->mDataSize;
            const u32 frames = bytes / (u32)(player->mChannels * player->mBytesPerSample);
            player->mpDecoder->v0(player->mpData, bytes, frames);
            u32 outputs[6];
            SndPacket packet;
            char* const base = (char*)*buffer;
            for (int i = 0; i < player->mChannels; ++i)
            {
                _ReadWriteBarrier();    // retail divides again for every channel
                const int stride = 0x4000 / (*channelCount * 4);
                outputs[i] = (u32)(base + i * stride);
                packet.data[i] = (u32)(base + i * stride);
            }
            player->mpDecoder->v1(outputs, frames);
            packet.start = block > 0;
            packet.blocks = frames;
            SNDPKTPLAY_submit((int)player->mHandle, &packet);
            ++player->mPending;
            player->m04 += bytes;
            player->m08 += frames;
            player->m00 += bytes;
            player->mpData += bytes;
            player->mDataSize -= bytes;
        }
    }
    return (char*)player;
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
