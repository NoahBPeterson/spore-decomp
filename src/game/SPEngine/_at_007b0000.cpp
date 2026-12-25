// src/game/SPEngine/_at_007b0000.cpp -- migrated from slice(s) s007b19c0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_007b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cTexturePreload.h"
#include "SP/cIRTTManager.h"
#include "SP/cRenderTargetRectID.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include <new>
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
int WriteImageFile(char *, void *);
void operator delete[](void*);  // 0x00f47380
void ConvertDXT3ToARGB8888(unsigned char*, int, unsigned char const*, int, int, int);  // 0x007c2ab0
void ConvertDXT5ToARGB8888(unsigned char*, int, unsigned char const*, int, int, int);  // 0x007c2ee0
namespace rw { namespace graphics { class Raster; } }
#pragma pack(push,1)
#pragma pack(pop)

// ---- items of slice s007b19c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void* shallow_new_layout(unsigned size) { return operator new[](size, "Graphics", 0, 0, 0, 0); }
void __cdecl ConvertDXT1ToARGB8888(unsigned int*, int, unsigned short*, int, int, int);  // 0x007C2880
namespace rw { namespace graphics {
class RasterReceiver
{
public:
    unsigned int D3D9GetMipLevelSize(unsigned char level);                              // 0x011F0000
    bool FillSpriteTexture(void* dst, unsigned int rowHint, unsigned char level);        // 0x011F0440
};
}}
struct RasterHdr {
    unsigned int   m_format;        // +0x00 (FOURCC)
    unsigned int   m_type;          // +0x04
    void*          m_d3dTexture;    // +0x08
    unsigned short m_width;         // +0x0c
    unsigned short m_height;        // +0x0e
    unsigned char  m_depth;         // +0x10
    unsigned char  pad11;           // +0x11
    unsigned char  m_face;          // +0x12
    unsigned char  pad13;           // +0x13
};
#define FORMAT_DXT1 0x31545844
#define FORMAT_DXT3 0x33545844
#define FORMAT_DXT5 0x35545844
struct TgaHeader { unsigned char b0, b1, kind, b3; int w[7]; };
void __cdecl InitViewportDesc(TgaHeader* d, const void* pixels, unsigned short width, unsigned short height, unsigned char depth);  // 0x007C5A40
struct D3DSurf;
struct D3DTex;
struct D3DTex {                          // IDirect3DTexture9-ish
virtual void t00();
virtual void t01();
virtual void t02();
virtual void t03();
virtual void t04();
virtual void t05();
virtual void t06();
virtual void t07();
virtual void t08();
virtual void t09();
virtual void t10();
virtual void t11();
virtual void t12();
virtual void t13();
    virtual void __stdcall Unlock();                                  // +0x38
virtual void t15();
virtual void t16();
virtual void t17();
    virtual void __stdcall GetSurfaceLevel(int face, int level, D3DSurf** out); // +0x48
};
struct D3DSurf {                         // IDirect3DSurface9-ish
virtual void s00();
virtual void s01();
    virtual void __stdcall Release();                                 // +0x08
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual void s11();
    virtual void __stdcall GetDesc(void* out);                        // +0x30
    virtual void __stdcall Lock(void* out, int a, int size);          // +0x34
    virtual void __stdcall Unlock();                                  // +0x38
};
struct D3DDevice {                       // IDirect3DDevice9-ish
virtual void d00();
virtual void d01();
virtual void d02();
virtual void d03();
virtual void d04();
virtual void d05();
virtual void d06();
virtual void d07();
virtual void d08();
virtual void d09();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
    virtual void __stdcall GetRenderTargetData(D3DSurf* src, D3DSurf* dst);  // +0x80
virtual void d33();
virtual void d34();
virtual void d35();
    virtual void __stdcall CreateOffscreenPlainSurface(int w, int h, unsigned format, int pool, D3DSurf** out, int shared);  // +0x90
};
struct RasterFace {
    unsigned char  m_format[4];     // +0x00
    unsigned int   m_flags;         // +0x04
    unsigned int   m_unk08;         // +0x08
    unsigned short m_width;         // +0x0c
    unsigned short m_height;        // +0x0e
    unsigned char  m_depth;         // +0x10
    unsigned char  pad11[1];        // +0x11
    unsigned char  m_face;          // +0x12
    unsigned char  pad13[1];
};
struct D3DLockedRectBuf { int pitch; void* bits; };
struct D3DSurfDescBuf { unsigned format; int rest[7]; };
struct FaceOffset { int x, y; };
extern "C" const FaceOffset g_faceOffsets[6];    // 0x0140fcb8
// ---- items of slice s007b19c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" const FaceOffset g_faceOffsets[6];    // 0x0140fcb8

// @ 0x007b1f40
void* FUN_007b1f40(RasterHdr* r)
{
    unsigned width  = r->m_width;
    unsigned height = r->m_height;
    unsigned fourcc = r->m_format;

    if (fourcc == FORMAT_DXT1) {
        void* p = shallow_new_layout(height * width * 4);
        void* q = shallow_new_layout(((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0));
        ((rw::graphics::RasterReceiver*)r)->FillSpriteTexture(q,
            ((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0), 0);
        ConvertDXT1ToARGB8888((unsigned int*)p, (int)(width * 4),
            (unsigned short*)q, (int)(((width + 3) >> 2) * 8),
            (int)width, (int)height);
        operator delete[](q);
        return p;
    }
    if (fourcc == FORMAT_DXT3) {
        void* p = shallow_new_layout(height * width * 4);
        void* q = shallow_new_layout(((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0));
        ((rw::graphics::RasterReceiver*)r)->FillSpriteTexture(q,
            ((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0), 0);
        ConvertDXT3ToARGB8888((unsigned char*)p, (int)(width * 4),
            (unsigned char*)q, (int)(((width + 3) >> 2) * 16),
            (int)width, (int)height);
        operator delete[](q);
        return p;
    }
    if (fourcc == FORMAT_DXT5) {
        void* p = shallow_new_layout(height * width * 4);
        void* q = shallow_new_layout(((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0));
        ((rw::graphics::RasterReceiver*)r)->FillSpriteTexture(q,
            ((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0), 0);
        ConvertDXT5ToARGB8888((unsigned char*)p, (int)(width * 4),
            (unsigned char*)q, (int)(((width + 3) >> 2) * 16),
            (int)width, (int)height);
        operator delete[](q);
        return p;
    }

    unsigned mip = ((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0);
    unsigned depth = r->m_depth;
    if (mip == (depth * height * width >> 3)) {
        unsigned size = (r->m_depth * height * width) >> 3;
        if (depth < 0x20)
            size = ((((depth * width) >> 3) + 3) >> 2) * depth * height;

        unsigned char* p = (unsigned char*)shallow_new_layout(size);
        if ((r->m_type & 0x1009) == 0x1009) {
            D3DTex*  tex  = (D3DTex*)r->m_d3dTexture;
            D3DSurf* surf = 0;
            D3DSurf* off;
            D3DLockedRectBuf lr;
            D3DSurfDescBuf desc;

            tex->GetSurfaceLevel(r->m_face, 0, &surf);
            surf->GetDesc(&desc);
            reinterpret_cast<D3DDevice*&>(g_d3dDevice)->CreateOffscreenPlainSurface(r->m_width, r->m_height, desc.format, 2, &off, 0);
            reinterpret_cast<D3DDevice*&>(g_d3dDevice)->GetRenderTargetData(surf, off);
            off->Lock(&lr, 0, 0x10);
            memcpy(p, (const void*)(lr.bits), r->m_height * lr.pitch);
            off->Unlock();
            off->Release();
            surf->Release();
            return p;
        }

        ((rw::graphics::RasterReceiver*)r)->FillSpriteTexture(p, size, 0);
        return p;
    }
    return 0;
}

// @ 0x007b2270
void FUN_007b2270(unsigned char* dst, int x, int y, int dstPitch, int /*unused*/, const unsigned char* src, int w, int h)
{
    for (int j = y; j < y + h; ++j) {
        for (int i = x; i < x + w; ++i) {
            const unsigned char* s = src + ((j - y) * w + (i - x)) * 4;
            unsigned char* d = dst + (j * dstPitch + i) * 4;
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
        }
    }
}

// @ 0x007b2320
void FUN_007b2320(unsigned char* dst, int x, int y, int dstPitch, int /*unused*/, const unsigned char* src, int w, int h)
{
    if (h <= 0)
        return;
    unsigned char* d = dst + y * dstPitch;
    const unsigned char* s = src;
    for (int j = 0; j < h; ++j) {
        if (x < x + w) {
            d += x;
            s += x;
            for (int i = 0; i < w; ++i)
                d[i] = s[i];
            d -= x;
            s -= x;
        }
        s += w;
        d += dstPitch;
    }
}

// @ 0x007b2380
bool __cdecl SaveTga7b2380(const char* name, rw::graphics::Raster* data)
{
    RasterFace* r = (RasterFace*)data;
    if (r->m_unk08 == 0)
        return false;

    unsigned fourcc = *(unsigned*)r->m_format;
    unsigned width  = r->m_width;
    unsigned height = r->m_height;
    unsigned depth  = r->m_depth;

    switch (fourcc) {
    case FORMAT_DXT1: case FORMAT_DXT3: case FORMAT_DXT5:
        depth = 0x20;
        break;
    }

    if (r->m_flags & 0x1000) {
        unsigned pitch = width * 4;
        unsigned rows  = height * 3;
        void* dst = 0;

        if (depth == 0x20) {
            dst = operator new[](rows * pitch * 4, "Graphics", 0, 0, 0, 0);
            for (unsigned y = 0; y < rows; ++y) {
                for (unsigned x = 0; x < pitch; ++x) {
                    unsigned char* q = (unsigned char*)dst + (y * pitch + x) * 4;
                    q[0] = 0x7f; q[1] = 0x7f; q[2] = 0x7f; q[3] = 0xff;
                }
            }
            for (int i = 0; i < 6; ++i) {
                r->m_face = (unsigned char)i;
                void* src = FUN_007b1f40((RasterHdr*)r);
                FUN_007b2270((unsigned char*)dst,
                             g_faceOffsets[i].x * width, g_faceOffsets[i].y * height,
                             (int)pitch, (int)rows, (const unsigned char*)src,
                             (int)width, (int)height);
                operator delete[](src);
            }
        } else if (depth == 8) {
            dst = operator new[](rows * pitch, "Graphics", 0, 0, 0, 0);
            for (unsigned y = 0; y < rows; ++y) {
                if (pitch > 0)
                    memset((unsigned char*)dst + y * pitch, 0x7f, (int)pitch);
            }
            for (int i = 0; i < 6; ++i) {
                r->m_face = (unsigned char)i;
                void* src = FUN_007b1f40((RasterHdr*)r);
                FUN_007b2320((unsigned char*)dst,
                             g_faceOffsets[i].x * width, g_faceOffsets[i].y * height,
                             (int)pitch, (int)rows, (const unsigned char*)src,
                             (int)width, (int)height);
                operator delete[](src);
            }
        }

        TgaHeader desc;
        InitViewportDesc(&desc, dst, (int)pitch, (int)rows, (int)depth);
        desc.kind = (unsigned char)((depth == 8) + 2);
        bool ok = WriteImageFile((char *)name, &desc) == 0;
        operator delete[](dst);
        return ok;
    }

    void* src = FUN_007b1f40((RasterHdr*)r);
    TgaHeader desc;
    InitViewportDesc(&desc, src, (int)width, (int)height, (int)depth);
    desc.kind = (unsigned char)((depth == 8) + 2);
    bool ok = WriteImageFile((char *)name, &desc) == 0;
    operator delete[](src);
    return ok;
}
