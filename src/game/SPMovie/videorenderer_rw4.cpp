// src/game/SPMovie/videorenderer_rw4.cpp -- migrated from slice(s) s00fd90c0 by tools/migrate/rewrite.py
// Object file: SPMovie/videorenderer_rw4.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include "sse_helpers.h"
#include "SP/Accessor.h"
#include "rw/graphics/Raster.h"
int YUV_convert(unsigned char const *, unsigned char const *, unsigned char const *, int, int, int, unsigned char *, int, int);
void * rw_atom_singleton_get();
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// half-texel offsets added to screen-space quad corners (Direct3D 9 pixel centers)
float g_halfTexelOffsetX;
float g_halfTexelOffsetY;

// ---- items of slice s00fd90c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
extern u32   DAT_01493d20;
extern u32   DAT_01493d80;
extern u32   DAT_01485720;    // 1.0f
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern "C" bool FUN_006ddcc0(int, int, int, int) throw(...); // 0x006ddcc0
void __cdecl SubmitBufferDrawQuad(int primType, int state, int arg2, int stats); // 0x006ddd80
// planar YUV 4:2:0 -> 32-bit RGB blit (0x00fceb30)
void rw_movie_VideoRenderable_GetDataBufSizes(int w, int h, int format, int flag, unsigned int* out);  // VideoRenderable::GetDataBufSizes
void* __cdecl  FUN_00d06400();                       // 0x00d06400
struct Ext {
    void* FUN_00fcd940(int);                  // 0x00fcd940 ctor helper
    void* FUN_00fd9680();                     // 0x00fd9680 ctor
    void* FUN_00fc7dd0(void*);                // 0x00fc7dd0 ctor
    void* FUN_00fc8080();                     // 0x00fc8080 ctor
    void* FUN_00fd95e0();                     // 0x00fd95e0 ctor
    void* FUN_00fcde80();                     // 0x00fcde80 ctor
    void* FUN_00fc7f30();                     // 0x00fc7f30 ctor
    void* FUN_011e64a0(int, void*);           // 0x011e64a0
    void  FUN_011ef880(void*);                // 0x011ef880
    void* FUN_00fd8c40(void*);                // 0x00fd8c40 cMovieCheat ctor
    void* FUN_00ae9390();                     // 0x00ae9390 -> char
    void  FUN_00e190c0(int);                  // 0x00e190c0
    void* FUN_00e18c70(void*);                // 0x00e18c70 -> char
    int   FUN_00bb9ae0();                     // 0x00bb9ae0
    void* FUN_00b1fdb0();                     // GetAvatar
    void  FUN_00d00a10(void*, int);           // returns float
    void* FUN_01040820();                     // returns float
    void* FUN_00c8b770();                     // cStar::GetSolarSystem
    void  FUN_00c86c70();                     // cSolarSystem::ActivateGraphics
    void  FUN_01034b90();                     // 0x01034b90
    void  FUN_00d06400();                     // 0x00d06400
    char  FUN_00d09660();                     // 0x00d09660 -> char
    void* FUN_01065e20();                     // 0x01065e20 -> char
    void  FUN_01067b60();                     // 0x01067b60
};
static inline Ext* E(void* p) { return (Ext*)p; }
static inline void** VTP(void* o) { return *(void***)o; }

// ref-counted image-resource pointer; 0x00576650 is cAtomicRefPtr::operator=(cAtomicRefObject*)
// (defined in SPEditors/SPAppModeEditorBase.cpp).  Declared here with the same decorated name so
// the call resolves to the real C++ member rather than a placeholder.
struct cAtomicRefObject;
struct cAtomicRefPtr {
    cAtomicRefPtr& operator=(cAtomicRefObject* p);
};
struct MatMgr_s00fd_9750 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void* Find(u32 id);               // slot 0x28
};
struct RenderPartReset {
    u32 reserved;
    u32 partData[6];
    u32 reserved2[3];
    u32 width;
    u32 height;
    u32 format;
    u32 reserved3;
    u32 partCount;              // +0x38
    u8  reserved3c[0x15];
    u8  mResult;                // +0x51
};

struct RenderPartRelease {
    u32 handle;
    u32 reserved[3];
};

struct RenderPartAllocator {
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void ReleasePart(RenderPartRelease*);
    u32 mReserved04;
    volatile long mRefCount;   // +0x08
};

struct RasterLockInfo {
    u8* pixels;                 // +0x00
    int reserved04;
    int reserved08;
    int pitch;                  // +0x0c
    int reserved10;
    int reserved14;
    int reserved18;
};
// rw::graphics::Raster
struct RasterTarget {
    rw::graphics::Raster* mpRaster;         // +0x00
    u8        mFlags;           // +0x04  bit 0: registered
};
struct RasterTargetRegistry {   // returned by FUN_0067dd60
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void Register(RasterTarget* target);            // +0x34
};

struct Vid {
    u32 x;
    void* mManager;
    union {
        RenderPartAllocator* mPartAllocator;
        RasterTarget*        mTarget;
    };
    void* mStats;               // +0x0c
    void (__cdecl* mFrameCallback)(void* frame, void* data);  // +0x10
    void* mFrameCallbackData;   // +0x14
    float mX;                   // +0x18
    float mY;                   // +0x1c
    float mZ;                   // +0x20
    float mScaleX;              // +0x24
    float mScaleY;              // +0x28
    int  mWidth;                // +0x2c
    int  mHeight;               // +0x30
    int  mPitch;                // +0x34
    int  mTextureHeight;        // +0x38
    void  f9460(void* p);
    u8    f9480(RenderPartReset* frame);
    void  f9610(RenderPartReset* parts);
    Vid*  f9680();
void  f96d0();
void  f9750(int, int, int);
    void  f97c0(RenderPartReset* frame);
    void  f9b70(int, int, int, int, u32);
};
// ---- items of slice s00fd90c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern u32   DAT_01493d20;
extern u32   DAT_01493d80;
extern u32   DAT_01485720;    // 1.0f

// @ 0x00fd9460
void Vid::f9460(void* p)
{
    *(void**)((char*)this + 4) = p;
    *(void**)((char*)this + 8) = rw_atom_singleton_get();
}

static inline void RegisterTarget(RasterTarget* target)
{
    if ((target->mFlags & 1) == 0)
        ((RasterTargetRegistry*)SP::TextureManager())->Register(target);
}

// @ 0x00fd9480
u8 Vid::f9480(RenderPartReset* frame)
{
    u8 result = 0;
    switch (frame->format) {
    case 0: {
        RasterTarget* target = mTarget;
        result = frame->mResult;
        RegisterTarget(target);
        RasterLockInfo lock;
        rw::graphics::Raster* raster = target->mpRaster;
        if (raster->Lock(2, 0, *(rw::graphics::Raster::Locked*)&lock) != 0) {
            const u8* y = (const u8*)frame->partData[0];
            const u8* u = y + mWidth * mHeight;
            const u8* v = u + (mWidth >> 1) * (mHeight >> 1);
            YUV_convert(y, u, v, mWidth, mWidth, mHeight, lock.pixels, mPitch * 4, 1);
            target = mTarget;
            RegisterTarget(target);
            target->mpRaster->Unlock(*(rw::graphics::Raster::Locked*)&lock);
        }
        break;
    }
    case 3: {
        RasterTarget* target = mTarget;
        RegisterTarget(target);
        RasterLockInfo lock;
        rw::graphics::Raster* raster = target->mpRaster;
        if (raster->Lock(2, 0, *(rw::graphics::Raster::Locked*)&lock) != 0) {
            const u8* src = (const u8*)frame->partData[0];
            int rowBytes = mWidth * 4;
            int pitch = lock.pitch;
            u8* dst = lock.pixels;
            for (int row = 0; row < mHeight; ++row) {
                memcpy(dst, src, rowBytes);
                src += rowBytes;
                dst += pitch;
            }
            target = mTarget;
            RegisterTarget(target);
            target->mpRaster->Unlock(*(rw::graphics::Raster::Locked*)&lock);
            return 0;
        }
        break;
    }
    }
    return result;
}

// @ 0x00fd9610
void Vid::f9610(RenderPartReset* parts)
{
    u32 count = parts->partCount;
    if (count > 0) {
        u32* handle = parts->partData;
        do {
            const u32 savedHandle = *handle;
            _ReadWriteBarrier();
            RenderPartRelease release = {};
            release.handle = savedHandle;
            mPartAllocator->ReleasePart(&release);
            handle[0] = 0;
            handle[3] = 0;
            ++handle;
        } while (--count);
    }
    parts->width = 0;
    parts->height = 0;
    parts->format = 4;
}

// @ 0x00fd9680
Vid* Vid::f9680()
{
    char* a = (char*)this;
    *(void**)a = &DAT_01493d80;
    *(int*)(a + 4) = 0;
    *(int*)(a + 8) = 0;
    *(float*)(a + 0x18) = 0.0f;
    *(float*)(a + 0x1c) = 0.0f;
    *(float*)(a + 0x20) = 0.0f;
    float one = *(float*)&DAT_01485720;
    *(int*)(a + 0x0c) = 0;
    *(int*)(a + 0x10) = 0;
    *(int*)(a + 0x14) = 0;
    *(float*)(a + 0x24) = one;
    *(float*)(a + 0x28) = one;
    *(int*)(a + 0x2c) = 0;
    *(int*)(a + 0x30) = 0;
    *(int*)(a + 0x34) = 0;
    *(int*)(a + 0x38) = 0;
    return this;
}

// @ 0x00fd96d0
// Releases the part allocator reference twice: once explicitly (clearing the member),
// then again from the reference member's own destructor.
static inline void ReleaseRef(volatile long* count)
{
    _InterlockedDecrement(count);
    if (_InterlockedExchangeAdd(count, 0) < 1)
        _InterlockedIncrement(count);
    else
        _InterlockedExchangeAdd(count, 0);
}

void Vid::f96d0()
{
    *(void* volatile*)this = &DAT_01493d80;
    RenderPartAllocator* part = *(RenderPartAllocator* volatile*)&mPartAllocator;
    if (part) {
        mPartAllocator = 0;
        ReleaseRef(&part->mRefCount);
    }
    if (mPartAllocator)
        ReleaseRef(&mPartAllocator->mRefCount);
    *(void**)this = &DAT_01493d20;
}

// @ 0x00fd9750
void Vid::f9750(int param_2, int param_3, int param_4)
{
    char* s = (char*)this;
    *(int*)(s + 0x2c) = param_3;
    *(int*)(s + 0x30) = param_4;
    void* mm = SP::TextureManager();
    void* img = ((void*(__thiscall*)(void*, int, int, int, int, int, int))VTP(mm)[0x40 / 4])(
        mm, param_3, param_4, 1, 8, 0x15, 0);
    ((cAtomicRefPtr*)(s + 8))->operator=((cAtomicRefObject*)img);
    *(int*)(s + 0x34) = param_3;
    *(int*)(s + 0x38) = param_4;
    MatMgr_s00fd_9750* mat = (MatMgr_s00fd_9750*)SP::MaterialManager();
    u32 h = EA::Hash::FNV1_String8("Generic2D", 0x811c9dc5, 1);
    void* r = mat->Find(h);
    *(void**)(s + 4) = r;
}


// The quad's vertex: position and texture coordinates.
struct VideoPosition {
    float x, y, z;
    VideoPosition() {}
    VideoPosition(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct VideoPoint {
    float x, y;
    VideoPoint() {}
    VideoPoint(float x_, float y_) : x(x_), y(y_) {}
};
struct VideoVertex {
    VideoPosition position;
    VideoPoint texCoord;
};

// A corner of the quad in whole pixels, moved by half a texel.
__forceinline VideoPosition ToScreen(const VideoPoint& p) { return VideoPosition(p.x + g_halfTexelOffsetX, p.y + g_halfTexelOffsetY, 0.0f); }

// @ 0x00fd97c0
void Vid::f97c0(RenderPartReset* frame)
{
    const u8 flipped = f9480(frame);
    if (mFrameCallback)
        mFrameCallback(frame, mFrameCallbackData);

    VideoVertex* vertices;
    int stride;
    if (FUN_006ddcc0(1, 4, (int)&vertices, (int)&stride)) {
        const float x = mX;
        const float y = mY;
        const float w = mWidth * mScaleX;
        const float h = mHeight * mScaleY;
        const unsigned short left = (unsigned short)x;
        const unsigned short right = (unsigned short)(w + x);
        const unsigned short top = (unsigned short)y;
        const unsigned short bottom = (unsigned short)(h + y);
        const VideoPoint topLeftCorner(left, top);
        const VideoPoint bottomLeftCorner(left, bottom);
        const VideoPoint topRightCorner(right, top);
        const VideoPoint bottomRightCorner(right, bottom);
        const float u = (float)frame->width / mPitch;
        const float v = (float)frame->height / mTextureHeight;
        const VideoPoint topLeft(0.0f, 0.0f);
        const VideoPoint bottomLeft(0.0f, v);
        const VideoPoint topRight(u, 0.0f);
        const VideoPoint bottomRight(u, v);
        if (flipped) {
            vertices[0].position = ToScreen(topLeftCorner);
            vertices[0].texCoord = bottomLeft;
            vertices[1].position = ToScreen(bottomLeftCorner);
            vertices[1].texCoord = topLeft;
            vertices[2].position = ToScreen(topRightCorner);
            vertices[2].texCoord = bottomRight;
            vertices[3].position = ToScreen(bottomRightCorner);
            vertices[3].texCoord = topRight;
        } else {
            vertices[0].position = ToScreen(topLeftCorner);
            vertices[0].texCoord = topLeft;
            vertices[1].position = ToScreen(bottomLeftCorner);
            vertices[1].texCoord = bottomLeft;
            vertices[2].position = ToScreen(topRightCorner);
            vertices[2].texCoord = topRight;
            vertices[3].position = ToScreen(bottomRightCorner);
            vertices[3].texCoord = bottomRight;
        }
        SubmitBufferDrawQuad(4, (int)mManager, (int)mPartAllocator, (int)mStats);
    }
}

struct VidSizeAlign {
    u32 mSize; u32 mAlign;
    VidSizeAlign() : mSize(0), mAlign(1) {}
    VidSizeAlign(u32 size, u32 align) : mSize(size), mAlign(align) {}
};
struct VidResDesc {
    VidSizeAlign m[4];
    VidResDesc(u32 size, u32 align) { m[0] = VidSizeAlign(size, align); }
};
struct VidResource {
    void* mpData[4];
};
struct VidBufAllocator {
    virtual void v00();
    virtual void Alloc(VidResource* out, const VidResDesc* desc, const char* name);
};
struct VidBufs {
    u32   mPad00;
    void* mData[3];    // +0x04
    u32   mSize[3];    // +0x10
    u32   mPad1c[3];
    int   mWidth;      // +0x28
    int   mHeight;     // +0x2c
    int   mFormat;     // +0x30
    u32   mPad34;
    u32   mCount;      // +0x38
};

// @ 0x00fd9b70
void Vid::f9b70(int param_2, int param_3, int param_4, int param_5, u32 param_6)
{
    VidBufs* b = (VidBufs*)param_2;
    b->mCount = param_6;
    u32 sizes[3];
    rw_movie_VideoRenderable_GetDataBufSizes(param_3, param_4, param_5, param_6, sizes);
    for (u32 i = 0; i < param_6; ++i) {
        VidResDesc desc(sizes[i], 4);
        VidResource out;
        ((VidBufAllocator*)mPartAllocator)->Alloc(&out, &desc, "VideoRenderable data buffer");
        b->mData[i] = out.mpData[0];
        b->mSize[i] = sizes[i];
    }
    b->mWidth = param_3;
    b->mHeight = param_4;
    b->mFormat = param_5;
}

// globals this file uses, with the values the game starts with
u32 DAT_01485720 = 0x3f800000u;  // 0x01485720
