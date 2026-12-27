// src/game/UTFSpore_Win32/gifread.cpp
// Object file: UTFSpore_Win32/gifread.obj.

#include "game/types.h"

void*   __stdcall galloc(int size);                   // 0x0087d4a0
bool    __stdcall gfree(void* p);                     // 0x0087d4c0
int     __stdcall gread(void* f, void* buf, int len); // 0x0087d4e0
bool    __stdcall gseek(void* f, __int64 offset);      // 0x0087d540
__int64 __stdcall gtell(void* f);                     // 0x0087d570
extern "C" void* __cdecl   memset(void* dst, int val, size_t n);
extern "C" char* __cdecl   strcpy(char* dst, const char* src);
extern "C" int __cdecl     strcmp(const char* a, const char* b);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, size_t n);

struct GifFilePrivate {
    int FileState;           // 0x00
    int FileHandle;          // 0x04
    int BitsPerPixel;        // 0x08
    int ClearCode;           // 0x0c
    int EOFCode;             // 0x10
    int RunningCode;         // 0x14
    int RunningBits;         // 0x18
    int MaxCode1;            // 0x1c
    int LastCode;            // 0x20
    int CrntCode;            // 0x24
    int StackPtr;            // 0x28
    int CrntShiftState;      // 0x2c
    unsigned int CrntShiftDWord;      // 0x30
    int PixelCount;          // 0x34
    void* fd;                // 0x38
    int masks[13];           // 0x3c..0x6f
    unsigned char Buf[256];  // 0x70..0x16f
    unsigned char Stack[0xfff];   // 0x170..0x116e
    unsigned char Suffix[0x1000]; // 0x116f..0x216e
    int Prefix[0x1000];      // 0x2170..0x616f
};

struct GifColor {
    unsigned char Red, Green, Blue;
};

struct GifFileType {
    int SWidth;               // 0x00
    int SHeight;              // 0x04
    int SColorResolution;     // 0x08
    int SBackGroundColor;     // 0x0c
    int AspectByte;           // 0x10
    int ImageLeft;            // 0x14
    int ImageTop;             // 0x18
    int ImageWidth;           // 0x1c
    int ImageHeight;          // 0x20
    int ImageInterlace;       // 0x24
    int ImageColorRes;        // 0x28
    int ImageTransparent;     // 0x2c
    int ImageDelay;           // 0x30
    int ImageDisposal;        // 0x34
    int Reserved38;           // 0x38
    GifColor* ImageColorMap;      // 0x3c
    GifColor* SavedImageColorMap; // 0x40
    int ImageCount;           // 0x44
    GifFilePrivate* Private;  // 0x48
};

struct GINSTANCE {
    int signature; // 0x00
    int size;      // 0x04
    int frames;    // 0x08
    int framenum;  // 0x0c
    void* gstream; // 0x10
    void* gref;    // 0x14
};

struct GABOUT {
    int signature;              // 0x00
    int size;                   // 0x04
    int version;                // 0x08
    unsigned int flags;         // 0x0c
    int reserved10;             // 0x10
    int maxwidth;               // 0x14
    int maxheight;              // 0x18
    int wordtype;               // 0x1c
    int reserved20[7];          // 0x20..0x3b
    char ext[64];               // 0x3c..0x7b
    char authorstr[32];         // 0x7c..0x9b
    char versionstr[8];         // 0x9c..0xa3
    int shorttyp;               // 0xa4
    int reserveda8;             // 0xa8
    int wordtyp;                // 0xac
    int reservedb0[3];          // 0xb0..0xbb
    char longtyp[32];           // 0xbc..0xdb
    unsigned char maxbit;       // 0xdc
    unsigned char maxred;       // 0xdd
    unsigned char maxgreen;     // 0xde
    unsigned char maxblue;      // 0xdf
    int reservede0[8];          // 0xe0..0xff
};

struct GINFO_ARGB {
    unsigned char b, g, r, a;
};

struct GINFO {
    int signature;              // 0x00
    int size;                   // 0x04
    int version;                // 0x08
    int framenum;               // 0x0c
    int width;                  // 0x10
    int height;                 // 0x14
    int bpp;                    // 0x18
    int originalbpp;            // 0x1c
    int startcolour;            // 0x20
    int numcolours;             // 0x24
    GINFO_ARGB colourtbl[256];  // 0x28..0x427
    int subtype;                // 0x428
    int packed;                 // 0x42c
    int quality;                // 0x430
    int framesize;              // 0x434
    int alphabits;              // 0x438
    int redbits;                // 0x43c
    int greenbits;              // 0x440
    int bluebits;               // 0x444
    int defaultx;               // 0x448
    int defaulty;               // 0x44c
    int centerx;                // 0x450
    int centery;                // 0x454
    int numhotspots;            // 0x458
    char comment[0x2604];       // 0x45c..0x2a5f
    float fps;                  // 0x2a60
    int reserved[3];            // 0x2a64..0x2a6f
};

static __declspec(noinline) int DGifSetupDecompress(GifFileType* f);                     // 0x0084bd20
static int DGifCloseFile(GifFileType* f); // 0x0084bce0
static __declspec(noinline) int SkipImage(void* fd);                               // 0x0084bdb0
int ReadExtBlock(GifFileType* f, unsigned char** out);                // 0x0084bc80
GifFileType* DGifOpenFileHandle(void* fh);                   // 0x0084c2b0
int DGifDecompressLine(GifFileType* f, unsigned char* line, int len); // 0x0084c400
static __declspec(noinline) int DGifGetLine(GifFileType* f, unsigned char* line, int len); // 0x0084c680
static __declspec(noinline) int LoadImage(GifFileType* f, unsigned char* dest, int stride); // 0x0084c710
GifFileType* GIFgetinfo(void* stream, int want, void* out, int stride); // 0x0084c7d0

static void FreeGifFile(GifFileType* g)
{
    GifFilePrivate* p = g->Private;
    if (g->SavedImageColorMap)
        gfree(g->SavedImageColorMap);
    if (g->ImageColorMap)
        gfree(g->ImageColorMap);
    if (p)
        gfree(p);
    gfree(g);
}

// @ 0x0084bc80
int ReadExtBlock(GifFileType* f, unsigned char** out)
{
    GifFilePrivate* p = f->Private;
    unsigned char size;
    if (gread(p->fd, &size, 1) == 0)
        return 0;
    if (size > 0) {
        *out = p->Buf;
        (*out)[0] = size;
        if (gread(p->fd, &(*out)[1], size) == 0)
            return 0;
    } else {
        *out = 0;
    }
    return 1;
}

// @ 0x0084bce0
static int DGifCloseFile(GifFileType* f)
{
    if (f == 0)
        return 0;
    GifFilePrivate* p = f->Private;
    if (f->SavedImageColorMap)
        gfree(f->SavedImageColorMap);
    if (f->ImageColorMap)
        gfree(f->ImageColorMap);
    if (p)
        gfree(p);
    gfree(f);
    return 1;
}

// @ 0x0084bd20
static __declspec(noinline) int DGifSetupDecompress(GifFileType* f)
{
    GifFilePrivate* p = f->Private;
    unsigned char codeSize;
    gread(p->fd, &codeSize, 1);
    int bitsPerPixel = codeSize;

    p->Buf[0] = 0;
    p->BitsPerPixel = bitsPerPixel;
    p->ClearCode = 1 << bitsPerPixel;
    p->EOFCode = p->ClearCode + 1;
    p->RunningCode = p->EOFCode + 1;
    p->RunningBits = bitsPerPixel + 1;
    p->MaxCode1 = 1 << p->RunningBits;
    p->StackPtr = 0;
    p->LastCode = 0x1002;
    p->CrntShiftState = 0;
    p->CrntShiftDWord = 0;
    int* prefix = p->Prefix;
    for (int i = 0; i < 0xfff; i++)
        prefix[i] = 0x1002;
    return 1;
}

// @ 0x0084bd90
static __declspec(noinline) int DGifGetPrefixChar(int* prefix, int code, int clearCode)
{
    int i = 0;
    while (code > clearCode && i++ <= 0xfff)
        code = prefix[code];
    return code;
}

// @ 0x0084bdb0
static __declspec(noinline) int SkipImage(void* fd)
{
    unsigned char size;
    do {
        if (gread(fd, &size, 1) == 0)
            return 0;
        if (!gseek(fd, gtell(fd) + size))
            return 0;
    } while (size != 0);
    return 1;
}

// @ 0x0084be00
GABOUT* __cdecl GIF_about(void)
{
    GABOUT* about = (GABOUT*)galloc(sizeof(GABOUT));
    if (about) {
        memset(about, 0, sizeof(GABOUT));
        about->signature = 0x2e474946;
        about->size = sizeof(GABOUT);
        about->version = 0x159;
        about->maxwidth = 0;
        about->maxheight = 0x64;
        about->wordtype = 0x47494666;
        about->flags = (about->flags & 0xffffb4d7u) | 0x201b4d7u;
        strcpy(about->ext, ".gif");
        strcpy(about->authorstr, "FrANK G. Barchard");
        strcpy(about->versionstr, "1.20");
        about->shorttyp = 0x464947;
        about->wordtyp = 0x464947;
        strcpy(about->longtyp, "Compuserve GIF");
        about->maxbit = 1;
        about->maxred = 8;
        about->maxgreen = 8;
        about->maxblue = 8;
    }
    return about;
}

// @ 0x0084bf30
int __stdcall GIF_is(void* f)
{
    char buf[8];
    int r = 0;
    gseek(f, r);
    if (gread(f, buf, 6) != 0 &&
        (strncmp(buf, "GIF87a", 6) == 0 || strncmp(buf, "GIF89a", 6) == 0)) {
        r = 100;
    }
    return r;
}

static __forceinline int DGifGetWord(void* fd, int* word)
{
    unsigned char c[4];
    if (gread(fd, c, 2) == 0)
        return 0;
    *word = *(short*)c;
    return 1;
}

// @ 0x0084bfa0
static __declspec(noinline) int DGifGetScreenDesc(GifFileType* f)
{
    GifFilePrivate* p = f->Private;
    unsigned char buf[3];
    if (DGifGetWord(p->fd, &f->SWidth) == 0 || DGifGetWord(p->fd, &f->SHeight) == 0)
        return 0;
    if (gread(p->fd, buf, 3) == 0)
        return 0;
    f->SColorResolution = ((buf[0] >> 4) & 7) + 1;
    f->SBackGroundColor = (buf[0] & 7) + 1;
    f->AspectByte = buf[1];
    if (buf[0] & 0x80) {
        int count = 1 << f->SBackGroundColor;
        f->ImageColorMap = (GifColor*)galloc(count * 3);
        for (int i = 0; i < count; i++) {
            if (gread(p->fd, buf, 3) == 0)
                return 0;
            f->ImageColorMap[i].Red = buf[0];
            f->ImageColorMap[i].Green = buf[1];
            f->ImageColorMap[i].Blue = buf[2];
        }
    }
    return 1;
}

// @ 0x0084c0a0
static __declspec(noinline) int DGifGetImageDesc(GifFileType* f)
{
    GifFilePrivate* p = f->Private;
    unsigned char buf[3];
    if (DGifGetWord(p->fd, &f->ImageLeft) == 0 || DGifGetWord(p->fd, &f->ImageTop) == 0 ||
        DGifGetWord(p->fd, &f->ImageWidth) == 0 || DGifGetWord(p->fd, &f->ImageHeight) == 0)
        return 0;
    if (gread(p->fd, buf, 1) == 0)
        return 0;
    f->ImageColorRes = (buf[0] & 7) + 1;
    f->ImageInterlace = buf[0] & 0x40;
    if (buf[0] & 0x80) {
        int count = 1 << f->ImageColorRes;
        if (f->SavedImageColorMap)
            gfree(f->SavedImageColorMap);
        f->SavedImageColorMap = (GifColor*)galloc(count * 3);
        for (int i = 0; i < count; i++) {
            if (gread(p->fd, buf, 3) == 0)
                return 0;
            f->SavedImageColorMap[i].Red = buf[0];
            f->SavedImageColorMap[i].Green = buf[1];
            f->SavedImageColorMap[i].Blue = buf[2];
        }
    }
    p->PixelCount = f->ImageWidth * f->ImageHeight;
    DGifSetupDecompress(f);
    return 1;
}

static __forceinline int DGifBufferedInput(void* fh, unsigned char* buf, unsigned char* nextByte)
{
    if (buf[0] == 0) {
        if (gread(fh, buf, 1) == 0)
            return 0;
        if (gread(fh, &buf[1], buf[0]) == 0)
            return 0;
        *nextByte = buf[1];
        buf[1] = 2;
        buf[0]--;
    } else {
        *nextByte = buf[buf[1]++];
        buf[0]--;
    }
    return 1;
}

// @ 0x0084c1f0
int DGifDecompressInput(GifFilePrivate* p, int* out)
{
    unsigned char b;
    while (p->CrntShiftState < p->RunningBits) {
        if (DGifBufferedInput(p->fd, p->Buf, &b) == 0)
            return 0;
        p->CrntShiftDWord |= (unsigned)b << p->CrntShiftState;
        p->CrntShiftState += 8;
    }
    *out = p->CrntShiftDWord & p->masks[p->RunningBits];
    p->CrntShiftDWord >>= p->RunningBits;
    p->CrntShiftState -= p->RunningBits;
    if (++p->RunningCode > p->MaxCode1 && p->RunningBits < 12) {
        p->MaxCode1 <<= 1;
        p->RunningBits++;
    }
    return 1;
}

// @ 0x0084c2b0
GifFileType* DGifOpenFileHandle(void* fh)
{
    GifFileType* g = (GifFileType*)galloc(sizeof(GifFileType));
    if (!g)
        return 0;
    GifFilePrivate* p = (GifFilePrivate*)galloc(sizeof(GifFilePrivate));
    if (!p) {
        gfree(g);
        return 0;
    }
    g->Private = p;
    g->SavedImageColorMap = 0;
    g->ImageColorMap = 0;
    p->FileHandle = 0;
    p->fd = fh;
    p->FileState = 0;
    p->masks[0] = 0;
    p->masks[1] = 1;
    p->masks[2] = 3;
    p->masks[3] = 7;
    p->masks[4] = 0xf;
    p->masks[5] = 0x1f;
    p->masks[6] = 0x3f;
    p->masks[7] = 0x7f;
    p->masks[8] = 0xff;
    p->masks[9] = 0x1ff;
    p->masks[10] = 0x3ff;
    p->masks[11] = 0x7ff;
    p->masks[12] = 0xfff;
    char stamp[7];
    if (gread(fh, stamp, 6) == 0) {
        gfree(p);
        gfree(g);
        return 0;
    }
    stamp[6] = 0;
    if (strcmp("GIF87a", stamp) != 0 && strcmp("GIF89a", stamp) != 0) {
        gfree(p);
        gfree(g);
        return 0;
    }
    if (DGifGetScreenDesc(g) == 0) {
        gfree(p);
        gfree(g);
        return 0;
    }
    return g;
}

// @ 0x0084c400
int DGifDecompressLine(GifFileType* f, unsigned char* line, int len)
{
    int i = 0;
    int j;
    int code;
    int prefixCode;
    GifFilePrivate* p = f->Private;
    int* prefix = p->Prefix;
    int stackPtr = p->StackPtr;
    int eofCode = p->EOFCode;
    int clearCode = p->ClearCode;
    int lastCode = p->LastCode;

    while (stackPtr != 0 && i < len) {
        unsigned char pixel = p->Stack[--stackPtr];
        if (pixel != f->ImageTransparent)
            line[i] = pixel;
        i++;
    }

    while (i < len) {
        if (DGifDecompressInput(p, &code) == 0)
            return 0;

        if (code == eofCode) {
            if (i != len - 1 || p->PixelCount != 0)
                i = len - 1;
            i++;
        } else if (code == clearCode) {
            for (j = 0; j < 0xfff; j++)
                prefix[j] = 0x1002;
            p->RunningCode = p->EOFCode + 1;
            p->RunningBits = p->BitsPerPixel + 1;
            p->MaxCode1 = 1 << p->RunningBits;
            lastCode = p->LastCode = 0x1002;
        } else {
            if (code < clearCode) {
                if (code != f->ImageTransparent)
                    line[i] = (unsigned char)code;
                i++;
            } else {
                if (prefix[code] == 0x1002) {
                    if (code == p->RunningCode - 2) {
                        prefixCode = lastCode;
                        p->Suffix[p->RunningCode - 2] = p->Stack[stackPtr++] =
                            (unsigned char)DGifGetPrefixChar(prefix, lastCode, clearCode);
                    } else {
                        return 0;
                    }
                } else {
                    prefixCode = code;
                }
                j = 0;
                while (j++ <= 0xfff && prefixCode > clearCode && prefixCode <= 0xfff) {
                    p->Stack[stackPtr++] = p->Suffix[prefixCode];
                    prefixCode = prefix[prefixCode];
                }
                if (j >= 0xfff || prefixCode > 0xfff)
                    return 0;
                p->Stack[stackPtr++] = (unsigned char)prefixCode;
                while (stackPtr != 0 && i < len) {
                    unsigned char pixel = p->Stack[--stackPtr];
                    if (pixel != f->ImageTransparent)
                        line[i++] = pixel;
                    else
                        i++;
                }
            }
            if (lastCode != 0x1002) {
                prefix[p->RunningCode - 2] = lastCode;
                if (code == p->RunningCode - 2)
                    p->Suffix[p->RunningCode - 2] = (unsigned char)DGifGetPrefixChar(prefix, lastCode, clearCode);
                else
                    p->Suffix[p->RunningCode - 2] = (unsigned char)DGifGetPrefixChar(prefix, code, clearCode);
            }
            lastCode = code;
        }
    }

    p->LastCode = lastCode;
    p->StackPtr = stackPtr;
    return 1;
}

// the next data block of the image, or 0 after the last one
static __forceinline int NextCodeBlock(GifFileType* f, unsigned char** block)
{
    GifFilePrivate* p = f->Private;
    unsigned char size;
    if (gread(p->fd, &size, 1) == 0)
        return 0;
    if (size > 0) {
        *block = p->Buf;
        (*block)[0] = size;
        if (gread(p->fd, &(*block)[1], size) == 0)
            return 0;
    } else {
        *block = 0;
        p->Buf[0] = 0;
        p->PixelCount = 0;
    }
    return 1;
}

// @ 0x0084c680
static __declspec(noinline) int DGifGetLine(GifFileType* f, unsigned char* line, int len)
{
    GifFilePrivate* p = f->Private;
    if (!len)
        len = f->ImageWidth;
    p->PixelCount -= len;
    if (DGifDecompressLine(f, line, len) == 1) {
        if (p->PixelCount == 0) {
            unsigned char* block;
            do {
                if (NextCodeBlock(f, &block) == 0)
                    return 0;
            } while (block != 0);
        }
        return 1;
    }
    return 0;
}

// @ 0x0084c710
static __declspec(noinline) int LoadImage(GifFileType* f, unsigned char* dest, int stride)
{
    int left = f->ImageLeft;
    int top = f->ImageTop;
    int step = 8;
    if (left < 0)
        left = 0;
    if (top < 0)
        top = 0;
    if (top + f->ImageHeight > f->SHeight)
        top = f->SHeight - f->ImageHeight;
    if (left + f->ImageWidth > f->SWidth)
        left = f->SWidth - f->ImageWidth;
    if (top < 0 || left < 0)
        return 0;

    for (int row = 0; row < f->ImageHeight; row++) {
        if (DGifGetLine(f, dest + top * stride + left, f->ImageWidth) == 0)
            return 0;
        if (f->ImageInterlace) {
            top += step;
            if (top >= f->ImageHeight) {
                if (top & (step - 1))
                    step >>= 1;
                top = step >> 1;
            }
        } else {
            top++;
        }
    }
    return 1;
}

// the next sub-block of an extension, or 0 after the last one
static __forceinline int NextExtBlock(GifFileType* f, unsigned char** out)
{
    GifFilePrivate* p = f->Private;
    unsigned char size;
    if (gread(p->fd, &size, 1) == 0)
        return 0;
    if (size > 0) {
        *out = p->Buf;
        (*out)[0] = size;
        if (gread(p->fd, &(*out)[1], size) == 0)
            return 0;
    } else {
        *out = 0;
    }
    return 1;
}

static __forceinline int ReadExtension(GifFileType* f, int* code, unsigned char** out)
{
    GifFilePrivate* p = f->Private;
    unsigned char c;
    if (gread(p->fd, &c, 1) == 0)
        return 0;
    *code = c;
    return ReadExtBlock(f, out);
}

static __forceinline int ReadRecordType(GifFileType* f, int* type)
{
    GifFilePrivate* p = f->Private;
    unsigned char c;
    if (gread(p->fd, &c, 1) == 0)
        return 0;
    switch (c) {
    case ',': *type = 2; break;
    case '!': *type = 3; break;
    case ';': *type = 4; break;
    default: *type = 0; return 0;
    }
    return 1;
}

// @ 0x0084c7d0
GifFileType* GIFgetinfo(void* stream, int want, void* out, int stride)
{
    int running = 1;
    int frameIndex = -1;
    int recordType;
    int extCode;
    unsigned char* block;

    gseek(stream, 0);
    GifFileType* g = DGifOpenFileHandle(stream);
    if (!g)
        return g;
    g->ImageTransparent = -1;
    g->ImageDisposal = 0;
    do {
        if (ReadRecordType(g, &recordType) == 0)
            running = 0;
        switch (recordType) {
        case 2:
            if (DGifGetImageDesc(g) == 0)
                running = 0;
            frameIndex++;
            {
                int ok;
                if (out == 0) {
                    ok = SkipImage(stream);
                } else {
                    if (frameIndex == 0) {
                        int fill = g->ImageTransparent;
                        if (fill < 0)
                            fill = g->AspectByte;
                        unsigned char* row = (unsigned char*)out;
                        for (int y = 0; y < g->SHeight; y++) {
                            memset(row, fill, g->SWidth);
                            row += stride;
                        }
                    }
                    if (frameIndex < want) {
                        if (g->ImageDisposal == 4) {
                            ok = LoadImage(g, (unsigned char*)out, stride);
                        } else {
                            if (g->ImageDisposal == 8) {
                                for (int y = g->ImageTop; y < g->ImageTop + g->ImageHeight; y++) {
                                    if (y >= 0 && y < g->SHeight) {
                                        int x = g->ImageLeft;
                                        int width = g->ImageWidth;
                                        if (x < 0) {
                                            width += x;
                                            x = 0;
                                        }
                                        if (x + width > g->SWidth)
                                            width = g->SWidth - x;
                                        if (g->ImageTransparent >= 0)
                                            memset((unsigned char*)out + y * stride + x, g->ImageTransparent, width);
                                        else
                                            memset((unsigned char*)out + y * stride + x, g->AspectByte, width);
                                    }
                                }
                            }
                            ok = SkipImage(stream);
                        }
                    } else {
                        ok = LoadImage(g, (unsigned char*)out, stride);
                    }
                }
                if (ok == 0)
                    running = 0;
            }
            break;
        case 3:
            if (ReadExtension(g, &extCode, &block) == 0)
                running = 0;
            if (extCode == 0xf9) {
                g->ImageDisposal = block[1] & 0x1c;
                g->ImageDelay = *(unsigned short*)(block + 2);
                if (block[1] & 1)
                    g->ImageTransparent = block[4];
            }
            while (block != 0) {
                if (NextExtBlock(g, &block) == 0)
                    running = 0;
            }
            break;
        }
        if (running == 0) {
            FreeGifFile(g);
            return 0;
        }
    } while (recordType != 4 && (out ? frameIndex < want : 1));

    if (out == 0)
        g->ImageCount = frameIndex + 1;
    return g;
}

// @ 0x0084cad0
int __stdcall GIF_open(GINSTANCE** ppInfo, void* stream, int param3, int param4)
{
    (void)param3;
    (void)param4;
    int frames = 0;
    GINSTANCE* info = (GINSTANCE*)galloc(sizeof(GINSTANCE));
    if (info) {
        memset(info, 0, sizeof(GINSTANCE));
        info->frames = 0;
        info->framenum = -1;
        info->signature = 0x2e474946;
        info->size = sizeof(GINSTANCE);
        info->gstream = stream;
        *ppInfo = info;
        GifFileType* g = GIFgetinfo(stream, 0, 0, 0);
        if (g) {
            frames = g->ImageCount;
            info->frames = frames;
            if (!DGifCloseFile(g))
                frames = 0;
        } else {
            frames = 0;
        }
    }
    return frames;
}

// @ 0x0084cb50
GINFO* __stdcall GIF_info(GINSTANCE* info, int index)
{
    GINFO* ginfo = 0;
    GifFileType* g = GIFgetinfo(info->gstream, index, 0, 0);
    if (g) {
        int sw = g->SWidth;
        int sh = g->SHeight;
        int transp = g->ImageTransparent;
        int bpp = g->SBackGroundColor;
        float fps = 15.0f;
        if (g->ImageDelay != 0)
            fps = 100.0f / (float)g->ImageDelay;
        if (bpp == 0)
            bpp = 8;
        int ncolors = 1 << bpp;
        if (ncolors > 0x100)
            ncolors = 0x100;
        if (index < info->frames) {
            ginfo = (GINFO*)galloc(sizeof(GINFO));
            if (ginfo) {
                memset(ginfo, 0, sizeof(GINFO));
                ginfo->framenum = index;
                ginfo->width = sw;
                ginfo->height = sh;
                ginfo->signature = 0x2e474946;
                ginfo->size = sizeof(GINFO);
                ginfo->version = 0x159;
                ginfo->subtype = (g->ImageInterlace != 0);
                ginfo->packed = 1;
                ginfo->quality = 100;
                ginfo->defaultx = 0;
                ginfo->defaulty = 0;
                ginfo->centerx = 0;
                ginfo->alphabits = (transp >= 0);
                ginfo->centery = 0;
                ginfo->numhotspots = 0;
                ginfo->comment[0] = 0;
                ginfo->originalbpp = bpp;
                ginfo->numcolours = ncolors;
                ginfo->fps = fps;
                ginfo->redbits = 8;
                ginfo->greenbits = 8;
                ginfo->bluebits = 8;
                ginfo->bpp = 8;
                if (g->ImageColorMap) {
                    for (int i = 0; i < ncolors; i++) {
                        ginfo->colourtbl[i].a = (unsigned char)((i == transp) - 1);
                        ginfo->colourtbl[i].r = g->ImageColorMap[i].Red;
                        ginfo->colourtbl[i].g = g->ImageColorMap[i].Green;
                        ginfo->colourtbl[i].b = g->ImageColorMap[i].Blue;
                    }
                } else {
                    for (int i = 0; i < 0x100; i++) {
                        ginfo->colourtbl[i].a = (unsigned char)((i == transp) - 1);
                        ginfo->colourtbl[i].r = (unsigned char)i;
                        ginfo->colourtbl[i].g = (unsigned char)i;
                        ginfo->colourtbl[i].b = (unsigned char)i;
                    }
                }
            }
        }
        FreeGifFile(g);
    }
    return ginfo;
}

// @ 0x0084cd70
int __stdcall GIF_read(GINSTANCE* info, GINFO* desc, void* out, int stride)
{
    int r = 0;
    GifFileType* g = GIFgetinfo(info->gstream, desc->framenum, out, stride);
    if (g) {
        r++;
        FreeGifFile(g);
    }
    return r;
}
