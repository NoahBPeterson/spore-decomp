// src/game/cmn/sst.cpp -- migrated from slice(s) s01131b70 by tools/migrate/rewrite.py
// Object file: cmn/sst.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
extern "C" char g_voices[];
struct SNDSTREAMSTATE;
extern SNDSTREAMSTATE* g_streamStates[];  // 0x016e61e0
extern uint8_t g_numStreams;              // 0x016e7bfe
extern int* g_voiceList;                  // 0x016e6268
extern void* g_parseFn;                   // 0x016e7c74
// one view of the stream-state table per function's layout of a stream
extern "C" int* FUN_01141200(int* list);             // 0x01141200
extern "C" void* FUN_01141270(unsigned int handle);  // 0x01141270
extern "C" void FUN_011416b0(int proc);              // 0x011416b0
template <class T> static __forceinline T*& StreamSlot(int index) { return reinterpret_cast<T**>(g_streamStates)[index]; }
struct StreamPrefix { unsigned int GetRequestState() const; };       // 0x011e6c40
void AudioUnlock();  // 0x01133460
void AudioLock();  // 0x01133450
extern "C" int F_0113f750(int) throw(...);  // 0x0113f750
int F_0113f6c0(int);  // 0x0113f6c0
void FUN_011406e0(int);  // 0x011406e0
int F_0113f9b0(int);  // 0x0113f9b0
extern "C" void F_0113fec0(int) throw(...);  // 0x0113fec0
extern "C" void SNDMEMI_alloc(void*, int) throw(...);  // 0x0113ec90
int F_0113f720(int);  // 0x0113f720

namespace rw {
namespace audio {
namespace core {

static inline int RwFloat2Int(float f)
{
    return SseRoundToInt(f);
}

struct SndChunkData {
    int magic;
    int field4;
    unsigned sizeWord;
    unsigned channelOffsets[8];
};

struct SndChunk {
    int field0;
    int field4;
    SndChunkData* data;
};

}}} using namespace ::rw::audio::core; struct Stream {
    SndChunk* GetChunk();                 // 0x011e6b50
    int   GetBufferedBytes();             // 0x011e6bf0
    int   GetStatus() { return ((const StreamPrefix*)this)->GetRequestState(); }
    int   GetPosition();                  // 0x011e6cc0
    void  ReleaseChunk(void* chunk);      // 0x011e7c70
    void  Kill();                         // 0x011e7b70
    void  Destroy();                      // 0x011e7cf0
}; namespace rw { namespace audio { namespace core { using ::Stream;


struct SndLineNode {
    SndLineNode* next;                    // +0x00
    SndLineNode* prev;                    // +0x04
    int          field8;                  // +0x08
    unsigned     lineId;                  // +0x0c
    volatile int framesTotal;             // +0x10
    int          played;                  // +0x14
    int          length;                  // +0x18
    volatile int remaining;               // +0x1c
    volatile int holdMs;                  // +0x20
    uint8_t      started;                 // +0x24
    volatile uint8_t byteSwapped;             // +0x25
};

struct SndLineQueue {
    SndLineNode* head;                    // +0x00
    SndLineNode* tail;                    // +0x04
    int          count;                   // +0x08
};

struct SndChannelState {
    float   pan;                          // +0x00
    uint8_t panMode;                      // +0x04
    uint8_t reserved5[3];                 // +0x05
    int     volume;                       // +0x08
    int*    nextNode;                     // +0x0c
    int*    prevNode;                     // +0x10
    int     reserved14[3];                // +0x14
    float   active;                       // +0x20
};

struct SndStreamState {
    int             reserved0;            // +0x00
    Stream*         stream;               // +0x04
    int             voiceHandle;          // +0x08
    int             streamHandle;         // +0x0c
    int             reserved10;           // +0x10
    union {
        int         stateWord;            // +0x14
        struct {
            uint8_t state;                // +0x14
            uint8_t isExternalStream;     // +0x15
            uint8_t hasPanOverride;       // +0x16
            uint8_t reserved17;           // +0x17
        };
    };
    union {
        int         formatPair;           // +0x18
        struct {
            uint16_t formatWord;          // +0x18
            uint8_t  numChannels;         // +0x1a
            uint8_t  reserved1b;          // +0x1b
        };
    };
    union {
        int         headerFmtPair;        // +0x1c
        struct {
            uint16_t headerFmtWord;       // +0x1c
            uint8_t  numChannelBuffers;   // +0x1e
            uint8_t  reserved1f;          // +0x1f
        };
    };
    int             activeHeader[25];     // +0x20
    union {
        int         pendingHeader[25];    // +0x84
        struct {
            int     pendingPrefix[5];     // +0x84
            void*   channelMem[12];       // +0x98
        };
        struct {
            int     pendingHead[17];      // +0x84
            int     markers[4];           // +0xc8
            int     markerData[4];        // +0xd8
        };
    };
    char            params[0x10];         // +0xe8
    int*            channelGainPtr;       // +0xf8
    char            dspParams[0x10];      // +0xfc
    int             hasDspParams;         // +0x10c
    int             reserved110;          // +0x110
    SndLineQueue    lineQueue;            // +0x114
    int             freeLinePool[2];      // +0x120
    int             bufferedPackets;      // +0x128
    SndLineNode*    currentLine;          // +0x12c
    SndChannelState channels[6];          // +0x130
    char            reserved208[0x1c];    // +0x208
};

struct SndVoiceSlot {
    int      reserved0;                   // +0x00
    short    subVoices[12];               // +0x04
    uint16_t pan;                         // +0x1c
    uint16_t reserved1e;                  // +0x1e
    int      reserved20[6];               // +0x20
    int      vol1;                        // +0x38
    int      reserved3c[3];               // +0x3c
    int      vol2;                        // +0x48
    int      reserved4c[6];               // +0x4c
    int*     paramPtr;                    // +0x64
    int      reserved68[7];               // +0x68
};

struct SndPacket {
    int          field0;
    unsigned int size : 31;                // +0x04
    unsigned int continued : 1;
    int          field8;
    char*        channel[6];               // +0x0c
};

struct SndPacketMeta {
    void*    chunk;
    unsigned streamId;
};

struct SndFormatHeader {
    uint16_t rate;
    uint8_t  channels;
    uint8_t  codec;
};

extern "C" void*  F_0113f250(int handle, void* params, void* header, void* extra) throw(...);          // 0x0113f250
extern "C" int    FUN_01141150(int h) throw(...);                                                     // 0x01141150
extern "C" int    F_011405e0(int a, void* b) throw(...);                                             // 0x011405e0
static __forceinline int SNDI_getLineIndex(unsigned a) { return (int)FUN_01141270(a); }
extern "C" int    FUN_01141230(SndLineQueue* queue, int v) throw(...);                               // 0x01141230
extern "C" int    FUN_011411a0(int* pool, int v) throw(...);                                           // 0x011411a0
extern "C" int    SNDI_patchtohdr(int a0, void* a1, void* a2, void* a3, void* a4, uint8_t* a5) throw(...);  // 0x011412b0
static __forceinline int SNDI_popLineNode(SndLineQueue* queue) { return (int)FUN_01141200((int*)queue); }
static __forceinline void SNDI_removeCallback(void* proc) { FUN_011416b0((int)proc); }
extern "C" int    SNDPKTPLAY_submit_0113f5c0(int handle, SndPacket* packet) throw(...);                              // 0x0113f5c0

extern SndVoiceSlot*   g_voiceSlots;          // 0x016e7c78
extern uint8_t         g_channelMap[];        // 0x015ba5fe
extern "C" int             g_numChannels;      // 0x015bfe38
extern uint8_t         g_defaultPanTable[];   // 0x014cafd2
uint8_t g_callbackCount = 0;       // 0x016e7c22
extern void*           g_callbackTable[];     // 0x016e7c58
extern uint8_t         g_streamInitialized;   // 0x016e7c1c

void SndStream_startStream(SndStreamState* self);
void SndStream_parseData(SndStreamState* self, SndChunk* chunk);
void SndStream_parseChunk();
extern "C" int  SndStream_purge(int index) throw(...);
extern "C" int  SndStream_destroy(int index) throw(...);
int  SndStream_isHeld(SndStreamState* self);
void SndStream_releaseCallback(int p);
void SndStream_removeLine(unsigned a);
void SndStream_releaseLine(int unused, unsigned b, SndStreamState* self);
extern "C" int  SndStream_getState(int index) throw(...);

static inline void SndStream_unlinkChannel(SndChannelState& ch)
{
    if (ch.active != 0.0f) {
        int* node = reinterpret_cast<int*>(&ch.nextNode);
        if (node == g_voiceList)
            g_voiceList = ch.nextNode;
        if (ch.prevNode != 0)
            *ch.prevNode = *node;
        if (ch.nextNode != 0)
            ch.nextNode[1] = reinterpret_cast<int>(ch.prevNode);
    }
}

static inline unsigned SndStream_swap32(unsigned v, bool swapped)
{
    if (!swapped)
        return v;
    return (v >> 24) | ((v >> 8) & 0xff00) | ((v << 8) & 0xff0000) | (v << 24);
}

extern "C" unsigned char g_016e6268[];
// @ 0x01131f00
void SndStream_unlinkAll(SndStreamState* self)
{
    if (!(*(float*)((char*)self + 336) == (float)0)) {
        int t1006 = (int)(*(int*)g_016e6268);
        int t1007 = (int)self + 316;
        if (t1007 == t1006) {
            *(int*)g_016e6268 = *(int*)t1006;
        }
        int t1009 = *(int*)((char*)t1007 + 4);
        if (t1009 != 0) {
            *(int*)t1009 = *(int*)t1007;
        }
        int t1011 = *(int*)t1007;
        if (t1011 != 0) {
            *(int*)((char*)t1011 + 4) = *(int*)((char*)t1007 + 4);
        }
    }
    if (!(*(float*)((char*)self + 372) == (float)0)) {
        int t1015 = (int)(*(int*)g_016e6268);
        int t1016 = (int)self + 352;
        if (t1016 == t1015) {
            *(int*)g_016e6268 = *(int*)t1015;
        }
        int t1018 = *(int*)((char*)t1016 + 4);
        if (t1018 != 0) {
            *(int*)t1018 = *(int*)t1016;
        }
        int t1020 = *(int*)t1016;
        if (t1020 != 0) {
            *(int*)((char*)t1020 + 4) = *(int*)((char*)t1016 + 4);
        }
    }
    if (!(*(float*)((char*)self + 408) == (float)0)) {
        int t1024 = (int)(*(int*)g_016e6268);
        int t1025 = (int)self + 388;
        if (t1025 == t1024) {
            *(int*)g_016e6268 = *(int*)t1024;
        }
        int t1027 = *(int*)((char*)t1025 + 4);
        if (t1027 != 0) {
            *(int*)t1027 = *(int*)t1025;
        }
        int t1029 = *(int*)t1025;
        if (t1029 != 0) {
            *(int*)((char*)t1029 + 4) = *(int*)((char*)t1025 + 4);
        }
    }
    if (!(*(float*)((char*)self + 444) == (float)0)) {
        int t1033 = (int)(*(int*)g_016e6268);
        int t1034 = (int)self + 424;
        if (t1034 == t1033) {
            *(int*)g_016e6268 = *(int*)t1033;
        }
        int t1036 = *(int*)((char*)t1034 + 4);
        if (t1036 != 0) {
            *(int*)t1036 = *(int*)t1034;
        }
        int t1038 = *(int*)t1034;
        if (t1038 != 0) {
            *(int*)((char*)t1038 + 4) = *(int*)((char*)t1034 + 4);
        }
    }
    if (!(*(float*)((char*)self + 480) == (float)0)) {
        int t1042 = (int)(*(int*)g_016e6268);
        int t1043 = (int)self + 460;
        if (t1043 == t1042) {
            *(int*)g_016e6268 = *(int*)t1042;
        }
        int t1045 = *(int*)((char*)t1043 + 4);
        if (t1045 != 0) {
            *(int*)t1045 = *(int*)t1043;
        }
        int t1047 = *(int*)t1043;
        if (t1047 != 0) {
            *(int*)((char*)t1047 + 4) = *(int*)((char*)t1043 + 4);
        }
    }
    if (!(*(float*)((char*)self + 516) == (float)0)) {
        int t1052 = (int)(*(int*)g_016e6268);
        int t1053 = (int)self + 496;
        if (t1053 == t1052) {
            *(int*)g_016e6268 = *(int*)t1052;
        }
        int t1055 = *(int*)((char*)t1053 + 4);
        if (t1055 != 0) {
            *(int*)t1055 = *(int*)t1053;
        }
        int t1057 = *(int*)t1053;
        if (t1057 != 0) {
            *(int*)((char*)t1057 + 4) = *(int*)((char*)t1053 + 4);
        }
    }
}

struct Voice_01132090 {
    int mnHandle;
    short mLinks[12];                // +0x04
    short mnPan;                     // +0x1c
    char mPad1e[0x1a];
    float mfLevel;                   // +0x38
    char mPad3c[0xc];
    float mfVolume;                  // +0x48
    char mPad4c[0x18];
    float* mpSends;                  // +0x64
    char mPad68[0x1c];
};
struct StreamChannel_01132090 {
    float mfPan;
    bool mbAbsolute;                 // +0x04
    float mfVolume;                  // +0x08
    char mPad0c[0x18];
};
struct Stream_01132090 {
    char mPad00[8];
    volatile int mnVoice;            // +0x08
    int mnStream;                    // +0x0c
    int mnField10;
    unsigned char mnState;           // +0x14
    unsigned char mnField15;
    bool mbFixedPan;                 // +0x16
    unsigned char mnField17;
    unsigned short mnFormat;         // +0x18
    unsigned char mnChannels;        // +0x1a
    char mPad1b[5];
    int mHeader[25];                 // +0x20
    int mPad84[25];
    int mParams[4];                  // +0xe8
    float* mpSends;                  // +0xf8
    int mEffect[4];                  // +0xfc
    int mnEffect;                    // +0x10c
    char mPad110[0x20];
    StreamChannel_01132090 mChannels[6];    // +0x130
};
extern int gSendCount_01132090;                      // 0x015bfe38
extern signed char gChannelOrder_01132090[7][6];     // 0x015ba5fe
extern unsigned char gChannelPans_01132090[7][6];    // 0x014cafd2
// @ 0x01132090
void SndStream_startStream(SndStreamState* self)
{
    Stream_01132090* const stream = (Stream_01132090*)self;
    stream->mnVoice = (int)F_0113f250(stream->mnStream, &stream->mnFormat, stream->mHeader, stream->mParams);
    const int voice = FUN_01141150(stream->mnVoice);
    for (unsigned int i = 0; i < stream->mnChannels; ++i) {
        const int link = reinterpret_cast<Voice_01132090*&>(::g_voices)[voice].mLinks[i];
        Voice_01132090& linked = reinterpret_cast<Voice_01132090*&>(::g_voices)[link];
        const StreamChannel_01132090& channel = stream->mChannels[gChannelOrder_01132090[stream->mnChannels][i]];
        for (int j = 0; j < gSendCount_01132090; ++j)
            linked.mpSends[j] = stream->mpSends[j];
        linked.mfVolume = linked.mfLevel = channel.mfVolume;
        F_0113fec0(link);
    }
    if (!stream->mbFixedPan) {
        const unsigned char* const pans = gChannelPans_01132090[stream->mnChannels];
        for (unsigned int i = 0; i < stream->mnChannels; ++i) {
            const int link = reinterpret_cast<Voice_01132090*&>(::g_voices)[voice].mLinks[i];
            Voice_01132090& linked = reinterpret_cast<Voice_01132090*&>(::g_voices)[link];
            const StreamChannel_01132090& channel = stream->mChannels[gChannelOrder_01132090[stream->mnChannels][i]];
            if (channel.mfPan == -1000000.0f) {
                linked.mnPan = (short)(pans[i] << 8);
            } else {
                linked.mnPan = (short)rw::audio::core::RwFloat2Int(channel.mfPan * 182.04445f);
                if (!channel.mbAbsolute)
                    linked.mnPan = (short)(pans[i] * 0x100 + linked.mnPan);
            }
            FUN_011406e0(link);
        }
    }
    if (stream->mnEffect)
        F_011405e0(stream->mnVoice, stream->mEffect);
    stream->mnState = 1;
}

// @ 0x01132280
int SndStream_bitrateToFrames(SndFormatHeader* hdr)
{
    int scale = 0;
    const int channels = hdr->channels;
    int frames = hdr->rate * channels;
    if (hdr->codec == 0xa)
        scale = 0x88;
    else if (hdr->codec == 4)
        scale = 0x33;
    else if (hdr->codec == 0x16)
        scale = 0x66;
    else if (hdr->codec == 8)
        scale = 0x200;
    else if (hdr->codec == 0x10)
        return channels * 8;
    else if (hdr->codec == 0x17)
        return channels * 8;
    frames *= scale;
    return frames >> 8;
}

// @ 0x01132300
extern "C" int SndStream_getState(int index) throw(...)
{
    if (index < static_cast<int>(static_cast<unsigned>(g_numStreams)) && index >= 0)
        return reinterpret_cast<int>(StreamSlot<SndStreamState>(index));
    return 0;
}

extern "C" unsigned char g_016e61e0[];
// @ 0x01132320
void SndStream_removeLine(unsigned a)
{
    int t1005 = *(int*)((char*)(((int)a & 255)*4) + (int)g_016e61e0);
    int t1006 = (int)((int(__cdecl*)(...))&FUN_01141270)((unsigned int)((int)(a)));
    ((void(__cdecl*)(...))&FUN_01141230)((unsigned int)(t1005 + 276), t1006);
    ((int(__cdecl*)(...))&FUN_011411a0)((unsigned int)(t1005 + 288), t1006);
    if (*(int*)((char*)t1005 + 300) == t1006) {
        *(int*)((char*)t1005 + 300) = 0;
    }
}

// @ 0x01132370
void SndStream_releaseCallback(int p)
{
    unsigned d = *reinterpret_cast<unsigned*>(p - 4);
    SndStreamState* s = StreamSlot<SndStreamState>(d & 0xff);
    s->stream->ReleaseChunk(*reinterpret_cast<void**>(p - 8));
}

struct Line_011323a0 {
    Line_011323a0* mpNext;
    Line_011323a0* mpPrevious;
    int mnField08;
    unsigned int mnId;               // +0x0c
    volatile int mnFrameRate;        // +0x10
    volatile int mnPlayed;           // +0x14
    volatile int mnLength;           // +0x18
    volatile int mnRemaining;        // +0x1c
    volatile int mnHoldTime;         // +0x20
    bool mbStarted;                  // +0x24
    unsigned char mnByteSwapped;     // +0x25
};
struct Header_011323a0 {
    int mData[5];
    void* mpChannels[12];            // +0x14
    int mMarkers[4];                 // +0x44
    int mMarkerData[4];              // +0x54
};
struct Stream_011323a0 {
    int mnField00;
    Stream* mpStream;                // +0x04
    volatile int mnVoice;            // +0x08
    int mnStream;                    // +0x0c
    int mnField10;
    volatile unsigned char mnState;  // +0x14
    volatile bool mbExternal;        // +0x15
    bool mbFixedPan;                 // +0x16
    unsigned char mnField17;
    int mnFormat;                    // +0x18
    int mnNextFormat;                // +0x1c
    Header_011323a0 mHeader;                // +0x20
    Header_011323a0 mNextHeader;            // +0x84
    char mPade8[0x2c];
    Line_011323a0* mpFirstLine;             // +0x114
    Line_011323a0* mpLastLine;              // +0x118
    int mnLines;                     // +0x11c
    int mFreeLines[2];               // +0x120
    int mnField128;
    Line_011323a0* mpLine;         // +0x12c
};
// @ 0x011323a0
void SndStream_releaseLine(int, unsigned samples, SndStreamState* state)
{
    Line_011323a0* line = ((Stream_011323a0*)state)->mpFirstLine;
    unsigned left = 0;
    int lines = 1;
    do {
        if (samples > (unsigned)line->mnRemaining) {
            left = samples - line->mnRemaining;
            samples -= left;
        }
        line->mnPlayed += samples;
        line->mnRemaining -= samples;
        if ((unsigned)line->mnPlayed >= (unsigned)line->mnLength) {
            Stream_011323a0* const owner = StreamSlot<Stream_011323a0>(line->mnId & 0xff);
            const int index = SNDI_getLineIndex(line->mnId);
            FUN_01141230((SndLineQueue*)&owner->mpFirstLine, index);
            FUN_011411a0(owner->mFreeLines, index);
            if (owner->mpLine == (Line_011323a0*)index)
                owner->mpLine = 0;
        }
        if (left == 0)
            return;
        samples = left;
        line = ((Stream_011323a0*)state)->mpFirstLine;
        left = 0;
        ++lines;
    } while (lines <= 200);
    SndStream_removeLine(line->mnId);
}

struct Line_01132450 {
    Line_01132450* mpNext;
    Line_01132450* mpPrevious;
    int mnField08;
    volatile unsigned int mnId;      // +0x0c
    volatile int mnFrameRate;        // +0x10
    int mnPlayed;                    // +0x14
    int mnLength;                    // +0x18
    int mnRemaining;                 // +0x1c
    volatile int mnHoldTime;         // +0x20
    bool mbStarted;                  // +0x24
    unsigned char mnByteSwapped;     // +0x25
};
struct Header_01132450 {
    int mData[5];
    void* mpChannels[12];            // +0x14
    int mMarkers[4];                 // +0x44
    int mMarkerData[4];              // +0x54
};
struct Stream_01132450 {
    int mnField00;
    Stream* mpStream;                // +0x04
    volatile int mnVoice;            // +0x08
    int mnStream;                    // +0x0c
    int mnField10;
    volatile unsigned char mnState;  // +0x14
    volatile bool mbExternal;        // +0x15
    bool mbFixedPan;                 // +0x16
    unsigned char mnField17;
    int mnFormat;                    // +0x18
    int mnNextFormat;                // +0x1c
    Header_01132450 mHeader;                // +0x20
    Header_01132450 mNextHeader;            // +0x84
    char mPade8[0x2c];
    Line_01132450* mpFirstLine;             // +0x114
    Line_01132450* mpLastLine;              // +0x118
    int mnLines;                     // +0x11c
    int mFreeLines[2];               // +0x120
    int mnField128;
    Line_01132450* volatile mpLine;         // +0x12c
};
extern "C" int __cdecl memcmp(const void*, const void*, size_t);
#pragma intrinsic(memcmp)
struct StreamEvent_01132450 {
    volatile int mnType;
    volatile int mnMarker;
    volatile int mnData;
    int mnField0c;
    volatile unsigned int mnLine;
};
// @ 0x01132450
int SndStream_parseHeaderAndStart(int index, SndChunk* chunk)
{
    Stream_01132450* const stream = StreamSlot<Stream_01132450>(index);
    Line_01132450* const previous = stream->mpLine;
    if (previous == 0)
        stream->mpLine = stream->mpFirstLine;
    else
        stream->mpLine = previous->mpNext;
    Line_01132450* const line = stream->mpLine;
    int info[7];
    SNDI_patchtohdr(0, (char*)chunk->data + 8, &stream->mnNextFormat, &stream->mNextHeader, info, &line->mnByteSwapped);
    line->mnLength = info[0];
    line->mbStarted = false;
    for (int* marker = stream->mNextHeader.mMarkers; *marker != 0;) {
        StreamEvent_01132450 event;
        event.mnType = 3;
        event.mnMarker = ((volatile int*)marker)[0];
        event.mnData = ((volatile int*)marker)[4];
        event.mnLine = line->mnId;
        ((volatile int*)marker)[0] = 0;
        ((volatile int*)marker)[4] = 0;
        ++marker;
        for (int j = 0; j < (signed char)g_callbackCount; ++j)
            ((void (__cdecl*)(StreamEvent_01132450*))g_callbackTable[j])(&event);
    }
    stream->mpStream->ReleaseChunk(chunk);
    line->mnFrameRate = SndStream_bitrateToFrames((SndFormatHeader*)&stream->mnNextFormat);
    if (memcmp(&stream->mnFormat, &stream->mnNextFormat, sizeof(int)) != 0 || memcmp(&stream->mHeader, &stream->mNextHeader, sizeof(Header_01132450)) != 0 || stream->mNextHeader.mpChannels[0] != 0) {
        if ((short)stream->mnFormat != 0) {
            stream->mnState = 2;
            return 0;
        }
        stream->mnFormat = stream->mnNextFormat;
        stream->mHeader = stream->mNextHeader;
        stream->mNextHeader.mpChannels[0] = 0;
    }
    if (stream->mnState != 1) {
        SndStream_startStream((SndStreamState*)stream);
        stream->mnState = 1;
    }
    return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x011325d0
int SndStream_isHeld(SndStreamState* self)
{
    SndLineNode* p = self->currentLine;
    if (p != 0 && p->framesTotal != 0) {
        if (p->holdMs < 0)
            return 1;
        if (p->holdMs != 0) {
            unsigned buffered = static_cast<unsigned>(self->stream->GetBufferedBytes());
            if (buffered > 4000000u)
                buffered = 4000000u;
            if (buffered * 1000 / static_cast<unsigned>(p->framesTotal) >= static_cast<unsigned>(p->holdMs)) {
                p->holdMs = 0;
                _ReadWriteBarrier();
                return 0;
            }
            if (self->stream->GetStatus() == 2) {
                p->holdMs = 0;
                _ReadWriteBarrier();
                return 0;
            }
            if (self->bufferedPackets > 0)
                return 1;
            int held = self->stream->GetStatus();
            if (held != 0)
                held = 1;
            else
                p->holdMs = held;
            return held;
        }
    }
    return 0;
}

struct Line_01132660 {
    Line_01132660* mpNext;
    Line_01132660* mpPrevious;
    int mnField08;
    unsigned int mnId;               // +0x0c
    volatile int mnFrameRate;        // +0x10
    int mnPlayed;                    // +0x14
    int mnLength;                    // +0x18
    int mnRemaining;                 // +0x1c
    volatile int mnHoldTime;         // +0x20
    bool mbStarted;                  // +0x24
    unsigned char mnByteSwapped;     // +0x25
};
struct Header_01132660 {
    int mData[5];
    void* mpChannels[12];            // +0x14
    int mMarkers[4];                 // +0x44
    int mMarkerData[4];              // +0x54
};
struct Stream_01132660 {
    int mnField00;
    Stream* mpStream;                // +0x04
    volatile int mnVoice;            // +0x08
    int mnStream;                    // +0x0c
    int mnField10;
    volatile unsigned char mnState;  // +0x14
    volatile bool mbExternal;        // +0x15
    bool mbFixedPan;                 // +0x16
    unsigned char mnField17;
    int mnFormat;                    // +0x18
    short mnNextFormat;              // +0x1c
    unsigned char mnNextChannels;    // +0x1e
    Header_01132660 mHeader;                // +0x20
    Header_01132660 mNextHeader;            // +0x84
    char mPade8[0x2c];
    Line_01132660* mpFirstLine;             // +0x114
    Line_01132660* mpLastLine;              // +0x118
    int mnLines;                     // +0x11c
    int mFreeLines[2];               // +0x120
    int mnField128;
    Line_01132660* volatile mpLine;         // +0x12c
};
static inline bool ReturnLine_01132660(Stream_01132660* stream)
{
    const int line = SNDI_popLineNode((SndLineQueue*)&stream->mpFirstLine);
    if (line == 0)
        return false;
    FUN_011411a0(stream->mFreeLines, line);
    return true;
}
// @ 0x01132660
extern "C" int SndStream_purge(int index) throw(...)
{
    if (!g_streamInitialized)
        return -10;
    AudioLock();
    Stream_01132660* stream = 0;
    if (index < g_numStreams && index >= 0)
        stream = StreamSlot<Stream_01132660>(index);
    if (!stream) {
        AudioUnlock();
        return -8;
    }
    if (stream->mnVoice >= 0)
        F_0113f9b0(stream->mnStream);
    stream->mnVoice = -1;
    if (!stream->mbExternal)
        stream->mpStream->Kill();
    if (stream->mNextHeader.mpChannels[0]) {
        for (int i = 0; i < stream->mnNextChannels; ++i)
            ::rw::audio::core::gSystem->Free(stream->mNextHeader.mpChannels[i], 0);
    }
    while (ReturnLine_01132660(stream)) {
    }
    stream->mpLine = 0;
    stream->mnState = 0;
    SNDMEMI_alloc(&stream->mnFormat, 4);
    SNDMEMI_alloc(&stream->mnNextFormat, 4);
    SNDMEMI_alloc(&stream->mHeader, sizeof(Header_01132660));
    SNDMEMI_alloc(&stream->mNextHeader, sizeof(Header_01132660));
    AudioUnlock();
    return 0;
}

// Copies a big-endian 32-bit value from a stream chunk to dst in native byte order.
static inline void ReadSwapped_01132770(void* dst, const void* src)
{
    int raw = *(const int*)src;
    const int* const value = &raw;
    char* const out = (char*)dst;
    out[0] = (char)(value[0] >> 24);
    out[1] = (char)(value[0] >> 16);
    out[2] = (char)(value[0] >> 8);
    out[3] = (char)value[0];
}
// @ 0x01132770
void SndStream_parseData(SndStreamState* s, SndChunk* chunk)
{
    SndPacket packet;
    int value;
    SndLineNode* const line = s->currentLine;
    if (line->byteSwapped) {
        ReadSwapped_01132770(&value, &chunk->data->sizeWord);
        packet.size = value;
    } else {
        packet.size = chunk->data->sizeWord;
    }

    const int* const offsets = (const int*)chunk->data->channelOffsets;
    char* const samples = (char*)(offsets + s->numChannels);
    for (int i = 0; i < s->numChannels; i++) {
        if (line->byteSwapped) {
            ReadSwapped_01132770(&value, &offsets[i]);
            packet.channel[i] = samples + value;
        } else {
            packet.channel[i] = samples + offsets[i];
        }
    }

    if (packet.size == 0) {
        s->stream->ReleaseChunk(chunk);
    } else {
        int* const tag = (int*)packet.channel[0] - 2;
        tag[0] = (int)chunk;
        tag[1] = line->lineId;
        line->remaining += packet.size;
        packet.continued = line->started;
        SNDPKTPLAY_submit_0113f5c0(s->streamHandle, &packet);
        line->started = 1;
    }
}

struct Line_011328c0 {
    Line_011328c0* mpNext;
    Line_011328c0* mpPrevious;
    int mnField08;
    unsigned int mnId;               // +0x0c
    volatile int mnFrameRate;        // +0x10
    int mnPlayed;                    // +0x14
    int mnLength;                    // +0x18
    int mnRemaining;                 // +0x1c
    volatile int mnHoldTime;         // +0x20
    bool mbStarted;                  // +0x24
    unsigned char mnByteSwapped;     // +0x25
};
struct Header_011328c0 {
    int mData[5];
    void* mpChannels[12];            // +0x14
    int mMarkers[4];                 // +0x44
    int mMarkerData[4];              // +0x54
};
struct Stream_011328c0 {
    int mnField00;
    Stream* mpStream;                // +0x04
    volatile int mnVoice;            // +0x08
    int mnStream;                    // +0x0c
    int mnField10;
    volatile unsigned char mnState;  // +0x14
    volatile bool mbExternal;        // +0x15
    bool mbFixedPan;                 // +0x16
    unsigned char mnField17;
    int mnFormat;                    // +0x18
    int mnNextFormat;                // +0x1c
    Header_011328c0 mHeader;                // +0x20
    Header_011328c0 mNextHeader;            // +0x84
    char mPade8[0x2c];
    Line_011328c0* mpFirstLine;             // +0x114
    Line_011328c0* mpLastLine;              // +0x118
    int mnLines;                     // +0x11c
    int mFreeLines[2];               // +0x120
    int mnField128;
    Line_011328c0* volatile mpLine;         // +0x12c
};
// @ 0x011328c0
void SndStream_parseChunk()
{
    AudioLock();
    for (int i = 0; i < g_numStreams; ++i) {
        Stream_011328c0* const stream = StreamSlot<Stream_011328c0>(i);
        if (stream && stream->mnLines) {
            if (stream->mnState == 2) {
                if (F_0113f720(stream->mnStream) > 0)
                    continue;
                const int handle = stream->mnStream;
                stream->mnFormat = stream->mnNextFormat;
                stream->mHeader = stream->mNextHeader;
                stream->mNextHeader.mpChannels[0] = 0;
                F_0113f9b0(handle);
                SndStream_startStream((SndStreamState*)stream);
            }
            if (!SndStream_isHeld((SndStreamState*)stream)) {
                int found;
                int left;
                if (stream->mnState == 1) {
                    left = F_0113f6c0(stream->mnStream);
                    if (left <= 0)
                        continue;
                } else {
                    left = 8;
                }
                found = 0;
                do {
                    --left;
                    SndChunk* const chunk = stream->mpStream->GetChunk();
                    if (chunk) {
                        const int magic = chunk->data->magic;
                        Stream_011328c0* const current = StreamSlot<Stream_011328c0>(i);
                        if (magic == 0x6c444353) {
                            SndStream_parseData((SndStreamState*)current, chunk);
                        } else if (magic == 0x6c484353) {
                            SndStream_parseHeaderAndStart(i, chunk);
                            break;
                        } else {
                            current->mpStream->ReleaseChunk(chunk);
                        }
                        found = 1;
                    } else {
                        if (found == 0)
                            break;
                    }
                } while (left > 0);
            }
        }
    }
    AudioUnlock();
}

// @ 0x01132a10
extern "C" int SndStream_destroy(int index) throw(...)
{
    if (g_streamInitialized == 0)
        return 0xfffffff6;
    AudioLock();
    SndStreamState* s = 0;
    if (index < static_cast<int>(static_cast<unsigned>(g_numStreams)) && index >= 0)
        s = StreamSlot<SndStreamState>(index);
    if (s == 0) {
        AudioUnlock();
        return 0xfffffff8;
    }
    SndStream_purge(index);
    SndStream_unlinkAll(s);
    int live = 0;
    for (int i = 0; i < static_cast<int>(static_cast<unsigned>(g_numStreams)); ++i)
        if (StreamSlot<SndStreamState>(i) != 0)
            ++live;
    if (live == 1) {
        SNDI_removeCallback(reinterpret_cast<void*>(&SndStream_parseChunk));
        g_parseFn = 0;
    }
    F_0113f750(s->streamHandle);
    StreamSlot<SndStreamState>(index) = 0;
    AudioUnlock();
    if (*(volatile unsigned char*)&s->isExternalStream == 0)
        s->stream->Destroy();
    return 0;
}

} // namespace core
} // namespace audio
} // namespace rw

// globals this file uses, with the values the game starts with
namespace rw { namespace audio { namespace core { void* g_callbackTable[1]; } } }  // 0x016e7c58

int F_0113f1c0(int);                                                 // 0x0113f1c0
extern "C" int F_0113f1d0(int, int, int, int*, int) throw(...);      // 0x0113f1d0
extern "C" void FUN_01141190(int* p);                                // 0x01141190
extern void* __cdecl Stream_Create(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);  // 0x011e7910
extern "C" void FUN_01141690(int32_t p);                             // 0x01141690
extern "C" int __cdecl FUN_01141740(int, int) throw(...);            // 0x01141740
int __cdecl SNDSTRMI_destroyall(void);                               // 0x01132b50
int __fastcall FUN_011e6c70(void* self, int);                        // 0x011e6c70
// The filesys Stream callee is defined as a fastcall function; call it as a member.
struct StreamCall_01132b80 {};
union RemainingPtr_01132b80 { int (__fastcall* f)(void*, int); int (StreamCall_01132b80::*m)(); };
struct MixChannel_01132b80 {
    float mfPan;                     // +0x00
    bool mbAbsolute;                 // +0x04
    unsigned char mnIndex;           // +0x05
    unsigned char mPad06[2];
    float mfVolume;                  // +0x08
    char mPad0c[0x18];
};
struct Parameters_01132b80 {
    signed char mnVolume;            // +0x00
    char mPad01[3];
    signed char mnSendLevel;         // +0x04
    char mPad05[0xb];
};
struct Line_01132b80 {
    Line_01132b80* mpNext;
    Line_01132b80* mpPrevious;
    int mData[8];
};
struct Stream_01132b80 {
    int mnField00;
    void* mpStream;                  // +0x04
    volatile int mnVoice;            // +0x08
    volatile int mnStream;          // +0x0c
    int mnPosition;           // +0x10
    unsigned char mnState;     // +0x14
    bool mbExternal;           // +0x15
    bool mbFixedPan;                 // +0x16
    char mPad17[0x81];
    void* mpNextChannel;             // +0x98
    char mPad9c[0x4c];
    Parameters_01132b80 mParameters; // +0xe8
    float* mpSends;                  // +0xf8
    char mPadfc[0x18];
    int mLines[3];                   // +0x114
    int mFreeLines[2];               // +0x120
    int mnField128;
    void* mpLine;                    // +0x12c
    MixChannel_01132b80 mChannels[6];   // +0x130
    float mSends[1];                 // +0x208
};

// @ 0x01132b80
int __cdecl SNDSTRMI_create(const Parameters_01132b80* parameters, int numTracks, int a3, char* mem, int size, void* streamPtr, int flag, int a8)
{
	if (g_streamInitialized == 0)
		return -10;
	AudioLock();

	int i;
	for (i = 0; i < g_numStreams; i++)
	{
		if (StreamSlot<Stream_01132b80>(i) != 0)
			continue;

		const int idx = i;
		Stream_01132b80* state = (Stream_01132b80*)mem;
		float* mixBuf = state->mSends;
		mem += g_numChannels * 4 + 0x208;
		size -= g_numChannels * 4 + 0x208;
		SNDMEMI_alloc(state, 0x208);

		Line_01132b80* lines = (Line_01132b80*)mem;
		mem += numTracks * sizeof(Line_01132b80);
		size -= numTracks * sizeof(Line_01132b80);
		int packetSize = F_0113f1c0(a3);

		FUN_01141190(state->mLines);
		FUN_01141190(state->mFreeLines);
		for (i = 0; i < numTracks; i++)
			FUN_011411a0(state->mFreeLines, (int)&lines[i]);

		state->mnStream = F_0113f1d0((int)&rw::audio::core::SndStream_releaseCallback, (int)&rw::audio::core::SndStream_releaseLine,
		                             (int)state, (int*)mem, F_0113f1c0(a3));
		if (state->mnStream < 0)
		{
			AudioUnlock();
			return state->mnStream;
		}

		if (flag != 0)
		{
			state->mpStream = streamPtr;
			state->mbExternal = true;
		}
		else
		{
			unsigned misalign = (unsigned)(packetSize + (int)mem) & 0xf;
			if (misalign > 0)
				packetSize += 0x10 - misalign;
			size -= packetSize;
			mem += packetSize;
			state->mpStream = Stream_Create(numTracks + 2, (unsigned)mem, size, a8, 0, 0);
			if (state->mpStream == 0)
			{
				F_0113f750(state->mnStream);
				AudioUnlock();
				return -9;
			}
			state->mbExternal = false;
		}

		state->mnPosition = 0;
		state->mnVoice = -1;
		state->mParameters = *parameters;
		state->mpSends = mixBuf;
		for (i = 0; i < g_numChannels; i++)
			state->mpSends[i] = state->mParameters.mnSendLevel * (1.0f / 127.0f);

		const float volume = parameters->mnVolume * (1.0f / 127.0f);
		for (i = 0; i < 6; i++)
		{
			state->mChannels[i].mfVolume = volume;
			state->mChannels[i].mnIndex = (uint8_t)i;
			state->mChannels[i].mbAbsolute = false;
			state->mChannels[i].mfPan = -1000000.0f;
		}
		state->mbFixedPan = true;

		int active = 0;
		for (i = 0; i < g_numStreams; i++)
		{
			if (StreamSlot<Stream_01132b80>(i) != 0)
				active++;
		}
		if (active == 0)
		{
			FUN_01141690((int32_t)&rw::audio::core::SndStream_parseChunk);
			g_parseFn = (void*)&SNDSTRMI_destroyall;
		}

		StreamSlot<Stream_01132b80>(idx) = state;
		if (flag == 0)
		{
			RemainingPtr_01132b80 remaining = { &FUN_011e6c70 };
			FUN_01141740(idx, (((StreamCall_01132b80*)state->mpStream)->*remaining.m)() / 3);
		}
		state->mpNextChannel = 0;
		SndStream_purge(idx);
		AudioUnlock();
		return idx;
	}

	AudioUnlock();
	return -9;
}
