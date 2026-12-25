// src/game/SPMovie/moviedecoder.cpp -- migrated from slice s00fc8450 (SPMovie/moviedecoder.obj).
// Function bodies keep the slice's code verbatim; the slice's local stubs are kept as the slice spelled them,
// which is what keeps the retail decorated names (the ctor's ICoreAllocator parameter) unchanged.
// Hand-landed: tools/migrate/rewrite.py cannot emit a compiling preamble for this slice (its EA::Thread stub
// rename rewrites the namespace prefix of qualified names); see work/migrate/report_s00fc8450_moviedecoder.md.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include <intrin.h>
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
unsigned int FUN_00922bf0();  // 0x00922bf0
unsigned int FUN_009227f0();  // 0x009227f0
using EA::Allocator::ICoreAllocator;

typedef unsigned int uint;

inline void* operator new(unsigned int, void* place) { return place; }   // placement new

// ---------------------------------------------------------------------------------------------
// allocator interface used by MovieDecoder (vtable +0x04 = Alloc, +0x0c = Free)
// ---------------------------------------------------------------------------------------------


namespace EA { namespace Thread {
struct Mutex { ~Mutex(); };                                        // 0x00922130
struct Semaphore {
    int Wait(const unsigned int& timeout);                         // 0x00922690
    int Post(int count);                                           // 0x00922740
};
struct ThreadParameters
{
    int mFields[5];                                                // +0x00
    const char* mName;                                             // +0x14
    void Ctor();                                                   // 0x00922900
};
struct Thread
{
    int GetStatus(int* pStatus) const;                              // 0x00922a10
    void Begin(void* fn, void* arg, ThreadParameters* p, int a);    // 0x00922f30
    void SetPriority(int a);                                        // 0x00922c40
};
struct ThreadFactory { static Thread* ConstructThread(void* mem); }; // 0x00922c00
Semaphore* MakeSemaphore(void* mem);                               // 0x009228c0
}} unsigned int GetDefaultAffinity(); namespace EA { namespace Thread { using ::GetDefaultAffinity;                                                // 0x00922920
} }

extern const unsigned int kInfiniteWaitTimeout = 0xffffffff;   // the infinite wait timeout
extern int g_videoDecodeThreadPause;                           // 0x01491ad4

// a decoded-frame slot handed between the decoder thread and the renderer
struct VideoRenderable {
    char         m_pad00[0x10];
    unsigned int mDataSize;                                         // +0x10
    char         m_pad14[0x20];
    int          mFrameNumber;                                      // +0x34
    char         m_pad38[0x08];
    volatile bool mbReady;                                           // +0x40
    char         m_pad41[0x0f];
    bool         mbForceReady;                                      // +0x50

    VideoRenderable();                                              // 0x00fcdec0
};

struct VideoRenderableManager {
    VideoRenderableManager(ICoreAllocator* allocator);                // 0x00fce560
    void AddToEmptyList(void* renderable);                             // 0x00fce0a0
    unsigned int GetEmptyListSize();                                   // 0x00fce0e0
    unsigned int GetFilledListSize();                                  // 0x00fce1b0
    void         AddToDecoderList(void* renderable);                  // 0x00fce250
    unsigned int PopFromEmptyList();                                  // 0x00fce2c0
    unsigned int GetDecoderListSize();                                // 0x00fce290
    unsigned int GetFromDecoderList(unsigned int index);              // 0x00fce440
};

class Semaphore_s00922500 {   // defined in UTFSpore_Win32/_at_00920000.cpp
public:
    static Semaphore_s00922500* Create(Semaphore_s00922500*);   // 0x009228c0
};
class RetailThread {          // defined in UTFSpore_Win32/_at_00920000.cpp
public:
    void SetIdealProcessor(int proc);                           // 0x00922c40
};
void* FUN_00922c00(void** p);                                   // 0x00922c00

// the list operations of VideoRenderableManager, under the names the slice gave them
struct RVRenderable {
    void SetFrame1(int renderable);                                   // 0x00fce110 (add to the filled list)
};

namespace rw { namespace movie {

// Interfaces used by MovieDecoder::PrepareDecoder (0x00fc9310).  The MovieDecoder layout below is the one recovered
// for the constructor / decode-thread functions; PrepareDecoder addresses the same objects through a different set of
// vtable slots, so it reaches them through these stand-ins (named with the address of the function that needs them).
struct ICoreAllocator_s00fc9310
{
    virtual void  v0();
    virtual void* Alloc(unsigned int size, const char* name, int a, int b, int c);
    virtual void* AllocBlock(unsigned int size, const char* name, int flag);
    virtual void  Free(void* p, int a);
};

class IVideoRenderableOperations_s00fc9310
{ public:
    virtual void v0();
    virtual void v1(void* r, void* a, void* b, int c, int d);
    virtual void v2(void* allocator);
    virtual void v3();
    virtual void v4(void* r);
    virtual void v5();
    virtual void v6(void* r);
};

class IVideoDecoder_s00fc9310
{ public:
    virtual void v0();
    virtual bool Init(void* allocator, void* a, void* b);
    virtual void Shutdown();
    virtual int  GetFrameType();
    virtual void SetStreamTap(void* handle);
};

class IAudioDecoder_s00fc9310
{ public:
    virtual void v0();
    virtual bool Init(void* allocator, void* a, void* b, void* c);
    virtual void Shutdown();
    virtual void SetStreamTap(void* handle, int requestId);
};

class ISubtitleDecoder_s00fc9310
{ public:
    virtual void v0();
    virtual bool Init(void* allocator);
    virtual void v2();
    virtual void SetStreamTap(void* handle);
    virtual void SetCurrentTime(int time, void* a);
};

struct VideoRenderable_s00fc9310
{
    uint8_t mPad00[0x34];      // +0x00
    int32_t mFrameNumber;      // +0x34
    uint32_t mPad38;           // +0x38
    int32_t mState;            // +0x3c
    uint8_t mDecodedFlag;      // +0x40
    uint8_t mPad41[0x0f];      // +0x41
    uint8_t mFilledFlag;       // +0x50
    uint8_t mPad51[0x03];      // +0x51
};

struct VideoRenderableManager_s00fc9310
{
    void* mAllocator;            // +0x00
    void* mEmptyList;            // +0x04
    void* mFilledList;           // +0x08
    void* mSentToDecoderList;    // +0x0c
    void* mSentToRendererList;   // +0x10
    uint32_t mPad14;             // +0x14
    uint8_t mListMutex[0x30];    // +0x18
    void* mComparator;           // +0x48

    void ShutdownAll();                                                  // 0x00fce010
    void AddToEmptyList(void* renderable) { ((::VideoRenderableManager*)this)->AddToEmptyList(renderable); }   // 0x00fce0a0
    uint32_t GetEmptyListSize() { return ((::VideoRenderableManager*)this)->GetEmptyListSize(); }              // 0x00fce0e0
    void AddToFilledList(void* renderable);                              // 0x00fce110
    VideoRenderable_s00fc9310* PeekFilledListIndex(uint32_t i);          // 0x00fce150
    uint32_t GetFilledListSize() { return ((::VideoRenderableManager*)this)->GetFilledListSize(); }            // 0x00fce1b0
    void AddToRendererList(void* renderable);                            // 0x00fce1e0
    uint32_t GetRendererListSize();                                      // 0x00fce220
    void AddToDecoderList(void* renderable);                             // 0x00fce250
    uint32_t GetDecoderListSize();                                       // 0x00fce290
    VideoRenderable_s00fc9310* PopFromEmptyList();                       // 0x00fce2c0
    VideoRenderable_s00fc9310* PeekFilledList();                         // 0x00fce320
    VideoRenderable_s00fc9310* PopFromFilledList();                      // 0x00fce380
    VideoRenderable_s00fc9310* PopFromRendererList();                    // 0x00fce3e0
    VideoRenderable_s00fc9310* GetFromDecoderList(uint32_t i);           // 0x00fce440
    VideoRenderable_s00fc9310* RemoveFromDecoderList(uint32_t i);        // 0x00fce4c0
};

// destroyed through its first vtable slot (the deleting-destructor entry point)
struct IRefCounted {
    virtual void Destroy(int flags);                                // +0x00
};

// the video codec: slot 5 decodes one frame into a renderable
struct IVideoFrameDecoder : IRefCounted {
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void DecodeFrame(int frameNumber, VideoRenderable* renderable);   // +0x14
};

// the object that brackets each decoded frame (slots 5 and 6)
struct IRenderableBuffer {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void BeginFrame(VideoRenderable* renderable);          // +0x14
    virtual void EndFrame(VideoRenderable* renderable);            // +0x18
};

// teardown object sitting right before the decoder constructor: allocator, one reference-counted
// object, a mutex, a scratch buffer and the renderable slot array (each slot starts at -1)
struct MovieDecoder {
    ICoreAllocator*            mAllocator;                        // +0x00
    IVideoFrameDecoder*        mVideoDecoder;                     // +0x04
    EA::Thread::Mutex*         mMutex;                            // +0x08
    IRefCounted*               mSubtitleDecoder;                  // +0x0c
    IRenderableBuffer*         mpRenderableBuffer;                // +0x10
    void*                      mVideoStreamTapHandle;             // +0x14
    void*                      mAudioStreamTapHandle;             // +0x18
    void*                      mSubtitleStreamTapHandle;          // +0x1c
    void*                      mOverlayStreamTapHandle;           // +0x20
    EA::Thread::Thread*        mVideoDecodeThread;                // +0x24
    void*                      mVideoDecodeThreadMem;             // +0x28
    EA::Thread::Semaphore*     mEmptyVideoRenderablesSemaphore;   // +0x2c
    void*                      mEmptyVideoRenderablesSemaphoreMem;// +0x30
    VideoRenderableManager*    mVideoRenderableManager;           // +0x34
    unsigned int               mNumVideoRenderables;              // +0x38
    int                        mCurFrameNumber;                   // +0x3c
    int                        mTotalFrames;                      // +0x40
    void*                      mEventLogger;                      // +0x44
    int                        mState;                            // +0x48

    MovieDecoder(ICoreAllocator* allocator);                      // 0x00fc90e0
    void SetStreamTaps(void* audio, void* subtitle);              // 0x00fc91f0
    void SetOverlayStreamTap(void* tap);                          // 0x00fc9210
    static int VideoDecodeThreadFcn(void* context);               // 0x00fc9220
    void PrepareDecoder(void* a1, void* a2, uint32_t a3, void* a4, void* a5,
                        void* a6, uint32_t a7, uint32_t a8, uint32_t a9); // 0x00fc9310
};

// @ 0x00fc90e0
MovieDecoder::MovieDecoder(ICoreAllocator* allocator)
{
    mAllocator = allocator;
    mVideoDecoder = 0;
    mMutex = 0;
    mSubtitleDecoder = 0;
    mpRenderableBuffer = 0;
    mVideoStreamTapHandle = 0;
    mAudioStreamTapHandle = 0;
    mOverlayStreamTapHandle = 0;
    mVideoDecodeThreadMem = mAllocator->Alloc(FUN_00922bf0(), "mVideoDecodeThreadMem", 1, 0x10, 0);
    mVideoDecodeThread = (EA::Thread::Thread*)FUN_00922c00((void**)mVideoDecodeThreadMem);
    mEmptyVideoRenderablesSemaphoreMem =
        mAllocator->Alloc(FUN_009227f0(), "mEmptyVideoRenderablesSemaphoreMem", 1, 0x10, 0);
    mEmptyVideoRenderablesSemaphore = (EA::Thread::Semaphore*)Semaphore_s00922500::Create((Semaphore_s00922500*)mEmptyVideoRenderablesSemaphoreMem);
    mVideoRenderableManager =
        (VideoRenderableManager*)mAllocator->Alloc(0x50, "VideoRenderableManager object", 1, 4, 0);
    mVideoRenderableManager = mVideoRenderableManager
        ? new (mVideoRenderableManager) VideoRenderableManager(mAllocator)
        : 0;
    mNumVideoRenderables = 0;
    mCurFrameNumber = 0;
    mTotalFrames = 0;
    mEventLogger = 0;
    mState = 0;
}

// @ 0x00fc91f0
void MovieDecoder::SetStreamTaps(void* audio, void* subtitle)
{
    if (mState == 0) {
        mAudioStreamTapHandle = audio;
        mSubtitleStreamTapHandle = subtitle;
    }
}

// @ 0x00fc9210
void MovieDecoder::SetOverlayStreamTap(void* tap)
{
    if (mState == 0)
        mOverlayStreamTapHandle = tap;
}

// @ 0x00fc9220
int MovieDecoder::VideoDecodeThreadFcn(void* context)
{
    MovieDecoder* self = (MovieDecoder*)context;
    while (self->mCurFrameNumber < self->mTotalFrames) {
        self->mEmptyVideoRenderablesSemaphore->Wait(kInfiniteWaitTimeout);
        if (self->mState >= 3) {
            self->mEmptyVideoRenderablesSemaphore->Post(1);
            break;
        }
        VideoRenderable* renderable = (VideoRenderable*)self->mVideoRenderableManager->PopFromEmptyList();
        renderable->mbReady = false;
        self->mpRenderableBuffer->BeginFrame(renderable);
        self->mVideoDecoder->DecodeFrame(self->mCurFrameNumber, renderable);
        if (renderable->mDataSize > 0) {
            if (renderable->mbForceReady) {
                self->mpRenderableBuffer->EndFrame(renderable);
                ((RVRenderable*)self->mVideoRenderableManager)->SetFrame1((int)renderable);
            } else if (renderable->mbReady) {
                self->mpRenderableBuffer->EndFrame(renderable);
                ((RVRenderable*)self->mVideoRenderableManager)->SetFrame1((int)renderable);
            } else {
                renderable->mFrameNumber = -1;
                self->mVideoRenderableManager->AddToDecoderList(renderable);
            }
            self->mCurFrameNumber++;
        } else {
            self->mpRenderableBuffer->EndFrame(renderable);
            self->mVideoRenderableManager->AddToEmptyList(renderable);
            self->mEmptyVideoRenderablesSemaphore->Post(1);
        }
    }
    return 0;
}

// @ 0x00fc9310
void MovieDecoder::PrepareDecoder(void* a1, void* a2, uint32_t a3, void* a4, void* a5,
                                  void* a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    if (mState != 0)
        return;

    if (mpRenderableBuffer != 0)
        ((IVideoRenderableOperations_s00fc9310*)mpRenderableBuffer)->v2(mAllocator);

    if (mVideoDecoder != 0) {
        ((IVideoDecoder_s00fc9310*)mVideoDecoder)->Init(mAllocator, a1, a2);
        mTotalFrames = a3;
        ((IVideoDecoder_s00fc9310*)mVideoDecoder)->SetStreamTap(mVideoStreamTapHandle);
        int frameType = ((IVideoDecoder_s00fc9310*)mVideoDecoder)->GetFrameType();
        if (frameType == 1) {
            a1 = (uint8_t*)a1 + 0x60;
            a2 = (uint8_t*)a2 + 0x60;
        }
        if (a8 > 0) {
            for (uint32_t n = a8; n > 0; --n) {
                VideoRenderable_s00fc9310* renderable = (VideoRenderable_s00fc9310*)
                    ((ICoreAllocator_s00fc9310*)mAllocator)->Alloc(0x54, "VideoRenderable object", 1, 4, 0);
                renderable = renderable ? (VideoRenderable_s00fc9310*)new (renderable) VideoRenderable : 0;
                ((IVideoRenderableOperations_s00fc9310*)mpRenderableBuffer)->v1(renderable, a1, a2, frameType, a9);
                ((VideoRenderableManager_s00fc9310*)mVideoRenderableManager)->AddToEmptyList(renderable);
                ++mNumVideoRenderables;
                mEmptyVideoRenderablesSemaphore->Post(1);
            }
        }
    }

    if (mMutex != 0) {
        ((IAudioDecoder_s00fc9310*)mMutex)->Init(mAllocator, a4, a5, a6);
        ((IAudioDecoder_s00fc9310*)mMutex)->SetStreamTap(mAudioStreamTapHandle, (int)mSubtitleStreamTapHandle);
    }
    if (mSubtitleDecoder != 0) {
        ((ISubtitleDecoder_s00fc9310*)mSubtitleDecoder)->Init(mAllocator);
        ((ISubtitleDecoder_s00fc9310*)mSubtitleDecoder)->SetStreamTap(mOverlayStreamTapHandle);
    }

    mState = 1;

    if (mVideoDecoder != 0) {
        EA::Thread::ThreadParameters params;
        params.Ctor();
        params.mName = "VideoDecodeThread";
        mVideoDecodeThread->Begin((void*)&MovieDecoder::VideoDecodeThreadFcn, this, &params,
                                  EA::Thread::GetDefaultAffinity());
        ((RetailThread*)mVideoDecodeThread)->SetIdealProcessor(a7);

        bool anyDecoded = false;
        while (!anyDecoded) {
            EA::Thread::ThreadSleep(*(const unsigned int*)&g_videoDecodeThreadPause);
            if (((VideoRenderableManager_s00fc9310*)mVideoRenderableManager)->GetEmptyListSize() == 0) {
                uint32_t filled = ((VideoRenderableManager_s00fc9310*)mVideoRenderableManager)->GetFilledListSize();
                uint32_t used = mVideoRenderableManager->GetDecoderListSize();
                if (filled > 0)
                    return;
                for (uint32_t i = 0; i < used; ++i) {
                    uint8_t decodedFlag =
                        ((VideoRenderable_s00fc9310*)mVideoRenderableManager->GetFromDecoderList(i))->mDecodedFlag;
                    _ReadWriteBarrier();
                    if (decodedFlag == 1)
                        anyDecoded = decodedFlag;
                }
            }
        }
    }
}

} }

// Globals this file owns
int g_videoDecodeThreadPause;   // 0x01491ad4
