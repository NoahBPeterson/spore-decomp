// src/game/UTFSpore_Win32/gifwrite.cpp -- migrated from slice(s) s0084cd70 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/gifwrite.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
void*  __stdcall galloc(int size);              // 0x0087d4a0
bool   __stdcall gfree(void* p);                 // 0x0087d4c0
unsigned __stdcall gwrite(void* f, void* buf, unsigned len); // 0x0087d510
void   __stdcall gseek(void* f, int offset, int origin);      // 0x0087d540
long long __stdcall gtell(void* f);              // 0x0087d570
extern "C" void*         __cdecl   memset(void* dst, int v, size_t n);
extern "C" void*         __cdecl   memcpy(void* dst, const void* src, size_t n);

struct GifColor {
    unsigned char Red, Green, Blue;
};

struct GifFileType {
    int  SWidth;                 // 0x00
    int  SHeight;                // 0x04
    int  SColorResolution;       // 0x08
    int  SBackGroundColor;       // 0x0c
    int  AspectByte;             // 0x10
    int  ImageLeft;              // 0x14
    int  ImageTop;               // 0x18
    int  ImageWidth;             // 0x1c
    int  ImageHeight;            // 0x20
    int  ImageInterlace;         // 0x24
    int  ImageColorRes;          // 0x28
    int  ImageTransparent;       // 0x2c
    int  ImageReserved30;        // 0x30
    int  ImageReserved34;        // 0x34
    unsigned FramePos;           // 0x38  stream position of the next frame
    GifColor* ImageColorMap;     // 0x3c
    GifColor* SavedImageColorMap; // 0x40
    int  ImageCount;             // 0x44
    void* Private;               // 0x48
};

struct EGifPrivate {
    int  FileState;              // 0x00
    int  FileHandle;             // 0x04
    int  BitsPerPixel;           // 0x08
    int  ClearCode;              // 0x0c
    int  EOFCode;                // 0x10
    int  RunningCode;            // 0x14
    int  RunningBits;            // 0x18
    int  MaxCode1;               // 0x1c
    int  CrntCode;               // 0x20
    int  CrntShiftState;         // 0x24
    unsigned CrntShiftDWord;     // 0x28
    int  PixelCount;             // 0x2c
    void* fd;                    // 0x30
    unsigned char Buf[256];      // 0x34
    unsigned int* HashTable;     // 0x134
    unsigned char Masks[9];      // 0x138
};

struct GIFWriteFile {           // 0x10
    int  width;                 // 0x00
    int  maxWidth;              // 0x04
    int  maxHeight;             // 0x08
    GifFileType* egif;          // 0x0c
};

struct GIFWriteInfo {           // 0x18
    int  f00;
    int  f04;
    int  f08;
    int  frameIndex;            // 0x0c
    void* fd;                   // 0x10
    GIFWriteFile* file;         // 0x14
};

struct GIFColorBGRA {
    unsigned char b;
    unsigned char g;
    unsigned char r;
    unsigned char a;
};

struct GIFImageDesc {
    int  reserved00[4];         // 0x00..0x0c
    int  width;                 // 0x10
    int  height;                // 0x14
    int  bpp;                   // 0x18
    int  colorRes;              // 0x1c
    int  reserved20;            // 0x20
    int  paletteCount;          // 0x24
    GIFColorBGRA palette[256];  // 0x28..0x427
    int  reserved428[4];        // 0x428..0x437
    int  useTransparency;       // 0x438
    int  reserved43c[5];        // 0x43c..0x44f
    int  left;                  // 0x450
    int  top;                   // 0x454
    unsigned char reserved458[0x2a60 - 0x458];
    float fps;                  // 0x2a60
};

int   __cdecl EGifCloseFile(void* g);                       // 0x0084ceb0
void* __cdecl EGifOpenFileHandle(void* f);                 // 0x0084d060
void* __cdecl _InitHashTable(void);                        // 0x0084cfd0

// one byte of the compressed stream, sent out in blocks of up to 255; 0x1000 ends it
static __forceinline int EGifBufferedOutput(void* fd, unsigned char* buf, int c)
{
    if (c == 0x1000) {
        if (buf[0] != 0 && gwrite(fd, buf, buf[0] + 1) == 0)
            return 0;
        buf[0] = 0;
        if (gwrite(fd, buf, 1) == 0)
            return 0;
    } else {
        if (buf[0] == 255) {
            if (gwrite(fd, buf, buf[0] + 1) == 0)
                return 0;
            buf[0] = 0;
        }
        buf[++buf[0]] = (unsigned char)c;
    }
    return 1;
}

static __forceinline int EGifPutWord(int word, void* fd)
{
    unsigned char c[2];
    c[0] = (unsigned char)word;
    c[1] = (unsigned char)(word >> 8);
    return gwrite(fd, c, 2);
}

// @ 0x0084cde0
int __cdecl GifPutNetscapeBlock(void* f)
{
    union {
        unsigned char bytes[8];
        struct {
            unsigned char size;
            unsigned char id;
            unsigned short loopCount;
            unsigned char term;
        } sub;
    } buf;
    buf.bytes[0] = 0x21;
    buf.bytes[1] = 0xff;
    buf.bytes[2] = 0x0b;
    gwrite(f, buf.bytes, 3);
    gwrite(f, "NETSCAPE2.0", 11);
    buf.sub.size = 3;
    buf.sub.id = 1;
    buf.sub.loopCount = 0;
    buf.sub.term = 0;
    return gwrite(f, buf.bytes, 5) != 0;
}

// @ 0x0084ce40
int __cdecl EGifPutExtension(GifFileType* g, unsigned char code, int len, void* data)
{
    EGifPrivate* p = (EGifPrivate*)g->Private;
    if ((p->FileState & 1) == 0)
        return 0;
    unsigned char hdr[4];
    hdr[0] = 0x21;
    hdr[1] = code;
    hdr[2] = (unsigned char)len;
    gwrite(p->fd, hdr, 3);
    gwrite(p->fd, data, len);
    hdr[0] = 0;
    gwrite(p->fd, hdr, 1);
    return 1;
}

// @ 0x0084ceb0
int __cdecl EGifCloseFile(void* g_)
{
    GifFileType* g = (GifFileType*)g_;
    if (!g)
        return 0;
    EGifPrivate* p = (EGifPrivate*)g->Private;
    if ((p->FileState & 1) == 0)
        return 0;
    unsigned char term = 0x3b;
    gwrite(p->fd, &term, 1);
    if (g->SavedImageColorMap)
        gfree(g->SavedImageColorMap);
    if (g->ImageColorMap)
        gfree(g->ImageColorMap);
    if (p->HashTable)
        gfree(p->HashTable);
    gfree(p);
    gfree(g);
    return 1;
}

// @ 0x0084cf20
static __declspec(noinline) int EGifUpdateLSD(void* fd, int pos, int width, int height, int newPos)
{
    gseek(fd, pos, 0);
    if (EGifPutWord(width, fd) == 0)
        return 0;
    if (EGifPutWord(height, fd) == 0)
        return 0;
    gseek(fd, newPos, 0);
    return 1;
}

// @ 0x0084cf90
int __stdcall GIF_wclose(GIFWriteInfo* info)
{
    int r = 0;
    if (info) {
        if (info->file) {
            EGifCloseFile(info->file->egif);
            gfree(info->file);
        }
        r = gfree(info);
    }
    return r;
}

// @ 0x0084cfd0
void* __cdecl _InitHashTable(void)
{
    void* p = galloc(0x8000);
    if (!p)
        return 0;
    memset(p, 0xff, 0x8000);
    return p;
}

// @ 0x0084d000
namespace  {
void _InsertHashTable(unsigned int * table, unsigned int key, int value)
{
    unsigned int i = (key >> 12 ^ key) & 0x1fff;
    while ((table[i] & 0xfffff000) != 0xfffff000)
        i = (i + 1) & 0x1fff;
    table[i] = (value & 0xfff) | (key << 12);
}
}  // namespace 

// @ 0x0084d060
void* __cdecl EGifOpenFileHandle(void* f)
{
    GifFileType* g = (GifFileType*)galloc(sizeof(GifFileType));
    if (!g)
        return 0;
    g->ImageColorRes = 0;
    g->ImageInterlace = 0;
    g->ImageHeight = 0;
    g->ImageWidth = 0;
    g->ImageTop = 0;
    g->ImageLeft = 0;
    g->AspectByte = 0;
    g->SBackGroundColor = 0;
    g->SColorResolution = 0;
    g->SHeight = 0;
    g->SWidth = 0;
    g->SavedImageColorMap = 0;
    g->ImageColorMap = 0;
    if (gwrite(f, "GIF87a", 6) == 0) {
        gfree(g);
        return 0;
    }
    EGifPrivate* p = (EGifPrivate*)galloc(sizeof(EGifPrivate));
    if (!p)
        return 0;
    g->Private = p;
    p->FileHandle = 0;
    p->fd = f;
    p->FileState = 1;
    p->Masks[0] = 0;
    p->Masks[1] = 1;
    p->Masks[2] = 3;
    p->Masks[3] = 7;
    p->Masks[4] = 0xf;
    p->Masks[5] = 0x1f;
    p->Masks[6] = 0x3f;
    p->Masks[7] = 0x7f;
    p->Masks[8] = 0xff;
    p->HashTable = (unsigned int*)_InitHashTable();
    return p->HashTable ? g : 0;
}

// @ 0x0084d140
int __cdecl EGifPutScreenDesc(GifFileType* g, int width, int height, int colorRes, int aspect, int bpp, const GifColor* cmap)
{
    EGifPrivate* p = (EGifPrivate*)g->Private;
    unsigned char buf[3];
    if (p->FileState & 2)
        return 0;
    if (!(p->FileState & 1))
        return 0;
    g->SWidth = width;
    g->SHeight = height;
    g->SColorResolution = colorRes;
    g->SBackGroundColor = bpp;
    g->AspectByte = aspect;
    if (cmap) {
        int size = (1 << bpp) * 3;
        g->ImageColorMap = (GifColor*)galloc(size);
        memcpy(g->ImageColorMap, cmap, size);
    }
    EGifPutWord(width, p->fd);
    EGifPutWord(height, p->fd);
    buf[0] = (unsigned char)((cmap ? 0x80 : 0) | ((colorRes - 1) << 4) | (bpp - 1));
    buf[1] = (unsigned char)aspect;
    buf[2] = 0;
    gwrite(p->fd, buf, 3);
    if (cmap) {
        int count = 1 << bpp;
        for (int i = 0; i < count; i++) {
            buf[0] = cmap[i].Red;
            buf[1] = cmap[i].Green;
            buf[2] = cmap[i].Blue;
            if (gwrite(p->fd, buf, 3) == 0)
                return 0;
        }
    }
    if (GifPutNetscapeBlock(p->fd) == 0)
        return 0;
    p->FileState |= 2;
    return 1;
}

// @ 0x0084d2a0
int EGifCompressOutput(EGifPrivate* p, int code)
{
    int retval = 1;
    if (code == 0x1000) {
        while (p->CrntShiftState > 0) {
            if (EGifBufferedOutput(p->fd, p->Buf, p->CrntShiftDWord & 0xff) == 0)
                retval = 0;
            p->CrntShiftDWord >>= 8;
            p->CrntShiftState -= 8;
        }
        p->CrntShiftState = 0;
        if (EGifBufferedOutput(p->fd, p->Buf, 0x1000) == 0)
            retval = 0;
    } else {
        p->CrntShiftDWord |= code << p->CrntShiftState;
        p->CrntShiftState += p->RunningBits;
        while (p->CrntShiftState >= 8) {
            if (EGifBufferedOutput(p->fd, p->Buf, p->CrntShiftDWord & 0xff) == 0)
                retval = 0;
            p->CrntShiftDWord >>= 8;
            p->CrntShiftState -= 8;
        }
    }
    if (p->RunningCode >= p->MaxCode1 && code <= 0xfff)
        p->MaxCode1 = 1 << ++p->RunningBits;
    return retval;
}

// @ 0x0084d430
int __stdcall GIF_wopen(GIFWriteInfo** ppInfo, void* f, int p3, int p4)
{
    (void)p3;
    (void)p4;
    int ok = 0;
    GIFWriteInfo* info = (GIFWriteInfo*)galloc(sizeof(GIFWriteInfo));
    if (info) {
        memset(info, 0, sizeof(GIFWriteInfo));
        info->fd = f;
        info->frameIndex = -1;
        *ppInfo = info;
        ok = 1;
        info->file = (GIFWriteFile*)galloc(sizeof(GIFWriteFile));
        info->file->egif = (GifFileType*)EGifOpenFileHandle(info->fd);
        info->file->egif->FramePos = gtell(info->fd);
        info->file->width = gtell(info->fd);
        info->file->maxWidth = 0;
        info->file->maxHeight = 0;
    }
    return ok;
}

// @ 0x0084d4c0
static __declspec(noinline) int EGifSetupCompress(GifFileType* g)
{
    EGifPrivate* p = (EGifPrivate*)g->Private;
    int bpp;
    if (g->SavedImageColorMap)
        bpp = g->ImageColorRes;
    else if (g->ImageColorMap)
        bpp = g->SBackGroundColor;
    else
        return 0;
    if (bpp < 2)
        bpp = 2;
    unsigned char c = (unsigned char)bpp;
    gwrite(p->fd, &c, 1);
    p->Buf[0] = 0;
    p->BitsPerPixel = bpp;
    p->ClearCode = 1 << bpp;
    p->EOFCode = p->ClearCode + 1;
    p->RunningCode = p->EOFCode + 1;
    p->RunningBits = bpp + 1;
    p->MaxCode1 = 1 << p->RunningBits;
    p->CrntCode = 0x1001;
    p->CrntShiftState = 0;
    p->CrntShiftDWord = 0;
    memset(p->HashTable, 0xff, 0x8000);
    return EGifCompressOutput(p, p->ClearCode) != 0;
}

// @ 0x0084d570
static __declspec(noinline) int EGifCompressLine(GifFileType* g, unsigned char* line, int len)
{
    EGifPrivate* p = (EGifPrivate*)g->Private;
    unsigned int* table = (unsigned int*)p->HashTable;
    unsigned int crnt = p->CrntCode;
    int i = 0;
    if (crnt == 0x1001) {
        crnt = line[0];
        i = 1;
    }
    for (;;) {
        if (i >= len) {
            p->CrntCode = crnt;
            if (p->PixelCount != 0)
                return 1;
            if (EGifCompressOutput(p, crnt) == 0)
                return 0;
            if (EGifCompressOutput(p, p->EOFCode) == 0)
                return 0;
            if (EGifCompressOutput(p, 0x1000) == 0)
                return 0;
            return 1;
        }
        unsigned int pixel = line[i++];
        unsigned int key = (crnt << 8) + pixel;
        unsigned int h = ((key >> 12) ^ key) & 0x1fff;
        unsigned int e = table[h];
        while ((e >> 12) != 0xfffff) {
            if (key == (e >> 12)) {
                crnt = table[h] & 0xfff;
                break;
            }
            h = (h + 1) & 0x1fff;
            e = table[h];
        }
        if ((e >> 12) == key)
            continue;
        if (EGifCompressOutput(p, crnt) == 0)
            return 0;
        unsigned int rc = p->RunningCode;
        crnt = pixel;
        if (rc < 0xfff) {
            p->RunningCode = rc + 1;
            _InsertHashTable(table, key, rc);
        } else {
            if (EGifCompressOutput(p, p->ClearCode) == 0)
                return 0;
            unsigned int rb = p->BitsPerPixel + 1;
            p->RunningCode = p->EOFCode + 1;
            p->RunningBits = rb;
            p->MaxCode1 = 1 << rb;
            memset(table, 0xff, 0x8000);
        }
    }
}

// @ 0x0084d6e0
int __cdecl EGifPutImageDesc(GifFileType* g, int left, int top, int width, int height, int interlace, int colorRes, void* cmap)
{
    EGifPrivate* p = (EGifPrivate*)g->Private;
    unsigned char buf[3];
    if ((p->FileState & 4) && p->PixelCount > 0)
        return 0;
    if (!(p->FileState & 1))
        return 0;
    g->ImageLeft = left < 0 ? 0 : left;
    g->ImageTop = top < 0 ? 0 : top;
    g->ImageWidth = width;
    g->ImageHeight = height;
    g->ImageColorRes = colorRes;
    g->ImageInterlace = interlace;

    if (cmap) {
        int size = (1 << colorRes) * 3;
        if (g->SavedImageColorMap)
            gfree(g->SavedImageColorMap);
        g->SavedImageColorMap = (GifColor*)galloc(size);
        memcpy(g->SavedImageColorMap, cmap, size);
    }
    buf[0] = 0x2c;
    gwrite(p->fd, buf, 1);
    EGifPutWord(left, p->fd);
    EGifPutWord(top, p->fd);
    EGifPutWord(width, p->fd);
    EGifPutWord(height, p->fd);
    buf[0] = (unsigned char)((cmap ? 0x80 : 0) | (interlace ? 0x40 : 0) | (colorRes - 1));
    gwrite(p->fd, buf, 1);
    if (cmap) {
        int count = 1 << colorRes;
        const GifColor* color = (const GifColor*)cmap;
        for (int i = 0; i < count; i++) {
            buf[0] = color->Red;
            buf[1] = color->Green;
            buf[2] = color->Blue;
            if (gwrite(p->fd, buf, 3) == 0)
                return 0;
            color++;
        }
    }
    if (g->ImageColorMap == 0 && g->SavedImageColorMap == 0)
        return 0;
    p->FileState |= 4;
    p->PixelCount = width * height;
    EGifSetupCompress(g);
    return 1;
}

static __forceinline int Min(int a, int b) { return b < a ? b : a; }
static __forceinline int Max(int a, int b) { return a < b ? b : a; }
#pragma pack(push, 1)
struct GifGraphicControl {      // the data of the graphic control extension
    unsigned char  flags;       // 0x00
    unsigned short delay;       // 0x01
    unsigned char  transparent; // 0x03
};
#pragma pack(pop)

// Masks one row of pixels to the image's depth and compresses it; a length of 0 stands for the image's width.
static __forceinline int EGifPutLine(GifFileType* g, unsigned char* line, int len)
{
    EGifPrivate* p = (EGifPrivate*)g->Private;
    if ((p->FileState & 1) == 0)
        return 0;
    if (len == 0)
        len = g->ImageWidth;
    p->PixelCount -= len;
    if (p->PixelCount < 0)
        return 0;
    unsigned char mask = p->Masks[p->BitsPerPixel];
    for (int i = 0; i < len; i++)
        line[i] &= mask;
    return EGifCompressLine(g, line, len);
}

// @ 0x0084d8d0
int __stdcall GIF_write(GIFWriteInfo* info, GIFImageDesc* desc, const unsigned char* pixels, int rowStride)
{
    int ok = 0;
    GIFWriteFile* wf = info->file;
    if (desc->bpp <= 8) {
        GifFileType* g = wf->egif;
        if (g != 0) {
            unsigned char* line = (unsigned char*)galloc(desc->width);
            if (line != 0) {
                ok = 1;

                if (info->frameIndex == -1) {
                    GifColor palette[256];
                    g->ImageTransparent = -1;
                    gseek(info->fd, g->FramePos, 0);
                    memset(palette, 0, sizeof(palette));
                    for (int i = 0; i < desc->paletteCount; i++) {
                        palette[i].Red = desc->palette[i].r;
                        palette[i].Green = desc->palette[i].g;
                        palette[i].Blue = desc->palette[i].b;
                        if (desc->useTransparency && desc->palette[i].a < 0x40 && g->ImageTransparent < 0)
                            g->ImageTransparent = i;
                    }
                    if (EGifPutScreenDesc(g, desc->width, desc->height, desc->colorRes, g->ImageTransparent < 0 ? 0 : g->ImageTransparent,
                                          desc->colorRes, palette) == 0)
                        ok = 0;
                    wf->maxHeight = desc->height;
                    wf->maxWidth = desc->width;
                    g->FramePos = gtell(info->fd);
                }

                gseek(info->fd, g->FramePos, 0);
                int transparent = g->ImageTransparent;
                float fps = desc->fps;
                GifGraphicControl control;
                int flags = (transparent >= 0) | 8;
                int delay = 10;
                if (fps != 0.0f) {
                    delay = (int)(100.0f / fps + 0.5f);
                    if (delay > 6000) {
                        delay = 6000;
                    } else {
                        delay = Max(delay, 0);
                        delay = Min(delay, 6000);
                    }
                }
                if (transparent >= 0 || fps != 0.0f) {
                    control.flags = (unsigned char)flags;
                    control.delay = (unsigned short)delay;
                    control.transparent = (unsigned char)transparent;
                    if (EGifPutExtension(g, 0xf9, 4, &control) == 0)
                        ok = 0;
                }
                if (desc->width > wf->maxWidth || desc->height > wf->maxHeight) {
                    int pos = gtell(info->fd);
                    void* fd = info->fd;
                    if (EGifUpdateLSD(fd, wf->width, desc->width, desc->height, pos) == 0)
                        ok = 0;
                    wf->maxWidth = desc->width;
                    wf->maxHeight = desc->height;
                }
                if (EGifPutImageDesc(g, desc->left, desc->top, desc->width, desc->height, 0, desc->colorRes, 0) == 0)
                    ok = 0;

                for (int y = 0; y < desc->height; y++) {
                    if (!ok)
                        break;
                    for (int x = 0; x < desc->width; x++) {
                        const unsigned char pixel = pixels[x];
                        line[x] = pixel;
                        if (desc->palette[pixel].a < 0x40 && g->ImageTransparent >= 0)
                            line[x] = (unsigned char)g->ImageTransparent;
                    }
                    if (EGifPutLine(g, line, desc->width) == 0)
                        ok = 0;
                    pixels += rowStride;
                }
                gfree(line);
                g->FramePos = gtell(info->fd);
                info->frameIndex++;
            }
        }
    }
    return ok;
}
