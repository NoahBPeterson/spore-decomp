// src/game/cmn/_at_01130000.cpp -- migrated from slice(s) s01131b70, s0113fc50, s0113ec90, s01133a80, s01132ad0 by tools/migrate/rewrite.py
// Object file: cmn/_at_01130000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

void *gEaLayer3InitFunc, *gEaLayer3LInitFunc, *gEaLayer3PInitFunc;

// addresses retail relocates here, named so the build relocates them too
extern "C" void SFILTER_unpackealayer3pinit();
extern "C" void SFILTER_unpackealayer3linit();
extern "C" void SFILTER_unpackealayer3init();
extern "C" char g_16e810c[];
extern "C" char g_16e8110[];
extern "C" char g_16e8114[];

#include "game/types.h"
#include "sse_helpers.h"
#include "rw/audio/core/System.h"
void AudioLock();  // 0x01133450
void F_0113fc50(void*);  // 0x0113fc50
extern "C" void F_0113fec0(int) throw(...);  // 0x0113fec0
int F_0113f1c0(int);  // 0x0113f1c0

// Declared here rather than through <intrin.h>, as in s01080450.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// unnamed retail callees and globals (address in the comment)
extern uint8_t g_numStreams;              // 0x016e7bfe  number of stream slots
extern int8_t  g_numTimers;               // 0x016e7c1d  number of timer callbacks
extern int16_t g_numTracks;               // 0x016e7c20  number of tracks
extern volatile int g_frame;                  // 0x016e7c24  frame counter
extern void*   g_parseFn;                 // 0x016e7c74  install-once parse callback
extern int*    g_voiceList;               // 0x016e6268  head of active-voice list
extern "C" int     g_numChannels;             // 0x015bfe38  output channel count
extern int     g_key;                     // 0x015ba628  resource key compared by parsedata
static const float kChanDefault = -1000000.0f;          // 0x014a7db0
extern const int8_t g_chanMap[];          // 0x014a7dee  channel remap table
extern "C" int   __cdecl FUN_01141190(void*) throw(...);              // 0x01141190
extern "C" int   __cdecl FUN_011411a0(void*, void*) throw(...);       // 0x011411a0
extern "C" int F_0113f1d0(int, int, int, int*, int) throw(...);     // 0x0113f1d0
extern "C" void  __cdecl F_0113f750(int) throw(...);                // 0x0113f750
extern void* __cdecl Stream_Create(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned); // 0x011e7910
extern void  __cdecl FUN_01141690(void*);              // 0x01141690
extern "C" int   __cdecl FUN_01141740(int, int) throw(...);           // 0x01141740
extern "C" void  __cdecl SndStream_purge(int) throw(...);               // 0x01132660
extern "C" int   __cdecl FUN_01141200(void*) throw(...);              // 0x01141200
extern "C" int   __cdecl FUN_011411d0(void*, void*) throw(...);       // 0x011411d0
extern "C" int   __cdecl FUN_01141270(int) throw(...);                // 0x01141270
extern "C" int   __cdecl SndStream_getState(int) throw(...);                // 0x01132300
extern "C" int   __cdecl FUN_01141150(int) throw(...);                // 0x01141150
extern "C" int F_0113fba0(int, unsigned) throw(...);   // 0x0113fba0
extern "C" void FUN_011433b0(int) throw(...);          // 0x011433b0
extern "C" void  __cdecl F_01140890(int) throw(...);                // 0x01140890
extern void  __cdecl FUN_011432a0(int);                // 0x011432a0
extern void  __cdecl FUN_01143210(int);                // 0x01143210
extern int   __cdecl F_0113f720(int) throw(...);                    // 0x0113f720
namespace rw { namespace audio { namespace core {
struct SndStreamState;
void SndStream_releaseCallback(int p);                                  // 0x01132370
void SndStream_releaseLine(int unused, unsigned b, SndStreamState* self);   // 0x011323a0
void SndStream_parseChunk();                                            // 0x011328c0
} } }
extern "C" void* __cdecl SNDMEMI_alloc(void*, int) throw(...);        // 0x0113ec90
extern void  __cdecl AudioUnlock(void);               // 0x01133460
extern "C" void  __cdecl SndStream_destroy(int) throw(...);            // 0x01132a10

// ---- items of slice s01132ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SNDSTREAMSTATE;
struct SndTrack;
typedef void (__cdecl *SndTimerFn)(void);
extern uint8_t g_numStreams;              // 0x016e7bfe  number of stream slots
extern int8_t  g_numTimers;               // 0x016e7c1d  number of timer callbacks
extern int16_t g_numTracks;               // 0x016e7c20  number of tracks
extern volatile int g_frame;                  // 0x016e7c24  frame counter
extern "C" SndTimerFn g_timers[];             // 0x016e7c28  timer callbacks
extern void*   g_parseFn;                 // 0x016e7c74  install-once parse callback
extern SNDSTREAMSTATE* g_streamStates[];  // 0x016e61e0  array of stream-state pointers
extern "C" SndTrack* g_voices;            // 0x016e7c78  pointer to the track array
extern int*    g_voiceList;               // 0x016e6268  head of active-voice list
extern "C" int     g_numChannels;             // 0x015bfe38  output channel count
extern int     g_key;                     // 0x015ba628  resource key compared by parsedata
// 0x014a7db0
extern const int8_t g_chanMap[];          // 0x014a7dee  channel remap table
extern "C" int   __cdecl FUN_01141190(void*) throw(...);              // 0x01141190
extern "C" int   __cdecl FUN_011411a0(void*, void*) throw(...);       // 0x011411a0
extern "C" int F_0113f1d0(int, int, int, int*, int) throw(...);     // 0x0113f1d0
extern "C" void  __cdecl F_0113f750(int) throw(...);                // 0x0113f750
extern void* __cdecl Stream_Create(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned); // 0x011e7910
extern void  __cdecl FUN_01141690(void*);              // 0x01141690
extern "C" int   __cdecl FUN_01141740(int, int) throw(...);           // 0x01141740
extern "C" void  __cdecl SndStream_purge(int) throw(...);               // 0x01132660
extern "C" int   __cdecl FUN_01141200(void*) throw(...);              // 0x01141200
extern "C" int   __cdecl FUN_011411d0(void*, void*) throw(...);       // 0x011411d0
extern "C" int   __cdecl FUN_01141270(int) throw(...);                // 0x01141270
extern "C" int   __cdecl SndStream_getState(int) throw(...);                // 0x01132300
extern "C" int   __cdecl FUN_01141150(int) throw(...);                // 0x01141150
extern "C" int F_0113fba0(int, unsigned) throw(...);   // 0x0113fba0
extern "C" void FUN_011433b0(int) throw(...);          // 0x011433b0
extern "C" void  __cdecl F_01140890(int) throw(...);                // 0x01140890
extern void  __cdecl FUN_011432a0(int);                // 0x011432a0
extern void  __cdecl FUN_01143210(int);                // 0x01143210
extern int   __cdecl F_0113f720(int) throw(...);                    // 0x0113f720
namespace rw { namespace audio { namespace core {
struct SndStreamState;
void SndStream_releaseCallback(int p);                                  // 0x01132370
void SndStream_releaseLine(int unused, unsigned b, SndStreamState* self);   // 0x011323a0
void SndStream_parseChunk();                                            // 0x011328c0
} } }
extern "C" void* __cdecl SNDMEMI_alloc(void*, int) throw(...);        // 0x0113ec90
extern void  __cdecl AudioUnlock(void);               // 0x01133460
extern "C" void  __cdecl SndStream_destroy(int) throw(...);            // 0x01132a10
class RwStream
{
public:
	int QueueFile(int, int, int, void*, int);   // 0x011e69d0
	int QueueMem(int, int, void*, int);         // 0x011e6aa0
	int FUN_011e6c70(void);                     // 0x011e6c70
	int FUN_011e6bf0(void);                     // 0x011e6bf0
};
struct SNDCHANNEL
{
	float   m_start;      // +0x00
	uint8_t m_flag;       // +0x04
	uint8_t m_index;      // +0x05
	uint8_t m_pad06[2];   // +0x06
	float   m_volume;     // +0x08
	int     m_link;       // +0x0c
	int     m_link2;      // +0x10
	uint8_t m_pad14[0xc]; // +0x14
	float   m_active;     // +0x20
}; // 0x24
struct SNDSTREAMSTATE
{
	int      m_stream;        // +0x00
	int      m_handle;        // +0x04
	int      m_08;            // +0x08
	int      m_result;        // +0x0c
	int      m_position;      // +0x10
	uint8_t  m_pad14;         // +0x14
	uint8_t  m_owned;         // +0x15
	uint8_t  m_16;            // +0x16
	uint8_t  m_pad17[0x98-0x17]; // +0x17
	int      m_98;            // +0x98
	uint8_t  m_pad9c[0xe8-0x9c]; // +0x9c
	int      m_key[4];        // +0xe8
	float*   m_channelBuf;    // +0xf8
	uint8_t  m_padfc[0x114-0xfc]; // +0xfc
	uint8_t  m_list114[0xc];  // +0x114
	uint8_t  m_list120[8];    // +0x120
	int      m_128;           // +0x128
	uint8_t  m_pad12c[4];     // +0x12c
	SNDCHANNEL m_channels[6]; // +0x130
	float    m_mixBuf[1];     // +0x208
};
struct SndTrack
{
	int      m_index;         // +0x00
	uint16_t m_entries[15];   // +0x04
	uint8_t  m_pad22;         // +0x22
	uint8_t  m_count;         // +0x23
	uint8_t  m_pad24[0x0c];   // +0x24
	float    m_volStart;      // +0x30
	float    m_volMax;        // +0x34
	float    m_volAcc;        // +0x38
	int      m_step;          // +0x3c
	int      m_stepBase;      // +0x40
	int      m_countdown;     // +0x44
	float    m_volTarget;     // +0x48
	uint8_t  m_pad4c[2];      // +0x4c
	uint8_t  m_4e;            // +0x4e
	uint8_t  m_4f;            // +0x4f
	uint8_t  m_50;            // +0x50
	uint8_t  m_pad51[0x10];   // +0x51
	uint8_t  m_60;            // +0x60
	uint8_t  m_61;            // +0x61
	uint8_t  m_pad62[6];      // +0x62
	uint8_t  m_68;            // +0x68
	uint8_t  m_69;            // +0x69
	uint8_t  m_pad6a[2];      // +0x6a
	void*    m_table;         // +0x6c
	int      m_70;            // +0x70
	int      m_74;            // +0x74
	int      m_78;            // +0x78
	uint8_t  m_pad7c[2];      // +0x7c
	uint16_t m_7e;            // +0x7e
	uint8_t  m_pad80[4];      // +0x80
}; // 0x84
// ---- items of slice s01132ad0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" SndTimerFn g_timers[];             // 0x016e7c28  timer callbacks
extern SNDSTREAMSTATE* g_streamStates[];  // 0x016e61e0  array of stream-state pointers
extern "C" SndTrack* g_voices;            // 0x016e7c78  pointer to the track array

// ---- items of slice s01133a80 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CollNode
{
	CollNode* pnext;    // +0x0
	CollNode* pprev;    // +0x4
	int       data;     // +0x8
}; // 0xc
struct CollBlock
{
	CollBlock* pnext;   // +0x0
	int        count;   // +0x4
}; // 0x8, followed by `count` CollNodes
struct Collection
{
	CollBlock* mBlockHead;   // +0x0
	CollBlock* mBlockTail;   // +0x4
	int        mBlockCount;  // +0x8
	CollNode*  mFreeHead;    // +0xc
	CollNode*  mUsedHead;    // +0x10
	int        mSize;        // +0x14
	int        mCapacity;    // +0x18

	void      FUN_01133a80(CollNode* n);       // 0x01133a80
	bool      FUN_01133ad0(int add);           // 0x01133ad0
	bool      FUN_01133bd0(void* userdata);    // 0x01133bd0
	void      FUN_01133c30(int* slot);         // 0x01133c30
};
// ---- items of slice s01133a80 end

// ---- items of slice s0113ec90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned char g_16e7c1c;   // 0x16e7c1c
#define A8(a)  (*(unsigned char*)(a))
#define A16(a) (*(unsigned short*)(a))
#define A32(a) (*(unsigned int*)(a))
void  __cdecl Sub_1133450(void);                       // 0x1133450
void  __cdecl Sub_1133460(void);                       // 0x1133460
void  __cdecl Sub_11564e0(int a);                      // 0x11564e0
int   __cdecl SNDVOICEI_alloc(int a, int b, int* out, int c, int d); // 0x1140cb0
extern "C" int FUN_01140b70(int a, int b, int c, int d, void* e) throw(...); // 0x1140b70
extern "C" int SNDVOICEI_free(int a);                   // 0x1141020
extern "C" void FUN_011433b0(int a) throw(...);        // 0x11433b0
extern "C" int   __cdecl FUN_01141150(int a) throw(...);                      // 0x1141150
int   __cdecl Sub_1156660(int a, int* out);            // 0x1156660
extern "C" void  __cdecl F_01140890(int a) throw(...);                      // 0x1140890
struct PktCursor {
    char pad0[0x0c];
    int count;      // +0x0c
    char pad10[0x14 - 0x10];
    short chans;    // +0x14

    int Decode3(int srcs, int maxCount);
};
struct PktCursor2 {
    char pad0[0x0c];
    int count;      // +0x0c
    char pad10[0x14 - 0x10];
    short chans;    // +0x14

    int Decode2(int srcs, int maxCount);
};
// ---- items of slice s0113ec90 end

// ---- items of slice s0113fc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl F_0113fec0(int) throw(...);                          // 0x113fec0 (slice 16)
extern "C" void  __cdecl FUN_011406d0(int) throw(...);                         // 0x11406d0
extern "C" void  __cdecl FUN_01140650(int) throw(...);                         // 0x1140650
void  __cdecl Sub_1143210(int);                         // 0x1143210
#define D  (A32(0x16e7c78))
#define NCH (A32(0x15bfe38))
int  F_01140a70(int a, int ch);
// ---- items of slice s0113fc50 end

// ---- items of slice s01131b70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
struct Stream {
    void* GetChunk();                 // 0x011e6b50
    int   FUN_011e6bf0();             // 0x011e6bf0
    int   FUN_011e6c40();             // 0x011e6c40
    int   FUN_011e6cc0();             // 0x011e6cc0
    void  ReleaseChunk(void* chunk);  // 0x011e7c70
    void  FUN_011e7b70();             // 0x011e7b70
    void  FUN_011e7cf0();             // 0x011e7cf0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
int      Mp3Player_parseHeader(unsigned char* data, void* self);   // 0x01130c50
}
}
}
namespace rw {
namespace audio {
namespace core {
unsigned Mp3Player_findSync(unsigned char* data, int len);         // 0x01130d90
}
}
}
namespace rw {
namespace audio {
namespace core {
struct SndStreamState;
}
}
}
namespace rw {
namespace audio {
namespace core {
struct SndStreamState { char m[0x224]; };  // stream-state table 0x016e61e0
}
}
}
namespace rw {
namespace audio {
namespace core {
static inline int&     fi(SndStreamState* s, int off) { return *(int*)(s->m + off); }
}
}
}
namespace rw {
namespace audio {
namespace core {
int  SndStream_parseHeader(unsigned char* data, unsigned len, int a2, SndStreamState* self, unsigned* out);
}
}
}
// ---- items of slice s01131b70 end

// ---- items of slice s01130c50 begin (complete; nonmatching, migrated from match/slices/s01130c50)
namespace rw { namespace audio { namespace core {

// Local stand-ins for the MP3 player object and its parts. Not copies of any generated header class.
struct Stream;
struct Chunk { int field0; int size; void* data; };   // filesys Stream chunk: +4 length, +8 data

struct Mp3Format {            // sound format block pointed to by the player's +0x20
    float  f0, f1, f2;
    float* p3;                // +0x0c  points to a float table
    float  f4, f5;
};

struct Mp3StreamState_s011311b0 {   // +0x24, initialised by FUN_01132fe0
    uint8_t  f0, f1, f2, f3, f4, f5;
    uint16_t w6, w8, wa, wc, we;
};

struct Mp3Puller_s011311b0 {        // +0x34, initialised by F_0113fca0
    uint16_t w0;
    uint8_t  b2, b3, b4, b5, b6;
    uint16_t gain[6];
    uint32_t f14[6];
    uint32_t pad2c[6];
    uint32_t f44, f48, f4c, f50;
    uint32_t f54, f58, f5c, f60;
};

struct Mp3Player {
    int          mPosition;      // 0x00
    int          mBytes;         // 0x04
    int          mState;         // 0x08
    int          mField0c;       // 0x0c
    int          mField10;       // 0x10
    int          mField14;       // 0x14
    int          mField18;       // 0x18
    int          mField1c;       // 0x1c
    Mp3Format*   mpFormat;       // 0x20
    Mp3StreamState_s011311b0 m24;  // 0x24
    Mp3Puller_s011311b0 m34;       // 0x34
    uint16_t     mSampleRate;    // 0x98
    uint8_t      mChannels;      // 0x9a
    uint8_t      mField9b;       // 0x9b
    int          mField9c;       // 0x9c
    volatile int mFielda0;       // 0xa0
    int          mFielda4;       // 0xa4
    int          mTotal;         // 0xa8
    int          mpBase;         // 0xac
    int          mHandle;        // 0xb0
    int          mStartHandle;   // 0xb4
    Chunk*       mChunks[10];    // 0xb8
    Stream*      mpStream;       // 0xe0
    int          mFielde4;       // 0xe4
    volatile int mPending;       // 0xe8
    int          mFieldec;       // 0xec
    void*        mpExtra;        // 0xf0
    int          mListNode0;     // 0xf4
    int          mListNode1;     // 0xf8
    void       (*mpOnFree)(Mp3Player*);  // 0xfc
    Mp3Player*   mpSelf;         // 0x100
    char         mEvent[0x1f8];  // 0x104
};

int AiffPlayer_checkChunkID(int id);   // 0x01130be0  TAG/ID3/RIFF/MPEG-sync classification

} } }

extern const uint16_t g_015ba5b8[];   // 0x015ba5b8  MPEG layer 2 bitrates
extern const uint16_t g_015ba59a[];   // 0x015ba59a  MPEG layer 3 bitrates
extern const uint16_t g_015ba57c[];   // 0x015ba57c  MPEG layer 1 bitrates
// ---- items of slice s01130c50 end

// @ 0x01130c50
namespace rw { namespace audio { namespace core {
static inline bool IsPlayable_01130c50(int layer, int bitrate, int version, int rate)
{
    return layer != 4 && bitrate != 15 && version != 1 && rate != 3 && bitrate != 0;
}
int Mp3Player_parseHeader(unsigned char* data, void* vself)
{
    Mp3Player* const player = (Mp3Player*)vself;
    const int header = AiffPlayer_checkChunkID(((unsigned)data[0] << 24) | ((unsigned)data[1] << 16) | ((unsigned)data[2] << 8) | (unsigned)data[3]);
    switch (header) {
    case 0:
    case -1:
    case -2:
    case -3:
        return header;
    }
    const int padding = (header >> 9) & 1;
    const int layer = 4 - ((header >> 17) & 3);
    const int bitrate = (header >> 12) & 15;
    const int version = (header >> 19) & 3;
    const int rate = (header >> 10) & 3;
    player->mField14 = version;
    if (!IsPlayable_01130c50(layer, bitrate, version, rate))
        return 0;
    player->mChannels = (uint8_t)((header & 0xc0) == 0xc0 ? 1 : 2);
    player->mSampleRate = g_015ba5b8[rate];
    switch (version) {
    case 0:
        player->mSampleRate >>= 2;
        player->mField10 = g_015ba57c[bitrate];
        player->mField18 = player->mField10 * 144000 / player->mSampleRate >> 1;
        player->mField1c = 576;
        break;
    case 2:
        player->mSampleRate >>= 1;
        player->mField10 = g_015ba57c[bitrate];
        player->mField18 = player->mField10 * 144000 / player->mSampleRate >> 1;
        player->mField1c = 576;
        break;
    case 3:
        player->mField10 = g_015ba59a[bitrate];
        player->mField18 = player->mField10 * 144000 / player->mSampleRate;
        player->mField1c = 1152;
        break;
    }
    player->mField18 += padding;
    return player->mField18;
}}}}  // namespace rw::audio::core

// Locate the next MPEG/RIFF/ID3 sync word in [data, data+len-4); returns 0 if none.
namespace rw { namespace audio { namespace core {
unsigned Mp3Player_findSync(unsigned char* data, int len);
}}}  // namespace rw::audio::core

namespace rw {
namespace audio {
namespace core {
// @ 0x01130d90
unsigned Mp3Player_findSync(unsigned char* data, int len)
{
    unsigned char* end = data + len - 4;
    bool found = false;
    if (data < end)
    {
        unsigned h = (((((data[0] << 8) | data[1]) << 8) | data[2]) << 8) | data[3];
        data += 4;
        while (!found && data < end)
        {
            if ((h & 0xffffff00) == 0x54414700 || (h & 0xffffff00) == 0x49443300 || h == 0x52494646 ||
                ((h & 0xffe00000) == 0xffe00000 && (h & 0xf000) != 0xf000 && (h & 0xc00) != 0xc00 && h != 0))
            {
                data -= 4;
                found = true;
            }
            else
                h = (h << 8) | *data++;
        }
    }
    return found ? (unsigned)data : 0;
}
}}}

// ---- items of slice s01130c50: stream player callbacks
extern "C" int F_0113f250(int index, int* desc, short* param3, char* param4) throw(...);  // 0x0113f250
extern "C" int SNDPKTPLAY_submit_0113f5c0(int index, int src) throw(...);                 // 0x0113f5c0
int __cdecl FUN_01132fe0(uint8_t* p);                                                     // 0x01132fe0
int F_0113fca0(void* o);                                                                  // 0x0113fca0
extern "C" int __fastcall FUN_011e6b50(char* self, int edx_unused);                       // 0x011e6b50
unsigned __fastcall FUN_011e6c50(void* self, int edx_unused);                             // 0x011e6c50
void __fastcall Stream_ReleaseChunk(void* self, int, char* chunk);                        // 0x011e7c70
extern const uint8_t g_014cafd2[];   // 0x014cafd2  channel gain table

namespace rw { namespace audio { namespace core {

// The filesys Stream callees are defined as fastcall functions; call them as members.
struct StreamCall_s01130f40 {};
union GetChunkPtr_s01130f40 { int (__fastcall* f)(char*, int); void* (StreamCall_s01130f40::*m)(); };
union ReleasePtr_s01130f40 { void (__fastcall* f)(void*, int, char*); void (StreamCall_s01130f40::*m)(void*); };
union IdlePtr_s01130f40 { unsigned (__fastcall* f)(void*, int); bool (StreamCall_s01130f40::*m)(); };

// SNDPKTPLAY packet: the second word holds the sample count and the first-packet bit.
struct SndPlayPacket_s01130f40 {
    int      mSample;
    union {
        uint32_t mWord;
        struct { uint32_t mSize : 31; uint32_t mFirst : 1; };
    };
    int      mOffset;
    void*    mpChannel[6];
};

void Mp3Player_releaseChunk(void* chunkData, Mp3Player* self);
void Mp3Player_fill(Mp3Player* self);

struct PacketHeader_s01130e50 {
    uint32_t mSize : 31;
    uint32_t mFirst : 1;
};
struct FramePacket_s01130e50 {
    int      mSample;
    PacketHeader_s01130e50 mHeader;
    int      mOffset;
    void*    mpChannel[6];
};
// @ 0x01130e50
void Mp3Player_processFrame(void* data, Mp3Player* self)
{
    FramePacket_s01130e50 pkt = {};
    PacketHeader_s01130e50 header = pkt.mHeader;
    Mp3Player_parseHeader((unsigned char*)data, self);
    self->mBytes += self->mField1c;
    const int position = self->mPosition;
    if (position < self->mTotal) {
        unsigned char* frame = (unsigned char*)(self->mpBase + position);
        int size = Mp3Player_parseHeader(frame, self);
        header.mSize = self->mField1c;
        pkt.mHeader = header;
        if (size > 0) {
            header.mFirst = 1;
            pkt.mHeader = header;
            pkt.mpChannel[0] = frame;
            SNDPKTPLAY_submit_0113f5c0(self->mHandle, (int)&pkt);
            self->mPosition += size;
            return;
        }
        if (size == 0) {
            frame = (unsigned char*)Mp3Player_findSync(frame, (self->mpBase - (int)frame) + self->mTotal);
            if (frame != 0) {
                size = Mp3Player_parseHeader(frame, self);
                if (size > 0) {
                    header.mFirst = 1;
                    pkt.mHeader = header;
                    pkt.mpChannel[0] = frame;
                    SNDPKTPLAY_submit_0113f5c0(self->mHandle, (int)&pkt);
                    self->mPosition += size;
                    return;
                }
            }
        }
    }
    self->mState = 3;
}

// @ 0x01130f40
void Mp3Player_submitChunk(Chunk* chunk, Mp3Player* self)
{
    int len = chunk->size;
    SndPlayPacket_s01130f40 pkt = {};
    pkt.mpChannel[0] = chunk->data;
    pkt.mWord |= 0x80000000u;
    pkt.mWord ^= (pkt.mWord ^ self->mField1c) & 0x7fffffffu;

    if (self->mStartHandle == -1) {
        const uint8_t* gains = g_014cafd2 + self->mChannels * 6;
        for (int i = 0; i < self->mChannels; ++i)
            self->m34.gain[i] = (uint16_t)(gains[i] << 8);
        self->mStartHandle = F_0113f250(self->mHandle, (int*)&self->mSampleRate, (short*)&self->m34, (char*)&self->m24);
        pkt.mFirst = 0;
        if (self->mState == 1)
            F_0113fba0(self->mStartHandle, 0);
    }
    SNDPKTPLAY_submit_0113f5c0(self->mHandle, (int)&pkt);
    self->mPending++;
    self->mBytes += pkt.mSize;
    self->mPosition += len;
}

// @ 0x01131040
void Mp3Player_fill(Mp3Player* self)
{
    GetChunkPtr_s01130f40 get = { &FUN_011e6b50 };
    ReleasePtr_s01130f40 release = { &Stream_ReleaseChunk };
    IdlePtr_s01130f40 idle = { &FUN_011e6c50 };
    for (int i = 0; i < 10; ++i)
    {
        if (!self->mpStream->FUN_011e6bf0() || self->mPending >= 10)
            break;
        if (self->mChunks[i] == 0)
        {
            Chunk* c = (Chunk*)(((StreamCall_s01130f40*)self->mpStream)->*get.m)();
            const unsigned char* d = (const unsigned char*)c->data;
            const int id = AiffPlayer_checkChunkID((((((d[0] << 8) + d[1]) << 8) + d[2]) << 8) + d[3]);
            if (id >= -3 && id <= 0)
                (((StreamCall_s01130f40*)self->mpStream)->*release.m)(c);
            else
            {
                unsigned char* const frame = (unsigned char*)c->data;
                if (Mp3Player_parseHeader(frame, self) != c->size)
                    (((StreamCall_s01130f40*)self->mpStream)->*idle.m)();
                self->mChunks[i] = c;
                AudioLock();
                Mp3Player_submitChunk(self->mChunks[i], self);
                AudioUnlock();
            }
        }
    }
}

// @ 0x01131110
void Mp3Player_releaseChunk(void* chunkData, Mp3Player* self)
{
    ReleasePtr_s01130f40 release = { &Stream_ReleaseChunk };
    IdlePtr_s01130f40 idle = { &FUN_011e6c50 };
    for (int i = 0; i < 10; ++i) {
        if (self->mChunks[i] != 0 && self->mChunks[i]->data == chunkData) {
            (((StreamCall_s01130f40*)self->mpStream)->*release.m)(self->mChunks[i]);
            self->mChunks[i] = 0;
            break;
        }
    }
    self->mPending--;
    if (self->mPending == 0 && (((StreamCall_s01130f40*)self->mpStream)->*idle.m)())
        self->mState = 3;
    if (self->mPending == 0 && self->mFielda0 <= 0 && (((StreamCall_s01130f40*)self->mpStream)->*idle.m)())
        self->mState = 3;
}

// @ 0x011311b0
void Mp3Player_tick(Mp3Player* self)
{
    if (self == 0)
        return;
    if (self->mField0c < 0) {
        int size = F_0113f1c0(0xb);
        self->mHandle = F_0113f1d0((int)&Mp3Player_releaseChunk, 0, (int)self, (int*)&self->mEvent, size);
        self->mField0c = 1;
        FUN_01132fe0((uint8_t*)&self->m24);
        F_0113fca0(&self->m34);
        self->mField9b = 0x10;
        self->m34.b5 = 0x7f;
        self->m24.f0 = (uint8_t)SseRoundToInt(self->mpFormat->f0 * 127.0f);
        self->m24.w8 = (int16_t)SseRoundToInt(self->mpFormat->f1 * 4096.0f);
        self->m24.f3 = (uint8_t)SseRoundToInt(self->mpFormat->f2 * 127.0f);
        self->m24.wc = (int16_t)SseRoundToInt(self->mpFormat->f4);
        self->m24.we = (int16_t)SseRoundToInt(self->mpFormat->f5);
        self->m24.f4 = (uint8_t)SseRoundToInt(self->mpFormat->p3[0] * 127.0f);
        self->mStartHandle = -1;
        return;
    }
    if (self->mpStream->FUN_011e6bf0() && self->mPending < 10)
        Mp3Player_fill(self);
}
} } }  // namespace rw::audio::core

// The RIFF fields are read byte by byte into the variable they fill.
static inline void ReadBE32_01131b70(const unsigned char* data, unsigned* value)
{
    unsigned char* const bytes = (unsigned char*)value;
    bytes[0] = data[3];
    bytes[1] = data[2];
    bytes[2] = data[1];
    bytes[3] = data[0];
}
static inline void ReadLE32_01131b70(const unsigned char* data, unsigned* value)
{
    unsigned char* const bytes = (unsigned char*)value;
    bytes[0] = data[0];
    bytes[1] = data[1];
    bytes[2] = data[2];
    bytes[3] = data[3];
}
static inline void ReadLE16_01131b70(const unsigned char* data, unsigned short* value)
{
    unsigned char* const bytes = (unsigned char*)value;
    bytes[0] = data[0];
    bytes[1] = data[1];
}
// What the parser keeps of the current RIFF chunk: 16 bytes on retail's stack, of which it uses two fields.
struct RiffChunk_01131b70 {
    unsigned short mnFormatTag;      // +0x00
    unsigned short mnField02;
    unsigned mnField04;
    unsigned mnSize;                 // +0x08
    unsigned mnField0c;
};
struct Stream_01131b70 {
    char mPad00[0xa0];
    volatile int mnRemaining;        // +0xa0  bytes left in the file
    char mPada4[0x40];
    int mnFieldE4;                   // +0xe4
};

// @ 0x01131b70
namespace rw { namespace audio { namespace core {
int SndStream_parseHeader(unsigned char* data, unsigned len, int a2, SndStreamState* self, unsigned* out)
{
    Stream_01131b70* const stream = (Stream_01131b70*)self;
    if (len < 4) {
        *out = 0;
        return 0;
    }
    const int header = Mp3Player_parseHeader(data, stream);
    if (header > 0 && header <= (int)len) {
        stream->mnRemaining -= header;
        *out = header;
        if (stream->mnRemaining <= 0) {
            if (stream->mnRemaining < 0) {
                *out = 0;
                stream->mnRemaining = 0;
            }
            return 2;
        }
        return 1;
    }
    if (header == -2) {  // ID3 tag: skip it
        const unsigned tagSize = ((((((data[6] & 0x7f) << 7) | (data[7] & 0x7f)) << 7) | (data[8] & 0x7f)) << 7 |
                                  (data[9] & 0x7f)) + 10;
        if (tagSize < len) {
            stream->mnRemaining -= tagSize;
            *out = tagSize;
            return 1;
        }
    } else if (header == -3) {  // RIFF: find the data chunk
        if (len < 0x14)
            return 0;
        unsigned format;
        ReadBE32_01131b70(data + 8, &format);
        if (format != 0x57415645) {  // 'WAVE'
            *out = 0;
            stream->mnRemaining = 0;
            return 2;
        }
        unsigned char* chunk = data + 0xc;
        unsigned char* const end = data + len;
        while (chunk < end) {
            unsigned tag;
            RiffChunk_01131b70 info;
            ReadBE32_01131b70(chunk, &tag);
            ReadLE32_01131b70(chunk + 4, &info.mnSize);
            const unsigned size = info.mnSize;
            if (tag == 0x666d7420) {  // 'fmt '
                if (size < 0x10)
                    break;
                ReadLE16_01131b70(chunk + 8, &info.mnFormatTag);
                if (info.mnFormatTag != 0x55) {  // WAVE_FORMAT_MPEGLAYER3
                    *out = 0;
                    stream->mnRemaining = 0;
                    return 2;
                }
            } else if (tag == 0x64617461) {  // 'data'
                chunk += 8;
                break;
            }
            chunk += size + 8;
        }
        if (chunk < end) {
            *out = (unsigned)(chunk - data);
            return 1;
        }
    } else if (header == -1) {
        stream->mnRemaining = 0;
        *out = 0;
        return 2;
    } else if (header == 0) {
        unsigned char* const sync = (unsigned char*)Mp3Player_findSync(data, (int)len);
        if (sync != 0) {
            const unsigned skipped = (unsigned)(sync - data);
            if (skipped < len) {
                stream->mnRemaining -= skipped;
                stream->mnFieldE4 = 0;
                *out = skipped;
                return 1;
            }
        } else {
            stream->mnRemaining += 3;
            *out = 0;
            return 0;
        }
    }
    *out = 0;
    return 0;
}
}}}  // namespace rw::audio::core

// What the player keeps of the current RIFF chunk: 24 bytes on retail's stack, of which it uses three fields.
struct RiffChunk_01131730 {
    unsigned short mnFormatTag;      // +0x00
    unsigned short mnField02;
    unsigned mnField04;
    unsigned mnTag;                  // +0x08
    unsigned mnField0c;
    unsigned mnSize;                 // +0x10
    unsigned mnField14;
};

// @ 0x01131730
namespace rw { namespace audio { namespace core {
extern System* gSystem;  // 0x016e61a8

// Plays an MP3 file that is wholly in memory.
Mp3Player* Mp3Player_create(Mp3Format* format, unsigned char* data, int length)
{
    FramePacket_s01130e50 packet = {};
    const int eventSize = F_0113f1c0(0xb);
    Mp3Player* const player = (Mp3Player*)gSystem->Alloc(eventSize + 0x104, "MP3 Player Instance", 0x10, 0);
    player->mHandle = F_0113f1d0((int)&Mp3Player_processFrame, 0, (int)player, (int*)&player->mEvent, eventSize);
    FUN_01132fe0((uint8_t*)&player->m24);
    F_0113fca0(&player->m34);
    player->mpFormat = format;
    player->mPosition = 0;
    player->mBytes = 0;
    player->mpBase = (int)data;
    player->mTotal = length;
    player->mState = 0;
    player->mField0c = 0;
    player->mpExtra = 0;
    player->mFieldec = 0;
    for (int i = 0; i < 10; ++i)
        player->mChunks[i] = 0;
    player->mpOnFree = 0;

    unsigned char* frame = data;
    int header = Mp3Player_parseHeader(frame, player);
    bool found = false;
    do {
        switch (header) {
        case -3: {  // RIFF: find the data chunk
            unsigned form;
            ReadBE32_01131b70(frame + 8, &form);
            if (form != 0x57415645) {  // 'WAVE'
                player->mPosition = player->mTotal;
                player->mState = 3;
                return player;
            }
            frame += 0xc;
            unsigned char* const end = data + length;
            while (frame < end) {
                RiffChunk_01131730 info;
                ReadBE32_01131b70(frame, &info.mnTag);
                ReadLE32_01131b70(frame + 4, &info.mnSize);
                const unsigned tag = info.mnTag;
                const unsigned size = info.mnSize;
                if (tag == 0x666d7420) {  // 'fmt '
                    if (size < 0x10)
                        break;
                    ReadLE16_01131b70(frame + 8, &info.mnFormatTag);
                    if (info.mnFormatTag != 0x55) {  // WAVE_FORMAT_MPEGLAYER3
                        player->mPosition = player->mTotal;
                        player->mState = 3;
                        return player;
                    }
                } else if (tag == 0x64617461) {  // 'data'
                    frame += 8;
                    break;
                }
                frame += size + 8;
            }
            player->mPosition += frame - data;
            Mp3Player_parseHeader(frame, player);
            break;
        }
        case -2: {  // ID3 tag: skip it
            const int tagSize = ((((((frame[6] & 0x7f) << 7) | (frame[7] & 0x7f)) << 7) | (frame[8] & 0x7f)) << 7 |
                                 (frame[9] & 0x7f)) + 10;
            player->mPosition += tagSize;
            frame += tagSize;
            Mp3Player_parseHeader(frame, player);
            break;
        }
        case -1:
            player->mPosition = player->mTotal;
            player->mState = 3;
            return player;
        case 0:
            frame = (unsigned char*)Mp3Player_findSync(frame, (player->mpBase - (int)frame) + player->mTotal);
            if (frame == 0) {
                player->mPosition = player->mTotal;
                player->mState = 3;
                return player;
            }
            player->mPosition = (int)frame - player->mpBase;
            found = true;
            break;
        default:
            found = true;
            break;
        }
        header = Mp3Player_parseHeader(frame, player);
    } while (!found);

    player->mField9b = 0x10;
    player->m34.b5 = 0x7f;
    player->m24.f0 = (uint8_t)SseRoundToInt(player->mpFormat->f0 * 127.0f);
    player->m24.w8 = (int16_t)SseRoundToInt(player->mpFormat->f1 * 4096.0f);
    player->m24.f3 = (uint8_t)SseRoundToInt(player->mpFormat->f2 * 127.0f);
    player->m24.wc = (int16_t)SseRoundToInt(player->mpFormat->f4);
    player->m24.we = (int16_t)SseRoundToInt(player->mpFormat->f5);
    player->m24.f4 = (uint8_t)SseRoundToInt(player->mpFormat->p3[0] * 127.0f);
    const uint8_t* const gains = g_014cafd2 + player->mChannels * 6;
    for (int i = 0; i < player->mChannels; ++i)
        player->m34.gain[i] = (uint16_t)(gains[i] << 8);
    player->mStartHandle = F_0113f250(player->mHandle, (int*)&player->mSampleRate, (short*)&player->m34, (char*)&player->m24);

    for (int i = 0; i < 10; ++i) {
        unsigned char* const next = data + player->mPosition;
        const int size = Mp3Player_parseHeader(next, player);
        packet.mHeader.mSize = player->mField1c;
        packet.mHeader.mFirst = i > 0;
        packet.mpChannel[0] = next;
        SNDPKTPLAY_submit_0113f5c0(player->mHandle, (int)&packet);
        player->mPosition += size;
    }
    return player;
}
}}}  // namespace rw::audio::core

// @ 0x01131e00
namespace rw { namespace audio { namespace core {
struct SndStreamInit {
    int m00; int m04; int m08; int m0c; char pad10[0x10]; int m20; char pad24[0x78]; int m9c; volatile int ma0; int ma4; int ma8; int mac; int mb0; int mb4;
    int mb8[10]; int me0; int me4; int me8; int mec; int mf0;
};
SndStreamState* SndStream_init(int a0, int a1, int a2, int a3, int a4, int* out, int a6, SndStreamState* self)
{
    SndStreamInit* s = (SndStreamInit*)self;
    s->m20 = a0;
    s->m9c = a6;
    s->mac = a1;
    s->ma8 = a2;
    s->me0 = a4;
    s->m00 = 0;
    s->me8 = 0;
    s->mec = 0;
    s->mf0 = 0;
    s->m04 = 0;
    s->m08 = 0;
    s->me4 = 0;
    for (int i = 0; i < 10; ++i)
        s->mb8[i] = 0;
    s->m0c = -1;
    if (s->m9c == -1)
        s->m9c = ((Stream*)a4)->FUN_011e6cc0();
    s->ma0 = s->m9c;
    s->ma4 = s->m00;
    s->ma0 = s->m9c - s->m00;
    s->mb4 = -1;
    *out = s->m00;
    SndStream_parseHeader((unsigned char*)a1, (unsigned)a2, 0, self, (unsigned*)out);
    return self;
}
}}}  // namespace rw::audio::core

struct BlockHeader_01132ad0 {
    int mnKey;
    unsigned char mSize[4];          // +0x04
};
static inline uint32_t ReadSize_01132ad0(const unsigned char* bytes)
{
    union {
        uint32_t mnValue;
        int mWide[2];
    } value;
    ((unsigned char*)&value)[0] = bytes[0];
    ((unsigned char*)&value)[1] = bytes[1];
    ((unsigned char*)&value)[2] = bytes[2];
    ((unsigned char*)&value)[3] = bytes[3];
    return value.mnValue;
}
// @ 0x01132ad0
int __cdecl SNDSTRMI_parsedata(int* hdr, uint32_t size, uint32_t a3, void* a4, char (__cdecl *cb)(int*, int), int cbArg, uint32_t* out)
{
    const BlockHeader_01132ad0* const header = (const BlockHeader_01132ad0*)hdr;
    if (size < sizeof(BlockHeader_01132ad0))
        return 0;
    if (cb && !cb(hdr, cbArg))
        return 0;
    const uint32_t blockSize = ReadSize_01132ad0(header->mSize);
    if (blockSize > size)
        return 0;
    *out = blockSize;
    return header->mnKey == g_key ? 2 : 1;
}

// @ 0x01132b50
int __cdecl SNDSTRMI_destroyall(void)
{
	for (int i = 0; i < g_numStreams; i++)
	{
		SndStream_destroy(i);
	}
	return 0;
}

// 0x01132b80 is in sst.cpp
struct Parameters_01132b80;
int __cdecl SNDSTRMI_create(const Parameters_01132b80* parameters, int numTracks, int a3, char* mem, int size, void* streamPtr, int flag, int a8);

struct RequestStream_01132e70 {
    int QueueFile(const char* name, __int64 offset, void* callback, int user);   // 0x011e69d0
    int QueueMem(const void* data, int size, void* callback, int user);          // 0x011e6aa0
};
struct StreamLock_01132e70 {
    StreamLock_01132e70() { AudioLock(); }
    ~StreamLock_01132e70() { AudioUnlock(); }
};
struct Line_01132e70 {
    int mPad00[2];
    int mnRequest;                   // +0x08
    int mnId;                        // +0x0c
    int mPad10[4];
    volatile int mnUser;             // +0x20
};
struct Stream_01132e70 {
    int mnRequest;         // +0x00
    RequestStream_01132e70* mpStream;       // +0x04
    int mPad08[2];
    volatile int mnPosition;         // +0x10
    char mPad14[0x100];
    int mLines[3];                   // +0x114
    int mFreeLines[2];               // +0x120
    int mnFreeLines;                 // +0x128
};
// @ 0x01132e70
int __cdecl SNDSTRMI_queue(uint32_t id, int a2, int a3, int a4, int a5)
{
    if ((*(uint8_t*)&g_16e7c1c) == 0)
        return -10;
    StreamLock_01132e70 lock;
    const int index = (int)id;
    Stream_01132e70* stream = 0;
    if (index < g_numStreams && index >= 0)
        stream = (Stream_01132e70*)g_streamStates[index];
    if (!stream)
        return -8;
    if (stream->mnFreeLines == 0)
        return -13;
    if (a5 == 0)
        stream->mnRequest = stream->mpStream->QueueFile((const char*)a3, a4, (void*)&SNDSTRMI_parsedata, 0);
    else if (a5 == 1)
        stream->mnRequest = stream->mpStream->QueueMem((const void*)a3, a4, (void*)&SNDSTRMI_parsedata, 0);
    else
        stream->mnRequest = a4;
    if (stream->mnRequest == 0)
        return -1;
    Line_01132e70* const line = (Line_01132e70*)FUN_01141200(stream->mFreeLines);
    SNDMEMI_alloc((void*)line, 0x28);
    FUN_011411d0(stream->mLines, (void*)line);
    line->mnRequest = stream->mnRequest;
    stream->mnPosition += 0x100;
    if (stream->mnPosition < 0)
        stream->mnPosition = 0;
    line->mnId = stream->mnPosition | index;
    line->mnUser = a2;
    return line->mnId;
}

// @ 0x01132f90
extern "C" void __cdecl FUN_01132f90(int a, int b, int c) throw(...)
{
	SNDSTRMI_queue(a, b, 0, c, 2);
}

// @ 0x01132fb0
extern "C" int __cdecl FUN_01132fb0(int p1, int p2, int p3, int p4, int p5, int p6) throw(...)
{
	return SNDSTRMI_create((const Parameters_01132b80*)p2, p3, p4, (char*)p5, p6, (void*)p1, 1, 0);
}

// @ 0x01132fe0
__declspec(noinline) int __cdecl FUN_01132fe0(uint8_t* p)
{
	*(uint16_t*)(p + 8) = 0x1000;
	*(uint16_t*)(p + 0xa) = 0x1000;
	*(uint16_t*)(p + 0xc) = 0xffff;
	p[2] = 0x7f;
	p[0] = 0x7f;
	p[3] = 0x7f;
	p[1] = 0x3c;
	*(uint16_t*)(p + 0xe) = 0;
	p[4] = 0;
	*(uint16_t*)(p + 6) = 0;
	return 0;
}

// 0x01133020: not byte-exact; the byte-exact version is the lifted one in match/slices/s01133020/s01133020.cpp
int __cdecl FUN_01133020(int a, int b)
{
	int t = g_numChannels + (a * 5 + 0x41) * 2;
	return F_0113f1c0(b) + t * 4;
}

// @ 0x01133250
void __cdecl FUN_01133250(void)
{
	gEaLayer3InitFunc = (void*)SFILTER_unpackealayer3init;   // SFILTER_unpackealayer3init
	gEaLayer3LInitFunc = (void*)SFILTER_unpackealayer3linit;   // SFILTER_unpackealayer3linit
	gEaLayer3PInitFunc = (void*)SFILTER_unpackealayer3pinit;   // SFILTER_unpackealayer3pinit
	*(int*)g_16e810c = 0x20;
	*(int*)g_16e8110 = 0x34;
	*(int*)g_16e8114 = 0x38;
}

// @ 0x01133290
void __cdecl FUN_01133290(void)
{
	int* p = g_voiceList;
	while (p != 0)
	{
		int* next = (int*)p[0];
		((void (__cdecl*)(int))p[2])(p[3]);
		p = next;
	}
}

struct Segment_011332c0 {
    int mnLength;
    int mnTarget;
};
struct Track_011332c0 {
    int mnVoice;            // +0x00
    char mPad04[0x2c];
    float mfStep;           // +0x30
    float mfTarget;                  // +0x34
    float mfVolume;         // +0x38
    int mnPitchStep;        // +0x3c
    int mnPitch;            // +0x40
    int mnLeft;             // +0x44
    char mPad48[6];
    unsigned char mnPeriodA;         // +0x4e
    unsigned char mnPeriodB;         // +0x4f
    unsigned char mnCountA; // +0x50
    char mPad51[0xf];
    signed char mnSegments;          // +0x60
    signed char mnSegment;  // +0x61
    char mPad62[6];
    unsigned char mnCountB; // +0x68
    unsigned char mnState;           // +0x69
    char mPad6a[2];
    Segment_011332c0* mpSegments;           // +0x6c
    int mnField70;
    int mnEffectA;                   // +0x74
    int mnEffectB;                   // +0x78
    short mnField7c;
    short mnField7e;                 // +0x7e
    int mnField80;
};
// @ 0x011332c0
void __cdecl FUN_011332c0(void)
{
    ++g_frame;
    for (int i = 0; i < g_numTimers; ++i)
        g_timers[i]();
    for (int i = 0; i < g_numTracks; ++i) {
        Track_011332c0* const track = &((Track_011332c0*)g_voices)[i];
        if (track->mnState == 1) {
            if (track->mnVoice >= 0 && track->mnEffectB != 0) {
                ++track->mnCountB;
                if (track->mnCountB >= track->mnPeriodB)
                    track->mnCountB = 0;
                track->mnField7e = 0;
                FUN_011433b0(i);
                F_01140890(i);
            }
            int changed = 0;
            if (track->mnEffectA != 0) {
                ++track->mnCountA;
                changed = 1;
                if (track->mnCountA >= track->mnPeriodA)
                    track->mnCountA = 0;
            }
            const float step = track->mfStep;
            if (step != 0.0f) {
                changed = 1;
                track->mfVolume += step;
                if (step < 0.0f) {
                    if (track->mfVolume <= track->mfTarget) {
                        track->mfVolume = track->mfTarget;
                        track->mfStep = 0.0f;
                    }
                } else {
                    if (track->mfVolume >= track->mfTarget) {
                        track->mfVolume = track->mfTarget;
                        track->mfStep = 0.0f;
                    }
                }
                if (track->mfVolume < 0.0f) {
                    FUN_011432a0(track->mnVoice);
                    continue;
                }
            }
            --track->mnLeft;
            const int pitchStep = track->mnPitchStep;
            const int left = track->mnLeft;
            if (pitchStep != 0) {
                track->mnPitch += pitchStep;
                changed = 1;
            }
            if (left == 0) {
                ++track->mnSegment;
                const signed char index = track->mnSegment;
                if (index >= track->mnSegments) {
                    FUN_011432a0(track->mnVoice);
                    continue;
                }
                const Segment_011332c0* const segment = &track->mpSegments[index];
                const int length = segment->mnLength;
                track->mnLeft = length;
                if (length < 0)
                    track->mnLeft = 0x7fffffff;
                track->mnPitchStep = ((segment->mnTarget << 16) - track->mnPitch) / track->mnLeft;
            }
            if (changed) {
                FUN_01143210(i);
                F_0113fec0(i);
            }
        }
    }
}

struct Line_01133470 {
    int mPad00[4];
    volatile int mnFrameRate;        // +0x10
    volatile unsigned int mnPlayed;           // +0x14
    volatile unsigned int mnLength;           // +0x18
    volatile unsigned int mnRemaining;        // +0x1c
    volatile int mnHoldTime;         // +0x20
    bool mbStarted;                  // +0x24
};
struct Stream_01133470 {
    int mPad00[6];
    unsigned short mnSampleRate;     // +0x18
    unsigned short mnField1a;
    unsigned short mnNextSampleRate; // +0x1c
    char mPad1e[0xf6];
    Line_01133470* mpFirstLine;              // +0x114
};
// @ 0x01133470
int __cdecl FUN_01133470(uint32_t id, int* out)
{
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    if ((*(uint8_t*)&g_16e7c1c) == 0)
        return -10;
    if ((int)id < 0)
        return -8;
    const Stream_01133470* const stream = (const Stream_01133470*)SndStream_getState(id & 0xff);
    if (stream == 0)
        return -8;
    const Line_01133470* const line = (const Line_01133470*)FUN_01141270(id);
    if (line != 0) {
        if (!line->mbStarted) {
            out[0] = 0;
            return 0;
        }
        int sampleRate;
        if (stream->mpFirstLine == line) {
            out[0] = 2;
            sampleRate = stream->mnSampleRate;
        } else {
            out[0] = 1;
            sampleRate = stream->mnNextSampleRate;
        }
        const float rate = 1000.0f / sampleRate;
        out[1] = SseRoundToInt((float)(line->mnPlayed * rate));
        out[2] = SseRoundToInt((float)((line->mnLength - line->mnPlayed) * rate));
        out[3] = SseRoundToInt((float)(line->mnRemaining * rate));
    } else {
        out[0] = 3;
    }
    return 0;
}

struct StreamPosition_011335a0 {
    int mnTotal;
    int mnLine;                      // +0x04
    uint32_t mnMilliseconds;         // +0x08
};
struct StreamLine_011335a0 {
    char mPad00[0x0c];
    int mnId;                        // +0x0c
    volatile uint32_t mnBytesPerSecond;   // +0x10
};
struct StreamInfo_011335a0 {
    int mnField00;
    RwStream* mpStream;              // +0x04
    int mnField08;
    int mnPlayer;                    // +0x0c
    char mPad10[8];
    uint16_t mnSampleRate;           // +0x18
    char mPad1a[0xfa];
    StreamLine_011335a0* mpFirstLine;       // +0x114
    int mnField118;
    int mnLines;                     // +0x11c
};
// @ 0x011335a0
int __cdecl FUN_011335a0(int id, int* out)
{
    int a4 = id;
    int a8 = (int)out;
    int t1001;
    int t1005;
    int t1010;
    int t1013;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    unsigned int t1028;
    int t1031;
    int t1034;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    unsigned int t1043;
    int t1047;
    t1001 = (int)((int)0);
    *(int*)((char*)((int)(a8)) + 8) = (int)(t1001);
    *(int*)((char*)((int)(a8)) + 4) = (int)(t1001);
    *(int*)((char*)((int)(a8))) = (int)(t1001);
    if ((unsigned char)(*(unsigned char*)&g_16e7c1c) == (unsigned char)(t1001)) {
        t1005 = (int)(t1001 + (int)(-10));
        return (int)(t1005);
    }
    t1010 = (int)SndStream_getState(a4);
    t1013 = (int)(t1010);
    if (t1013 == t1001) {
        t1016 = (int)((int)(-8));
        return (int)(t1016);
    }
    t1018 = (int)(*(int*)((char*)(t1013) + 284));
    *(int*)((char*)((int)(a8))) = (int)(t1018);
    if (t1018 != t1001) {
        t1019 = (int)(*(volatile int*)((char*)(t1013) + 276));
        t1020 = (int)(*(int*)((char*)(t1019) + 12));
        *(int*)((char*)((int)(a8)) + 4) = (int)(t1020);
        if ((unsigned short)*(unsigned short*)((char*)(t1013) + 24) != (unsigned short)(t1001)) {
            t1022 = (int)F_0113f720(*(int*)((char*)t1013 + 12));
            t1025 = (int)(t1022 * (int)1000);
            t1026 = (int)(*(unsigned short*)((char*)(t1013) + 24));
            t1028 = (unsigned int)((unsigned int)(t1025) / (unsigned int)(t1026));
            *(int*)((char*)((int)(a8)) + 8) = (int)((int)(t1028));
            if ((int)(t1028) == t1001) {
                t1031 = (int)FUN_01141270(*(int*)((char*)a8 + 4));
                t1034 = (int)(t1031);
                if ((int)*(volatile int*)((char*)(t1034) + 16) != (int)0) {
                    t1036 = (int)(*(int*)((char*)(t1013) + 4));
                    t1037 = (int)((RwStream*)t1036)->FUN_011e6bf0();
                    if ((unsigned int)(t1037) > (unsigned int)4000000) {
                        t1037 = (int)((int)4000000);
                    }
                    t1040 = (int)(*(volatile int*)((char*)(t1034) + 16));
                    t1041 = (int)(t1037 * (int)1000);
                    t1043 = (unsigned int)((unsigned int)(t1041) / (unsigned int)(t1040));
                    *(int*)((char*)((int)(a8)) + 8) = (int)((int)(t1043));
                }
            }
        }
    }
    t1047 = (int)((int)0);
    return (int)(t1047);
}

// a voice's place in the active-voice list
struct VoiceLink_01133660 { VoiceLink_01133660* mpNext; VoiceLink_01133660* mpPrev; };
static __forceinline void Unlink_01133660(VoiceLink_01133660* link)
{
	if (link == (VoiceLink_01133660*)g_voiceList)
		g_voiceList = *(int**)g_voiceList;
	if (link->mpPrev != 0)
		link->mpPrev->mpNext = link->mpNext;
	if (link->mpNext != 0)
		link->mpNext->mpPrev = link->mpPrev;
}

// @ 0x01133660
__declspec(noinline) void FUN_01133660(float val, SNDCHANNEL* ch)
{
	ch->m_volume = val;
	if (ch->m_active != 0.0f)
	{
		Unlink_01133660((VoiceLink_01133660*)&ch->m_link);
		ch->m_active = 0.0f;
	}
}

struct Link_011336b0 {
    Link_011336b0* mpNext;
    Link_011336b0* mpPrevious;
};
struct Fade_011336b0 {
    float mfStart;                   // +0x00
    int mnField04;
    float mfVolume;                  // +0x08
    Link_011336b0 mLink;                    // +0x0c
    char mPad14[0xc];
    float mfStep;                    // +0x20
};
struct Channels_011336b0 {
    char mPad00[8];
    int mnVoice;                     // +0x08
    char mPad0c[0x124];
    Fade_011336b0 mFades[6];                // +0x130
};
struct Track_011336b0 {
    int mnIndex;
    short mEntries[15];              // +0x04
    char mPad22;
    unsigned char mnEntries;         // +0x23
    char mPad24[0xc];
    float mfStep;                    // +0x30
    float mfField34;
    float mfVolume;                  // +0x38
    char mPad3c[0xc];
    float mfTarget;                  // +0x48
    char mPad4c[0x38];
};
static __forceinline Track_011336b0* Tracks_011336b0() { return (Track_011336b0*)g_voices; }
struct ChannelMap_011336b0 { signed char mSlots[6]; };
extern const ChannelMap_011336b0 gMaps_011336b0[];      // 0x014a7dee
static inline void Unlink_011336b0(Link_011336b0* link)
{
    if (link == (Link_011336b0*)g_voiceList)
        g_voiceList = *(int**)g_voiceList;
    if (link->mpPrevious)
        link->mpPrevious->mpNext = link->mpNext;
    if (link->mpNext)
        link->mpNext->mpPrevious = link->mpPrevious;
}
static inline void SetVolume_011336b0(Fade_011336b0* fade, float volume)
{
    fade->mfVolume = volume;
    if (fade->mfStep != 0.0f) {
        Unlink_011336b0(&fade->mLink);
        fade->mfStep = 0.0f;
    }
}
static __declspec(noinline) void SetFade_011336b0(Fade_011336b0* fade, float volume)
{
    SetVolume_011336b0(fade, volume);
}
static inline void SetTrackVolume_011336b0(Track_011336b0* track, int index, float volume)
{
    if (track->mfVolume != volume) {
        track->mfVolume = volume;
        track->mfTarget = volume;
        F_0113fec0(index);
    }
}
// @ 0x011336b0
int __cdecl FUN_011336b0(int id, int channel, float volume)
{
    if ((*(uint8_t*)&g_16e7c1c) == 0)
        return -10;
    Channels_011336b0* const state = (Channels_011336b0*)SndStream_getState(id);
    if (!state)
        return -8;
    if (channel == -1) {
        for (int i = 0; i < 6; ++i)
            SetVolume_011336b0(&state->mFades[i], volume);
    } else {
        SetFade_011336b0(&state->mFades[channel], volume);
    }
    const int voice = FUN_01141150(state->mnVoice);
    if (voice >= 0) {
        if (channel == -1) {
            Track_011336b0* const track = &Tracks_011336b0()[voice];
            for (int i = 0; i < track->mnEntries; ++i) {
                const int entry = track->mEntries[i];
                SetTrackVolume_011336b0(&Tracks_011336b0()[entry], entry, volume);
            }
        } else {
            Track_011336b0* const track = &Tracks_011336b0()[voice];
            const int slot = gMaps_011336b0[track->mnEntries].mSlots[channel];
            if (slot != -128) {
                const int entry = track->mEntries[slot];
                Track_011336b0* const child = &Tracks_011336b0()[entry];
                child->mfStep = 0.0f;
                SetTrackVolume_011336b0(child, entry, volume);
            }
        }
    }
    return 0;
}

// @ 0x011339d0
int __cdecl FUN_011339d0(int id, int n)
{
	if ((*(uint8_t*)&g_16e7c1c) == 0)
		return -10;
	int st = SndStream_getState(id);
	if (st == 0)
		return -8;
	if (n > 0x4000)
		n = 0x4000;
	*(uint16_t*)(st + 0xf0) = (uint16_t)n;
	F_0113fba0(*(int*)(st + 8), n);
	return 0;
}
void AudioLock();
void AudioUnlock();
int F_01140a70(int, int);

extern "C" unsigned char g_016e7c1c[];
// @ 0x01133a20
int __cdecl FUN_01133a20(int id, int16_t v)
{
    int t1001 = (-8);
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == 0) {
        return (t1001 + (-2));
    }
    AudioLock();
    int t1009 = (int)((int(__cdecl*)(...))&FUN_01141270)((unsigned int)((int)(id)));
    if (t1009 != 0) {
        *(int*)((char*)t1009 + 32) = (short)v;
        t1001 = 0;
    }
    AudioUnlock();
    return t1001;
}

// @ 0x01133a60
int* __stdcall FUN_01133a60(int*& p)
{
	int* v = p;
	p = 0;
	*(int*)((char*)v + 8) = 0;
	return v;
}

// @ 0x01133a80
void Collection::FUN_01133a80(CollNode* n)
{	Collection* c = this;
	CollNode* head = c->mUsedHead;
	if (n == head)
		c->mUsedHead = head->pnext;
	if (n->pprev != 0)
		n->pprev->pnext = n->pnext;
	if (n->pnext != 0)
		n->pnext->pprev = n->pprev;
	n->pnext = c->mFreeHead;
	n->pprev = 0;
	if (c->mFreeHead != 0)
		c->mFreeHead->pprev = n;
	c->mFreeHead = n;
	_ReadWriteBarrier();
	c->mSize--;
}

// @ 0x0113f1c0
__declspec(noinline) int F_0113f1c0(int n)
{
    return n * 0x20 + 0x98;
}

// @ 0x0113f1d0
extern "C" int* g_16e7fcc[];   // 0x016e7fcc  one slot per stream
extern "C" int F_0113f1d0(int a, int b, int c, int* obj, int sizeParam) throw(...)
{
    if (g_16e7c1c == 0) return -10;
    AudioLock();
    int count = g_numStreams;
    int i = 0;
    if (count > 0) {
        do {
            if (g_16e7fcc[i] == 0) {
                ((short*)obj)[0x20] = (short)((unsigned)(sizeParam - 0x98) >> 5);   // +0x40
                obj[0x14] = a;
                obj[0x15] = b;
                obj[0x16] = c;
                *obj = -1;
                g_16e7fcc[i] = obj;
                AudioUnlock();
                return i;
            }
            i++;
        } while (i < count);
    }
    AudioUnlock();
    return -9;
}

struct SndFormat_0113f250 {       // what a packet plays
    unsigned short mSampleRate;   // +0x00
    unsigned char mChannels;      // +0x02
    unsigned char mB3;            // +0x03
};
struct SndHeader_0113f250 {       // where its samples are
    short mPitch;                 // +0x00
    char mPad02;
    unsigned char mB3;            // +0x03
    char mPad04[4];
    short mPans[6];               // +0x08
    int mSources[6];              // +0x14
};
struct SndVolumes_0113f250 {
    signed char mVolume;          // +0x00
    char mPad01[2];
    unsigned char mB3;            // +0x03
    signed char mGain;            // +0x04
    char mPad05;
    unsigned short mW06;          // +0x06
    unsigned short mW08;          // +0x08
    unsigned short mW0a;          // +0x0a
    unsigned short mW0c;          // +0x0c
    unsigned short mW0e;          // +0x0e
};
struct SndPacket_0113f250 {       // a stream's packet; other code watches these while it plays
    volatile int mResult;         // +0x00 the voice handle, or an error
    volatile int m04, m08, m0c;   // +0x04
    volatile int mPlayed[6];      // +0x10
    volatile short mW28[6];       // +0x28
    volatile short mW34[6];       // +0x34
    short mW40;                   // +0x40
    volatile unsigned char mLastVoice;      // +0x42 the channel with the highest voice number
    char mPad43;
    volatile unsigned short mW44; // +0x44
    volatile unsigned short mW46; // +0x46
    volatile int m48, m4c;        // +0x48
    char mPad50[0xc];
    SndFormat_0113f250 mFormat;   // +0x5c
    volatile int mSources[6];     // +0x60
};
struct SndVoice_0113f250 {        // one voice of the table g_voices points to (0x84 bytes)
    int mHandle;                  // +0x00
    short mVoices[6];             // +0x04 the voices of the group
    char mPad10[2];
    short mW12;                   // +0x12
    int mF14;                     // +0x14
    int mF18;                     // +0x18
    short mPan;                   // +0x1c
    signed char mGain;            // +0x1e
    bool mbLowFrequency;          // +0x1f the sixth channel
    unsigned short mSampleRate;   // +0x20
    unsigned char mB22;           // +0x22
    unsigned char mNumVoices;     // +0x23
    unsigned char mB24, mB25;     // +0x24
    char mPad26[5];
    unsigned char mB2b;           // +0x2b
    char mPad2c[4];
    float mF30;                   // +0x30
    char mPad34[4];
    float mVolume;                // +0x38
    int mF3c, mF40, mF44;         // +0x3c
    float mTargetVolume;          // +0x48
    short mW4c;                   // +0x4c
    char mPad4e[6];
    short mPans[6];               // +0x54
    unsigned char mB60, mB61, mB62, mB63;   // +0x60
    float* mpChannelGains;        // +0x64
    char mPad68[4];
    int mF6c, mF70, mF74, mF78;   // +0x6c
    short mPitch;                 // +0x7c
    short mW7e;                   // +0x7e
    unsigned short mW80;          // +0x80
    short mW82;                   // +0x82
};
void FUN_011564e0(int a);                              // 0x011564e0
extern "C" unsigned char g_016e7bfa[];                // 0x016e7bfa voices the allocator may use
extern short g_16e7c80[][6];                          // 0x016e7c80 default pan of each channel, one row per channel count
// @ 0x0113f250
extern "C" int F_0113f250(int index, int* desc, short* param3, char* param4) throw(...)
{
    int i;

    if (g_16e7c1c == 0)
        return -10;
    FUN_011564e0((int)param4);
    const int channels = ((const SndFormat_0113f250*)desc)->mChannels;
    SndPacket_0113f250* const packet = (SndPacket_0113f250*)g_16e7fcc[index];
    if (packet == 0)
        return -1;
    packet->mFormat = *(const SndFormat_0113f250*)desc;
    packet->m04 = 0;
    packet->m48 = 0;
    packet->m4c = 0;
    packet->m0c = 0;
    packet->m08 = 0;
    packet->mW46 = 0;
    packet->mW44 = 0;
    for (i = 0; i < packet->mFormat.mChannels; i++) {
        packet->mPlayed[i] = 0;
        packet->mW34[i] = 0;
        packet->mW28[i] = 0;
        packet->mSources[i] = ((const SndHeader_0113f250*)param3)->mSources[i];
    }
    int result;
    do {
        int handle;
        const int voiceIndex = SNDVOICEI_alloc(channels, 0x65, &handle, 0, g_016e7bfa[0]);
        if (voiceIndex < 0) {
            packet->mResult = -9;
            break;
        }
        packet->mResult = handle;
        int highest = -1;
        int last = -1;
        for (i = 0; i < ((const SndFormat_0113f250*)desc)->mChannels; i++) {
            if (((SndVoice_0113f250*)g_voices)[voiceIndex].mVoices[i] > highest) {
                highest = ((SndVoice_0113f250*)g_voices)[voiceIndex].mVoices[i];
                last = i;
            }
        }
        packet->mLastVoice = (unsigned char)last;
        SndVoice_0113f250* const voice = &((SndVoice_0113f250*)g_voices)[voiceIndex];
        voice->mF18 = -1;
        voice->mF14 = 0;
        voice->mSampleRate = ((const SndFormat_0113f250*)desc)->mSampleRate;
        voice->mB22 = ((const SndFormat_0113f250*)desc)->mB3;
        voice->mNumVoices = ((const SndFormat_0113f250*)desc)->mChannels;
        if (((const SndFormat_0113f250*)desc)->mChannels == 1)
            voice->mPan = ((const SndVolumes_0113f250*)param4)->mW06;
        else
            F_0113fc50(voice);
        voice->mW4c = 0;
        voice->mW12 = -1;
        voice->mPitch = ((const SndHeader_0113f250*)param3)->mPitch;
        voice->mW80 = ((const SndVolumes_0113f250*)param4)->mW08;
        voice->mGain = ((const SndVolumes_0113f250*)param4)->mGain;
        voice->mpChannelGains[0] = ((const SndVolumes_0113f250*)param4)->mGain * 0.007874016f;
        voice->mB24 = 0;
        voice->mB25 = 0;
        voice->mF78 = 0;
        voice->mVolume = ((const SndVolumes_0113f250*)param4)->mVolume * 0.007874016f;
        for (i = 0; i < ((const SndFormat_0113f250*)desc)->mChannels; i++) {
            voice->mPans[i] = ((const SndHeader_0113f250*)param3)->mPans[i] - g_16e7c80[((const SndFormat_0113f250*)desc)->mChannels - 1][i];
            SndVoice_0113f250* const channel = &((SndVoice_0113f250*)g_voices)[voice->mVoices[i]];
            channel->mB63 = ((const SndVolumes_0113f250*)param4)->mB3;
            channel->mB2b = ((const SndHeader_0113f250*)param3)->mB3;
            channel->mVolume = voice->mVolume;
            channel->mF70 = 0;
            channel->mF30 = 0.0f;
            channel->mTargetVolume = channel->mVolume;
            channel->mB60 = 1;
            channel->mB62 = 0;
            channel->mB61 = 0;
            channel->mF40 = 0x7f0000;
            channel->mF44 = 0x7fffffff;
            channel->mF3c = 0;
            channel->mF6c = 0;
            channel->mF74 = 0;
            if (i == 5)
                channel->mbLowFrequency = true;
            else
                channel->mbLowFrequency = false;
        }
        for (i = 0; i < ((const SndFormat_0113f250*)desc)->mChannels; i++) {
            SndVoice_0113f250* const channel = &((SndVoice_0113f250*)g_voices)[voice->mVoices[i]];
            channel->mPan += voice->mPans[i];
        }
        voice->mW7e = 0;
        FUN_011433b0(voiceIndex);
        result = FUN_01140b70(voiceIndex, ((const SndVolumes_0113f250*)param4)->mW0a, ((const SndVolumes_0113f250*)param4)->mW0c, ((const SndVolumes_0113f250*)param4)->mW0e, param3);
        if (result < 0) {
            for (i = 0; i < channels; i++)
                SNDVOICEI_free(((SndVoice_0113f250*)g_voices)[voiceIndex].mVoices[i]);
            packet->mResult = result;
        }
    } while (result < 0);
    return packet->mResult;
}

struct Cursor_0113fa70 {
    int mnField00;
    const unsigned char* mpSource;        // +0x04
    unsigned short* mpDestination;        // +0x08
    int mnSamples;                        // +0x0c
    int mnField10;
    short mnChannels;                     // +0x14
};
// @ 0x0113fa70
int PktCursor::Decode3(int srcs, int maxCount)
{
    Cursor_0113fa70* const self = (Cursor_0113fa70*)this;
    unsigned short** const destinations = (unsigned short**)srcs;
    const int available = self->mnSamples;
    if (available == 0)
        return 0;
    const int samples = maxCount < available ? maxCount : available;
    for (int i = 0; i < samples; i++) {
        for (short c = 0; c < self->mnChannels; c++) {
            self->mpDestination = destinations[c] + i;
            const unsigned char* const source = self->mpSource;
            *self->mpDestination = (unsigned short)((source[2] << 8) | source[1]);
            self->mpSource += 3;
        }
    }
    self->mnSamples -= samples;
    return samples;
}

struct Cursor_0113fb20 {
    int mnField00;
    const unsigned char* mpSource;        // +0x04
    unsigned short* mpDestination;        // +0x08
    int mnSamples;                        // +0x0c
    int mnField10;
    short mnChannels;                     // +0x14
};
// @ 0x0113fb20
int PktCursor2::Decode2(int srcs, int maxCount)
{
    Cursor_0113fb20* const self = (Cursor_0113fb20*)this;
    unsigned short** const destinations = (unsigned short**)srcs;
    const int available = self->mnSamples;
    if (available == 0)
        return 0;
    const int samples = maxCount < available ? maxCount : available;
    for (int i = 0; i < samples; i++) {
        for (short c = 0; c < self->mnChannels; c++) {
            self->mpDestination = destinations[c] + i;
            const unsigned char* const source = self->mpSource;
            *self->mpDestination = *(const unsigned short*)source;
            self->mpSource += 2;
        }
    }
    self->mnSamples -= samples;
    return samples;
}

extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7c78[];
extern "C" int __cdecl FUN_01156660(...);
// @ 0x0113fba0
extern "C" int F_0113fba0(int a, unsigned b) throw(...)
{
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == 0) {
        return (-10);
    }
    int t1006 = (int)((int(__cdecl*)(...))&FUN_01141150)((unsigned int)((int)(a)));
    if (t1006 >= 0) {
        int v_l4 = (int)((-1));
        if ((int)FUN_01156660(t1006, (unsigned int)&v_l4) != 0) {
            do {
                int t1017 = (v_l4 * 132) + (int)(*(int*)g_016e7c78);
                if (*(unsigned short*)((char*)t1017 + 128) == (int)b) {
                    return 0;
                }
                *(unsigned short*)((char*)t1017 + 128) = (unsigned short)((unsigned short)b);
                int t1019 = v_l4;
                ((void(__cdecl*)(...))&FUN_011433b0)((unsigned int)(t1019));
                F_01140890((int)v_l4);
            } while ((int)FUN_01156660(t1006, (unsigned int)&v_l4) != 0);
        }
    }
    return t1006;
}

extern "C" unsigned char g_016e7c78[];
// @ 0x0113fc50
void F_0113fc50(void* o)
{
    int t1001 = *(unsigned char*)((char*)o + 35);
    int t1005 = ((t1001 + (t1001 * 2)) * 2) + (int)(*(unsigned char(*)[1])&g_014cafd2);
    int t1004 = 0;
    if (t1001 > 0) {
        int t1008 = (int)o + 4;
        do {
            unsigned short t1014 = (unsigned short)((unsigned short)(*(unsigned char*)((char*)t1004 + t1005)) << 8);
            *(unsigned short*)((char*)(*(short*)t1008 * 132) + (int)(*(int*)g_016e7c78) + 28) = (unsigned short)t1014;
            t1004 = t1004 + 1;
            t1008 = t1008 + 2;
        } while (t1004 < *(unsigned char*)((char*)o + 35));
    }
}

// @ 0x0113fca0
int F_0113fca0(void* o)
{
    int t1001 = 0;
    char* il2c_mp1 = (char*)o + 2;
    *(unsigned char*)il2c_mp1 = (unsigned char)((unsigned char)t1001);
    *(unsigned char*)(il2c_mp1 + 1) = 127;
    *(unsigned char*)(il2c_mp1 + 2) = 64;
    *(unsigned char*)(il2c_mp1 + 3) = (unsigned char)((unsigned char)t1001);
    *(unsigned char*)(il2c_mp1 + 4) = (unsigned char)((unsigned char)t1001);
    *(unsigned short*)(char*)o = (unsigned short)(0);
    char* il2c_mp2 = (char*)o + 68;
    *(int*)il2c_mp2 = t1001;
    *(int*)(il2c_mp2 + 16) = t1001;
    *(int*)(il2c_mp2 + 4) = t1001;
    *(int*)(il2c_mp2 + 20) = t1001;
    *(int*)(il2c_mp2 + 8) = t1001;
    *(int*)(il2c_mp2 + 24) = t1001;
    *(int*)(il2c_mp2 + 12) = t1001;
    *(int*)(il2c_mp2 + 28) = t1001;
    int t1004 = (int)o + 20;
    int t1006 = (int)o + 8;
    int t1007 = t1001 + 6;
    do {
        *(unsigned short*)t1006 = (unsigned short)(0);
        *(int*)t1004 = t1001;
        t1006 = t1006 + 2;
        t1004 = t1004 + 4;
        t1007 = t1007 - 1;
    } while (t1007 != 0);
    return 0;
}

extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7c78[];
extern "C" int __cdecl FUN_01156660(...);
// @ 0x0113fd00
int F_0113fd00(int a, unsigned char b)
{
    int v_l8[2];
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == 0) {
        return (-10);
    }
    int t1004 = (int)((int(__cdecl*)(...))&FUN_01141150)((unsigned int)((int)(a)));
    int t1007 = t1004;
    (v_l8[1]) = t1007;
    if (t1007 >= 0) {
        (v_l8[0]) = (int)((-1));
        if ((int)FUN_01156660(t1007, (unsigned int)&v_l8) != 0) {
            do {
                int t1018 = ((v_l8[0]) * 132) + (int)(*(int*)g_016e7c78);
                int t1019 = 0;
                if (*(unsigned char*)((char*)t1018 + 35) > 0) {
                    int t1020 = t1018 + 4;
                    do {
                        int t1021 = *(short*)t1020;
                        *(unsigned char*)((char*)(t1021 * 132) + (int)(*(int*)g_016e7c78) + 99) = (unsigned char)(unsigned char)((unsigned char)b);
                        ((void(__cdecl*)(...))&FUN_011406d0)((unsigned int)(t1021));
                        t1019 = t1019 + 1;
                        t1020 = t1020 + 2;
                    } while (t1019 < *(unsigned char*)((char*)t1018 + 35));
                    t1007 = (v_l8[1]);
                }
            } while ((int)FUN_01156660(t1007, (unsigned int)&v_l8) != 0);
        }
    }
    return t1007;
}

struct Voice_0113fdd0 {
    short mnField00;
    short mnField02;
    short mLinks[8];                 // +0x04
    char mPad14[8];
    unsigned short mnSpeaker;        // +0x1c
    char mPad1e;
    bool mbDirect;                   // +0x1f
    char mPad20[3];
    unsigned char mnLinkCount;       // +0x23
    char mPad24[0x24];
    float mfVolume;                  // +0x48
    char mPad4c[0x17];
    signed char mnLevel;             // +0x63
    float* mpSends;                  // +0x64
    char mPad68[0x1c];
};
struct Mix_0113fdd0 {
    float mLevels[6];
};
static __forceinline Voice_0113fdd0* Voices_0113fdd0() { return (Voice_0113fdd0*)g_voices; }
extern Mix_0113fdd0* gMixes_0113fdd0;                   // 0x016e804c
extern unsigned char gChannelCount_0113fdd0;     // 0x016e7be4
// @ 0x0113fdd0
int F_0113fdd0(int a, int ch, int val)
{
    if (g_16e7c1c == 0)
        return -10;
    const int handle = FUN_01141150(a);
    if (handle >= 0) {
        int index = -1;
        while (Sub_1156660(handle, &index)) {
            const Voice_0113fdd0& voice = Voices_0113fdd0()[index];
            for (int i = 0; i < voice.mnLinkCount; ++i) {
                Voices_0113fdd0()[voice.mLinks[i]].mpSends[ch] = (float)val * 0.007874016f;
                F_01140a70(voice.mLinks[i], ch);
            }
        }
    }
    return handle;
}

// @ 0x0113fec0
extern "C" __declspec(noinline) void F_0113fec0(int a) throw(...)
{
    FUN_01140650(a);
    int i = 0;
    if (g_numChannels > 0) {
        do {
            F_01140a70(a, i);
            i++;
        } while (i < g_numChannels);
    }

}

extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7c78[];
extern "C" int __cdecl FUN_01156660(...);
// @ 0x0113ff00
int F_0113ff00(int a, int val)
{
    int t1040;
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == 0) {
        return (-10);
    }
    int t1004 = (int)((int(__cdecl*)(...))&FUN_01141150)((unsigned int)((int)(a)));
    int t1007 = t1004;
    if (t1007 >= 0) {
        float t1009 = (int)val * (float)(0.007874016f);
        int v_l16 = (int)((-1));
        float v_l8 = (float)t1009;
        if ((int)FUN_01156660(t1007, (unsigned int)&v_l16) != 0) {
            do {
                int t1019 = (v_l16 * 132) + (int)(*(int*)g_016e7c78);
                int v_l12 = 0;
                if (*(unsigned char*)((char*)t1019 + 35) > 0) {
                    int t1020 = t1019 + 4;
                    do {
                        int t1021 = *(short*)t1020;
                        int t1025 = (t1021 * 132) + (int)(*(int*)g_016e7c78);
                        *(float*)((char*)t1025 + 48) = (float)(float)0;
                        t1009 = v_l8;
                        if (!(*(float*)((char*)t1025 + 56) == t1009)) {
                            *(float*)((char*)t1025 + 56) = (float)t1009;
                            ((void(__cdecl*)(...))&FUN_01143210)((unsigned int)(t1021));
                            ((void(__cdecl*)(...))&FUN_01140650)((unsigned int)(t1021));
                            int t1034 = 0;
                            if ((int)(*(int*)g_015bfe38) > t1034) {
                                do {
                                    F_01140a70((int)t1021, (int)t1034);
                                    t1034 = t1034 + 1;
                                } while (t1034 < (int)(*(int*)g_015bfe38));
                            }
                        }
                        t1040 = v_l12 + 1;
                        t1020 = t1020 + 2;
                        v_l12 = t1040;
                    } while (t1040 < *(unsigned char*)((char*)t1019 + 35));
                    t1007 = t1007;
                }
            } while ((int)FUN_01156660(t1007, (unsigned int)&v_l16) != 0);
        }
    }
    return t1007;
}

// ---- 0x01131460
int F_0113f9b0(int index);  // 0x0113f9b0
void __fastcall Stream_ReleaseChunk(void* self, int, char* chunk);  // 0x011e7c70
namespace rw { namespace audio { namespace core {

extern System* gSystem;  // 0x016e61a8

// Only the fields the destroy function touches.
struct Mp3Player_s01131460 {
    char  pad00[0x8];
    int   mState;            // +0x08
    char  pad0c[0xb0 - 0xc];
    int   mHandle;           // +0xb0
    char  pad_b4[0xb8 - 0xb4];
    void* mChunks[10];       // +0xb8
    void* mpStream;          // +0xe0
    char  pad_e4[0xf0 - 0xe4];
    void* mpExtra;           // +0xf0
    int   mListNext;         // +0xf4
    int   mListPrev;         // +0xf8
    void* mpOnFree;          // +0xfc
};
struct StreamCall_s01131460 { void ReleaseChunk(void* chunk); };

// @ 0x01131460
int Mp3Player_destroy(Mp3Player_s01131460* self)
{
    typedef void (StreamCall_s01131460::*ReleaseFn)(void*);
    union { void (__fastcall* f)(void*, int, char*); ReleaseFn m; } release = { &Stream_ReleaseChunk };
    if (self != 0) {
        if (self->mState != 2) {
            F_0113f9b0(self->mHandle);
            F_0113f750(self->mHandle);
            if (self->mpExtra != 0) {
                (((StreamCall_s01131460*)self->mpStream)->*release.m)(self->mpExtra);
                self->mpExtra = 0;
            }
            void** chunk = self->mChunks;
            int count = 10;
            do {
                if (*chunk != 0) {
                    (((StreamCall_s01131460*)self->mpStream)->*release.m)(*chunk);
                    *chunk = 0;
                }
                ++chunk;
            } while (--count != 0);
            self->mState = 2;
        }
        if (self->mpOnFree != 0) {
            int* head = g_voiceList;
            int* node = &self->mListNext;
            if (node == head)
                g_voiceList = (int*)*head;
            if (node[1] != 0)
                *(int*)node[1] = node[0];
            if (node[0] != 0)
                *(int*)(node[0] + 4) = node[1];
            SNDMEMI_alloc(node, 0x10);
        }
        gSystem->Free(self, 0);
    }
    return 0;
}

} } }

// globals this file uses, with the values the game starts with
int g_key = 1816478547;  // 0x015ba628
SNDSTREAMSTATE* g_streamStates[1];  // 0x016e61e0
int* g_voiceList = 0;  // 0x016e6268
uint8_t g_numStreams = 0;  // 0x016e7bfe
unsigned char g_16e7c1c = 0;  // 0x016e7c1c
int8_t g_numTimers = 0;  // 0x016e7c1d
int16_t g_numTracks = 0;  // 0x016e7c20
volatile int g_frame = 0;  // 0x016e7c24
void* g_parseFn = 0;  // 0x016e7c74
extern "C" { int* g_16e7fcc[1]; }  // 0x016e7fcc
extern "C" { char g_16e810c[4]; }  // 0x016e810c
extern "C" { char g_16e8110[4]; }  // 0x016e8110
extern "C" { char g_16e8114[4]; }  // 0x016e8114
