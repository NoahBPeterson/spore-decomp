// src/game/SPMovie/videodecoder_vp6.cpp -- split out of _at_00fc0000.cpp. File name from evidence: dev build: VideoDecoder_Vp6 is in SPMovie/videodecoder_vp6.obj (9 of 9 methods).
// Object file: SPMovie/_at_00fc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include <new>
#include <intrin.h>
#include <string.h>
#include <float.h>
#include <emmintrin.h>
unsigned __int64 RwMemcpy(void *, void const *, unsigned int);

// ---- items of slice s00fcd210 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int         vp6_decode_frame(int, int, int, int, int); // 0xfd6bf0
extern "C" int         vp6_frame_info(int, void*) throw(...);            // 0xfd6a50
typedef unsigned char  u8;
struct DecodeOptions;
static inline unsigned int cw_ctl(unsigned int newv, unsigned int mask)
{
    return _control87(newv, mask);                                   // msvcr90!_control87 (import 0x013cc384)
}
struct StreamChunk;
struct ChunkStream {                                             // rw::core::filesys::Stream
    StreamChunk* GetChunk();                                     // 0x011e6b50
    void ReleaseChunk(StreamChunk* chunk);                       // 0x011e7c70
};
// The library's description of a decoded frame; its planes have a 48-pixel border.
struct FrameBufferConfig {
    int   mWidth;             // +0x00
    int   mHeight;            // +0x04
    int   mStride;            // +0x08
    int   mWidthUV;           // +0x0c
    int   mHeightUV;          // +0x10
    int   mStrideUV;          // +0x14
    u8*   mpPlanes[3];        // +0x18
    u8*   mpBase;             // +0x24  start of the first plane's border
};
struct VideoDecoder_Vp6 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int  GetOutputFormat();                              // +0x0c
    void*        m_pad04;
    ChunkStream* mStream;       // +0x08
    int          mCount;        // +0x0c
    unsigned     m_a10;         // +0x10  output width
    unsigned     m_a14;         // +0x14  output height
    int        m_a18;         // +0x18

    void Decode(int p2, DecodeOptions* opt);
};
struct StreamChunk {
    char   m_pad00[0x04];
    int    mSize;    // +0x04
    int    mData;    // +0x08
};
struct DecodeOptions {
    char   m_pad00[0x04];
    u8*    mDstY;      // +0x04
    u8*    mDstU;      // +0x08
    u8*    mDstV;      // +0x0c
    int    mOut10;     // +0x10
    int    mSize14;    // +0x14
    int    mSize18;    // +0x18
    int    mStrideY;   // +0x1c
    int    mStrideU;   // +0x20
    int    mStrideV;   // +0x24
    int    mSize28;    // +0x28
    int    mSize2c;    // +0x2c
    int    mSize30;    // +0x30
    int    mFrameIndex; // +0x34
    int    mFrameNumber; // +0x38
    char   m_pad3c[0x04];
    u8     mIsKeyFrame; // +0x40
    char   m_pad41[0x0f];
    u8     mFlag50;     // +0x50
    u8     mFlag51;     // +0x51
};
// rw::movie::VideoEncoder_Jpeg (retail member offsets; see SPMovie/videoencoder_jpeg.cpp).
// Partial stream view through the embedded decoder handle; not a complete size claim.
// ---- items of slice s00fcd210 end

// @ 0x00fcd450
void VideoDecoder_Vp6::Decode(int p2, DecodeOptions* opt)
{
    StreamChunk* chunk = mStream->GetChunk();
    if (chunk != 0) {
        int data = chunk->mData + 8;
        int size = chunk->mSize - 8;
        if (size == 0) {
            mStream->ReleaseChunk(chunk);
            opt->mIsKeyFrame = 1;
            opt->mFrameIndex = mCount;
            opt->mFlag51 = 1;
            opt->mFlag50 = 1;
            mCount++;
            return;
        }
        opt->mFlag50 = 0;
        unsigned int oldCw = cw_ctl(0, 0);
        cw_ctl(0x10000, 0x30000);
        int rc = vp6_decode_frame(m_a18, data, size, m_a10, m_a14);
        mStream->ReleaseChunk(chunk);
        if (rc == 0) {
            FrameBufferConfig frame;
            vp6_frame_info(m_a18, &frame);
            int planes = opt->mFrameNumber;
            u8* planeY;
            u8* planeU;
            u8* planeV;
            if (GetOutputFormat() == 0) {
                if (planes == 1) {
                    planeY = opt->mDstY;
                    planeU = planeY + frame.mWidth * frame.mHeight;
                    planeV = planeY + frame.mWidth * frame.mHeight * 5 / 4;
                } else {
                    planeY = opt->mDstY;
                    planeU = opt->mDstU;
                    planeV = opt->mDstV;
                }
                int width = frame.mWidth;
                int rowBytes = frame.mWidth + 96;
                u8* from = frame.mpBase + (frame.mWidth + 96) * 48 + 48;
                unsigned stride = m_a10;
                opt->mStrideY = stride;
                for (int i = 0; i < frame.mHeight; i++) {
                    RwMemcpy(planeY, from, width);
                    planeY += stride;
                    from += rowBytes;
                }
                rowBytes = (frame.mWidth + 96) >> 1;
                const int border = (rowBytes + 1) * 24;
                from = frame.mpBase + (frame.mWidth + 96) * (frame.mHeight + 96) + border;
                width = frame.mWidth >> 1;
                stride = m_a10 >> 1;
                opt->mStrideU = stride;
                for (int i = 0; i < frame.mHeight >> 1; i++) {
                    RwMemcpy(planeU, from, width);
                    planeU += stride;
                    from += rowBytes;
                }
                from = frame.mpBase + (frame.mWidth + 96) * (frame.mHeight + 96) * 5 / 4 + border;
                opt->mStrideV = stride;
                for (int i = 0; i < frame.mHeight >> 1; i++) {
                    RwMemcpy(planeV, from, width);
                    planeV += stride;
                    from += rowBytes;
                }
                if (planes == 1) {
                    opt->mOut10 = frame.mHeight * frame.mWidth * 3 >> 1;
                } else {
                    opt->mOut10 = frame.mHeight * frame.mWidth;
                    opt->mSize14 = opt->mOut10 >> 2;
                    opt->mSize18 = opt->mOut10 >> 2;
                }
                opt->mSize28 = frame.mWidth;
                opt->mSize30 = 0;
            } else {
                if (planes == 1 && frame.mWidth == m_a10 && frame.mHeight == m_a14) {
                    unsigned bytes = (m_a10 + 96) * (m_a14 + 96) * 3 >> 1;
                    RwMemcpy(opt->mDstY, frame.mpBase, bytes);
                    opt->mOut10 = bytes;
                } else {
                    if (planes == 1) {
                        planeY = opt->mDstY;
                        planeU = planeY + (m_a10 + 96) * (m_a14 + 96);
                        planeV = planeY + (m_a10 + 96) * (m_a14 + 96) * 5 / 4;
                    } else {
                        planeV = opt->mDstV;
                        planeU = opt->mDstU;
                        planeY = opt->mDstY;
                    }
                    u8* from = frame.mpBase;
                    int rowBytes = frame.mWidth + 96;
                    int stride = m_a10 + 96;
                    for (int i = 0; i < frame.mHeight + 96; i++) {
                        RwMemcpy(planeY, from, rowBytes);
                        from += rowBytes;
                        planeY += stride;
                    }
                    from = frame.mpBase + (frame.mWidth + 96) * (frame.mHeight + 96);
                    rowBytes = (frame.mWidth >> 1) + 48;
                    stride = (m_a10 >> 1) + 48;
                    for (int i = 0; i < (frame.mHeight + 96) >> 1; i++) {
                        RwMemcpy(planeU, from, rowBytes);
                        planeU += stride;
                        from += rowBytes;
                    }
                    from = frame.mpBase + (frame.mWidth + 96) * (frame.mHeight + 96) * 5 / 4;
                    for (int i = 0; i < (frame.mHeight + 96) >> 1; i++) {
                        RwMemcpy(planeV, from, rowBytes);
                        planeV += stride;
                        from += rowBytes;
                    }
                }
                if (planes == 1) {
                    opt->mOut10 = frame.mHeight * frame.mWidth * 3 >> 1;
                } else {
                    opt->mOut10 = frame.mHeight * frame.mWidth;
                    opt->mSize14 = opt->mOut10 >> 2;
                    opt->mSize18 = opt->mOut10 >> 2;
                }
                opt->mSize28 = frame.mWidth;
                opt->mSize30 = 1;
            }
            opt->mSize2c = frame.mHeight;
            opt->mFrameIndex = mCount;
            opt->mFlag51 = 1;
            mCount++;
        }
        cw_ctl(oldCw, 0xfffff);
    } else {
        opt->mOut10 = 0;
    }
    opt->mIsKeyFrame = 1;
}
