// src/game/SPMovie/videodecoder_vp6.cpp -- split out of _at_00fc0000.cpp. File name from evidence: dev build: VideoDecoder_Vp6 is in SPMovie/videodecoder_vp6.obj (9 of 9 methods).
// Object file: SPMovie/_at_00fc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include <new>
#include <intrin.h>
#include <string.h>
#include <emmintrin.h>

// ---- items of slice s00fcd210 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int         vp6_decode_frame(int, int, int, int, int); // 0xfd6bf0
extern "C" int         vp6_get_info(int, void*);            // 0xfd6a50
typedef unsigned char  u8;
struct DecodeOptions;
static unsigned int cw_ctl(unsigned int newv, unsigned int mask)
{
    return ((unsigned int (__cdecl*)(unsigned int, unsigned int))0x13cc384)(newv, mask);
}
struct VideoDecoder_Vp6 {
    void*      m_vtbl;        // +0x00
    void*      m_pad04;
    void*      mStream;       // +0x08 (rw::core::filesys::Stream*)
    int        mCount;        // +0x0c
    int        m_a10;         // +0x10
    int        m_a14;         // +0x14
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
struct FileStream {                                         // rw::core::filesys::Stream
    StreamChunk* GetChunk();                                // 0x011e6b50
    void         ReleaseChunk(StreamChunk* c);              // 0x011e7c70
};
extern "C" void        util_Copy16(u8*, u8*, int);          // 0x11ea910
// rw::movie::VideoEncoder_Jpeg (retail member offsets; see SPMovie/videoencoder_jpeg.cpp).
// Partial stream view through the embedded decoder handle; not a complete size claim.
// ---- items of slice s00fcd210 end

// @ 0x00fcd450
void VideoDecoder_Vp6::Decode(int p2, DecodeOptions* opt)
{
    StreamChunk* chunk = ((FileStream*)mStream)->GetChunk();
    if (chunk == 0) {
        opt->mOut10 = 0;
        opt->mIsKeyFrame = 1;
        return;
    }
    u8*  data = (u8*)chunk->mData;
    int  size = chunk->mSize - 8;
    if (size == 0) {
        ((FileStream*)mStream)->ReleaseChunk(chunk);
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
    int rc = vp6_decode_frame(m_a18, (int)(data + 8), size, m_a10, m_a14);
    ((FileStream*)mStream)->ReleaseChunk(chunk);
    if (rc != 0) {
        cw_ctl(oldCw, 0xfffff);
        opt->mIsKeyFrame = 1;
        return;
    }
    int wh[2];
    vp6_get_info(m_a18, wh);
    int w = wh[0];
    int h = wh[1];
    int idx = opt->mFrameNumber;
    int fmt = ((int (*)(void*))((void**)m_vtbl)[3])(this);

    if (fmt == 0) {
        u8* planeY;
        u8* planeU;
        u8* planeV;
        if (idx == 1) {
            planeY = opt->mDstY;
            planeU = (u8*)(h * w) + (int)opt->mDstY;
            planeV = (u8*)((h * w * 5) >> 2) + (int)opt->mDstY;
        } else {
            planeY = opt->mDstY;
            planeU = opt->mDstU;
            planeV = opt->mDstV;
        }
        u8* src = (u8*)((w * 3 + 0x123) * 0x10) + opt->mFrameIndex;
        int strideY = m_a10;
        int w60 = w + 0x60;
        opt->mStrideY = strideY;
        for (int i = 0; i < h; i++) {
            util_Copy16(planeY, src, w);
            planeY += strideY;
            src += w60;
        }
        int hh = w60 >> 1;
        u8* srcB = (u8*)((h + 0x60) * w60 + (hh * 3 + 3) * 8) + opt->mFrameIndex;
        int strideC = w >> 1;
        opt->mStrideU = m_a10 >> 1;
        for (int i = 0; i < (h & 0xfffffffe); i++) {
            util_Copy16(planeU, srcB, strideC);
            planeU += opt->mStrideU;
            srcB += hh;
        }
        u8* srcC = (u8*)((h + 0x60) * w60 * 5 >> 2) + (hh * 3 + 3) * 8 + opt->mFrameIndex;
        opt->mStrideV = opt->mStrideU;
        for (int i = 0; i < (h & 0xfffffffe); i++) {
            util_Copy16(planeV, srcC, strideC);
            planeV += opt->mStrideV;
            srcC += hh;
        }
        int total = h * w;
        if (idx == 1) {
            opt->mOut10 = total * 3 >> 1;
            opt->mSize28 = h;
            opt->mSize30 = 0;
        } else {
            opt->mOut10 = total;
            opt->mSize14 = total >> 2;
            opt->mSize18 = total >> 2;
            opt->mSize28 = h;
            opt->mSize30 = 0;
        }
    } else {
        if (idx == 1) {
            if (h == (int)m_a10 && w == (int)m_a14) {
                unsigned int n = ((m_a10 + 0x60) * (m_a14 + 0x60) * 3) >> 1;
                util_Copy16(opt->mDstY, (u8*)opt->mFrameIndex, n);
                opt->mOut10 = n;
                opt->mOut10 = (h * w * 3) >> 1;
            } else {
                int dst = opt->mFrameIndex;
                int s1 = (m_a14 + 0x60) * (m_a10 + 0x60);
                u8* pV = (u8*)((s1 * 5 >> 2) + dst);
                u8* pY = (u8*)(s1 + dst);
                int stride = m_a10 + 0x60;
                u8* s = (u8*)opt->mFrameIndex;
                for (int i = 0; i < h + 0x60; i++) {
                    util_Copy16((u8*)dst, s, stride);
                    s += stride;
                    dst += m_a10 + 0x60;
                }
                u8* t = (u8*)((h + 0x60) * (w + 0x60) + opt->mFrameIndex);
                int sc = (w >> 1) + 0x30;
                int dc = ((unsigned int)m_a10 >> 1) + 0x30;
                for (int i = 0; i < ((h + 0x60) >> 1); i++) {
                    util_Copy16(pY, t, sc);
                    pY += dc;
                    t += sc;
                }
                u8* t2 = (u8*)((((h + 0x60) * (w + 0x60) * 5) >> 2) + opt->mFrameIndex);
                for (int i = 0; i < ((h + 0x60) >> 1); i++) {
                    util_Copy16(pV, t2, sc);
                    pV += dc;
                    t2 += sc;
                }
                if (idx == 1)
                    opt->mOut10 = (h * w * 3) >> 1;
                else {
                    opt->mOut10 = h * w;
                    opt->mSize14 = (h * w) >> 2;
                    opt->mSize18 = opt->mSize14;
                }
            }
        } else {
            int dstV = opt->mFrameIndex;
            int dstY = opt->mFrameIndex;
            u8* pV = (u8*)opt->mFrameIndex;
            u8* pY = (u8*)opt->mFrameIndex;
            (void)dstV; (void)dstY;
            int stride = m_a10 + 0x60;
            u8* s = (u8*)opt->mFrameIndex;
            int rows = h + 0x60;
            int i = 0;
            while (i < rows) {
                util_Copy16((u8*)dstY, s, stride);
                s += stride;
                dstY += m_a10 + 0x60;
                i++;
            }
            u8* t = (u8*)((h + 0x60) * (w + 0x60) + opt->mFrameIndex);
            int sc = (w >> 1) + 0x30;
            int dc = ((unsigned int)m_a10 >> 1) + 0x30;
            for (int k = 0; k < (rows >> 1); k++) {
                util_Copy16(pY, t, sc);
                pY += dc;
                t += sc;
            }
            u8* t2 = (u8*)((((h + 0x60) * (w + 0x60) * 5) >> 2) + opt->mFrameIndex);
            for (int k = 0; k < (rows >> 1); k++) {
                util_Copy16(pV, t2, sc);
                pV += dc;
                t2 += sc;
            }
            opt->mOut10 = h * w;
            opt->mSize14 = (h * w) >> 2;
            opt->mSize18 = opt->mSize14;
        }
        opt->mSize28 = w;
        opt->mSize30 = 1;
    }
    opt->mSize2c = h;
    opt->mFrameIndex = mCount;
    opt->mFlag51 = 1;
    mCount++;
    cw_ctl(oldCw, 0xfffff);
    opt->mIsKeyFrame = 1;
}
