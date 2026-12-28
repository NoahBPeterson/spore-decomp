// src/game/SPEngine/SPGraphicsUtilities.cpp -- migrated from slice(s) s007c2ab0, s007c1c10 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cILayer.h"
#include "SP/cViewer.h"
#include "sse_helpers.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <string.h>
#include "SP/SlotMessage.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
struct MsgHolder_s00618150;
namespace SP { namespace Pollen { void SetMessageString8(MsgHolder_s00618150 *, int, char const *); }}
void operator delete[](void*) throw();  // 0x00f47380
struct Stream {  // defined in UTFSpore_Win32/_at_00870000.cpp
    char AttachB(void*);  // 0x0087cf60
    bool CloseB();  // 0x0087cff0
    char OpenByIdB(int, int);  // 0x0087d2a0
    bool ReadB(int, int, int);  // 0x0087d030
    void DestroyB();  // 0x0087d260
};
Stream* __fastcall Stream_CtorB(Stream*);  // 0x0087cf40
namespace SP {
class cDirectPropertyList {  public:  // defined in SPEngine/SPPropertyList.cpp
    int GetIntProperty(unsigned int) const;  // 0x006a2660
}; }
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
struct CRAPIRemapCtx;
struct WuInvPal;
void __stdcall CRAPI_remap(unsigned char*, CRAPIRemapCtx const*, int, unsigned char*, int, int, WuInvPal const*, int, unsigned int, unsigned int);  // 0x006e25f0

// ---- items of slice s007c1c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool __stdcall gfree(void* p);                                                // 0x0087d4c0
union F2I { float f; int i; };
struct cBumpMapTable {
    float fastnorm[0x4001];
    cBumpMapTable(float param);
};
struct WuContext;
WuContext* WU_open();                                                        // 0x006e1d10
extern "C" int  __stdcall WU_read(int ctx, int desc, int pixels, int stride) throw(...);                     // 0x006e1d50
extern "C" void* __stdcall WU_close(int ctx, int nColors, int* outPal, int* outCount) throw(...);            // 0x006e1db0
struct cDirectPropertyListCR { };     // 0x006a2660
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
struct ColorReduceDst { char pad[0x24]; int mCount; unsigned char mPalette[1]; };
struct WuImageDesc { int pad[4]; int width; int height; int bpp; uint32_t tail[0xa95]; };
// ---- items of slice s007c1c10 end

// ---- items of slice s007c2ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kEmptyString16[];             // 0x013ec468
extern char gEmptyStr[];                  // 0x01667bac
extern "C" float kDefaultFloatValue;                                    // 0x015d1168
extern "C" char vtbl_UI_BehaviorMessage[];                            // 0x013eb90c
extern "C" void* vtbl_SlotMessage[];                                   // 0x013eb844
static inline unsigned DXT_Expand565(unsigned c)
{
    unsigned t = (c & 0xf800) * 0x20 + (c & 0x1f);
    return (((c & 0x7e0) * 0x20 + ((c & 0x7e0) >> 1)) & 0xff00) + (((t >> 2) + t * 8) & 0xff00ff);
}
void* __cdecl operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(size_t, void* p) { return p; }
struct IStream_ {                         // EA::IO::FileStream
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Close();                 // +0x18
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18();
    virtual void SetAccessFlags(int a, int b, int c, int d);   // +0x4c
};
struct FileStream_ : IStream_ { FileStream_(const char* path); char pad[0x22c - 4]; };  // 0x00931da0
struct GifInfo {                          // 0x2a70 bytes
    unsigned pad0[0xc / 4];
    unsigned frameIndex;                  // +0x0c
    unsigned width;                       // +0x10 (scaled)
    int height;                           // +0x14
    int bits1;                            // +0x18
    int bits2;                            // +0x1c
    unsigned pad1;
    int numColors;                        // +0x24
    unsigned pad2[(0x438 - 0x28) / 4];
    int flag;                             // +0x438
    unsigned pad3[(0x2a60 - 0x43c) / 4];
    float delay;                          // +0x2a60
    unsigned pad4[(0x2a70 - 0x2a64) / 4];
};
struct GifWriter {                        // local object at +0x44
    unsigned pad[0x14 / 4];
    GifWriter() { Stream_CtorB((Stream*)this); }
    ~GifWriter() { ((Stream*)this)->DestroyB(); }
};
namespace rw { namespace graphics {
class RasterReceiver {
public:
    bool FillSpriteTexture(void* pBuffer, unsigned int size, unsigned char level);   // 0x011f0440
};
} }
struct BitmapSrc {
    char pad[0xc];
    unsigned short width;                 // +0xc
    unsigned short height;                // +0xe
    unsigned char bpp;                    // +0x10
    unsigned short GetWidth() const { return width; }
    unsigned short GetHeight() const { return height; }
};
void ColorReduce(unsigned char* src, unsigned char* dst, ColorReduceDst* out, int width, unsigned height, int bytesPerPixel);   // 0x007c2790
struct SaveArea { virtual void v0(); virtual void v1(); virtual void v2();
    virtual int GetType();                // +0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual const wchar_t* GetPath(); };  // +0x28
static const unsigned kSaveAreaId = 0x011ac198;      // save-area key (an id value; points into .text, not data)
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);   // 0x00472fe0
struct StrBuf {                           // eastl::basic_string<char> in place
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    StrBuf() : mpBegin(gEmptyStr), mpEnd(gEmptyStr), mpCapacity(gEmptyStr + 1) {}
    ~StrBuf() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct Prop { int data; char pad[0xc]; unsigned char flags; char pad2; unsigned short type; };
struct IPropList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual Prop* GetProperty(unsigned id);                    // +0x28
};
extern IPropList* sAppProperties;                              // 0x015fd918
struct MsgRCBase {
    const void* vftable; volatile long refCount;
    MsgRCBase()
    {
        vftable = vtbl_UI_BehaviorMessage;
        long* const count = (long*)&refCount;
        const long none = 0;
        _InterlockedExchange(count, none);
    }
};
struct MsgRC {
    unsigned mBase[2]; unsigned pad[0x28 / 4]; unsigned mId; unsigned pad2; unsigned mRCFlags; unsigned pad3;
    MsgRC() : mId(0) { new (this) MsgRCBase(); *(const void**)this = vtbl_SlotMessage; mRCFlags = 0; }
    ~MsgRC() { ((SlotMessage*)this)->Destruct(); }
};
// ---- items of slice s007c2ab0 end

// @ 0x007c24a0
cBumpMapTable::cBumpMapTable(float param)
{
    fastnorm[0] = (1020.0f / param);
    float kk = (1020.0f / param) * (1020.0f / param);
    for (int i = 0; i < 0x4000; ++i) {
        float v = (float)i * 64.0f + kk;
        F2I u;
        u.f = v;
        u.i = 0x5f400000 - (u.i >> 1);
        float w = u.f;
        fastnorm[i + 1] = ((1.5f - (w * w) * (v * 0.5f)) * w) * 127.5f;
    }
}

static __forceinline int ToNormalByte(float v) { return SseRoundToInt(v) + 0x80; }

// @ 0x007c2540
// Fills a tangent-space normal map (0xffRRGGBB) from a wrapping 8-bit height map: diagonal differences of the
// neighbouring heights, normalized through a cBumpMapTable (pTable[0] is the z scale, 1/length by squared slope follows).
void FUN_007c2540(uint8_t* pBuffer, int dstStride, int srcHeights, int srcStride, int width, int height, const float* pTable)
{
    const uint8_t* heights = (const uint8_t*)srcHeights;
    uint8_t* out = pBuffer;
    const uint8_t* row = heights;
    for (int y = 0; y < height; y++) {
        const uint8_t* above = row - srcStride;
        const uint8_t* up = y != 0 ? above : heights + (height - 1) * srcStride;
        const uint8_t* down = y < height - 1 ? row + srcStride : heights;
        int prev = width - 1;
        int next = 1;
        int limit = width - 1;
        int x = 0;
        while (x < width) {
            while (x < limit) {
                int diagonal1 = up[prev + x] - down[x + next];
                int diagonal2 = up[x + next] - down[prev + x];
                float zScale = pTable[0];
                int dx = diagonal1 - diagonal2;
                int dy = diagonal1 + diagonal2;
                float scale = pTable[((dx * dx + dy * dy) >> 6) + 1];
                int r = ToNormalByte((float)dx * scale);
                int g = ToNormalByte((float)dy * scale);
                int b = ToNormalByte(scale * zScale);
                if ((unsigned)r >= 0x100)
                    r = (~r >> 31) & 0xff;
                if ((unsigned)g >= 0x100)
                    g = (~g >> 31) & 0xff;
                if ((unsigned)b >= 0x100)
                    b = (~b >> 31) & 0xff;
                ((uint32_t*)out)[x] = ((r + 0xff00) * 0x100 + g) * 0x100 + b;
                x++;
                prev = -1;   // past the first column the left neighbour is x - 1
            }
            next = 1 - width;   // the last column wraps to column 0
            limit = width;
        }
        row += srcStride;
        out += dstStride;
    }
}

// @ 0x007c2730
void __stdcall expand_2_32(uint32_t* dst, int stride, uint32_t src, uint32_t* table)
{
    int i = 4;
    do {
        uint32_t a = src & 3;
        uint32_t b = src & 0xc;
        src >>= 4;
        a = table[a];
        b = *(uint32_t*)((char*)table + b);
        dst[0] = a;
        dst[1] = b;
        a = src & 3;
        b = src & 0xc;
        src >>= 4;
        a = table[a];
        b = *(uint32_t*)((char*)table + b);
        dst[2] = a;
        dst[3] = b;
        dst = (uint32_t*)((char*)dst + stride);
    } while (--i != 0);
}

// @ 0x007c2790
void ColorReduce(unsigned char* src, unsigned char* dst, ColorReduceDst* out, int width, unsigned height, int bytesPerPixel)
{
    WuContext* ctx = WU_open();
    WuImageDesc desc;
    desc.height = height;
    int stride = (width * 32) / 8;
    desc.width = width;
    desc.bpp = 32;
    WU_read((int)ctx, (int)&desc, (int)src, stride);
    int* pal;
    void* colors = WU_close((int)ctx, 0xff, (int*)&pal, 0);
    memcpy(out->mPalette, colors, out->mCount * 4);
    gfree(colors);
    unsigned mode = SP::sAppProperties->GetIntProperty(0x5d2c085);
    CRAPI_remap(dst, (CRAPIRemapCtx const*)((int)out), (unsigned)(width * bytesPerPixel) >> 3, src, stride, desc.bpp,
                (WuInvPal const*)((unsigned)pal), mode, width, height);
    gfree(pal);
    
}

namespace {
struct DXT1Block {
    uint16_t color0;
    uint16_t color1;
    uint32_t indices;
};

struct DXT3Block {
    uint32_t alpha[2];
    DXT1Block color;
};

struct DXT5Block {
    uint8_t  alpha0;
    uint8_t  alpha1;
    uint16_t alphaBits[3];
    DXT1Block color;
};

template <class T>
inline void StepPointer(T*& p, int bytes)
{
    p = (T*)((const char*)p + bytes);
}

inline uint32_t convert_565to888(uint16_t c)
{
    uint32_t g = c & 0x7e0;
    uint32_t rb = (((c & 0xf800) << 5) + (c & 0x1f)) * 8;
    g = (g << 5) + (g >> 1);
    return (g & 0xff00) + ((rb + (rb >> 5)) & 0xff00ff);
}

inline uint32_t convert_565to8888(uint16_t c)
{
    return convert_565to888(c) | 0xff000000;
}

inline uint32_t onehalf_8888(uint32_t a, uint32_t b)
{
    return (a | b) - (((a ^ b) >> 1) & 0x7f7f7f7f);
}

inline uint32_t onethird_8888(uint32_t a, uint32_t b)
{
    uint32_t a1 = (a >> 8) & 0x00ff00ff;
    uint32_t b1 = (b >> 8) & 0x00ff00ff;
    uint32_t a0 = a & 0x00ff00ff;
    uint32_t b0 = b & 0x00ff00ff;
    return ((a1 * 85 + b1 * 171 + 0x00800080) & 0xff00ff00)
         + (((a0 * 85 + b0 * 171 + 0x00800080) >> 8) & 0x00ff00ff);
}
}

// @ 0x007c2880
void ConvertDXT1ToARGB8888(uint32_t* dst, int stride, uint16_t* src, int srcPitch, int width, int height)
{
    int bw = (width + 3) >> 2;
    int bh = (height + 3) >> 2;
    if (bw != 0 && bh != 0) {
        const DXT1Block* pSrc = (const DXT1Block*)src;
        uint32_t* pDst = dst;
        int srcStep = srcPitch - bw * sizeof(DXT1Block);
        int dstStep = stride * 4 - bw * 16;
        do {
            int x = bw;
            do {
                uint32_t cols[4];
                cols[0] = convert_565to8888(pSrc->color0);
                cols[1] = convert_565to8888(pSrc->color1);
                if (pSrc->color0 > pSrc->color1) {
                    cols[2] = onethird_8888(cols[1], cols[0]);
                    cols[3] = onethird_8888(cols[0], cols[1]);
                } else {
                    cols[2] = onehalf_8888(cols[0], cols[1]);
                    cols[3] = 0;
                }
                expand_2_32(pDst, stride, pSrc->indices, cols);
                pDst += 4;
                pSrc += 1;
            } while (--x);
            StepPointer(pSrc, srcStep);
            StepPointer(pDst, dstStep);
        } while (--bh);
    }
}

// @ 0x007c2ab0
void ConvertDXT3ToARGB8888(uint8_t* dst, int dstStride, const uint8_t* src, int srcStride, int width, int height)
{
    int bw = (width + 3) >> 2;
    int bh = (height + 3) >> 2;
    if (bw != 0 && bh != 0) {
        const DXT3Block* pSrc = (const DXT3Block*)src;
        uint32_t* pDst = (uint32_t*)dst;
        int srcStep = srcStride - bw * sizeof(DXT3Block);
        int dstStep = dstStride * 4 - bw * 16;
        do {
            int x = bw;
            do {
                uint32_t cols[4];
                uint32_t idx = pSrc->color.indices;
                cols[0] = convert_565to888(pSrc->color.color0);
                cols[1] = convert_565to888(pSrc->color.color1);
                cols[2] = onethird_8888(cols[1], cols[0]);
                cols[3] = onethird_8888(cols[0], cols[1]);
                uint32_t a0 = pSrc->alpha[0] & 0x0f0f0f0f;
                uint32_t a1 = pSrc->alpha[0] & 0xf0f0f0f0;
                uint32_t a2 = pSrc->alpha[1] & 0x0f0f0f0f;
                uint32_t a3 = pSrc->alpha[1] & 0xf0f0f0f0;
                a0 += a0 << 4;
                a1 += a1 >> 4;
                a2 += a2 << 4;
                a3 += a3 >> 4;
                uint32_t* p = pDst;
                p[0] = (a0 << 24) + cols[idx & 3];
                p[1] = (a1 << 24) + cols[(idx >> 2) & 3];
                p[2] = ((a0 << 16) & 0xff000000) + cols[(idx >> 4) & 3];
                p[3] = ((a1 << 16) & 0xff000000) + cols[(idx >> 6) & 3];
                StepPointer(p, dstStride);
                p[0] = ((a0 << 8) & 0xff000000) + cols[(idx >> 8) & 3];
                p[1] = ((a1 << 8) & 0xff000000) + cols[(idx >> 10) & 3];
                p[2] = (a0 & 0xff000000) + cols[(idx >> 12) & 3];
                p[3] = (a1 & 0xff000000) + cols[(idx >> 14) & 3];
                StepPointer(p, dstStride);
                p[0] = (a2 << 24) + cols[(idx >> 16) & 3];
                p[1] = (a3 << 24) + cols[(idx >> 18) & 3];
                p[2] = ((a2 << 16) & 0xff000000) + cols[(idx >> 20) & 3];
                p[3] = ((a3 << 16) & 0xff000000) + cols[(idx >> 22) & 3];
                StepPointer(p, dstStride);
                p[0] = ((a2 << 8) & 0xff000000) + cols[(idx >> 24) & 3];
                p[1] = ((a3 << 8) & 0xff000000) + cols[(idx >> 26) & 3];
                p[2] = (a2 & 0xff000000) + cols[(idx >> 28) & 3];
                p[3] = (a3 & 0xff000000) + cols[idx >> 30];
                pDst += 4;
                pSrc += 1;
            } while (--x);
            StepPointer(pSrc, srcStep);
            StepPointer(pDst, dstStep);
        } while (--bh);
    }
}

// @ 0x007c2ee0
void ConvertDXT5ToARGB8888(uint8_t* dst, int dstStride, const uint8_t* src, int srcStride, int width, int height)
{
    int bw = (width + 3) >> 2;
    int bh = (height + 3) >> 2;
    if (bw != 0 && bh != 0) {
        const DXT5Block* pSrc = (const DXT5Block*)src;
        uint32_t* pDst = (uint32_t*)dst;
        int srcStep = srcStride - bw * sizeof(DXT5Block);
        int dstStep = dstStride * 4 - bw * 16;
        do {
            int x = bw;
            do {
                uint32_t cols[4];
                uint32_t alpha[8];
                uint32_t idx = pSrc->color.indices;
                cols[0] = convert_565to888(pSrc->color.color0);
                cols[1] = convert_565to888(pSrc->color.color1);
                cols[2] = onethird_8888(cols[1], cols[0]);
                cols[3] = onethird_8888(cols[0], cols[1]);
                uint32_t a0 = (pSrc->alpha0 << 24) + 0x800000;
                uint32_t a1 = (pSrc->alpha1 << 24) + 0x800000;
                uint32_t bits = pSrc->alphaBits[0] + (pSrc->alphaBits[1] << 16);
                uint16_t bits2 = pSrc->alphaBits[2];
                alpha[0] = a0 & 0xff000000;
                alpha[1] = a1 & 0xff000000;
                if (a0 > a1) {
                    uint32_t step = (a0 - a1) / 7;
                    uint32_t v = a0;
                    v -= step;
                    alpha[2] = v & 0xff000000;
                    v -= step;
                    alpha[3] = v & 0xff000000;
                    v -= step;
                    alpha[4] = v & 0xff000000;
                    v -= step;
                    alpha[5] = v & 0xff000000;
                    v -= step;
                    alpha[6] = v & 0xff000000;
                    v -= step;
                    alpha[7] = v & 0xff000000;
                } else {
                    uint32_t step = (a1 - a0) / 5;
                    uint32_t v = a0;
                    v += step;
                    alpha[2] = v & 0xff000000;
                    v += step;
                    alpha[3] = v & 0xff000000;
                    v += step;
                    alpha[4] = v & 0xff000000;
                    v += step;
                    alpha[5] = v & 0xff000000;
                    alpha[6] = 0;
                    alpha[7] = 0xff000000;
                }
                uint32_t* p = pDst;
                p[0] = alpha[bits & 7] + cols[idx & 3];
                p[1] = alpha[(bits >> 3) & 7] + cols[(idx >> 2) & 3];
                p[2] = alpha[(bits >> 6) & 7] + cols[(idx >> 4) & 3];
                p[3] = alpha[(bits >> 9) & 7] + cols[(idx >> 6) & 3];
                StepPointer(p, dstStride);
                p[0] = alpha[(bits >> 12) & 7] + cols[(idx >> 8) & 3];
                p[1] = alpha[(bits >> 15) & 7] + cols[(idx >> 10) & 3];
                p[2] = alpha[(bits >> 18) & 7] + cols[(idx >> 12) & 3];
                p[3] = alpha[(bits >> 21) & 7] + cols[(idx >> 14) & 3];
                StepPointer(p, dstStride);
                p[0] = alpha[(bits >> 24) & 7] + cols[(idx >> 16) & 3];
                p[1] = alpha[(bits >> 27) & 7] + cols[(idx >> 18) & 3];
                p[2] = alpha[((bits >> 30) - (bits2 << 2)) & 7] + cols[(idx >> 20) & 3];
                p[3] = alpha[(bits2 >> 1) & 7] + cols[(idx >> 22) & 3];
                StepPointer(p, dstStride);
                p[0] = alpha[(bits2 >> 4) & 7] + cols[(idx >> 24) & 3];
                p[1] = alpha[(bits2 >> 7) & 7] + cols[(idx >> 26) & 3];
                p[2] = alpha[(bits2 >> 10) & 7] + cols[(idx >> 28) & 3];
                p[3] = alpha[bits2 >> 13] + cols[idx >> 30];
                pDst += 4;
                pSrc += 1;
            } while (--x);
            StepPointer(pSrc, srcStep);
            StepPointer(pDst, dstStep);
        } while (--bh);
    }
}

// @ 0x007c3410
bool WriteAnimatedCSAGIF(BitmapSrc* bmp, unsigned scale, const char* name, const unsigned* order, unsigned nFrames, float delay, bool padEnd, bool sendMsg)
{
    const wchar_t* dir = kEmptyString16;
    SaveArea* sa = (SaveArea*)SP_GetSaveArea(kSaveAreaId);
    if (sa && sa->GetType() == 0x34728492)
        dir = sa->GetPath();

    StrBuf path;
    StrSprintf((BasicString8*)&path, "%ls%s.gif", dir, name);

    if (bmp) {
        unsigned s = bmp->width / scale;
        unsigned s2 = s * s;
        FileStream_* stream = new ("Graphics/GIFUtils", 0, 0, 0, 0) FileStream_(path.mpBegin);

        GifWriter gif;
        GifInfo info;
        memset(&info, 0, sizeof(info));
        info.width = bmp->width / s;
        info.numColors = 0x100;
        info.flag = 1;
        info.height = bmp->height / s;
        info.bits1 = 8;
        info.bits2 = 8;
        if (delay == 0.0f) {
            Prop* p = sAppProperties->GetProperty(0x5893f01);
            float* pf;
            if (p->type == 0xd || p->type == 0x10) {
                if (p->flags & 0x30) pf = (float*)p->data;
                else pf = p->type != 0 ? (float*)p : 0;
            } else {
                pf = &kDefaultFloatValue;
            }
            delay = *pf;
        }
        info.delay = delay;
        stream->SetAccessFlags(3, 2, 1, 0);
        ((Stream*)&gif)->AttachB(stream);
        if (((Stream*)&gif)->OpenByIdB(7, padEnd ? nFrames + 10 : nFrames)) {
            unsigned size = bmp->GetWidth() * (bmp->GetHeight() * bmp->bpp) / 8;
            void* full = operator new(size, "Graphics/GIFTemp", 0, 0, 0, 0);
            memset(full, 0, size);
            ((rw::graphics::RasterReceiver*)bmp)->FillSpriteTexture(full, size, 0);
            size >>= 2;
            void* reduced = operator new(size, "Graphics/GIFTemp", 0, 0, 0, 0);
            memset(reduced, 0, size);
            ColorReduce((unsigned char*)full, (unsigned char*)reduced, (ColorReduceDst*)&info, bmp->GetWidth(), bmp->GetHeight(), info.bits1);
            size /= s2;
            void* frameBuf = operator new(size, "Graphics/GIFTemp", 0, 0, 0, 0);
            memset(frameBuf, 0, size);

            for (unsigned i = 0; i < nFrames; ++i) {
                unsigned j = i;
                if (order) {
                    for (unsigned k = 0; k < nFrames; ++k) {
                        if (order[k] == i) { j = k; break; }
                    }
                }
                const unsigned rowBytes = info.width;
                const unsigned stride = rowBytes * s2 / s;
                char* dst = (char*)frameBuf;
                const char* src = (char*)reduced + ((j / s * info.height * s) + j % s) * rowBytes;
                for (int r = 0; r < info.height; ++r) {
                    memcpy(dst, src, rowBytes);
                    src += stride;
                    dst += rowBytes;
                }
                info.frameIndex = j;
                ((::Stream*)&gif)->ReadB((int)(&info), (int)(frameBuf), info.width);
            }
            if (padEnd) {
                for (int n = 10; n != 0; --n)
                    ((::Stream*)&gif)->ReadB((int)(&info), (int)(frameBuf), info.width);
            }
            operator delete[](full);
            operator delete[](reduced);
            operator delete[](frameBuf);
            ((Stream*)&gif)->CloseB();
            stream->Close();
            if (sendMsg) {
                MsgRC msg;
                msg.mId = 0x58b8059;
                SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)&msg, 0, path.mpBegin);
                SP::MessageServer()->MessageSend(msg.mId, &msg, 0);
            }
        }
    }
    return false;
}

// @ 0x012152a0 __unwindfunclet$?WriteAnimatedCSAGIF@@YA_NPAUBitmapSrc@@IPBDPBIIM_N3@Z$0
// Unwind cleanup generated for WriteAnimatedCSAGIF (0x007c3410).
