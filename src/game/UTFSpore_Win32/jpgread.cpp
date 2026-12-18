// src/game/UTFSpore_Win32/jpgread.cpp
// The game's JPEG (Gimex) importer/exporter: format descriptor, signature test,
// and the open/info/read/write/close entry points over the bundled libjpeg.

#include "game/types.h"
#include <setjmp.h>
#ifndef NULL
#define NULL 0
#endif

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// Gimex pixel, instance, format descriptor, and frame info structures.
struct ARGB
{
    u8 b;
    u8 g;
    u8 r;
    u8 a;
};

struct GINSTANCE
{
    u32   signature;
    int   size;
    int   frames;
    int   framenum;
    void* gstream;
    void* gref;
};

struct GABOUT
{
    u32  signature;         // +0x00 ('JPEG')
    u32  size;              // +0x04 (0x100)
    u32  version;           // +0x08 (0x159)
    u32  flags;             // +0x0c
    u32  extraFlags;        // +0x10
    u32  maxframename;      // +0x14
    u32  defaultquality;    // +0x18 (80)
    u32  mactype[8];        // +0x1c
    char extensions[8][8];  // +0x3c
    char authorstr[32];     // +0x7c
    char versionstr[8];     // +0x9c
    u32  shorttyp;          // +0xa4 ("JPG\0")
    u32  shorttypHi;        // +0xa8
    char wordtyp[16];       // +0xac
    char longtyp[68];       // +0xbc
};

struct GINFO
{
    u32   signature;          // +0x0000
    int   size;               // +0x0004 (0x2a70)
    int   version;            // +0x0008 (0x159)
    int   framenum;           // +0x000c
    int   width;              // +0x0010
    int   height;             // +0x0014
    int   bpp;                // +0x0018
    int   originalbpp;        // +0x001c
    int   startcolour;        // +0x0020
    int   numcolours;         // +0x0024
    ARGB  colourtbl[256];     // +0x0028
    int   subtype;            // +0x0428
    int   packed;             // +0x042c
    int   quality;            // +0x0430
    int   framesize;          // +0x0434
    int   alphabits;          // +0x0438
    int   redbits;            // +0x043c
    int   greenbits;          // +0x0440
    int   bluebits;           // +0x0444
    int   centerx;            // +0x0448
    int   centery;            // +0x044c
    int   defaultx;           // +0x0450
    int   defaulty;           // +0x0454
    int   numhotspots;        // +0x0458
    char  framename[512];     // +0x045c
    char  comment[1024];      // +0x065c
    int   hotspottbl[1024][2];// +0x0a5c
    float dpi;                // +0x2a5c
    float fps;                // +0x2a60
    int   reserved[3];        // +0x2a64
};

// Minimal libjpeg v6a layouts for the Gimex JPEG bridge.
struct jpeg_error_mgr
{
    void (*error_exit)(void* cinfo);                    // +0x00
    void (*emit_message)(void* cinfo, int msg_level);   // +0x04
    void (*output_message)(void* cinfo);                // +0x08
    u8   opaque[0x78];                                  // +0x0c
};

struct jpeg_extended_error_mgr
{
    jpeg_error_mgr pub;
    jmp_buf        setjmp_buffer;
};

struct jpeg_memory_mgr
{
    void* (*alloc_small)(void* cinfo, int pool_id, u32 sizeofobject);
    void* (*alloc_large)(void* cinfo, int pool_id, u32 sizeofobject);
    u8**  (*alloc_sarray)(void* cinfo, int pool_id, u32 samplesperrow, u32 numrows);
};

struct jpeg_decompress_struct
{
    jpeg_error_mgr*  err;                   // +0x000
    jpeg_memory_mgr* mem;                   // +0x004
    void*            progress;              // +0x008
    int              is_decompressor;       // +0x00c
    int              global_state;          // +0x010
    void*            src;                   // +0x014
    u32              image_width;           // +0x018
    u32              image_height;          // +0x01c
    int              num_components;        // +0x020
    int              jpeg_color_space;      // +0x024
    int              out_color_space;       // +0x028
    u8               options[0x44];         // +0x02c
    int              output_width;          // +0x070
    u32              output_height;         // +0x074
    int              out_color_components;  // +0x078
    int              output_components;     // +0x07c
    int              rec_outbuf_height;     // +0x080
    int              actual_num_colors;     // +0x084
    u8**             colormap;              // +0x088
    u32              output_scanline;       // +0x08c
    u8               markerState[0x8c];     // +0x090
    u8               density_unit;          // +0x11c
    u8               density_align;         // +0x11d
    u16              X_density;             // +0x11e
    u16              Y_density;             // +0x120
    u8               tail[0x4b6];           // +0x122
};

struct jpeg_compress_struct
{
    jpeg_error_mgr*  err;                   // +0x000
    jpeg_memory_mgr* mem;                   // +0x004
    void*            progress;              // +0x008
    int              is_decompressor;       // +0x00c
    int              global_state;          // +0x010
    void*            dest;                  // +0x014
    int              image_width;           // +0x018
    int              image_height;          // +0x01c
    int              input_components;      // +0x020
    int              in_color_space;        // +0x024
    u8               options[0xa4];         // +0x028
    u8               density_unit;          // +0x0cc
    u8               density_align;         // +0x0cd
    u16              X_density;             // +0x0ce
    u16              Y_density;             // +0x0d0
    u8               tail[0x9e];            // +0x0d2
};

// Allocation/stream helpers shared with the Gimex glue (address in the comment).
// These three are C++ functions in EAGimexGlue.cpp; declare their decorated names.
void* __stdcall galloc(int size);                    // 0x0087d4a0
int   __stdcall gread(void* h, void* buf, int n);     // 0x0087d4e0
void  __stdcall gseek(void* h, int off, int whence);  // 0x0087d540
bool __stdcall gfree(void* p);                 // 0x0087d4c0 (C++ name in EAGimexGlue.cpp)
extern "C" void*        __cdecl   memset(void* dst, int val, unsigned int n);
extern "C" char*        __cdecl   strcpy(char* dst, const char* src);
extern "C" char*        __cdecl   strncpy(char* dst, const char* src, unsigned int n);
extern "C" unsigned int __cdecl   strlen(const char* s);
extern "C" int          __cdecl   setjmp3(void* jb, int arg);                      // 0x011e0cac
#pragma function(memset)

// Glue to the bundled libjpeg, called through its public entry points.
// The retail jpgread calls the extern "C" destroy thunk at 0x00850370.
extern "C" void FUN_00850370(void* cinfo) throw(...); // 0x00850370

namespace lib_jpeg {
    jpeg_error_mgr* jpeg_std_error(void* errmgr);
    void  jpeg_CreateDecompress(void* cinfo, int version, u32 structsize);          // 0x00857730
    extern "C" void  FUN_00857820(void* cinfo, int marker, int (*reader)(void*)) throw(...); // 0x00857820
    void  jpeg_stdio_src(void* cinfo, void* io);
    int   jpeg_read_header(void* cinfo, int require_image);                         // 0x00857bf0
    void  jpeg_start_decompress(void* cinfo);                                       // 0x00857e10
    int   jpeg_read_scanlines(void* cinfo, u8** rows, int count);                   // 0x00857d70
    void  jpeg_finish_decompress(void* cinfo);                                      // 0x00857b20
    void  jpeg_stdio_dest(void* cinfo, void* io);                                   // 0x00857fb0
    void  jpeg_set_defaults(void* cinfo);                                           // 0x00855a30
    void  jpeg_set_quality(void* cinfo, int q, int force);                          // 0x008550e0
    extern "C" void  jpeg_finish_compress2(void* cinfo, int write_all) throw(...);                          // 0x00850570
    extern "C" void  write_raw_dispatch(void* cinfo, int marker, const void* data, unsigned len) throw(...); // 0x00850510
    extern "C" int   output_pass_setup(void* cinfo, u8** rows, int count) throw(...);                  // 0x008505f0
    void  jpeg_finish_compress(void* cinfo);                                        // 0x008503f0
}
// libjpeg's jpeg_CreateCompress(cinfo, version, structsize), defined under this name in _at_00850000.cpp.
void jinit_huff_encoder(int* cinfo, int version, int structsize);                  // 0x008502a0

// Local Gimex JPEG helper functions (address in the comment).
extern "C" int  ReadGimexApp0Marker(void* cinfo) throw(...);                                   // 0x00863c50
extern "C" int  ReadCommentMarker(void* cinfo) throw(...);                                 // 0x00863d50
extern "C" void JpgErrorExit(void* cinfo);                                         // 0x00863e40
extern "C" void JpgConvertDecodedRow(u8* dst, u8* src, int width, int pixfmt, int flag); // 0x00863b70
extern "C" u8*  JpgPackScanline(u8* src, u8* dst, int width, int colorSpace, const GINFO* ginfo); // 0x008644f0
extern "C" int  __stdcall JPG_open(GINSTANCE** out, void* io, int a3, int a4);     // 0x00864000
extern "C" unsigned int __stdcall JPG_close(GINSTANCE* gx);                        // 0x00864910
int gJpgHasArgbMarker = 0;                                                      // 0x01650394

// Constants for the Gimex format descriptor.
enum JpgAboutConst
{
    kJpegSignature    = 0x4a504547, // 'JPEG'
    kAboutVersionVal  = 0x159,
    kAboutFlagsMask   = 0xffffb3d7,
    kAboutFlagsSet    = 0xb3d7,
    kDefaultQuality   = 80,
    kShortTypeJpg     = 0x47504a,   // "JPG\0"
};

// @ 0x00863e60
GABOUT* JPG_about(void)
{
    GABOUT* about = static_cast<GABOUT*>(galloc(sizeof(GABOUT)));
    if (about != NULL) {
        memset(about, 0, sizeof(GABOUT));
        about->signature = kJpegSignature;
        about->size = sizeof(GABOUT);
        about->version = kAboutVersionVal;
        about->maxframename = 0;
        about->defaultquality = kDefaultQuality;
        about->mactype[0] = kJpegSignature;
        about->flags = (about->flags & kAboutFlagsMask) | kAboutFlagsSet;
        strcpy(about->extensions[0], ".jpg");
        strcpy(about->extensions[1], ".jpeg");
        strcpy(about->extensions[2], ".jfif");
        strcpy(about->authorstr, "FrANK G. Barchard");
        strcpy(about->versionstr, "1.12");
        about->shorttyp = kShortTypeJpg;
        strcpy(about->wordtyp, "JPeg");
        strcpy(about->longtyp, "JPeg");
    }
    return about;
}

// Signatures JPG_is accepts: SOI+APP0 (JFIF), SOI+APP1 (EXIF), SOI+APP13 (IPTC).
enum JpegSignature
{
    kJfif     = 0xffd8ffe0,
    kExif     = 0xffd8ffe1,
    kIptc     = 0xffd8ffed,
    kJpegType = 0x63,   // importer type code reported back to Gimex
};

// @ 0x00863f90
int __stdcall JPG_is(void* io)
{
    u8  buf[4];
    u32 sig;
    int type = 0;
    gseek(io, 0, 0);
    if (gread(io, buf, 4) != 0) {
        sig = (static_cast<u32>(buf[0]) << 24)
            | (static_cast<u32>(buf[1]) << 16)
            | (static_cast<u32>(buf[2]) << 8)
            | buf[3];
        if (sig == kJfif || sig == kExif || sig == kIptc)
            type = kJpegType;
    }
    return type;
}

// @ 0x00864000
int __stdcall JPG_open(GINSTANCE** out, void* io, int a3, int a4)
{
    int ok = 0;
    GINSTANCE* gx = static_cast<GINSTANCE*>(galloc(sizeof(GINSTANCE)));
    if (gx != NULL) {
        GINSTANCE zero = { 0 };
        *gx = zero;
        gx->frames = 1;
        gx->signature = kJpegSignature;
        gx->size = sizeof(GINSTANCE);
        gx->gstream = io;
        *out = gx;
        ok = 1;
    }
    return ok;
}

// @ 0x00864050
GINFO* __stdcall JPG_info(GINSTANCE* gx, int framenum)
{
    jpeg_decompress_struct cinfo;
    u8             jmpbuf[64];
    jpeg_error_mgr errmgr;
    char           comment[1024];
    GINFO*         result = NULL;
    int            ok = 1;
    int            i;
    int            isArgb;
    int            width;
    u32            height;
    int            dpi;
    int            bpp;
    u32            commentLen = 0;
    int            outWidth;
    int            outComponents;
    u32            outHeight;
    u32            scanline;
    u8             densityUnit;
    u16            xDensity;
    jpeg_memory_mgr* memMgr;
    GINFO*         ginfo;
    int            rc;

    cinfo.err = lib_jpeg::jpeg_std_error(&errmgr);
    errmgr.error_exit = &JpgErrorExit;
    memMgr = cinfo.mem;

    rc = setjmp3(jmpbuf, 0);
    if (rc != 0) {
        FUN_00850370(&cinfo);
        return NULL;
    }
    lib_jpeg::jpeg_CreateDecompress(&cinfo, 0x3d, sizeof(cinfo));
    lib_jpeg::FUN_00857820(&cinfo, 0xed, &ReadGimexApp0Marker);
    lib_jpeg::FUN_00857820(&cinfo, 0xfe, &ReadCommentMarker);
    gseek(gx->gstream, 0, 0);
    lib_jpeg::jpeg_stdio_src(&cinfo, gx->gstream);
    gJpgHasArgbMarker = 0;
    lib_jpeg::jpeg_read_header(&cinfo, 1);
    isArgb = gJpgHasArgbMarker;
    lib_jpeg::jpeg_start_decompress(&cinfo);
    width = cinfo.output_width;
    height = cinfo.output_height;
    outWidth = cinfo.output_width;
    outHeight = cinfo.output_height;
    outComponents = cinfo.output_components;
    scanline = cinfo.output_scanline;
    densityUnit = cinfo.density_unit;
    xDensity = cinfo.X_density;
    dpi = 0;
    if (densityUnit != 0)
        dpi = xDensity;
    {
        u32 rowStride = static_cast<u32>(outComponents * outWidth);
        u8** rowBuf = memMgr->alloc_sarray(&cinfo, 1, rowStride, 1);
        while (scanline < outHeight)
            lib_jpeg::jpeg_read_scanlines(&cinfo, rowBuf, 1);
    }
    lib_jpeg::jpeg_finish_decompress(&cinfo);
    FUN_00850370(&cinfo);
    if (ok != 0) {
        bpp = 24;
        if (outComponents == 1)
            bpp = 8;
        ginfo = static_cast<GINFO*>(galloc(sizeof(GINFO)));
        result = NULL;
        if (ginfo != NULL) {
            result = ginfo;
            memset(ginfo, 0, sizeof(GINFO));
            ginfo->signature = kJpegSignature;
            ginfo->size = sizeof(GINFO);
            ginfo->version = kAboutVersionVal;
            ginfo->framenum = 0;
            ginfo->width = width;
            ginfo->height = static_cast<int>(height);
            ginfo->subtype = (isArgb != 0);
            ginfo->packed = 1;
            ginfo->quality = 70;
            ginfo->alphabits = 0;
            ginfo->redbits = 8;
            ginfo->greenbits = 8;
            ginfo->bluebits = 8;
            ginfo->centerx = 0;
            ginfo->centery = 0;
            ginfo->defaultx = 0;
            ginfo->defaulty = 0;
            ginfo->numhotspots = 0;
            ginfo->dpi = static_cast<float>(dpi);
            ginfo->framename[0] = 0;
            if (bpp < 15) {
                ginfo->bpp = 8;
                ginfo->originalbpp = 8;
                ginfo->numcolours = 256;
                for (i = 0; i < 256; i++) {
                    ginfo->colourtbl[i].a = 0xff;
                    ginfo->colourtbl[i].r = static_cast<u8>(i);
                    ginfo->colourtbl[i].g = static_cast<u8>(i);
                    ginfo->colourtbl[i].b = static_cast<u8>(i);
                }
            }
            else {
                ginfo->bpp = 32;
                ginfo->originalbpp = bpp;
                ginfo->numcolours = 0;
            }
            strncpy(ginfo->comment, comment, commentLen);
            return ginfo;
        }
    }
    return result;
}

enum JpegColorSpace
{
    kJcsGrayscale = 1,
    kJcsRgb       = 2,
    kJcsYCbCr     = 3,
    kJcsCmyk      = 4,
    kJcsYcck      = 5,
};

static __declspec(noinline) void InvertCmykPixel_00863b10(const u8* src, u8* dst)
{
    unsigned int k = 255 - src[3];
    unsigned int c = (255 - src[0]) + k;
    if (c > 254) c = 255;
    unsigned int m = (255 - src[1]) + k;
    if (m > 254) m = 255;
    unsigned int y = (255 - src[2]) + k;
    if (y > 254) y = 255;
    dst[0] = static_cast<u8>(255 - c);
    dst[1] = static_cast<u8>(255 - m);
    dst[2] = static_cast<u8>(255 - y);
}

static __declspec(noinline) void JpgConvertDecodedRow_00863b70(u8* dst, const u8* src, int width, int pixfmt, int flag)
{
    if (flag != 0) {
        const u8* s = src + 2;
        for (int i = 0; i < width; i++, s += 4) {
            dst[i * 4 + 3] = s[-2];
            dst[i * 4 + 2] = s[-1];
            dst[i * 4 + 1] = s[0];
            dst[i * 4 + 0] = s[1];
        }
        return;
    }
    switch (pixfmt) {
    case kJcsGrayscale:
        strncpy(static_cast<char*>(static_cast<void*>(dst)), static_cast<const char*>(static_cast<const void*>(src)), static_cast<unsigned int>(width));
        break;
    case kJcsCmyk: {
        u8 tmp[4];
        u8* p = dst + 2;
        while (width > 0) {
            InvertCmykPixel_00863b10(src, tmp);
            p[1] = 0xff;
            p[0] = tmp[0];
            p[-1] = tmp[1];
            p[-2] = tmp[2];
            p += 4;
            src += 4;
            width--;
        }
        break;
    }
    default:
        if (width > 0) {
            const u8* s = src + 2;
            u8* d = dst + 2;
            do {
                d[1] = 0xff;
                d[0] = s[-2];
                d[-1] = s[-1];
                d[-2] = s[0];
                s += 3;
                d += 4;
            } while (--width != 0);
        }
        break;
    }
}

// @ 0x00864330
int __stdcall JPG_read(GINSTANCE* gx, const GINFO* ginfo, u8* dst, int stride)
{
    jpeg_decompress_struct cinfo;
    jpeg_extended_error_mgr errmgr;
    u8**           row;
    int            flag;
    int            width;
    int            y;
    int            ok = 1;

    cinfo.err = lib_jpeg::jpeg_std_error(&errmgr);
    errmgr.pub.error_exit = &JpgErrorExit;

    if (setjmp(errmgr.setjmp_buffer) != 0) {
        FUN_00850370(&cinfo);
        return 0;
    }
    lib_jpeg::jpeg_CreateDecompress(&cinfo, 0x3d, sizeof(cinfo));
    lib_jpeg::FUN_00857820(&cinfo, 0xed, &ReadGimexApp0Marker);
    lib_jpeg::FUN_00857820(&cinfo, 0xfe, &ReadCommentMarker);
    gseek(gx->gstream, 0, 0);
    lib_jpeg::jpeg_stdio_src(&cinfo, gx->gstream);
    gJpgHasArgbMarker = 0;
    lib_jpeg::jpeg_read_header(&cinfo, 1);
    flag = gJpgHasArgbMarker;
    if (cinfo.jpeg_color_space == kJcsYCbCr)
        cinfo.out_color_space = kJcsRgb;
    else if (cinfo.jpeg_color_space == kJcsYcck)
        cinfo.out_color_space = kJcsCmyk;
    lib_jpeg::jpeg_start_decompress(&cinfo);
    int row_stride = cinfo.output_width * cinfo.output_components;
    width = cinfo.output_width;
    row = cinfo.mem->alloc_sarray(&cinfo, 1, static_cast<u32>(row_stride), 1);
    for (y = 0; y < static_cast<int>(cinfo.output_height); y++) {
        lib_jpeg::jpeg_read_scanlines(&cinfo, row, 1);
        if (y < ginfo->height) {
            JpgConvertDecodedRow_00863b70(dst, *row, width, cinfo.out_color_space, flag);
            dst += stride;
        }
    }
    lib_jpeg::jpeg_finish_decompress(&cinfo);
    FUN_00850370(&cinfo);
    return ok;
}

// @ 0x008644f0
u8* JpgPackScanline(u8* src, u8* dst, int width, int colorSpace, const GINFO* ginfo)
{
    int i;
    u8* srcPtr;
    u8* dstPtr;

    if (colorSpace == 0) {
        if (ginfo->bpp == 32) {
            if (width > 0) {
                dstPtr = dst + 3;
                srcPtr = src + 2;
                do {
                    dstPtr[-3] = srcPtr[1];
                    dstPtr[-2] = *srcPtr;
                    dstPtr[-1] = srcPtr[-1];
                    *dstPtr    = srcPtr[-2];
                    srcPtr += 4;
                    dstPtr += 4;
                    width--;
                } while (width != 0);
                return src;
            }
        }
        else if (width > 0) {
            dst += 2;
            do {
                const ARGB& entry = ginfo->colourtbl[*src];
                dst[-2] = entry.a;
                dst[-1] = entry.r;
                *dst    = entry.g;
                dst[1]  = entry.b;
                dst += 4;
                src += 1;
                width--;
            } while (width != 0);
        }
    }
    else if (colorSpace == 1) {
        if (ginfo->bpp == 32) {
            if (width > 0) {
                src += 1;
                do {
                    *dst = *src;
                    dst += 1;
                    src += 4;
                    width--;
                } while (width != 0);
                return src;
            }
        }
        else if (width > 0) {
            for (i = 0; i < width; i++)
                dst[i] = ginfo->colourtbl[src[i]].g;
            return src;
        }
    }
    else if (colorSpace == 2) {
        if (ginfo->bpp == 32) {
            if (width > 0) {
                dst += 2;
                src += 1;
                do {
                    dst[-2] = src[1];
                    dst[-1] = *src;
                    *dst    = src[-1];
                    dst += 3;
                    src += 4;
                    width--;
                } while (width != 0);
                return src;
            }
        }
        else if (width > 0) {
            dst += 2;
            do {
                const ARGB& entry = ginfo->colourtbl[*src];
                dst[-2] = entry.r;
                dst[-1] = entry.g;
                *dst    = entry.b;
                dst += 3;
                src += 1;
                width--;
            } while (width != 0);
            return src;
        }
    }
    return src;
}

// JPG_write's error_exit: print the message, then jump back to JPG_write.
// @ 0x00864680
extern "C" void JpgWriteErrorExit(void* cinfo)
{
    jpeg_extended_error_mgr* err =
        reinterpret_cast<jpeg_extended_error_mgr*>(static_cast<jpeg_compress_struct*>(cinfo)->err);
    (*err->pub.output_message)(cinfo);
    longjmp(err->setjmp_buffer, 1);
}

// @ 0x008646a0
int __stdcall JPG_write(GINSTANCE* gx, const GINFO* ginfo, u8* src, int stride)
{
    jpeg_compress_struct    cinfo;
    jpeg_extended_error_mgr errmgr;
    u8*                     rowPtr;
    int                     ok;
    int                     width;
    int                     quality;
    u8*                     buf;
    int                     inComponents;
    int                     jpegColorSpace;
    int                     height;

    if (ginfo->packed != 0)
        quality = ginfo->quality;
    else
        quality = 100;
    width = ginfo->width;
    height = ginfo->height;
    buf = NULL;
    ok = 0;
    inComponents = 3;
    jpegColorSpace = 2;
    if (ginfo->subtype & 1) {
        inComponents = 4;
        jpegColorSpace = 0;
    }
    else if (ginfo->bpp == 8) {
        int numColors = ginfo->numcolours;
        int i;
        bool isGray = true;
        for (i = 0; i < numColors; i++) {
            const ARGB& entry = ginfo->colourtbl[i];
            if (entry.r != entry.g || entry.r != entry.b) {
                isGray = false;
                break;
            }
        }
        if (isGray) {
            inComponents = 1;
            jpegColorSpace = 1;
        }
    }

    cinfo.err = lib_jpeg::jpeg_std_error(&errmgr);
    errmgr.pub.error_exit = &JpgWriteErrorExit;
    if (setjmp(errmgr.setjmp_buffer) == 0) {
        jinit_huff_encoder(reinterpret_cast<int*>(&cinfo), 0x3d, sizeof(cinfo));
        lib_jpeg::jpeg_stdio_dest(&cinfo, gx->gstream);
        cinfo.image_width = width;
        cinfo.image_height = height;
        cinfo.input_components = inComponents;
        cinfo.in_color_space = jpegColorSpace;
        lib_jpeg::jpeg_set_defaults(&cinfo);
        lib_jpeg::jpeg_set_quality(&cinfo, quality, 1);
        {
            float dpi = ginfo->dpi;
            if (dpi != 0.0f) {
                cinfo.density_unit = 1;
                cinfo.X_density = static_cast<u16>(static_cast<int>(dpi));
                cinfo.Y_density = static_cast<u16>(static_cast<int>(dpi));
            }
            else {
                cinfo.density_unit = 0;
                cinfo.X_density = 1;
                cinfo.Y_density = 1;
            }
        }
        lib_jpeg::jpeg_finish_compress2(&cinfo, 1);
        if (ginfo->subtype & 1)
            lib_jpeg::write_raw_dispatch(&cinfo, 0xed, "GIMEXARGB", 9);
        {
            const char* comment = ginfo->comment;
            unsigned len = strlen(comment);
            if (len != 0)
                lib_jpeg::write_raw_dispatch(&cinfo, 0xfe, comment, len);
        }
        buf = static_cast<u8*>(galloc(static_cast<u32>(inComponents * width)));
        if (buf != NULL) {
            int y;
            for (y = 0; y < cinfo.image_height; y++) {
                JpgPackScanline(src + y * stride, buf, width, jpegColorSpace, ginfo);
                rowPtr = buf;
                lib_jpeg::output_pass_setup(&cinfo, &rowPtr, 1);
            }
            lib_jpeg::jpeg_finish_compress(&cinfo);
            ok = 1;
        }
    }
    if (buf != NULL)
        gfree(buf);
    FUN_00850370(&cinfo);
    return ok;
}

// @ 0x00864910
extern "C" unsigned int __stdcall JPG_close(GINSTANCE* gx)
{
    typedef unsigned int (__stdcall *GFreeFn)(void*);
    GFreeFn fn = reinterpret_cast<GFreeFn>(&gfree);
    unsigned int r = 0;
    if (gx != NULL)
        r = fn(gx);
    return r;
}
