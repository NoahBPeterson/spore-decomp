// Functions near 0x00fc8450 whose own source file is not known yet.
inline void* operator new(unsigned int, void* place) { return place; }   // placement new

#define SP_MIN(a, b) ((a) <= (b) ? (a) : (b))

struct ICoreAllocator {
    virtual void  v00();
    virtual void* Alloc(unsigned int size, const char* name, int flags, int align, void* extra); // +0x04
    virtual void  v08();
    virtual void  Free(void* ptr, int flags);                                                    // +0x0c
};

namespace EA { namespace Thread {
struct Mutex { ~Mutex(); };                                        // 0x00922130
struct Semaphore;
struct Thread;
struct ThreadFactory { static Thread* ConstructThread(void* mem); }; // 0x00922c00
Semaphore* MakeSemaphore(void* mem);                               // 0x009228c0
} }

namespace rw { namespace movie {

struct IRefCounted {
    virtual void Destroy(int flags);                                // +0x00
};

struct BufferedWriter {
    char           pad00[8];
    unsigned char* mBuffer;                     // +0x08
    int            mCapacity;                   // +0x0c
    int            mPos;                        // +0x10
    int            mBase;                       // +0x14
    int            mEnd;                        // +0x18

    void Flush();                                                     // 0x00fc83b0
    void Seek(int offset, int origin);                                // 0x00fc8450
    void Write(const void* data, int count);                          // 0x00fc84b0
    void WriteFill(unsigned char value, int count);                   // 0x00fc8500
    void Write16(unsigned short value);                               // 0x00fc8550
    void Write32(unsigned int value);                                 // 0x00fc8580
};

struct ChunkTracker {
    IRefCounted* mpRef;                         // +0x00  only counted once
    unsigned int mLimit;                        // +0x04
    unsigned int mTotal;                        // +0x08
};

struct VideoRenderableManager {
    VideoRenderableManager(ICoreAllocator* allocator);                // 0x00fce560
};

struct RenderableStore {
    ICoreAllocator*     mAllocator;             // +0x00
    IRefCounted*        mpObject;               // +0x04
    EA::Thread::Mutex*  mMutex;                 // +0x08
    char                pad0c[4];
    void*               mpBuffer;               // +0x10
    char                pad14[8];
    unsigned int        mCount;                 // +0x1c
    int**               mpArray;                // +0x20

    void Destroy();                                                  // 0x00fc9050
};

struct MovieDecoder {
    ICoreAllocator*            mAllocator;                        // +0x00
    IRefCounted*               mVideoDecoder;                     // +0x04
    EA::Thread::Mutex*         mMutex;                            // +0x08
    IRefCounted*               mSubtitleDecoder;                  // +0x0c
    void*                      mpRenderableBuffer;                // +0x10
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
};

int ValidateChunk(const int* header, unsigned int size, unsigned int type, ChunkTracker* tracker,
                  bool (*callback)(const int*, void*), void* context, unsigned int* outLength);

bool IsSCChunk(const char* data);

// @ 0x00fc9050
void RenderableStore::Destroy()
{
    if (mMutex != 0) {
        mMutex->~Mutex();
        mAllocator->Free(mMutex, 0);
        mMutex = 0;
    }
    if (mpObject != 0) {
        mpObject->Destroy(0);
        mAllocator->Free(mpObject, 0);
        mpObject = 0;
    }
    if (mpArray != 0) {
        for (unsigned int i = 0; i < mCount; i++)
            *(int*)mpArray[i] = -1;
        mAllocator->Free(mpArray, 0);
        mpArray = 0;
    }
    if (mpBuffer != 0) {
        mAllocator->Free(mpBuffer, 0);
        mpBuffer = 0;
    }
}

} }
