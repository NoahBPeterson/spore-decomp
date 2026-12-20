// src/game/SPMovie/_at_00fc0000.cpp -- migrated from slice(s) s00fcfe60, s00fcf130, s00fce1e0, s00fcd210, s00fc8450 by tools/migrate/rewrite.py
// Object file: SPMovie/_at_00fc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
#include <new>
#include <intrin.h>
#include <string.h>
#include <emmintrin.h>
struct BitState;
int DecodeBit(BitState*, int);  // 0x00fcef00
struct BitCache;
unsigned int ReadCachedBits(BitCache*, int);  // 0x00fcf080
void NoOp();  // 0x00c2e4e0

// ---- items of slice s00fc8450 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace movie {
struct IRefCounted {
    virtual void Destroy(int flags);                                // +0x00
};
}
}
namespace rw {
namespace movie {
struct ChunkTracker {
    IRefCounted* mpRef;                         // +0x00  only counted once
    unsigned int mLimit;                        // +0x04
    unsigned int mTotal;                        // +0x08
};
}
}
// ---- items of slice s00fc8450 end

// ---- items of slice s00fcd210 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void sub_00fd2970(void*);   // 0xfd2970
extern "C" void sub_00fd5fa0(void);    // 0xfd5fa0
extern "C" void sub_00fd69c0(void*, int, int); // 0xfd69c0
struct Vp6DecoderHandle;
extern "C" int sub_00fd6c10(Vp6DecoderHandle*); // 0x00fd6c10
typedef unsigned char  u8;
extern "C" char g_1491fd8[];
struct Vp6Ext {
    Vp6Ext* Ctor3c0();
    Vp6Ext* Ctor940(int p2);
    void Ctor3E0(int p2, int p3, int p4);
};
// rw::movie::VideoEncoder_Jpeg (retail member offsets; see SPMovie/videoencoder_jpeg.cpp).
namespace rw {
namespace movie {
struct VideoEncoder_Jpeg {
    void*        m_vtbl;                                  // +0x00
    void*        mAllocator;                              // +0x04
    void*        mEncodedDataCallback;                    // +0x08
    void*        mEncodingErrorCallback;                  // +0x0c
    void*        mEncodedDataCallbackData;                // +0x10
    void*        mEncodingErrorCallbackData;              // +0x14
    u8*          mEncodeBuffer;                           // +0x18
    unsigned int mEncodeBufferSize;                       // +0x1c
    unsigned int mEncodeBufferPos;                        // +0x20
    unsigned int mWidth;                                  // +0x24
    unsigned int mHeight;                                 // +0x28
    float        mFrameRate;                              // +0x2c
    unsigned int mBitsPerSecond;                          // +0x30
    unsigned int mQuality;                                // +0x34
    unsigned int mFrameNumber;                            // +0x38

    VideoEncoder_Jpeg();
};
}
}
struct Vp6DecoderHandle {
    void* mpDecoder;  // +0x00, passed by address to the VP6 decoder API
};
// Partial stream view through the embedded decoder handle; not a complete size claim.
struct Vp6Stream43 {
    unsigned int mPrefix[6];
    Vp6DecoderHandle mDecoder;  // +0x18
    void Method430();
};
// ---- items of slice s00fcd210 end

// ---- items of slice s00fce1e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
struct BitState {
    u32 pad00;      // +0x00
    u32 range;      // +0x04
    u32 value;      // +0x08
    int bits;       // +0x0c
    int pos;        // +0x10
    u8* buf;        // +0x14
};
struct BitCache {
    int count;      // +0x00
    u32 cache;      // +0x04
    const u8* p;    // +0x08
};
extern "C" u32 g_bitMask_14923e8[];    // 0x14923e8
// ---- items of slice s00fce1e0 end

// ---- items of slice s00fcf130 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int DecodeBitProb(BitState* s) throw(...);        // 0x00fcef80  get bit
// Smallest value each coefficient token stands for (the extra bits are added on top).
extern const int kDctTokenBaseValue[11] = { 0, 1, 2, 3, 4, 5, 7, 11, 19, 35, 67 };
// Coefficient context band of each scan position (position 0 is never looked up).
extern const int kCoeffContextBand[65] = {
    -1, 0, 1, 1, 1, 2, 2, 2, 2, 2, 2,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3
};
// Reference frame (0 intra, 1 previous, 2 golden) each macroblock coding mode predicts from.
extern const int kRefFrameForMode[16] = { 1, 0, 1, 1, 1, 2, 2, 1, 2, 2, 0, 0, 0, 0, 0, 0 };
// Whether a coding mode carries a motion vector.
extern const int kModeHasMotionVector[10] = { 0, 0, 1, 1, 1, 0, 1, 1, 1, 1 };
typedef unsigned char byte;
// A block being reconstructed: its coefficient rows and the mode that picks its reference type.
struct DcBlock {
    int    m_00;
    short* mCoeffs;          // +0x04, 0x40 coefficients per band
    char   m_pad08[0x0c];
    int    mMode;            // +0x14
};
// A neighbouring block's reference type and reconstructed DC value.
struct DcNeighbour {
    char           m_pad00[0x08];
    unsigned short mType;    // +0x08
    short          mDc;      // +0x0a
};
extern "C" byte FUN_00fd36c0(int p, short* dst, int flag,
                             byte* a4, byte* a5);            // 0xfd36c0  plain PCM
// Quantizer table index (luma 0, chroma 1) of each of a macroblock's six blocks.
extern const byte kPlaneForBlock[6] = { 0, 0, 0, 0, 1, 1 };
extern "C" void (*DAT_016d9580)(int, int, int, int, int, int, int);
extern "C" void (*DAT_016d9584)(int, int, int, int, int);
void (*gIdctFull)(int, int, int);
extern "C" void (*DAT_016d968c)(int, int, int, int);
extern "C" void (*DAT_016d9690)(int, int, int, int);
void (*gIdctSparse)(int, int, int);
void (*gIdctDcOnly)(int, int, int);
void (*gCopyPredictionBlock)(int, int, int);
// ---- items of slice s00fcf130 end

// ---- items of slice s00fcfe60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef short          s16;
struct Vp6Ctx
{
    u32  pad00[2];              // +0x00
    u8*  mRowDest;              // +0x08  destination row used by the block writers
    u8*  mRowSrcA;              // +0x0c  first source row (0x84/0x94/0xa4/0xb4)
    u8*  mRowSrcB;              // +0x10  second source row (0xdc/0xe4/0xec)
    u32  mLastToken;            // +0x14
    u32  mFiltA;                // +0x18
    u32  mFiltB;                // +0x1c
    u32  mFiltC;                // +0x20
    u32  mFiltD;                // +0x24
    u32  mPredA;                // +0x28
    u32  mPredB;                // +0x2c
    u16  mEdges30[8];           // +0x30 (2 shorts per slot, 4 slots)
    u16  mEdge3c[2];            // +0x3c
    u16  mEdge40[2];            // +0x40
    u16  mEdge44[2];            // +0x44
    u16  mEdge48[2];            // +0x48
    u16  mEdge4c[2];            // +0x4c
    u16  mEdge54[2];            // +0x54
    u16  mEdge58[2];            // +0x58
    u32  pad5c[(0x60 - 0x5c) / 4];   // +0x5c
    u32  mStride60;             // +0x60
    u32  pad64;                 // +0x64
    u32  mRowOff68;             // +0x68
    u32  mStride6c;             // +0x6c
    u32  mFlags70;              // +0x70
    u32  mMvSize74;             // +0x74
    u32  mMvSize78;             // +0x78
    u32  mFiltIndex7c;          // +0x7c
    u32  mCurFilter80;          // +0x80 (pointer value, compared to 0)
    u32  pad84[(0xc4 - 0x84) / 4];   // +0x84 .. +0xc3 (four 16-byte predictor rows)
    u32  mPredBaseC4;           // +0xc4
    u32  padc8[(0x158 - 0xc8) / 4];  // +0xc8
    u32  mWidth158;             // +0x158
    u32  mWidth15c;             // +0x15c
    u32  mSpans160;             // +0x160
    u32  pad164[(0x194 - 0x164) / 4];// +0x164
    u32  mUOff194;              // +0x194
    u32  mVOff198;              // +0x198
    u32  mPrevOff19c;           // +0x19c
    u32  mTokens1a0;            // +0x1a0
    u32  pad1a4[2];             // +0x1a4
    u32  mStride1ac;            // +0x1ac
    u32  pad1b0[(0x330 - 0x1b0) / 4];// +0x1b0
    u8   mQuant330;             // +0x330
    u8   pad331[(0x350 - 0x331)];
    u32  mCoeff350;             // +0x350
    u32  mRows358;              // +0x358
    u8   pad35c[(0x3b62 - 0x35c)];
    u8   mDecode3b62;           // +0x3b62
};
int FUN_00fcf600(int p);
int FUN_00fcf660(int p, int gr, int ch);
void FUN_00fcf770(int p, short* out, int gr);
void FUN_00fcf9a0(int p, int pos, int ch, byte sel, int* out);
// ---- items of slice s00fcfe60 end

// ---- items of slice s00fc9310 begin (local stand-ins for the movie decoder's classes)
namespace rw { namespace movie {
struct ICoreAllocator_s00fc94f0 {
    virtual void  v0();
    virtual void* Alloc(unsigned int size, const char* name, int a, int b, int c);
    virtual void* AllocBlock(unsigned int size, const char* name, int flag);
    virtual void  Free(void* p, int a);
};
struct IVideoDecoder_s00fc94f0 {
    virtual void v0();
    virtual bool Init(void* allocator, void* a, void* b);
    virtual void Shutdown();
    virtual int  GetFrameType();
    virtual void SetStreamTap(void* handle);
};
struct IAudioDecoder_s00fc94f0 {
    virtual void v0();
    virtual bool Init(void* allocator, void* a, void* b, void* c);
    virtual void Shutdown();
    virtual void SetStreamTap(void* handle, int requestId);
};
struct ISubtitleDecoder_s00fc94f0 {
    virtual void v0();
    virtual bool Init(void* allocator);
    virtual void v2();
    virtual void SetStreamTap(void* handle);
    virtual void SetCurrentTime(int time, void* a);
};
struct IVideoRenderableOperations_s00fc94f0 {
    virtual void v0();
    virtual void v1(void* r, void* a, void* b, int c, int d);
    virtual void v2(void* allocator);
    virtual void v3();
    virtual void v4(void* r);
    virtual void v5();
    virtual void v6(void* r);
};
struct VideoRenderable_s00fc94f0 {
    unsigned char mPad00[0x34];
    int  mFrameNumber;
    unsigned int mPad38;
    int  mState;
    unsigned char mDecodedFlag;
    unsigned char mPad41[0x0f];
    unsigned char mFilledFlag;
    unsigned char mPad51[0x03];

    VideoRenderable_s00fc94f0* Ctor();
    void OnDecoded();
    void Release();
    void Reset();
};
struct VideoRenderableManager_s00fc94f0 {
    void* mAllocator;
    void* mEmptyList;
    void* mFilledList;
    void* mSentToDecoderList;
    void* mSentToRendererList;
    unsigned int mPad14;
    unsigned char mListMutex[0x30];
    void* mComparator;

    void ShutdownAll();
    void AddToEmptyList(void* renderable);
    unsigned int GetEmptyListSize();
    void AddToFilledList(void* renderable);
    VideoRenderable_s00fc94f0* PeekFilledListIndex(unsigned int i);
    unsigned int GetFilledListSize();
    void AddToRendererList(void* renderable);
    unsigned int GetRendererListSize();
    void AddToDecoderList(void* renderable);
    unsigned int GetDecoderListSize();
    VideoRenderable_s00fc94f0* PopFromEmptyList();
    VideoRenderable_s00fc94f0* PeekFilledList();
    VideoRenderable_s00fc94f0* PopFromFilledList();
    VideoRenderable_s00fc94f0* PopFromRendererList();
    VideoRenderable_s00fc94f0* GetFromDecoderList(unsigned int i);
    VideoRenderable_s00fc94f0* RemoveFromDecoderList(unsigned int i);
};
struct Semaphore_s00fc94f0 { int Post(int count); };
struct Thread_s00fc94f0 : EA::Thread::Thread {};
struct MovieDecoder_s00fc94f0 {
    ICoreAllocator_s00fc94f0* mAllocator;                    // +0x00
    IVideoDecoder_s00fc94f0* mVideoDecoder;                  // +0x04
    IAudioDecoder_s00fc94f0* mAudioDecoder;                  // +0x08
    ISubtitleDecoder_s00fc94f0* mSubtitleDecoder;            // +0x0c
    IVideoRenderableOperations_s00fc94f0* mVideoRenderableOperations; // +0x10
    void* mVideoStreamTapHandle;                   // +0x14
    void* mAudioStreamTapHandle;                   // +0x18
    int  mAudioStreamRequestId;                 // +0x1c
    void* mSubtitleStreamTapHandle;                // +0x20
    Thread_s00fc94f0* mVideoDecodeThread;                    // +0x24
    void* mVideoThreadData;                        // +0x28
    Semaphore_s00fc94f0* mEmptyVideoRenderablesSemaphore;     // +0x2c
    void* mField30;                                // +0x30
    VideoRenderableManager_s00fc94f0* mRenderableQueue;      // +0x34
    unsigned int mNumVideoRenderables;                 // +0x38
    unsigned int mPad3c;                               // +0x3c
    unsigned int mTotalFrames;                         // +0x40
    unsigned int mPad44;                               // +0x44
    unsigned int mState;                               // +0x48

    void UpdateRenderables(int frame, int* outFrame, void* a3);
    void Teardown();
    void Release();
};
void DecodeVideoFrame(VideoRenderable_s00fc94f0* r, MovieDecoder_s00fc94f0* dec);
}}  // namespace rw::movie
void ThreadRelease(rw::movie::Thread_s00fc94f0* t);
void DestructSemaphore(rw::movie::Semaphore_s00fc94f0* s);
void ThreadSleep(const int* pTime);
// ---- items of slice s00fc9310 end

// @ 0x00fc85b0
namespace rw { namespace movie {
int ValidateChunk(const int* header, unsigned int size, unsigned int type, ChunkTracker* tracker, bool (*callback)(const int*, void*), void* context, unsigned int* outLength)
{
    if (size < 8)
        return 0;
    if (callback != 0 && !callback(header, context))
        return 0;
    unsigned int length = (unsigned int)header[1];
    if (size < length)
        return 0;
    *outLength = length;
    if (tracker != 0) {
        tracker->mTotal += length;
        if (tracker->mTotal >= tracker->mLimit)
            return 2;
        if (tracker->mpRef != 0 && *header == *(const int*)tracker->mpRef)
            return 2;
    }
    return 1;
}
}}  // namespace rw::movie

// @ 0x00fc8640
namespace rw { namespace movie {
bool IsSCChunk(const char* data)
{
    if (data[0] == 'S' && data[1] == 'C')
        return true;
    return false;
}
}}  // namespace rw::movie

// @ 0x00fc94f0
namespace rw { namespace movie {
void MovieDecoder_s00fc94f0::UpdateRenderables(int frame, int* outFrame, void* a3)
{
    if ((unsigned int)(mState - 1) > 1)
        return;

    VideoRenderable_s00fc94f0* renderable;
    if (mVideoDecoder == 0) {
        *outFrame = 0;
    } else {
        renderable = 0;
        unsigned int used = mRenderableQueue->GetDecoderListSize();
        unsigned int i = 0;
        while (i < used) {
            renderable = mRenderableQueue->GetFromDecoderList(i);
            if (renderable->mDecodedFlag != 0) {
                renderable = mRenderableQueue->RemoveFromDecoderList(i);
                mVideoRenderableOperations->v6(renderable);
                mRenderableQueue->AddToFilledList(renderable);
                --used;
            } else {
                ++i;
            }
        }

        unsigned int filled = mRenderableQueue->GetFilledListSize();
        unsigned int count = 0;
        int prev = 0;
        bool havePrev = false;
        for (unsigned int k = filled; k > 0; --k) {
            renderable = mRenderableQueue->PeekFilledListIndex(k - 1);
            if (havePrev) {
                int frameNumber = prev;
                renderable->mFrameNumber = frameNumber;
            }
            if (renderable->mFilledFlag != 0) {
                prev = renderable->mFrameNumber;
                havePrev = true;
            } else {
                havePrev = false;
            }
        }

        if (filled > 0) {
            while ((renderable = mRenderableQueue->PeekFilledList())->mFrameNumber < frame
                   && ++count < filled) {
                renderable = mRenderableQueue->PopFromFilledList();
                if (renderable->mState == 0) {
                    mRenderableQueue->AddToEmptyList(renderable);
                    mEmptyVideoRenderablesSemaphore->Post(1);
                } else {
                    mRenderableQueue->AddToRendererList(renderable);
                }
            }
            renderable->Reset();
        }
        *outFrame = (int)renderable;
    }

    if (mSubtitleDecoder != 0)
        mSubtitleDecoder->SetCurrentTime((*(VideoRenderable_s00fc94f0**)outFrame)->mFrameNumber, a3);
}
}}  // namespace rw::movie

// @ 0x00fc9670
namespace rw { namespace movie {
void DecodeVideoFrame(VideoRenderable_s00fc94f0* r, MovieDecoder_s00fc94f0* dec)
{
    r->OnDecoded();
    if (r->mState > 0)
        return;

    unsigned int n = dec->mRenderableQueue->GetRendererListSize();
    for (unsigned int i = 0; i < n; ++i) {
        VideoRenderable_s00fc94f0* x = dec->mRenderableQueue->PopFromRendererList();
        if (x->mState > 0) {
            dec->mRenderableQueue->AddToRendererList(x);
        } else {
            dec->mRenderableQueue->AddToEmptyList(x);
            dec->mEmptyVideoRenderablesSemaphore->Post(1);
            break;
        }
    }
}
}}  // namespace rw::movie

// @ 0x00fc96d0
namespace rw { namespace movie {
void MovieDecoder_s00fc94f0::Teardown()
{
    bool posted = false;
    mState = 4;
    int status = mVideoDecodeThread->GetStatus(0);
    while (status == 1) {
        if (!posted) {
            if (mRenderableQueue->GetFilledListSize() != 0) {
                VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromFilledList();
                mRenderableQueue->AddToEmptyList(r);
                mEmptyVideoRenderablesSemaphore->Post(1);
                posted = true;
            } else if (mRenderableQueue->GetRendererListSize() != 0) {
                VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromRendererList();
                mRenderableQueue->AddToEmptyList(r);
                mEmptyVideoRenderablesSemaphore->Post(1);
                posted = true;
            } else if (mRenderableQueue->GetDecoderListSize() != 0) {
                VideoRenderable_s00fc94f0* r = mRenderableQueue->RemoveFromDecoderList(0);
                mRenderableQueue->AddToEmptyList(r);
                mEmptyVideoRenderablesSemaphore->Post(1);
                posted = true;
            }
        }
        int pause = 0;
        ThreadSleep(&pause);
        status = mVideoDecodeThread->GetStatus(0);
    }

    if (mVideoDecoder != 0)
        mVideoDecoder->Shutdown();
    if (mAudioDecoder != 0)
        mAudioDecoder->Shutdown();
    if (mVideoRenderableOperations != 0)
        mVideoRenderableOperations->v3();
}
}}  // namespace rw::movie

// @ 0x00fc97a0
namespace rw { namespace movie {
void MovieDecoder_s00fc94f0::Release()
{
    ThreadRelease(mVideoDecodeThread);
    mAllocator->Free(mVideoThreadData, 0);
    DestructSemaphore(mEmptyVideoRenderablesSemaphore);
    mAllocator->Free(mField30, 0);

    while (mRenderableQueue->GetEmptyListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromEmptyList();
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    while (mRenderableQueue->GetFilledListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromFilledList();
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    while (mRenderableQueue->GetDecoderListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->RemoveFromDecoderList(0);
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    while (mRenderableQueue->GetRendererListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromRendererList();
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    if (mRenderableQueue != 0) {
        mRenderableQueue->ShutdownAll();
        mAllocator->Free(mRenderableQueue, 0);
        mRenderableQueue = 0;
    }
}
}}  // namespace rw::movie

// @ 0x00fcd3c0
Vp6Ext* Vp6Ext::Ctor3c0()
{
    int* self = (int*)this;
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    self[3] = -1;
    self[4] = -1;
    return this;
}

// @ 0x00fcd3e0
void Vp6Ext::Ctor3E0(int p2, int p3, int p4)
{
    int self = (int)this;
    *(int*)(self + 0x04) = p2;
    *(int*)(self + 0x10) = p3;
    *(int*)(self + 0x14) = p4;
    *(int*)(self + 0x0c) = 0;
    sub_00fd2970((void*)p2);
    sub_00fd5fa0();
    sub_00fd69c0((void*)(self + 0x18), *(int*)(self + 0x10), *(int*)(self + 0x14));
}

// @ 0x00fcd430
void Vp6Stream43::Method430()
{
    sub_00fd6c10(&mDecoder);
    NoOp();
}

// @ 0x00fcd940
Vp6Ext* Vp6Ext::Ctor940(int p2)
{
    int self = (int)this;
    *(void**)(self + 0x00) = g_1491fd8;
    *(int*)(self + 0x04) = 0;
    *(int*)(self + 0x08) = 0;
    *(int*)(self + 0x0c) = 0;
    *(int*)(self + 0x10) = 0;
    *(int*)(self + 0x14) = 0;
    *(int*)(self + 0x1c) = 0;
    if (p2 == 0 || p2 == 1)
        *(int*)(self + 0x1c) = p2;
    return this;
}

// @ 0x00fcd970
extern "C" void FUN_00fcd970(int self)
{
    int* p = *(int**)(self + 0x14);
    int v = ((int (*)(int, int, int))**(void***)(self + 4))(self, 1, 0x1000);
    p[7] = v;
    p[0] = v;
    p[1] = 0x1000;
}

// @ 0x00fcd9a0
extern "C" int FUN_00fcd9a0(int self)
{
    int* p = *(int**)(self + 0x14);
    if (p[5] != 0)
        ((void (*)(int, int, int))p[5])(p[7], 0x1000, p[6]);
    p[0] = p[7];
    p[1] = 0x1000;
    return 1;
}

// @ 0x00fcd9e0
extern "C" void FUN_00fcd9e0(int self)
{
    int* p = *(int**)(self + 0x14);
    int n = 0x1000 - p[1];
    if (n != 0 && p[5] != 0)
        ((void (*)(int, int, int))p[5])(p[7], n, p[6]);
}

// @ 0x00fcef00
int DecodeBit(BitState* s, int prob)
{
    u32 range = s->range;
    u32 low = ((range - 1) * (u32)prob >> 8) + 1;
    int bits = s->bits;
    u32 value = s->value;
    u32 cmp = low << 24;
    int high = 0;
    if (value >= cmp) {
        low = range - low;
        value -= cmp;
        high = 1;
    }
    if (low < 0x80) {
        do {
            low += low;
            value += value;
            if (--bits == 0) {
                value |= s->buf[s->pos];
                bits = 8;
                s->pos++;
            }
        } while (low < 0x80);
        s->bits = bits;
    }
    s->value = value;
    s->range = low;
    return high;
}

// @ 0x00fcef80
extern "C" int DecodeBitProb(BitState* s) throw(...)
{
    u32 range = s->range;
    u32 value = s->value;
    int bits = s->bits;
    u32 half = (range + 1) >> 1;
    int high;
    if (value >= (half << 24)) {
        value -= half << 24;
        range -= half;
        high = 1;
    } else {
        range = half;
        high = 0;
    }
    range += range;
    value += value;
    if (--bits == 0) {
        value |= s->buf[s->pos];
        s->pos++;
        bits = 8;
    }
    s->range = range;
    s->bits = bits;
    s->value = value;
    return high;
}

// @ 0x00fcf080
u32 ReadCachedBits(BitCache* s, int count)
{
    s->cache &= g_bitMask_14923e8[s->count];
    u32 cache = s->cache;
    int shift = count - s->count;
    u32 out = 0;
    if (shift > 0) {
        out = cache << shift;
        cache = ((u32)s->p[0] << 24) | ((u32)s->p[1] << 16) | ((u32)s->p[2] << 8) | s->p[3];
        s->p = s->p + 4;
        shift -= 0x20;
    }
    s->count = -shift;
    return (cache >> (-shift)) | out;
}

// @ 0x00fcf0e0
u32 ReadCachedBit(BitCache* s)
{
    if (s->count != 0) {
        int n = --s->count;
        return (s->cache >> n) & 1;
    }
    const u8* p = s->p;
    u32 word = p[0];
    word = (word << 8) + p[1];
    word = (word << 8) + p[2];
    s->cache = (word << 8) + p[3];
    s->p = p + 4;
    s->count = 0x1f;
    return s->cache >> 31;
}

// @ 0x00fcf130
int FUN_00fcf130(BitState* s, int prob)
{
    int bits = s->bits;
    u32 value = s->value;
    u32 range = s->range;
    u32 split = ((range - 1) * (u32)prob >> 8) + 1;
    u32 cmp = split << 24;
    int high = 0;
    if (value >= cmp) {
        range -= split;
        value -= cmp;
        high = 1;
    } else {
        range = split;
    }
    while (range < 0x80) {
        range += range;
        value += value;
        if (--bits == 0) {
            value |= s->buf[s->pos];
            bits = 8;
            s->pos++;
        }
    }
    s->range = range;
    s->value = value;
    s->bits = bits;
    return high;
}

// @ 0x00fcf1b0
// Predicts a block's DC coefficient from the left/above neighbours of the same reference
// type, falls back to the last coefficient of that type, and stores the reconstructed value.
void FUN_00fcf1b0(DcBlock* blk, int band, short* lastDc, DcNeighbour* above, DcNeighbour* left)
{
    byte type = (byte)kRefFrameForMode[blk->mMode];
    char hits = 0;
    int acc = 0;

    if (type == left->mType) {
        acc = left->mDc;
        hits = 1;
    }
    if (type == above->mType) {
        acc += above->mDc;
        hits++;
    }

    if (hits == 0)
        acc = lastDc[type];
    else if (hits == 2)
        acc = (((unsigned short)acc >> 15) + acc) >> 1;   // halve, rounding the 16-bit sum toward zero

    blk->mCoeffs[band * 0x40] += (short)acc;
    lastDc[type] = blk->mCoeffs[band * 0x40];
}

// @ 0x00fcf230
int FUN_00fcf230(int table, BitCache* r, int groups)
{
    int      bits = r->count;
    unsigned idx  = ((1u << (bits & 0x1f)) - 1) & r->cache;

    if (bits < 6)
        idx = ((unsigned)r->p[0] | (idx << 8)) >> ((bits + 2) & 0x1f);
    else
        idx = idx >> ((bits - 6) & 0x1f);

    r->count -= (int)(*(unsigned short*)(table + idx * 2) >> 0xc);
    if (r->count < 0) {
        const byte* q = r->p;
        r->cache = ((unsigned)q[0] << 24) | ((unsigned)q[1] << 16) |
                  ((unsigned)q[2] << 8) | (unsigned)q[3];
        r->p = q + 4;
        r->count += 0x20;
    }

    unsigned code = *(unsigned short*)(table + idx * 2);
    if (code & 1)
        return (int)((code >> 1) & 0x1f);

    unsigned sel = code & 0x3e;
    unsigned bit;
    for (;;) {
        if (r->count == 0) {
            const byte* q = r->p;
            r->cache = ((unsigned)q[0] << 24) | ((unsigned)q[1] << 16) |
                      ((unsigned)q[2] << 8) | (unsigned)q[3];
            r->p = q + 4;
            r->count = 0x1f;
            bit = (unsigned)(q[0] >> 7);
        }
        else {
            int nb = r->count - 1;
            r->count = nb;
            bit = (r->cache >> nb) & 1;
        }
        sel = (sel >> 1) & 0x7f;
        sel = *(unsigned*)(groups + (bit != 0 ? 4 : 0) + sel * 0xc);
        if (sel & 1)
            break;
    }
    return (int)((sel >> 1) & 0x7f);
}

// @ 0x00fcf330
byte FUN_00fcf330(int p, short* out, int ch)
{
    BitCache* r = (BitCache*)(p + 0x13c);
    int* count = (int*)(p + 0x3790 + ch * 4);
    int  n = *count;
    byte ret;
    int  k = 0;

    if (n > 0) {
        *count = n - 1;
        ret = 0;
    }
    else {
        int base = p + 0x2390 + ch * 0x80;
        int tbl  = p + 0x368 + ch * 0x90;
        int i = FUN_00fcf230(base, r, tbl);

        if (i == 0xb)
            return *(byte*)(p + 0x268);

        if (i == 0) {
            int x = ReadCachedBits(r, 2) + 1;
            if (x == 3) {
                *count = ReadCachedBits(r, 1) + 2;
                ret = 0;
            }
            else {
                if (x == 4 && ReadCachedBit(r) != 0) {
                    *count = ReadCachedBits(r, 6) + 10;
                }
                else {
                    if (x == 4)
                        x = ReadCachedBits(r, 2) + 7;
                    *count = x - 1;
                }
                ret = 0;
            }
        }
        else {
            unsigned val = (unsigned)kDctTokenBaseValue[i];
            if (i > 4) {
                int neb = (i > 9) ? 11 : i - 4;
                val += (unsigned)ReadCachedBits(r, neb);
            }
            int sgn = ReadCachedBit(r);
            *out = (short)((-sgn ^ (int)val) + sgn);
            ret = (val > 1) ? 2 : 1;
            k = ret;
        }
    }

    {
        int* count2 = (int*)(p + 0x3798 + ch * 4);
        int  m = *count2;
        if (m > 0) {
            *count2 = m - 1;
            return *(byte*)(p + 0x268);
        }
    }

    int i = 1;
    for (;;) {
        int row = kCoeffContextBand[i] + 6 * (ch + k * 2);
        int v = FUN_00fcf230(p + 0x2490 + row * 0x80, r, p + 0x500 + row * 0x90);

        if (v == 0xb) {
            if (i != 1)
                return *(byte*)(p + 0x267 + i);
            int x = ReadCachedBits(r, 2) + 1;
            if (x == 3)
                x = ReadCachedBits(r, 2) + 3;
            else if (x == 4) {
                if (ReadCachedBit(r) != 0)
                    x = ReadCachedBits(r, 6) + 0xb;
                else
                    x = ReadCachedBits(r, 2) + 7;
            }
            *(int*)(p + 0x3798 + ch * 4) = x - 1;
            return *(byte*)(p + 0x267 + i);
        }

        if (v == 0) {
            int g = (i >= 6) ? 1 : 0;
            int j = FUN_00fcf230(p + 0x3690 + g * 0x80, r, p + 0x21b0 + g * 0xa8);
            if (j < 8)
                k += j;
            else
                k += ReadCachedBits(r, 6) + 8;
            ret = 0;
        }
        else {
            unsigned val = (unsigned)kDctTokenBaseValue[v];
            if (v > 4) {
                int neb = (v > 9) ? 11 : v - 4;
                val += (unsigned)ReadCachedBits(r, neb);
            }
            unsigned bit;
            if (r->count != 0) {
                int nb = r->count - 1;
                r->count = nb;
                bit = (r->cache >> nb) & 1;
            }
            else {
                const byte* q = r->p;
                r->cache = ((unsigned)q[0] << 24) | ((unsigned)q[1] << 16) |
                          ((unsigned)q[2] << 8) | (unsigned)q[3];
                r->p = q + 4;
                r->count = 0x1f;
                bit = (unsigned)(q[0] >> 7);
            }
            out[*(byte*)(p + 0x1e8 + i)] = (short)((-(int)bit ^ (int)val) + (int)bit);
            ret = (val > 1) ? 2 : 1;
        }

        i++;
        if (i >= 0x40)
            break;
    }
    return *(byte*)(p + 0x267 + i);
}

// @ 0x00fcf600
int FUN_00fcf600(int p)
{
    int r = p + 0x10c;
    int v = DecodeBitProb((BitState*)r) * 2;
    v += DecodeBitProb((BitState*)r);

    switch (v) {
    case 0:  return 0;
    case 1:  return 2;
    case 2:  return 3;
    case 3:  return 4;
    default: return 0;
    }
}

// @ 0x00fcf660
int FUN_00fcf660(int p, int gr, int ch)
{
    int   r = p + 0x10c;
    int   band = ch * 10 + gr;
    byte* q;

    if (DecodeBit((BitState*)r, *(byte*)(p + 0x3812 + band)) != 0)
        return gr;

    q = (byte*)(p + 0x383a + band * 9);
    if (DecodeBit((BitState*)r, q[0]) != 0) {
        if (DecodeBit((BitState*)r, q[2]) == 0) {
            if (DecodeBit((BitState*)r, q[5]) != 0)
                return 7;
            return 1;
        }
        if (DecodeBit((BitState*)r, q[6]) != 0)
            return DecodeBit((BitState*)r, q[8]) + 8;
        return DecodeBit((BitState*)r, q[7]) + 5;
    }

    if (DecodeBit((BitState*)r, q[1]) != 0)
        return DecodeBit((BitState*)r, q[4]) + 3;
    return DecodeBit((BitState*)r, q[3]) * 2;
}

// @ 0x00fcf770
void FUN_00fcf770(int p, short* out, int gr)
{
    int s1;
    int s0;
    s0 = 0;
    s1 = 0;

    if (gr == 2) {
        if (*(int*)(p + 0x50) < 2) {
            s0 = *(short*)(p + 0x48);
            s1 = *(short*)(p + 0x4a);
        }
    }
    else if (*(int*)(p + 0x5c) < 2) {
        s0 = *(short*)(p + 0x54);
        s1 = *(short*)(p + 0x56);
    }

    int r = p + 0x10c;
    for (unsigned int i = 0; i < 2; i++) {
        int v;
        if (DecodeBit((BitState*)r, *(byte*)(p + 0x37a2 + i)) == 0) {
            int base = i * 7 + p;
            if (DecodeBit((BitState*)r, *(byte*)(p + i * 7 + 0x37a4)) != 0) {
                if (DecodeBit((BitState*)r, *(byte*)(base + 0x37a8)) != 0) {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37aa)) + 6;
                }
                else {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37a9)) + 4;
                }
            }
            else {
                if (DecodeBit((BitState*)r, *(byte*)(p + (i + 0x7f3) * 7)) != 0) {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37a7)) + 2;
                }
                else {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37a6));
                }
            }
        }
        else {
            int b = p + i * 8;
            v = DecodeBit((BitState*)r, *(byte*)(b + 0x37b2));
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b3)) * 2;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b4)) * 4;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b9)) * 0x80;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b8)) * 0x40;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b7)) * 0x20;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b6)) * 0x10;
            if (v & 0xf0)
                v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b5)) * 8;
            else
                v += 8;
        }

        if (v != 0) {
            if (DecodeBit((BitState*)r, *(byte*)(p + 0x37a0 + i)) != 0)
                v = -v;
        }

        if (i != 0)
            out[1] = (short)s1 + (short)v;
        else
            out[0] = (short)(s0 + v);
    }
}

// @ 0x00fcf9a0
void FUN_00fcf9a0(int p, int pos, int ch, byte sel, int* out)
{
    int idx = *(int*)(p + 0x1ac) * pos + ch;
    int found = 0;
    int flag = 1;
    int diffs = 0;
    int i;

    for (i = 0; i < 0xc; i++) {
        int j = *(int*)(p + 0x2e8 + i * 4) + idx;
        if (kRefFrameForMode[*(char*)(*(int*)(p + 0x350) + j)] == (int)sel) {
            int t = *(int*)(*(int*)(p + 0x358) + j * 4);
            if (t != 0) {
                flag = 2;
                found = t;
                break;
            }
        }
    }

    for (i = i + 1; i < 0xc; i++) {
        int j = *(int*)(p + 0x2e8 + i * 4) + idx;
        if (kRefFrameForMode[*(char*)(*(int*)(p + 0x350) + j)] == (int)sel) {
            int t = *(int*)(*(int*)(p + 0x358) + j * 4);
            if (t != found) {
                if (t != 0) {
                    flag = 0;
                    break;
                }
            }
        }
    }

    if (sel != 1) {
        *(int*)(p + 0x5c) = i;
        *(int*)(p + 0x54) = i;
        *(int*)(p + 0x58) = diffs;
    }
    else {
        *out = flag;
        *(int*)(p + 0x50) = i;
        *(int*)(p + 0x48) = i;
        *(int*)(p + 0x4c) = diffs;
    }
}

// @ 0x00fcfab0
void FUN_00fcfab0(int p, int dst, int ch)
{
    unsigned mask  = (unsigned)*(int*)(p + 0x78);
    int      shift = *(int*)(p + 0x74);
    int      step  = *(int*)(p + 0x7c);
    int      base;

    base = *(int*)(p + 0x1c4);
    if (kRefFrameForMode[*(int*)(p + 0x14)] == 2)
        base = *(int*)(p + 0x1c0);

    int x = *(short*)(p + 0x30 + ch * 4);
    int y = *(short*)(p + 0x32 + ch * 4);
    unsigned xm = (unsigned)x & mask;
    unsigned ym = (unsigned)y & mask;

    base += ((((y >> 31) & (int)mask) + y) >> shift) * step;
    base += (((x >> 31) & (int)mask) + x) >> shift;
    base += *(int*)(p + 0x68);

    int diff = 0;
    if (xm != 0) {
        if (*(short*)(p + 0x30 + ch * 4) > 0)
            diff = 1;
        else
            diff = -1;
    }
    if (ym != 0) {
        if (*(short*)(p + 0x32 + ch * 4) > 0)
            diff += step;
        else
            diff -= step;
    }

    if (diff == 0) {
        (*gCopyPredictionBlock)(base, dst, step);
        return;
    }

    if (ch < 4) {
        xm = xm * 2;
        ym = ym * 2;
    }
    (*DAT_016d9580)(base, diff + base, dst, step, (int)xm, (int)ym, 0);
}

// @ 0x00fcfbb0
void FUN_00fcfbb0(int p, int ch)
{
    int fmt = *(int*)(p + 0x14);

    if (fmt == 0) {
        (*DAT_016d9584)(*(int*)(p + 0x1dc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1c4) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1cc), *(int*)(p + 0x6c));
    }
    else if (kModeHasMotionVector[fmt] != 0) {
        FUN_00fcfab0(p, *(int*)(p + 0x1dc), ch);
        (*DAT_016d968c)(*(int*)(p + 0x1dc), *(int*)(p + 0x1cc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x6c));
    }
    else if (fmt == 5) {
        (*DAT_016d9584)(*(int*)(p + 0x1dc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1c0) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1cc), *(int*)(p + 0x6c));
    }
    else {
        (*DAT_016d9690)(*(int*)(p + 0x1dc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1cc), *(int*)(p + 0x6c));
    }
}

// @ 0x00fcfc70
void FUN_00fcfc70(int p, int gr, int ch)
{
    int    off = gr * 0x80;
    int    band;
    byte   flags;
    int    fmt;

    if (*(int*)(p + 0x238c) == 0)
        flags = FUN_00fd36c0(p, (short*)(*(int*)(p + 4) + off),
                             *(int*)(p + 0x70) != 0,
                             (byte*)*(int*)(p + 8), (byte*)*(int*)(p + 0xc));
    else
        flags = FUN_00fcf330(p, (short*)(*(int*)(p + 4) + off),
                             *(int*)(p + 0x70) != 0);

    FUN_00fcf1b0((DcBlock*)p, gr, *(short**)(p + 0x10), *(DcNeighbour**)(p + 8),
                 *(DcNeighbour**)(p + 0xc));

    *(int*)(*(int*)(p + 0xc) + 4) = *(int*)(p + 0x18 + gr * 4);
    *(int*)(*(int*)(p + 8) + 4) = *(int*)(*(int*)(p + 0xc) + 4);
    *(short*)(*(int*)(p + 0xc) + 0xa) = *(short*)(off + *(int*)(p + 4));
    *(short*)(*(int*)(p + 8) + 0xa) = *(short*)(*(int*)(p + 0xc) + 0xa);
    *(short*)(*(int*)(p + 0xc) + 8) = *(unsigned short*)(&kRefFrameForMode[*(int*)(p + 0x14)]);
    *(short*)(*(int*)(p + 8) + 8) = *(short*)(*(int*)(p + 0xc) + 8);

    fmt = kPlaneForBlock[gr];
    if (flags < 3 && *(short*)(*(int*)(p + 4) + 2 + off) == 0) {
        (*gIdctDcOnly)(*(int*)(p + 4) + off,
                        *(int*)(*(int*)(p + 0xf4) + 0x50 + fmt * 4),
                        *(int*)(p + 0x1cc));
        *(short*)(off + *(int*)(p + 4)) = 0;
        FUN_00fcfbb0(p, gr);
        return;
    }

    if (flags < 0xb) {
        int* d;
        (*gIdctSparse)(*(int*)(p + 4) + off,
                        *(int*)(*(int*)(p + 0xf4) + 0x50 + fmt * 4),
                        *(int*)(p + 0x1cc));
        d = (int*)(*(int*)(p + 4) + off);
        d[0] = 0;
        d[1] = 0;
        d[2] = 0;
        d[3] = 0;
        d[4] = 0;
        d[5] = 0;
        d[8] = 0;
        d[9] = 0;
        d[12] = 0;
        d[13] = 0;
        *(short*)(d + 16) = 0;
        FUN_00fcfbb0(p, gr);
        return;
    }

    (*gIdctFull)(*(int*)(p + 4) + off,
                    *(int*)(*(int*)(p + 0xf4) + 0x50 + fmt * 4),
                    *(int*)(p + 0x1cc));
    memset((void*)(*(int*)(p + 4) + off), 0, 0x80);
    FUN_00fcfbb0(p, gr);
}

// @ 0x00fcfe60
void FUN_00fcfe60(Vp6Ctx* c, int x, int y)
{
    u32 local;
    FUN_00fcf9a0((int)c, 0, (int)x, 1, (int*)&local);
    u32 tok = FUN_00fcf660((int)c, (int)c->mTokens1a0, (int)local);
    c->mTokens1a0 = tok;
    ((u8*)(c->mCoeff350))[c->mStride1ac * x + y] = (u8)tok;
    c->mLastToken = tok;

    u16 v0 = 0, v1 = 0;
    if (tok != 7) {
        switch (tok) {
        case 2:  FUN_00fcf770((int)c, (short*)&local, 2); v0 = (u16)local; v1 = (u16)(local >> 16); break;
        case 3:  v0 = c->mEdge48[0]; v1 = c->mEdge48[1]; break;
        case 4:  v0 = c->mEdge4c[0]; v1 = c->mEdge4c[1]; break;
        case 6:  FUN_00fcf9a0((int)c, 0, (int)x, 2, (int*)&local); FUN_00fcf770((int)c, (short*)&local, 6);
                 v0 = (u16)local; v1 = (u16)(local >> 16); break;
        case 8:  FUN_00fcf9a0((int)c, 0, (int)x, 2, (int*)&local);
                 v0 = c->mEdge54[0]; v1 = c->mEdge54[1]; break;
        case 9:  FUN_00fcf9a0((int)c, 0, (int)x, 2, (int*)&local);
                 v0 = c->mEdge58[0]; v1 = c->mEdge58[1]; break;
        default: v0 = 0; v1 = 0; break;
        }
        int slot = c->mStride1ac * x + y;
        u16* rows = (u16*)c->mRows358;
        rows[slot * 2 + 0] = v0;
        rows[slot * 2 + 1] = v1;
        for (int i = 0; i < 6; ++i) {
            c->mEdges30[i * 2 + 0] = v0;
            c->mEdges30[i * 2 + 1] = v1;
            ((u32*)&c->mEdges30[i * 2])[-0xd] = tok;
        }
        return;
    }

    c->mFiltA = FUN_00fcf600((int)c);
    c->mFiltB = FUN_00fcf600((int)c);
    c->mFiltC = FUN_00fcf600((int)c);
    c->mFiltD = FUN_00fcf600((int)c);
    c->mPredA = 7;
    c->mPredB = 7;

    int sumA = 0, sumB = 0;
    for (int i = 0; i < 4; ++i) {
        u32 f = (&c->mFiltA)[i];
        u16 a = 0, b = 0;
        if (f == 3) { a = c->mEdge48[0]; b = c->mEdge48[1]; sumA += (s16)a; sumB += (s16)b; }
        else if (f == 4) { a = c->mEdge4c[0]; b = c->mEdge4c[1]; sumA += (s16)a; sumB += (s16)b; }
        else if (f == 2) {
            u32 l; FUN_00fcf770((int)c, (short*)&l, 2);
            a = (u16)l; b = (u16)(l >> 16);
            sumA += (s16)a; sumB += (s16)b;
        }
        c->mEdges30[i * 2 + 0] = a;
        c->mEdges30[i * 2 + 1] = b;
    }

    int slot = c->mStride1ac * x + y;
    u16* rows = (u16*)c->mRows358;
    rows[slot * 2 + 0] = c->mEdge3c[0];
    rows[slot * 2 + 1] = c->mEdge3c[1];

    u16 r0 = (u16)(((sumA >> 31) + 1 + sumA) >> 2);
    u16 r1 = (u16)(((sumB >> 31) + 1 + sumB) >> 2);
    c->mEdge40[0] = r0;
    c->mEdge40[1] = r1;
    c->mEdge44[0] = r0;
    c->mEdge44[1] = r1;
}
