// src/game/cmn/sst.cpp.cpp -- migrated from slice(s) s01131b70 by tools/migrate/rewrite.py
// Object file: cmn/sst.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "rw/audio/core/System.h"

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

struct Stream {
    SndChunk* GetChunk();                 // 0x011e6b50
    int   GetBufferedBytes();             // 0x011e6bf0
    int   GetStatus();                    // 0x011e6c40
    int   GetPosition();                  // 0x011e6cc0
    void  ReleaseChunk(void* chunk);      // 0x011e7c70
    void  Close();                        // 0x011e7b70
    void  Destroy();                      // 0x011e7cf0
};

extern System* g_pSystem;                 // 0x016e61a8

struct SndLineNode {
    SndLineNode* next;                    // +0x00
    SndLineNode* prev;                    // +0x04
    int          field8;                  // +0x08
    unsigned     lineId;                  // +0x0c
    int          framesTotal;             // +0x10
    int          played;                  // +0x14
    int          length;                  // +0x18
    int          remaining;               // +0x1c
    int          holdMs;                  // +0x20
    uint8_t      started;                 // +0x24
    uint8_t      byteSwapped;             // +0x25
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
    int      field0;
    uint32_t size;
    int      field8;
    void*    channel[8];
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

void*  SNDI_openStream(int handle, void* params, void* header, void* extra);          // 0x0113f250
int    SNDI_getFirstVoice(int h);                                                     // 0x01141150
int    SNDI_enableVoice(int a);                                                       // 0x0113fec0
int    SNDI_updateVoicePan(int a);                                                    // 0x011406e0
int    SNDI_setDspParams(int a, void* b);                                             // 0x011405e0
int    SNDI_getLineIndex(unsigned a);                                                 // 0x01141270
int    SNDI_removeLineNode(SndLineQueue* queue, int v);                               // 0x01141230
int    SNDI_freeLineNode(int* pool, int v);                                           // 0x011411a0
int    SNDI_patchtohdr(int a0, void* a1, void* a2, void* a3, void* a4, uint8_t* a5);  // 0x011412b0
int    SNDI_popLineNode(SndLineQueue* queue);                                         // 0x01141200
int    SNDI_stopStream(int handle);                                                   // 0x0113f9b0
int    SNDI_closeStream(int handle);                                                  // 0x0113f750
int    SNDI_getQueuedPackets(int handle);                                             // 0x0113f720
int    SNDI_getPacketCount(int handle);                                               // 0x0113f6c0
extern "C" void FUN_01133450();                                                     // 0x01133450  lock
extern "C" void FUN_01133460();                                                     // 0x01133460  unlock
void   SNDMEMI_alloc(void* p, int size);                                              // 0x0113ec90
void   SNDI_removeCallback(void* proc);                                               // 0x011416b0
int    SNDPKTPLAY_submit(int handle, SndPacket* packet);                              // 0x0113f5c0

extern uint8_t         g_streamCount;         // 0x016e7bfe
extern SndStreamState* g_streamStates[];      // 0x016e61e0
extern SndVoiceSlot*   g_voiceSlots;          // 0x016e7c78
extern uint8_t         g_channelMap[];        // 0x015ba5fe
extern int             g_numVoiceParams;      // 0x015bfe38
extern uint8_t         g_defaultPanTable[];   // 0x014cafd2
extern uint8_t         g_callbackCount;       // 0x016e7c22
extern void*           g_callbackTable[];     // 0x016e7c58
extern uint8_t         g_streamInitialized;   // 0x016e7c1c
extern int*            g_shutdownListHead;    // 0x016e6268
extern int             g_streamActive;        // 0x016e7c74

void SndStream_startStream(SndStreamState* self);
void SndStream_parseData(SndStreamState* self, SndChunk* chunk);
void SndStream_parseChunk();
int  SndStream_purge(int index);
int  SndStream_destroy(int index);
int  SndStream_isHeld(SndStreamState* self);
void SndStream_releaseCallback(int p);
void SndStream_removeLine(unsigned a);
void SndStream_releaseLine(int unused, unsigned b, SndStreamState* self);
int  SndStream_getState(int index);

static inline void SndStream_unlinkChannel(SndChannelState& ch)
{
    if (ch.active != 0.0f) {
        int* node = reinterpret_cast<int*>(&ch.nextNode);
        if (node == g_shutdownListHead)
            g_shutdownListHead = ch.nextNode;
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

// @ 0x01131f00
void SndStream_unlinkAll(SndStreamState* self)
{
    for (int i = 0; i < 6; ++i)
        SndStream_unlinkChannel(self->channels[i]);
}

// @ 0x01132090
void SndStream_startStream(SndStreamState* self)
{
    void* h = SNDI_openStream(self->streamHandle, &self->formatWord, self->activeHeader, self->params);
    self->voiceHandle = reinterpret_cast<int>(h);
    int n = SNDI_getFirstVoice(self->voiceHandle);
    for (int i = 0; i < self->numChannels; ++i) {
        short s = g_voiceSlots[n].subVoices[i];
        SndVoiceSlot& slot = g_voiceSlots[s];
        char c = g_channelMap[self->numChannels * 6 + i];
        for (int j = 0; j < g_numVoiceParams; ++j)
            slot.paramPtr[j] = self->channelGainPtr[j];
        int v = self->channels[c].volume;
        slot.vol1 = v;
        slot.vol2 = v;
        SNDI_enableVoice(s);
    }
    if (self->hasPanOverride == 0) {
        unsigned n2 = self->numChannels;
        const uint8_t* panRow = g_defaultPanTable + n2 * 3 * 2;
        for (unsigned k = 0; k < n2; ++k) {
            short s = g_voiceSlots[n].subVoices[k];
            SndVoiceSlot& slot = g_voiceSlots[s];
            char c = g_channelMap[self->numChannels * 6 + k];
            float f = self->channels[c].pan;
            if (f == -1.0e6f) {
                slot.pan = static_cast<uint16_t>(static_cast<uint16_t>(panRow[k]) << 8);
            } else {
                slot.pan = static_cast<uint16_t>(static_cast<int16_t>(RwFloat2Int(f * 182.04445f)));
                if (self->channels[c].panMode == 0)
                    slot.pan = static_cast<uint16_t>((static_cast<uint16_t>(panRow[k]) * 0x100) + slot.pan);
            }
            SNDI_updateVoicePan(s);
        }
    }
    if (self->hasDspParams != 0)
        SNDI_setDspParams(self->voiceHandle, self->dspParams);
    self->state = 1;
}

// @ 0x01132280
int SndStream_bitrateToFrames(SndFormatHeader* hdr)
{
    int v = static_cast<int>(hdr->rate) * static_cast<int>(hdr->channels);
    int k = 0;
    if (hdr->codec == 0xa) k = 0x88;
    else if (hdr->codec == 4) k = 0x33;
    else if (hdr->codec == 0x16) k = 0x66;
    else if (hdr->codec == 8) k = 0x200;
    else if (hdr->codec == 0x10 || hdr->codec == 0x17)
        return static_cast<int>(hdr->channels) * 8;
    return (v * k) >> 8;
}

// @ 0x01132300
int SndStream_getState(int index)
{
    if (index < static_cast<int>(static_cast<unsigned>(g_streamCount)) && index >= 0)
        return reinterpret_cast<int>(g_streamStates[index]);
    return 0;
}

// @ 0x01132320
void SndStream_removeLine(unsigned a)
{
    SndStreamState* s = g_streamStates[a & 0xff];
    int v = SNDI_getLineIndex(a);
    if (reinterpret_cast<int>(s->currentLine) != v) {
        SNDI_removeLineNode(&s->lineQueue, v);
        SNDI_freeLineNode(s->freeLinePool, v);
        s->currentLine = reinterpret_cast<SndLineNode*>(v);
    }
}

// @ 0x01132370
void SndStream_releaseCallback(int p)
{
    unsigned d = *reinterpret_cast<unsigned*>(p - 4);
    SndStreamState* s = g_streamStates[d & 0xff];
    s->stream->ReleaseChunk(*reinterpret_cast<void**>(p - 8));
}

// @ 0x011323a0
void SndStream_releaseLine(int unused, unsigned b, SndStreamState* self)
{
    (void)unused;
    SndLineNode* node = self->lineQueue.head;
    int iter = 1;
    for (;;) {
        unsigned v3 = b;
        unsigned v5 = 0;
        if (static_cast<unsigned>(node->remaining) < b) {
            v5 = b - node->remaining;
            v3 = b - v5;
        }
        b = v5;
        node->played += v3;
        node->remaining -= v3;
        if (static_cast<unsigned>(node->length) <= static_cast<unsigned>(node->played)) {
            SndStreamState* st = g_streamStates[node->lineId & 0xff];
            int v = SNDI_getLineIndex(node->lineId);
            SNDI_removeLineNode(&st->lineQueue, v);
            SNDI_freeLineNode(st->freeLinePool, v);
            if (reinterpret_cast<int>(st->currentLine) == v)
                st->currentLine = 0;
        }
        if (b == 0)
            return;
        node = self->lineQueue.head;
        ++iter;
        if (iter > 200) {
            SndStream_removeLine(node->lineId);
            return;
        }
    }
}

// @ 0x01132450
int SndStream_parseHeaderAndStart(int index, SndChunk* chunk)
{
    SndStreamState* s = g_streamStates[index];
    if (s->currentLine == 0)
        s->currentLine = s->lineQueue.head;
    else
        s->currentLine = s->currentLine->next;
    SndLineNode* hdr = s->currentLine;
    int local[7];
    SNDI_patchtohdr(0, reinterpret_cast<char*>(chunk->data) + 8, &s->headerFmtWord, s->pendingHeader, local, &hdr->byteSwapped);
    hdr->length = local[0];
    hdr->started = 0;

    for (int i = 0; s->markers[i] != 0; ++i) {
        int local30[5];
        local30[0] = 3;
        local30[1] = s->markers[i];
        local30[2] = s->markerData[i];
        local30[4] = hdr->lineId;
        s->markers[i] = 0;
        s->markerData[i] = 0;
        for (int k = 0; k < static_cast<int>(static_cast<char>(g_callbackCount)); ++k)
            reinterpret_cast<void (*)(void*)>(g_callbackTable[k])(local30);
    }

    s->stream->ReleaseChunk(chunk);
    hdr->framesTotal = SndStream_bitrateToFrames(reinterpret_cast<SndFormatHeader*>(&s->headerFmtWord));

    bool needUpdate = true;
    if (s->formatPair == s->headerFmtPair) {
        bool same = true;
        for (int k = 0; k < 25; ++k) {
            if (s->activeHeader[k] != s->pendingHeader[k]) {
                same = false;
                break;
            }
        }
        if (same && s->channelMem[0] == 0)
            needUpdate = false;
    }

    if (needUpdate) {
        if (s->formatWord != 0) {
            s->state = 2;
            return 0;
        }
        int v = s->headerFmtPair;
        for (int k = 0; k < 25; ++k)
            s->activeHeader[k] = s->pendingHeader[k];
        s->formatPair = v;
        s->channelMem[0] = 0;
    }

    if (s->state != 1) {
        SndStream_startStream(s);
        s->state = 1;
    }
    return 0;
}

// @ 0x011325d0
int SndStream_isHeld(SndStreamState* self)
{
    SndLineNode* p = self->currentLine;
    if (p != 0 && p->framesTotal != 0) {
        if (p->holdMs < 0)
            return 1;
        if (p->holdMs != 0) {
            unsigned u = static_cast<unsigned>(self->stream->GetBufferedBytes());
            if (u > 4000000u)
                u = 4000000u;
            if ((u * 1000) / static_cast<unsigned>(p->framesTotal) < static_cast<unsigned>(p->holdMs) &&
                self->stream->GetStatus() != 2) {
                if (self->bufferedPackets > 0)
                    return 1;
                if (self->stream->GetStatus() != 0)
                    return 1;
                p->holdMs = 0;
                return 0;
            }
            p->holdMs = 0;
        }
    }
    return 0;
}

// @ 0x01132660
int SndStream_purge(int index)
{
    if (g_streamInitialized == 0)
        return 0xfffffff6;
    FUN_01133450();
    if (index < static_cast<int>(static_cast<unsigned>(g_streamCount)) && index >= 0 &&
        g_streamStates[index] != 0) {
        SndStreamState* s = g_streamStates[index];
        if (s->voiceHandle >= 0)
            SNDI_stopStream(s->streamHandle);
        s->voiceHandle = -1;
        if (s->isExternalStream == 0)
            s->stream->Close();
        if (s->channelMem[0] != 0 && s->numChannelBuffers != 0) {
            unsigned char n = s->numChannelBuffers;
            for (int i = 0; i < static_cast<int>(n); ++i)
                g_pSystem->Free(s->channelMem[i], 0);
        }
        for (;;) {
            int v = SNDI_popLineNode(&s->lineQueue);
            if (v == 0)
                break;
            SNDI_freeLineNode(s->freeLinePool, v);
        }
        s->currentLine = 0;
        s->state = 0;
        SNDMEMI_alloc(&s->formatWord, 4);
        SNDMEMI_alloc(&s->headerFmtWord, 4);
        SNDMEMI_alloc(s->activeHeader, 100);
        SNDMEMI_alloc(s->pendingHeader, 100);
        FUN_01133460();
        return 0;
    }
    FUN_01133460();
    return 0xfffffff8;
}

// @ 0x01132770
void SndStream_parseData(SndStreamState* s, SndChunk* chunk)
{
    SndLineNode* hdr = s->currentLine;
    SndChunkData* data = chunk->data;
    unsigned acc = s->stateWord;
    bool swapped = hdr->byteSwapped != 0;
    unsigned val = SndStream_swap32(data->sizeWord, swapped);
    acc = acc ^ ((acc ^ val) & 0x7fffffff);

    unsigned char nch = s->numChannels;
    char* end = reinterpret_cast<char*>(data->channelOffsets) + static_cast<int>(nch) * 4;
    SndPacket pkt;
    for (int i = 0; i < static_cast<int>(nch); ++i) {
        unsigned vv = SndStream_swap32(data->channelOffsets[i], swapped);
        pkt.channel[i] = end + vv;
    }
    if ((acc & 0x7fffffff) != 0) {
        SndPacketMeta* meta = reinterpret_cast<SndPacketMeta*>(pkt.channel[0]) - 1;
        meta->chunk = chunk;
        meta->streamId = hdr->lineId;
        hdr->remaining += static_cast<int>(acc & 0x7fffffff);
        pkt.size = (static_cast<unsigned>(hdr->started) << 31) | (acc & 0x7fffffff);
        SNDPKTPLAY_submit(s->streamHandle, &pkt);
        hdr->started = 1;
        return;
    }
    s->stream->ReleaseChunk(chunk);
}

// @ 0x011328c0
void SndStream_parseChunk()
{
    FUN_01133450();
    if (g_streamCount != 0) {
        SndStreamState** pState = g_streamStates;
        for (int idx = 0; idx < static_cast<int>(static_cast<unsigned>(g_streamCount)); ++idx, ++pState) {
            SndStreamState* s = *pState;
            if (s == 0 || s->lineQueue.count == 0)
                continue;

            if (s->state == 2 && SNDI_getQueuedPackets(s->streamHandle) <= 0) {
                int v = s->streamHandle;
                int t = s->headerFmtPair;
                for (int k = 0; k < 25; ++k)
                    s->activeHeader[k] = s->pendingHeader[k];
                s->formatPair = t;
                s->channelMem[0] = 0;
                SNDI_stopStream(v);
                SndStream_startStream(s);
            }

            if (SndStream_isHeld(s) != 0)
                continue;

            int n = 8;
            if (s->state == 1) {
                n = SNDI_getPacketCount(s->streamHandle);
                if (n < 1)
                    continue;
            }

            int got = 0;
            do {
                --n;
                SndChunk* c = s->stream->GetChunk();
                if (c == 0) {
                    if (!got)
                        break;
                } else if (c->data->magic == 0x6c444353) {
                    SndStream_parseData(s, c);
                    got = 1;
                } else if (c->data->magic == 0x6c484353) {
                    SndStream_parseHeaderAndStart(idx, c);
                    break;
                } else {
                    s->stream->ReleaseChunk(c);
                    got = 1;
                }
            } while (n > 0);
        }
    }
    FUN_01133460();
}

// @ 0x01132a10
int SndStream_destroy(int index)
{
    if (g_streamInitialized == 0)
        return 0xfffffff6;
    FUN_01133450();
    if (index < static_cast<int>(static_cast<unsigned>(g_streamCount)) && index >= 0 &&
        g_streamStates[index] != 0) {
        SndStreamState* s = g_streamStates[index];
        SndStream_purge(index);
        SndStream_unlinkAll(s);
        int live = 0;
        for (int i = 0; i < static_cast<int>(static_cast<unsigned>(g_streamCount)); ++i)
            if (g_streamStates[i] != 0)
                ++live;
        if (live == 1) {
            SNDI_removeCallback(reinterpret_cast<void*>(&SndStream_parseChunk));
            g_streamActive = 0;
        }
        SNDI_closeStream(s->streamHandle);
        g_streamStates[index] = 0;
        FUN_01133460();
        if (s->isExternalStream == 0)
            s->stream->Destroy();
        return 0;
    }
    FUN_01133460();
    return 0xfffffff8;
}

} // namespace core
} // namespace audio
} // namespace rw
