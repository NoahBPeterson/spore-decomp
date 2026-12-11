// Functions near 0x00fcb210 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#pragma intrinsic(__rdtsc)

typedef unsigned int   uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char  uint8_t;
typedef int            int32_t;

namespace rw { namespace core { namespace timer {

class Stopwatch
{ public:
    void*   mCallback;   // +0x04
    int32_t mUnits;      // +0x08
    int32_t pad_0c;
    int32_t mStartLo;    // +0x10
    int32_t mStartHi;    // +0x14
    int32_t mElapsedLo;  // +0x18
    int32_t mElapsedHi;  // +0x1c
    float   mScale;      // +0x20

    float FUN_011e8440(); // Stopwatch::ElapsedF

    virtual void Destroy(int a);        // +0x00 (deleting-ish dtor)

    // The other rw::core::timer virtuals (interfaces): they keep a null check on the pointer alive.
    virtual void v04(unsigned char a, unsigned char b, unsigned char c, unsigned char d, unsigned int e);
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
};

unsigned __int64 GetStopwatchCycle();        // 0x011e8080 (returns edx:eax)
Stopwatch* Stopwatch_Ctor(Stopwatch* mem, int units, int a);   // 0x011e82d0 __thiscall
}}} // namespace rw::core::timer

using rw::core::timer::Stopwatch;

namespace rw { namespace core { namespace timer {
void  Stopwatch_Stop(Stopwatch* s);        // 0x011e83a0
float Stopwatch_ElapsedF(Stopwatch* s);    // 0x011e8440 (returns st0)
}}}

namespace rw { namespace core { namespace filesys {

class Stream
{ public:
    int32_t field00;
    int32_t field04;
    int32_t field08;
    int32_t field0c;
    uint8_t pad_10[0x30 - 0x10];
    int32_t field30;

    void* GetChunk();     // 0x011e6b50
    int   Status();       // 0x011e6bf0  (reads [this+0xc])
    int   Poll();         // 0x011e6c40
};

}}} // namespace rw::core::filesys

using rw::core::filesys::Stream;

struct ICoreAllocator
{
    virtual void  v00();                                   // +0x00
    virtual void* Alloc(uint32_t size, const char* name, int a,
                        int b, int c);                     // +0x04
    virtual void  v08();                                   // +0x08
    virtual void  Free(void* p, int a);                    // +0x0c
};

namespace rw {

class IListNode
{ public:
    virtual void   v00();   // +0x00
    virtual void   v04();   // +0x04
    virtual void   v08();   // +0x08
    virtual void*  Next();  // +0x0c  (returns the following node)
};

class SList
{ public:
    uint32_t pad_00;   // +0x00
    void*    mHead;    // +0x04
    void*    mTail;    // +0x08
    uint32_t mLength;  // +0x0c

    void* GetNode(uint32_t index) const;   // 0x00fcc220
};

} // namespace rw

namespace rw { namespace movie {
class IVideoRenderer
{ public:
    virtual void v00();                       // +0x00
    virtual void v04(void* a);                // +0x04
    virtual int  v08();                       // +0x08
    virtual int  v0c();                       // +0x0c
    virtual void v10(int a, int b);           // +0x10
    virtual void v14(float a);                // +0x14
    virtual void v18(float a);                // +0x18
    virtual void v1c(float a);                // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(float a);                // +0x2c
    virtual void v30(float a);                // +0x30
    virtual void v34(); virtual void v38();
    virtual void v3c(int a);                  // +0x3c
};

class IAudioRenderer
{ public:
    virtual void v00();                       // +0x00
    virtual void v04(int a, int b, int c);    // +0x04
    virtual int  v08();                       // +0x08
    virtual void v0c();
    virtual void v10(int a, int b);           // +0x10
    virtual void v14(void* a);                // +0x14
    virtual void v18(void* a);                // +0x18
    virtual void v1c(void* a);                // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c();                       // +0x2c (no args in the audio iface)
    virtual void v30();                       // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64();
    virtual void v68(void* a);                // +0x68
};

class MovieDecoder
{ public:
    void*   vftable;      // +0x00
    int32_t field04;
    int32_t mStatus;      // +0x08
    int32_t pad_0c;
    int32_t field10;
    int32_t field14;
    int32_t field18;
    int32_t field1c;
    int32_t field20;

    void SetVideoFilter(void* fn);                 // 0x00fc91a0
    void SetAudioFilter(void* fn);                 // 0x00fc91b0
    void SetSubtitleFilter(void* fn);              // 0x00fc91c0
    void SetVideoStream(Stream* s);                // 0x00fc91e0
    void SetAudioStream(Stream* s, uint32_t id);   // 0x00fc91f0
    void VideoDecodeThreadFcn(Stream* s);          // 0x00fc9210
    void PrepareDecoder(int* a, int b, int c, int d, int e, int f,
                        int g, int h, int i);      // 0x00fc9310
    void Shutdown();                               // 0x00fc96d0
    void Destroy();                                // 0x00fc97a0
};

class MovieRenderer
{ public:
    ICoreAllocator* mAllocator;       // +0x00
    void*           mVideoRenderer;   // +0x04
    IAudioRenderer* mAudioRenderer;   // +0x08
    void*           mTimer;           // +0x0c
    int32_t         mAudioFormatA;    // +0x10
    int32_t         mAudioFormatB;    // +0x14
    int32_t         mAudioChannels;   // +0x18
    int32_t         mSubtitleFormatA; // +0x1c
    int32_t         mSubtitleFormatB; // +0x20
    float           mAudioDelay;      // +0x24
    float           mVideoDelay;      // +0x28
    float           mDelay;           // +0x2c
    float           mVolume;          // +0x30
    float           mPosX;            // +0x34
    float           mPosY;            // +0x38
    float           mPosZ;            // +0x3c
    float           mScaleX;          // +0x40
    float           mScaleY;          // +0x44
    uint32_t        mVideoState;      // +0x48
    int32_t         mState;           // +0x4c

    MovieRenderer* Ctor(ICoreAllocator* allocator);      // 0x00fcbc70
    void  Configure(void* fn, void* ctx);                // 0x00fcbcf0
    void  ConfigureAudio(void* fn, void* ctx);           // 0x00fcbd10
    void  Prepare(void* a, void* b, void* c, void* d);   // 0x00fcbd30
    float GetVideoDelay();                               // 0x00fcbe60
    void  PlayVideo();                                   // 0x00fcbe90
    void  PauseVideo();                                  // 0x00fcbec0
    void  ResumeVideo();                                 // 0x00fcbef0
    void  SetVideoPositionX(float v);                    // 0x00fcbf10
    void  SetVideoPositionY(float v);                    // 0x00fcbf50
    void  SetVideoScaleX(float v);                       // 0x00fcbf90
    void  SetVideoScaleY(float v);                       // 0x00fcbfd0
    void  SetRenderCallback(void* a, void* b);           // 0x00fcc010
    void  Stop();                                        // 0x00fcc060
};

void FUN_00fcbce0(MovieRenderer* self, void* fn);        // set video callback
void FUN_00fcc010(MovieRenderer* self, void* a, void* b); // render step

struct IMovieTimerCallback
{
    virtual void  v0();          // +0x00
    virtual void  v1();          // +0x04
    virtual void  v2();          // +0x08
    virtual float v3();          // +0x0c  (returns elapsed seconds)
};

class MovieTimer
{ public:
    ICoreAllocator* mAllocator;   // +0x00
    Stopwatch*      mStopwatch;   // +0x04
    IMovieTimerCallback* mCallback; // +0x08

    MovieTimer* Ctor(ICoreAllocator* allocator);   // 0x00fcc0b0
    void  Destroy();                               // 0x00fcc100
    void  Update();                                // 0x00fcc150
    void  Sync();                                  // 0x00fcc180
    float Elapsed();                               // 0x00fcc190
};

struct AVIHeader                    // 0x38 bytes
{
    uint32_t dwMicroSecPerFrame;    // +0x00
    uint32_t dwMaxBytesPerSec;      // +0x04
    uint32_t dwPaddingGranularity;  // +0x08
    uint32_t dwFlags;               // +0x0c
    uint32_t totalFrames;           // +0x10
    uint32_t dwInitialFrames;       // +0x14
    uint32_t dwStreams;             // +0x18
    uint32_t dwSuggestedBufferSize; // +0x1c
    uint32_t width;                 // +0x20
    uint32_t height;                // +0x24
    uint32_t dwReserved[4];         // +0x28
};

struct AVIStreamHeader              // 0x38 bytes
{
    uint32_t fccType;               // +0x00
    uint32_t fccHandler;            // +0x04
    uint32_t dwFlags;               // +0x08
    uint16_t wPriority;             // +0x0c
    uint16_t wLanguage;             // +0x0e
    uint32_t dwInitialFrames;       // +0x10
    uint32_t scale;                 // +0x14
    uint32_t rate;                  // +0x18
    uint32_t dwStart;               // +0x1c
    uint32_t dwLength;              // +0x20
    uint32_t dwSuggestedBufferSize; // +0x24
    uint32_t dwQuality;             // +0x28
    uint32_t dwSampleSize;          // +0x2c
    int16_t  rcFrame[4];            // +0x30
};

struct AVIBitmapInfoHeader          // 0x28 bytes
{
    uint32_t biSize;                // +0x00
    int32_t  biWidth;               // +0x04
    int32_t  biHeight;              // +0x08
    uint16_t biPlanes;              // +0x0c
    uint16_t biBitCount;            // +0x0e
    uint32_t biCompression;         // +0x10
    uint32_t biSizeImage;           // +0x14
    int32_t  biXPelsPerMeter;       // +0x18
    int32_t  biYPelsPerMeter;       // +0x1c
    uint32_t biClrUsed;             // +0x20
    uint32_t biClrImportant;        // +0x24
};

struct AVIPCMWaveFormat             // 0x10 bytes
{
    uint16_t wFormatTag;            // +0x00
    uint16_t nChannels;             // +0x02
    uint32_t nSamplesPerSec;        // +0x04
    uint32_t nAvgBytesPerSec;       // +0x08
    uint16_t nBlockAlign;           // +0x0c
    uint16_t wBitsPerSample;        // +0x0e
};

char FUN_00fc80f0(int* cursor, int* remaining, uint32_t* outId);
char FUN_00fc8120(int* cursor, int* remaining, uint32_t* outChunk);
char FUN_00fc8150(int* cursor, int* remaining, void* out);
char FUN_00fc8180(int* cursor, int* remaining, void* out);
char FUN_00fc81b0(int* cursor, int* remaining, void* out);

extern uint32_t g_fcc_hdrl;   // 0x015b17c0
extern uint32_t g_fcc_RIFF;   // 0x015b179c
extern uint32_t g_fcc_LIST;   // 0x015b17a4
extern uint32_t g_fcc_avih;   // 0x015b17ac
extern uint32_t g_fcc_strh;   // 0x015b17b4
extern uint32_t g_fcc_strf;   // 0x015b17b8
extern uint32_t g_fcc_vids;   // 0x015b17cc
extern uint32_t g_fcc_auds;   // 0x015b17d0

struct IVideoDecoder;   // opaque

class MoviePlayer
{ public:
    ICoreAllocator* mAllocator;                 // +0x00
    void* mStreamerParseFunc;                   // +0x04
    void* mStreamerVideoFilterFunc;             // +0x08
    void* mStreamerAudioFilterFunc;             // +0x0c
    void* mStreamerDataFilterFunc;              // +0x10
    void* mStreamerSubtitleFilterFunc;          // +0x14
    void* mStreamerSubtitleFilterContext;       // +0x18
    uint8_t pad_1c[0x40 - 0x1c];                // +0x1c
    uint32_t mVideoFilterCtx;                   // +0x40
    uint32_t mAudioFilterCtx;                   // +0x44
    uint32_t mSubtitleFilterCtx;                // +0x48
    uint32_t mRenderCallbackCtx;                // +0x4c
    uint32_t mSubtitleCallbackCtx;              // +0x50
    uint8_t pad_54[0x60 - 0x54];                // +0x54
    uint32_t mDataCallbackFuncContext;          // +0x60
    uint8_t pad_64[0x78 - 0x64];                // +0x64
    uint32_t mAudioFilePathPresent;             // +0x78
    uint8_t pad_7c[0x8c - 0x7c];                // +0x7c
    uint32_t mNumberAudioTracks;                // +0x8c
    uint32_t mSelectedAudioTrack;               // +0x90
    uint8_t pad_94[0xac - 0x94];                // +0x94
    uint32_t mWidth;                            // +0xac
    uint32_t mHeight;                           // +0xb0
    uint32_t mTotalFrames;                      // +0xb4
    void* mCurrentVideoRenderable;              // +0xb8
    uint8_t pad_bc[0xf0 - 0xbc];                // +0xbc
    float mPlaybackFps;                         // +0xf0
    float mVideoRenderingDelay;                 // +0xf4
    int32_t mLastRenderedFrame;                 // +0xf8
    uint32_t mGoalFrame;                        // +0xfc
    int32_t mPreviousGoalFrame;                 // +0x100
    uint32_t mVideoDecodeThreadProcessor;       // +0x104
    uint32_t mNumVideoRenderables;              // +0x108
    MovieDecoder* mMovieDecoder;                // +0x10c
    MovieRenderer* mMovieRenderer;              // +0x110
    MovieTimer* mMovieTimer;                    // +0x114
    void* mMovieStreamBuffer;                   // +0x118
    Stream* mVideoStream;                       // +0x11c
    Stream* mDataStream;                        // +0x120
    Stream* mNullStream;                        // +0x124
    uint32_t mAudioStreamRequestId;             // +0x128
    void* mAudioStreamBuffer;                   // +0x12c
    Stream* mAudioStream;                       // +0x130
    Stream* mAudioNullStream;                   // +0x134
    void* mSubtitleStreamBuffer;                // +0x138
    Stream* mSubtitleStream;                    // +0x13c
    Stream* mSubtitleNullStream;                // +0x140
    void* mSubtitlePreloadBuffer;               // +0x144
    void* mAudioPreloadBuffer;                  // +0x148
    void* mVideoPreloadBuffer;                  // +0x14c
    uint32_t mState;                            // +0x150
    uint8_t mField154;                          // +0x154
    uint8_t pad_155[3];                         // +0x155
    uint32_t mEventLogger;                      // +0x158
    uint8_t mIsAVIFile;                         // +0x15c
    uint8_t pad_15d[3];                         // +0x15d
    AVIHeader mAVIHeader;                       // +0x160
    AVIStreamHeader mAVIVidsStreamHeader;       // +0x198
    AVIStreamHeader mAVIAudsStreamHeader;       // +0x1d0
    AVIBitmapInfoHeader mAVIBitmapInfoHeader;   // +0x208
    AVIPCMWaveFormat mAVIPCMWaveFormat;         // +0x230
    uint8_t pad_240[0x240 - 0x240];             // +0x240 (movie cursor block below)

    bool ParseAVIHeaders(int flag);   // 0x00fcb210
    void Decode();                    // 0x00fcb490
    void Render();                    // 0x00fcb5e0
    void Tick();                      // 0x00fcb6e0
    void TickReverse();               // 0x00fcb710
    void Shutdown();                  // 0x00fcb740
    void Destroy();                   // 0x00fcb860
    bool PreparePlayer(int flag);     // 0x00fcb920
};

void FUN_00fc9660(void* eventLogger);
void FUN_00fc9050(void* eventLogger);
void FUN_00fc8650(void* eventLogger);
void FUN_00fc94f0(int index, void* outA, void* outB);
void FUN_00c2e4e0(void* p);            // UTFWin element teardown
void FUN_00fc9650();                   // video-render callback
void FUN_00fc9670();                   // decoder-ready callback
void FUN_011e8440(void* stopwatch);

namespace EA { namespace Thread {
void ThreadSleep(void* tag);           // 0x00921df0
}}

} // namespace movie
} // namespace rw

using namespace rw::movie;
using namespace rw::core::filesys;
using rw::SList;

// @ 0x00fcc100
void MovieTimer::Destroy()
{
    mCallback = 0;
    if (mStopwatch != 0)
    {
        mStopwatch->Destroy(0);
        mAllocator->Free(mStopwatch, 0);
        mStopwatch = 0;
    }
}

// @ 0x00fcc150
void MovieTimer::Update()
{
    Stopwatch* sw = mStopwatch;
    unsigned __int64 v;
    if (sw->mUnits == 1)
    {
        v = __rdtsc();
    }
    else
    {
        v = rw::core::timer::GetStopwatchCycle();
    }
    sw->mStartHi = (int32_t)(v >> 32);
    sw->mStartLo = (int32_t)v;
}

