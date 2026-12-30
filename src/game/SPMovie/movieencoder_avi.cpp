// src/game/SPMovie/movieencoder_avi.cpp -- migrated from slice(s) s00fca300, s00fc9310 by tools/migrate/rewrite.py
// Object file: SPMovie/movieencoder_avi.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1491b68[];

#include "game/types.h"
#include "AVIUtils.h"
#include "rw/movie/BufferedWriter.h"
#include <new>
#ifndef NULL
#define NULL 0
#endif

// unnamed retail callees and globals (address in the comment)
extern "C" const uint32_t FCC_RIFF[16]; // 0x015b179c
extern uint16_t g_waveFormatTag; // 0x01491838
#include <intrin.h>
#pragma intrinsic(__rdtsc)

#include "EA/Allocator/ICoreAllocator.h"

// RenderWare/rwstopwatch.cpp owns the constructor, cycle counter and Stop.
struct Stopwatch_s011e76b0 {
    virtual ~Stopwatch_s011e76b0();
    void* mCallback;
    int mUnits;
    // The two cycle counters start at 0x10 and 0x18, as in rwstopwatch.cpp.
    unsigned mReserved;
    unsigned mStartLo, mStartHi;
    unsigned mElapsedLo, mElapsedHi;
    float mCoeff;
    unsigned mReservedEnd;

    Stopwatch_s011e76b0(int units, bool start) throw();
    static unsigned long long GetStopwatchCycle();
    void Stop();

    void Start() {
        unsigned long long now;
        if (mUnits == 1)
            now = __rdtsc();
        else
            now = GetStopwatchCycle();
        mStartHi = now >> 32;
        mStartLo = now & 0xffffffffu;
    }
};

namespace rw {
namespace movie {
typedef Stopwatch_s011e76b0 Stopwatch;
class MovieEncoder_Avi;
struct AudioSamples;
typedef void (__cdecl *EncodingErrorCallback)(const char*, void*);

class IEncoder
{
public:
    virtual ~IEncoder();
    virtual void Init(EA::Allocator::ICoreAllocator*);
    virtual void Shutdown();
    virtual void BeginEncoding();
    virtual void EndEncoding();
    virtual void SetEncodingErrorCallback(EncodingErrorCallback, void*);
    virtual EncodingErrorCallback GetEncodingErrorCallback();
};

class IVideoEncoder : public IEncoder
{
public:
    typedef void (__cdecl *Callback)(const void*, int, int, MovieEncoder_Avi*);
    virtual void SetEncodedDataCallback(Callback, MovieEncoder_Avi*);
    virtual Callback GetEncodedDataCallback();
    virtual void SetWidth(unsigned int);
    virtual uint32_t GetWidth();
    virtual void SetHeight(unsigned int);
    virtual uint32_t GetHeight();
    virtual void SetFramesPerSecond(float);
    virtual float GetFramesPerSecond();
    virtual void SetBitsPerSecond(unsigned int);
    virtual unsigned int GetBitsPerSecond();
    virtual void SetQuality(unsigned int);
    virtual uint32_t GetQuality();
    virtual uint32_t GetNumPlanes();
    virtual uint32_t GetBitsPerPixel();
    virtual uint32_t GetSuggestedDecoderBufferSize();
    virtual void Encode(void* frame);
};

class IAudioEncoder : public IEncoder
{
public:
    typedef void (__cdecl *Callback)(const void*, int, MovieEncoder_Avi*);
    virtual void SetEncodedDataCallback(Callback, MovieEncoder_Avi*);
    virtual Callback GetEncodedDataCallback();
    virtual void SetSamplesPerSecond(unsigned int);
    virtual uint32_t GetSamplesPerSecond();
    virtual void SetNumChannels(unsigned int);
    virtual uint32_t GetNumChannels();
    virtual uint32_t GetBitsPerSecond();
    virtual uint32_t GetQuality();
    virtual uint32_t GetBitsPerSample();
    virtual uint32_t GetBlockAlignment();
    virtual uint32_t GetSuggestedDecoderBufferSize();
    virtual void Encode(AudioSamples* samples);
};

struct AviIndexEntry
{
    uint32_t dwChunkId;    // +0x00
    uint32_t dwFlags;      // +0x04
    uint32_t dwOffset;     // +0x08
    uint32_t dwSize;       // +0x0c
};
}
}
namespace rw {
namespace movie {
struct AviIndexBlock
{
    AviIndexEntry* data;   // +0x00
    uint32_t count;        // +0x04
    AviIndexBlock* next;   // +0x08
};
}
}
namespace rw {
namespace movie {
struct AudioSamples
{
    void*    mBuffer;      // +0x00
    uint32_t mSampleRate;  // +0x04
    uint32_t mPad08;       // +0x08
    uint32_t mSize;        // +0x0c
};
}
}
namespace rw {
namespace movie {
// @ 0x00fca0b0  ??_GMovieEncoder_Avi@movie@rw@@UAEPAXI@Z (scalar deleting destructor)
// The compiler emits this function from MovieEncoder_Avi's virtual destructor below: the derived
// destructor destroys the callback slot at +0x14 (BufferedWriter, an empty out-of-line destructor)
// and the base destructor restores the base vtable.
// Base of MovieEncoder_Avi: its inline virtual destructor restores the base vtable when the derived
// object is destroyed (rw::movie::MovieEncoder_Avi's scalar deleting destructor at 0x00fca0b0).
struct MovieEncoderBase_s00fca0b0
{
    virtual ~MovieEncoderBase_s00fca0b0() {}
};
}
}
namespace rw {
namespace movie {
class MovieEncoder_Avi : public MovieEncoderBase_s00fca0b0
{ public:
    MovieEncoder_Avi();
    virtual ~MovieEncoder_Avi() {}
    EA::Allocator::ICoreAllocator* mAllocator; // +0x04
    EncodingErrorCallback mEncodingErrorCallback; // +0x08
    void* mEncodingErrorCallbackData;    // +0x0c
    uint32_t mBufferSize;                // +0x10
    BufferedWriter mBufferedWriter;      // +0x14
    IAudioEncoder* mAudioEncoder;        // +0x34
    IVideoEncoder* mVideoEncoder;        // +0x38
    uint32_t mMicrosecondsPerFrame;      // +0x3c
    uint32_t mMicrosecondsAudioBuffered; // +0x40
    uint32_t mTotalFrames;               // +0x44
    uint32_t mTotalAudioSamples;         // +0x48
    AviIndexBlock mFirstIndexBlock;      // +0x4c
    AviIndexBlock* mActiveAVIIndexBlock; // +0x58
    uint32_t mNumAVIIndexEntries;        // +0x5c
    uint32_t mNumAVIIndexEntriesPerBlock; // +0x60
    uint32_t mRiffChunkSize;             // +0x64
    uint32_t mNextChunkOffset;           // +0x68
    Stopwatch* mStopwatch;               // +0x6c
    float mTotalElapsedTime;             // +0x70

    uint32_t NextDataExpected();                    // 0x00fc9950
    void AddAudioSamples(AudioSamples* samples);     // 0x00fc9970
    void AddVideoFrame(void* frame);                 // 0x00fc9a10
    uint32_t WriteAVIHeaders();                      // 0x00fc9a60
    void BeginEncoding();                            // 0x00fca0e0
    void AddAVIIndexEntry(const AviIndexEntry* e);   // 0x00fca160
    void FreeAVIIndexEntries();                      // 0x00fca250
    MovieEncoder_Avi* Ctor(uint32_t bufferSize);     // 0x00fca2c0
    void Shutdown();
    void EndEncoding();
    void AllocateBuffer();
    void Init(EA::Allocator::ICoreAllocator* allocator);
    void SetAudioEncoder(IAudioEncoder* e);
    void SetVideoEncoder(IVideoEncoder* e);
};
}
}
// Out-of-line constructor: emitting it makes the compiler emit MovieEncoder_Avi's vtable, and with it
// the scalar deleting destructor at 0x00fca0b0.
rw::movie::MovieEncoder_Avi::MovieEncoder_Avi() {}
struct AVIMainHeader
{
    uint32_t dwMicroSecPerFrame, dwMaxBytesPerSec, dwPaddingGranularity, dwFlags, dwTotalFrames,
             dwInitialFrames, dwStreams, dwSuggestedBufferSize, dwWidth, dwHeight, dwReserved[4];
};
struct AVIStreamHeader
{
    uint32_t fccType, fccHandler, dwFlags;
    uint16_t wPriority, wLanguage;
    uint32_t dwInitialFrames, dwScale, dwRate, dwStart, dwLength, dwSuggestedBufferSize, dwQuality, dwSampleSize;
    uint16_t rcLeft, rcTop, rcRight, rcBottom;
};
struct BitmapInfoHeader
{
    uint32_t biSize, biWidth, biHeight;
    uint16_t biPlanes, biBitCount;
    uint32_t biCompression, biSizeImage, biXPelsPerMeter, biYPelsPerMeter, biClrUsed, biClrImportant;
};
struct WaveFormat
{
    uint16_t wFormatTag, nChannels;
    uint32_t nSamplesPerSec, nAvgBytesPerSec;
    uint16_t nBlockAlign, wBitsPerSample;
};

extern uint16_t g_aviVideoFourccHi;   // 0x015b17e0
extern uint16_t g_aviAudioFourccHi;   // 0x015b17e8
extern uint32_t g_aviIdx1Fcc;         // 0x015b17d8 ("idx1")
namespace rw {
namespace movie {
void EncodeAudioData(const void* data, int size, MovieEncoder_Avi* self);   // 0x00fca460
}
}
namespace rw {
namespace movie {
void EncodeVideoData(const void* data, int size, int type, MovieEncoder_Avi* self);   // 0x00fca510
}
}

// @ 0x00fc9950
uint32_t rw::movie::MovieEncoder_Avi::NextDataExpected()
{
    uint32_t type = 1;
    if (mAudioEncoder != 0 && mMicrosecondsAudioBuffered < mMicrosecondsPerFrame)
        return type;
    return 2;
}

// @ 0x00fc9970
void rw::movie::MovieEncoder_Avi::AddAudioSamples(rw::movie::AudioSamples* samples)
{
    mStopwatch->Start();

    if (mAudioEncoder != 0) {
        mAudioEncoder->Encode(samples);
        mTotalAudioSamples += samples->mSize;
        mMicrosecondsAudioBuffered +=
            (unsigned int)((float)samples->mSize / (float)samples->mSampleRate * 1000000.0f);
    }
    mStopwatch->Stop();
}

// @ 0x00fc9a10
void rw::movie::MovieEncoder_Avi::AddVideoFrame(void* frame)
{
    mStopwatch->Start();

    if (mVideoEncoder != 0) {
        mVideoEncoder->Encode(frame);
        ++mTotalFrames;
        mMicrosecondsAudioBuffered -= mMicrosecondsPerFrame;
    }
    mStopwatch->Stop();
}

// @ 0x00fc9a60
uint32_t rw::movie::MovieEncoder_Avi::WriteAVIHeaders()
{
    rw::movie::BufferedWriter* w = &mBufferedWriter;

    w->Write32(FCC_RIFF[0]);
    w->Write32(mRiffChunkSize);
    w->Write32(FCC_RIFF[1]);
    w->Write32(FCC_RIFF[2]);
    uint32_t hdrlSize = 0xc0;
    if (mAudioEncoder)
        hdrlSize += 0x64;   // the audio stream's strl list: 8 + 0x5c
    w->Write32(hdrlSize);
    w->Write32(FCC_RIFF[3]);
    w->Write32(FCC_RIFF[4]);
    w->Write32(0x38);

    {
        AVIMainHeader mh;
        mh.dwMicroSecPerFrame = mMicrosecondsPerFrame;
        mh.dwFlags = AVIUtils::AVIHEADERFLAG_HASINDEX | AVIUtils::AVIHEADERFLAG_COPYRIGHTED;
        if (mAudioEncoder)
            mh.dwFlags |= AVIUtils::AVIHEADERFLAG_ISINTERLEAVED;
        mh.dwTotalFrames = mTotalFrames;
        mh.dwStreams = (mAudioEncoder != 0) + 1;
        mh.dwSuggestedBufferSize = mVideoEncoder->GetSuggestedDecoderBufferSize();
        if (mAudioEncoder)
        {
            if (mAudioEncoder->GetSuggestedDecoderBufferSize() > mVideoEncoder->GetSuggestedDecoderBufferSize())
                mh.dwSuggestedBufferSize = mAudioEncoder->GetSuggestedDecoderBufferSize();
        }
        mh.dwWidth = mVideoEncoder->GetWidth();
        mh.dwHeight = mVideoEncoder->GetHeight();
        w->Write32(mh.dwMicroSecPerFrame);
        w->Write32(0);
        w->Write32(0);
        w->Write32(mh.dwFlags);
        w->Write32(mh.dwTotalFrames);
        w->Write32(0);
        w->Write32(mh.dwStreams);
        w->Write32(mh.dwSuggestedBufferSize);
        w->Write32(mh.dwWidth);
        w->Write32(mh.dwHeight);
        w->Write32(0);
        w->Write32(0);
        w->Write32(0);
        w->Write32(0);
    }

    // video stream: LIST strl / strh
    w->Write32(FCC_RIFF[2]);
    w->Write32(0x74);
    w->Write32(FCC_RIFF[5]);
    w->Write32(FCC_RIFF[6]);
    w->Write32(0x38);
    {
        AVIStreamHeader sh;
        sh.fccType = FCC_RIFF[12];
        sh.fccHandler = FCC_RIFF[10];
        sh.dwScale = mMicrosecondsPerFrame;
        sh.dwLength = mTotalFrames;
        sh.dwSuggestedBufferSize = mVideoEncoder->GetSuggestedDecoderBufferSize();
        sh.dwQuality = mVideoEncoder->GetQuality();
        sh.rcRight = (uint16_t)mVideoEncoder->GetWidth();
        sh.rcBottom = (uint16_t)mVideoEncoder->GetHeight();
        w->Write32(sh.fccType);
        w->Write32(sh.fccHandler);
        w->Write32(0);
        w->Write16(0);
        w->Write16(0);
        w->Write32(0);
        w->Write32(sh.dwScale);
        w->Write32(1000000);
        w->Write32(0);
        w->Write32(sh.dwLength);
        w->Write32(sh.dwSuggestedBufferSize);
        w->Write32(sh.dwQuality);
        w->Write32(0);
        w->Write16(0);
        w->Write16(0);
        w->Write16(sh.rcRight);
        w->Write16(sh.rcBottom);
    }

    // video strf: BITMAPINFOHEADER
    w->Write32(FCC_RIFF[7]);
    w->Write32(0x28);
    {
        BitmapInfoHeader bi;
        bi.biWidth = mVideoEncoder->GetWidth();
        bi.biHeight = mVideoEncoder->GetHeight();
        bi.biPlanes = (uint16_t)mVideoEncoder->GetNumPlanes();
        bi.biBitCount = (uint16_t)mVideoEncoder->GetBitsPerPixel();
        bi.biCompression = FCC_RIFF[11];
        bi.biSizeImage = (mVideoEncoder->GetWidth() * (mVideoEncoder->GetBitsPerPixel() * mVideoEncoder->GetHeight())) >> 3;
        w->Write32(0x28);
        w->Write32(bi.biWidth);
        w->Write32(bi.biHeight);
        w->Write16(bi.biPlanes);
        w->Write16(bi.biBitCount);
        w->Write32(bi.biCompression);
        w->Write32(bi.biSizeImage);
        w->Write32(0);
        w->Write32(0);
        w->Write32(0);
        w->Write32(0);
    }

    if (mAudioEncoder)
    {
        // audio stream: LIST strl / strh
        w->Write32(FCC_RIFF[2]);
        w->Write32(0x5c);
        w->Write32(FCC_RIFF[5]);
        w->Write32(FCC_RIFF[6]);
        w->Write32(0x38);
        {
            AVIStreamHeader sh;
            sh.fccType = FCC_RIFF[13];
            sh.dwScale = mAudioEncoder->GetBlockAlignment();
            sh.dwRate = mAudioEncoder->GetBlockAlignment() * mAudioEncoder->GetSamplesPerSecond();
            sh.dwLength = mTotalAudioSamples;
            sh.dwSuggestedBufferSize = mAudioEncoder->GetSuggestedDecoderBufferSize();
            sh.dwQuality = mAudioEncoder->GetQuality();
            sh.dwSampleSize = mAudioEncoder->GetBlockAlignment();
            w->Write32(sh.fccType);
            w->Write32(0);
            w->Write32(0);
            w->Write16(0);
            w->Write16(0);
            w->Write32(0);
            w->Write32(sh.dwScale);
            w->Write32(sh.dwRate);
            w->Write32(0);
            w->Write32(sh.dwLength);
            w->Write32(sh.dwSuggestedBufferSize);
            w->Write32(sh.dwQuality);
            w->Write32(sh.dwSampleSize);
            w->Write16(0);
            w->Write16(0);
            w->Write16(0);
            w->Write16(0);
        }

        // audio strf: WAVEFORMAT
        w->Write32(FCC_RIFF[7]);
        w->Write32(0x10);
        {
            WaveFormat wf;
            wf.wFormatTag = g_waveFormatTag;
            wf.nChannels = (uint16_t)mAudioEncoder->GetNumChannels();
            wf.nSamplesPerSec = mAudioEncoder->GetSamplesPerSecond();
            wf.nAvgBytesPerSec = mAudioEncoder->GetBitsPerSecond() >> 3;
            wf.nBlockAlign = (uint16_t)mAudioEncoder->GetBlockAlignment();
            wf.wBitsPerSample = (uint16_t)mAudioEncoder->GetBitsPerSample();
            w->Write16(wf.wFormatTag);
            w->Write16(wf.nChannels);
            w->Write32(wf.nSamplesPerSec);
            w->Write32(wf.nAvgBytesPerSec);
            w->Write16(wf.nBlockAlign);
            w->Write16(wf.wBitsPerSample);
        }
    }

    // JUNK pad up to the next 2048-byte boundary, then the movi LIST header.
    w->Write32(FCC_RIFF[8]);
    uint32_t used = hdrlSize + 0x28;
    uint32_t blocks = (used >> 11) + ((used & 0x7ff) == 0);
    uint32_t aligned = (blocks == 0) << 11;
    uint32_t pad = aligned - used;
    w->Write32(pad);
    w->WriteFill(0, pad);
    w->Write32(FCC_RIFF[2]);
    w->Write32(mNextChunkOffset);
    w->Write32(FCC_RIFF[9]);
    return aligned;
}

// @ 0x00fca0e0
void rw::movie::MovieEncoder_Avi::BeginEncoding()
{
    Stopwatch* sw = mStopwatch;
    sw->mStartLo = 0;
    sw->mStartHi = 0;
    sw->mElapsedLo = 0;
    sw->mElapsedHi = 0;
    mStopwatch->Start();

    if (mVideoEncoder != 0) {
        mMicrosecondsAudioBuffered = 0;
        mTotalFrames = 0;
        mTotalAudioSamples = 0;
        mActiveAVIIndexBlock = &mFirstIndexBlock;
        mNumAVIIndexEntries = 0;
        mRiffChunkSize = 0;
        mNextChunkOffset = 4;
        uint32_t headerSize = WriteAVIHeaders();
        mRiffChunkSize += headerSize - 8;
        mVideoEncoder->BeginEncoding();
    }
    if (mAudioEncoder != 0)
        mAudioEncoder->BeginEncoding();
    mStopwatch->Stop();
}

// @ 0x00fca160
void rw::movie::MovieEncoder_Avi::AddAVIIndexEntry(const rw::movie::AviIndexEntry* entry)
{
    if (mActiveAVIIndexBlock == 0)
        return;

    if (mActiveAVIIndexBlock->count == mNumAVIIndexEntriesPerBlock) {
        if (mAllocator != 0) {
            mActiveAVIIndexBlock->next = (rw::movie::AviIndexBlock*)
                mAllocator->Alloc(0xc, "AVI Index Block", 1);
            rw::movie::AviIndexBlock* block = mActiveAVIIndexBlock->next;
            block->data = 0;
            block->count = 0;
            block->next = 0;
        } else if (mEncodingErrorCallback != 0) {
            mEncodingErrorCallback(
                "MovieEncoder_Avi: Allocator is NULL - unable to allocate index block.",
                mEncodingErrorCallbackData);
        }
        mActiveAVIIndexBlock = mActiveAVIIndexBlock->next;
    }

    if (mActiveAVIIndexBlock == 0)
        return;

    if (mActiveAVIIndexBlock->data == 0) {
        if (mAllocator != 0) {
            mActiveAVIIndexBlock->data = (rw::movie::AviIndexEntry*)
                mAllocator->Alloc(mNumAVIIndexEntriesPerBlock << 4, "AVI Index Buffer", 1);
        } else if (mEncodingErrorCallback != 0) {
            mEncodingErrorCallback(
                "MovieEncoder_Avi: Allocator is NULL - unable to allocate index buffer.",
                mEncodingErrorCallbackData);
        }
    }

    if (mActiveAVIIndexBlock->data == 0)
        return;

    rw::movie::AviIndexEntry* e = mActiveAVIIndexBlock->data + mActiveAVIIndexBlock->count;
    *e = *entry;
    ++mActiveAVIIndexBlock->count;
    ++mNumAVIIndexEntries;
}

// @ 0x00fca250
void rw::movie::MovieEncoder_Avi::FreeAVIIndexEntries()
{
    if (mAllocator != 0) {
        rw::movie::AviIndexBlock* first = &mFirstIndexBlock;
        mActiveAVIIndexBlock = first;
        while (mActiveAVIIndexBlock != 0) {
            if (mActiveAVIIndexBlock->data != 0)
                mAllocator->Free(mActiveAVIIndexBlock->data, 0);

            rw::movie::AviIndexBlock* block = mActiveAVIIndexBlock;
            rw::movie::AviIndexBlock* next = block->next;
            if (block != first)
                mAllocator->Free(block, 0);

            mActiveAVIIndexBlock = next;
        }
        mActiveAVIIndexBlock = first;
        first->data = 0;
        return;
    }

    if (mEncodingErrorCallback != 0)
        mEncodingErrorCallback(
            "MovieEncoder_Avi: Allocator is NULL - unable to free index buffers.",
            mEncodingErrorCallbackData);
}

// @ 0x00fca2c0
rw::movie::MovieEncoder_Avi* rw::movie::MovieEncoder_Avi::Ctor(uint32_t bufferSize)
{
    *(void**)this = (void*)g_1491b68;
    BufferedWriter* writer = &mBufferedWriter;
    __assume(writer != 0); // The writer is a member of the encoder being constructed.
    ::new (writer) BufferedWriter();

    rw::movie::AviIndexBlock* first = &mFirstIndexBlock;
    mAllocator = 0;
    mEncodingErrorCallback = 0;
    mAudioEncoder = 0;
    mVideoEncoder = 0;
    mStopwatch = 0;
    mBufferSize = bufferSize;
    first->data = 0;
    first->count = 0;
    first->next = 0;
    return this;
}

// @ 0x00fca300
void rw::movie::MovieEncoder_Avi::Shutdown()
{
    if (mStopwatch != 0) {
        mStopwatch->~Stopwatch();
        mAllocator->Free(mStopwatch, 0);
        mStopwatch = 0;
    }
    uint8_t* buf = mBufferedWriter.GetBuffer();
    if (buf != 0) {
        if (mAllocator != 0) {
            mAllocator->Free(buf, 0);
            return;
        }
        if (mEncodingErrorCallback != 0) {
            mEncodingErrorCallback(
                "MovieEncoder_Avi: Allocator is NULL - unable to free compression buffer.",
                mEncodingErrorCallbackData);
        }
    }
}

// @ 0x00fca360
void rw::movie::MovieEncoder_Avi::EndEncoding()
{
    mStopwatch->Start();

    if (mAudioEncoder != 0)
        mAudioEncoder->EndEncoding();
    if (mVideoEncoder != 0) {
        mVideoEncoder->EndEncoding();
        mBufferedWriter.Write32(g_aviIdx1Fcc);
        mBufferedWriter.Write32(mNumAVIIndexEntries * 16);

        rw::movie::AviIndexBlock* b = &mFirstIndexBlock;
        while (b != 0) {
            if (b->data != 0) {
                for (uint32_t i = 0; i < b->count; ++i) {
                    mBufferedWriter.Write32(b->data[i].dwChunkId);
                    mBufferedWriter.Write32(b->data[i].dwFlags);
                    mBufferedWriter.Write32(b->data[i].dwOffset);
                    mBufferedWriter.Write32(b->data[i].dwSize);
                }
            }
            b = b->next;
        }
        mRiffChunkSize += mNumAVIIndexEntries * 16 + 8;
        mBufferedWriter.Seek(0, BufferedWriter::kSeekFromBeginning);
        WriteAVIHeaders();
        mBufferedWriter.Flush();
        FreeAVIIndexEntries();
    }
    mStopwatch->Stop();
}

// @ 0x00fca460
void rw::movie::EncodeAudioData(const void* data, int size, rw::movie::MovieEncoder_Avi* self)
{
    if (self == 0)
        return;
    rw::movie::BufferedWriter& w = self->mBufferedWriter;
    w.Write32(((uint32_t)g_aviAudioFourccHi << 16) | 0x3130);
    w.Write32((uint32_t)size);
    w.Write(data, size);
    int pad = ((size + 1) & ~1) - size;
    w.WriteFill(0xff, pad);
    AviIndexEntry entry;
    entry.dwChunkId = (((uint32_t)g_aviAudioFourccHi << 16) | 0x3130);
    entry.dwFlags = AVIUtils::AVIINDEXFLAG_KEYFRAME | AVIUtils::AVIINDEXFLAG_NOTIME;
    entry.dwOffset = self->mNextChunkOffset;
    entry.dwSize = size;
    self->AddAVIIndexEntry(&entry);
    self->mNextChunkOffset += pad + size + 8;
    self->mRiffChunkSize += pad + size + 8;
}

// @ 0x00fca510
void rw::movie::EncodeVideoData(const void* data, int size, int type, rw::movie::MovieEncoder_Avi* self)
{
    if (self == 0)
        return;
    rw::movie::BufferedWriter& w = self->mBufferedWriter;
    w.Write32(((uint32_t)g_aviVideoFourccHi << 16) | 0x3030);
    w.Write32((uint32_t)size);
    w.Write(data, size);
    int pad = ((size + 1) & ~1) - size;
    w.WriteFill(0xff, pad);
    AviIndexEntry entry;
    entry.dwChunkId = (((uint32_t)g_aviVideoFourccHi << 16) | 0x3030);
    entry.dwFlags = AVIUtils::AVIINDEXFLAG_KEYFRAME;
    entry.dwOffset = self->mNextChunkOffset;
    entry.dwSize = size;
    self->AddAVIIndexEntry(&entry);
    self->mNextChunkOffset += pad + size + 8;
    self->mRiffChunkSize += pad + size + 8;
}

// @ 0x00fca5c0
void rw::movie::MovieEncoder_Avi::AllocateBuffer()
{
    uint8_t* buf = mBufferedWriter.GetBuffer();
    if (buf != 0) {
        if (mAllocator != 0) {
            mAllocator->Free(buf, 0);
        }
        else if (mEncodingErrorCallback != 0) {
            mEncodingErrorCallback(
                "MovieEncoder_Avi: Allocator is NULL - unable to free compression buffer.",
                mEncodingErrorCallbackData);
        }
    }
    if (mAllocator != 0) {
        void* p = mAllocator->Alloc(mBufferSize, "AVI Compression Buffer", 1);
        mBufferedWriter.SetBuffer(static_cast<uint8_t*>(p), mBufferSize);
        return;
    }
    if (mEncodingErrorCallback != 0) {
        mEncodingErrorCallback(
            "MovieEncoder_Avi: Allocator is NULL - unable to allocate compression buffer.",
            mEncodingErrorCallbackData);
    }
}

// @ 0x00fca640
void rw::movie::MovieEncoder_Avi::Init(EA::Allocator::ICoreAllocator* allocator)
{
    mAllocator = allocator;
    AllocateBuffer();
    mNumAVIIndexEntriesPerBlock = 60000000u / mMicrosecondsPerFrame;
    void* memory = mAllocator->Alloc(sizeof(Stopwatch), "Stopwatch", 1, 4, 0);
    mStopwatch = static_cast<Stopwatch*>(memory);
    mStopwatch = ::new (memory) Stopwatch(3, false);
}

// @ 0x00fca6a0
void rw::movie::MovieEncoder_Avi::SetAudioEncoder(rw::movie::IAudioEncoder* e)
{
    mAudioEncoder = e;
    if (e != 0) {
        e->SetEncodedDataCallback(&rw::movie::EncodeAudioData, this);
    }
}

// @ 0x00fca6c0
void rw::movie::MovieEncoder_Avi::SetVideoEncoder(rw::movie::IVideoEncoder* e)
{
    mVideoEncoder = e;
    if (mVideoEncoder != 0) {
        float us = 1000000.0f;
        float fps = mVideoEncoder->GetFramesPerSecond();
        mMicrosecondsPerFrame = (uint32_t)(us / fps);
        mVideoEncoder->SetEncodedDataCallback(&rw::movie::EncodeVideoData, this);
    }
}

uint16_t g_waveFormatTag = 1;  // 0x01491838
uint32_t g_aviIdx1Fcc = 0x31786469u;  // 0x015b17d8
uint16_t g_aviVideoFourccHi = 25444;  // 0x015b17e0
uint16_t g_aviAudioFourccHi = 25207;  // 0x015b17e8
