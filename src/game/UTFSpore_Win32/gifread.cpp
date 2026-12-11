// src/game/UTFSpore_Win32/gifread.cpp
// Object file: UTFSpore_Win32/gifread.obj.

#include "game/types.h"

extern "C" void* __stdcall galloc(size_t size);                   // 0x0087d4a0
extern "C" void  __stdcall gfree(void* p);                        // 0x0087d4c0
extern "C" int   __stdcall gread(void* f, void* buf, unsigned n); // 0x0087d4e0
extern "C" int   __stdcall gseek(void* f, long off, int whence);  // 0x0087d540
extern "C" __int64 __stdcall gtell(void* f);                      // 0x0087d570
extern "C" void* __cdecl   memset(void* dst, int val, size_t n);
extern "C" char* __cdecl   strcpy(char* dst, const char* src);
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
    int CrntShiftDWord;      // 0x30
    int PixelCount;          // 0x34
    void* fd;                // 0x38
    int masks[13];           // 0x3c..0x6f
    unsigned char Buf[256];  // 0x70..0x16f
    unsigned char Suffix[0x1000]; // 0x170..0x116f
    unsigned char Stack[0x1000];  // 0x1170..0x216f
    int Prefix[0x1002];      // 0x2170..0x6177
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
    void* ImageColorMap;      // 0x3c
    void* SavedImageColorMap; // 0x40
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

int DGifSetupDecompress(GifFileType* f);                     // 0x0084bd20
static int DGifCloseFile(GifFileType* f); // 0x0084bce0
int SkipImage(GifFileType* f);                               // 0x0084bdb0
int ReadExtBlock(GifFileType* f, char** out);                // 0x0084bc80
GifFileType* DGifOpenFileHandle(void* fh);                   // 0x0084c2b0
int DGifDecompressInputPriv(unsigned int* out);              // 0x0084c1f0
int DGifDecompressLine(GifFileType* f, unsigned char* line, int len); // 0x0084c400
int DGifGetLine(GifFileType* f, unsigned char* line, int len); // 0x0084c680
int LoadImage(GifFileType* f, unsigned char* dest, int stride); // 0x0084c710
GifFileType* GIFgetinfo(void* stream, int want, void* out, int stride); // 0x0084c7d0

static int DGifGetPrefixCharLocal(const int* prefix, int code, int clear)
{
    int i = 0;
    while (code > clear) {
        if (i > 0xfff)
            break;
        code = prefix[code];
        i++;
    }
    return code;
}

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
int ReadExtBlock(GifFileType* f, char** out)
{
    GifFilePrivate* p = f->Private;
    unsigned char size;
    if (gread(p->fd, &size, 1) == 0)
        return 0;
    if (size == 0) {
        *out = 0;
    } else {
        *out = (char*)p->Buf;
        p->Buf[0] = size;
        if (gread(p->fd, p->Buf + 1, size) == 0)
            return 0;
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
int DGifSetupDecompress(GifFileType* f)
{
    GifFilePrivate* p = f->Private;
    unsigned char codeSize;
    gread(p->fd, &codeSize, 1);

    p->BitsPerPixel = codeSize;
    p->ClearCode = 1 << codeSize;
    p->EOFCode = 1 + (1 << codeSize);
    p->RunningCode = 1 + (1 << codeSize);
    p->RunningBits = codeSize + 1;
    p->StackPtr = 0;
    int maxCode = 1 << (codeSize + 1);
    p->CrntShiftState = 0;
    p->CrntShiftDWord = 0;
    p->MaxCode1 = maxCode;
    p->LastCode = 0x1002;
    for (int i = 0; i < 0x1002; ++i)
        p->Prefix[i] = 0x1002;
    return 1;
}

// @ 0x0084bd90
int DGifGetPrefixChar(int* prefix, int code, int clearCode)
{
    int i = 0;
    while (code > clearCode) {
        if (i >= 0x1000)
            break;
        code = prefix[code];
        ++i;
    }
    return code;
}

// @ 0x0084bdb0
int SkipImage(GifFileType* f)
{
    GifFilePrivate* p = f->Private;
    for (;;) {
        unsigned char byteCount;
        gread(p->fd, &byteCount, 1);
        if (byteCount == 0)
            break;
        __int64 pos = gtell(p->fd);
        gseek(p->fd, (long)(pos + byteCount), 0);
    }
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
    gseek(f, r, r);
    if (gread(f, buf, 6) != 0 &&
        (strncmp(buf, "GIF87a", 6) == 0 || strncmp(buf, "GIF89a", 6) == 0)) {
        r = 100;
    }
    return r;
}

// @ 0x0084bfa0
int DGifGetScreenDesc(GifFileType* f)
{
    GifFilePrivate* p = f->Private;
    short w[2];
    unsigned char rgb[4];
    if (gread(p->fd, w, 2) == 0)
        return 0;
    f->SWidth = w[0];
    if (gread(p->fd, w, 2) == 0)
        return 0;
    f->SHeight = w[0];
    if (gread(p->fd, rgb, 3) == 0)
        return 0;
    f->SColorResolution = (rgb[0] >> 4 & 7) + 1;
    int n = (rgb[0] & 7) + 1;
    f->SBackGroundColor = n;
    f->AspectByte = rgb[1];
    if ((char)rgb[0] < 0) {
        int cnt = 1 << n;
        unsigned char* cmap = (unsigned char*)galloc(cnt * 3);
        f->ImageColorMap = cmap;
        for (int i = 0; i < cnt; i++) {
            if (gread(p->fd, rgb, 3) == 0)
                return 0;
            cmap[i * 3 + 0] = rgb[0];
            cmap[i * 3 + 1] = rgb[1];
            cmap[i * 3 + 2] = rgb[2];
        }
    }
    return 1;
}

// @ 0x0084c0a0
int DGifGetImageDesc(GifFileType* f)
{
    GifFilePrivate* p = f->Private;
    short w[2];
    unsigned char rgb[4];
    if (gread(p->fd, w, 2) == 0)
        return 0;
    f->ImageLeft = w[0];
    if (gread(p->fd, w, 2) == 0)
        return 0;
    f->ImageTop = w[0];
    if (gread(p->fd, w, 2) == 0)
        return 0;
    f->ImageWidth = w[0];
    if (gread(p->fd, w, 2) == 0)
        return 0;
    f->ImageHeight = w[0];
    if (gread(p->fd, rgb, 1) == 0)
        return 0;
    int n = (rgb[0] & 7) + 1;
    f->ImageColorRes = n;
    f->ImageInterlace = rgb[0] & 0x40;
    if ((char)rgb[0] < 0) {
        int cnt = 1 << n;
        if (f->SavedImageColorMap)
            gfree(f->SavedImageColorMap);
        unsigned char* cmap = (unsigned char*)galloc(cnt * 3);
        f->SavedImageColorMap = cmap;
        for (int i = 0; i < cnt; i++) {
            if (gread(p->fd, rgb, 3) == 0)
                return 0;
            cmap[i * 3 + 0] = rgb[0];
            cmap[i * 3 + 1] = rgb[1];
            cmap[i * 3 + 2] = rgb[2];
        }
    }
    p->PixelCount = f->ImageHeight * f->ImageWidth;
    DGifSetupDecompress(f);
    return 1;
}

// @ 0x0084c1f0
extern "C" int DGifDecompressInput(GifFileType* f, unsigned int* out) throw(...)
{
    GifFilePrivate* p = f->Private;
    if (p->CrntShiftState < p->RunningBits) {
        unsigned char* buf = p->Buf;
        do {
            void* fh = p->fd;
            unsigned char b;
            if (buf[0] == 0) {
                if (gread(fh, buf, 1) == 0)
                    return 0;
                if (gread(fh, p->Buf + 1, buf[0]) == 0)
                    return 0;
                b = p->Buf[1];
                buf[0] -= 1;
                p->Buf[1] = 2;
            } else {
                b = buf[p->Buf[1]];
                p->Buf[1] += 1;
                buf[0] -= 1;
            }
            int idx = p->CrntShiftState;
            p->CrntShiftState = idx + 8;
            p->CrntShiftDWord |= (unsigned)b << (idx & 0x1f);
        } while (p->CrntShiftState < p->RunningBits);
    }
    *out = (unsigned)p->masks[p->RunningBits] & (unsigned)p->CrntShiftDWord;
    int nb = p->RunningBits;
    p->RunningCode += 1;
    p->CrntShiftDWord = (int)((unsigned)p->CrntShiftDWord >> (nb & 0x1f));
    p->CrntShiftState -= nb;
    if (p->MaxCode1 < p->RunningCode && nb < 0xc) {
        p->MaxCode1 *= 2;
        p->RunningBits = nb + 1;
    }
    return 1;
}

// @ 0x0084c2b0
GifFileType* DGifOpenFileHandle(void* fh)
{
    GifFileType* g = (GifFileType*)galloc(sizeof(GifFileType));
    if (!g)
        return 0;
    GifFilePrivate* p = (GifFilePrivate*)galloc(0x6170);
    if (!p) {
        gfree(g);
        return 0;
    }
    g->Private = p;
    g->SavedImageColorMap = 0;
    g->ImageColorMap = 0;
    unsigned char magic[7];
    if (gread(fh, magic, 6) != 0) {
        magic[6] = 0;
        if ((strncmp((const char*)magic, "GIF87a", 6) == 0 ||
             strncmp((const char*)magic, "GIF89a", 6) == 0) &&
            DGifGetScreenDesc(g) != 0) {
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
            return g;
        }
    }
    gfree(p);
    gfree(g);
    return 0;
}

// @ 0x0084c400
int DGifDecompressLine(GifFileType* f, unsigned char* line, int len)
{
    GifFilePrivate* p = f->Private;
    unsigned char* suffix = p->Suffix;
    unsigned char* stack = p->Stack;
    int eofCode = p->EOFCode;
    int stackPtr = p->StackPtr;
    int lastCode = p->LastCode;
    int outIdx = 0;
    int clearCode = p->ClearCode;

    while (stackPtr != 0 && outIdx < len) {
        unsigned char b = suffix[--stackPtr];
        if ((unsigned)b != (unsigned)f->ImageTransparent)
            line[outIdx] = b;
        outIdx++;
    }

    while (outIdx < len) {
        unsigned int inCode;
        if (DGifDecompressInputPriv(&inCode) == 0)
            return 0;

        if ((int)inCode == eofCode) {
            if (outIdx != len - 1 || p->PixelCount != 0)
                outIdx = len - 1;
            outIdx++;
        } else if ((int)inCode == clearCode) {
            for (int i = 0; i < 0xfff; i++)
                p->Prefix[i] = 0x1002;
            p->RunningCode = p->EOFCode + 1;
            int bits = p->BitsPerPixel + 1;
            p->RunningBits = bits;
            p->LastCode = 0x1002;
            lastCode = 0x1002;
            p->MaxCode1 = 1 << (bits & 0x1f);
        } else {
            int prevCode = lastCode;
            if ((int)inCode < clearCode) {
                if ((int)inCode != f->ImageTransparent)
                    line[outIdx] = (unsigned char)inCode;
                outIdx++;
            } else {
                int code = (int)inCode;
                if (p->Prefix[inCode] == 0x1002) {
                    if ((int)inCode != p->RunningCode - 2)
                        return 0;
                    unsigned char prefixChar = (unsigned char)DGifGetPrefixCharLocal(p->Prefix, lastCode, clearCode);
                    suffix[stackPtr++] = prefixChar;
                    stack[p->RunningCode - 3] = prefixChar;
                    code = lastCode;
                }
                int chainLen = 0;
                while (chainLen < 0x1000) {
                    chainLen++;
                    if (code <= clearCode || code > 0xfff)
                        break;
                    suffix[stackPtr++] = stack[code - 1];
                    code = p->Prefix[code];
                }
                if (chainLen >= 0xfff || code > 0xfff)
                    return 0;
                suffix[stackPtr++] = (unsigned char)code;
                while (stackPtr != 0 && outIdx < len) {
                    unsigned char b = suffix[--stackPtr];
                    if ((unsigned)b != (unsigned)f->ImageTransparent)
                        line[outIdx] = b;
                    outIdx++;
                }
            }
            lastCode = (int)inCode;
            if (prevCode != 0x1002) {
                p->Prefix[p->RunningCode - 2] = prevCode;
                int nextCode = ((int)inCode == p->RunningCode - 2) ? prevCode : (int)inCode;
                unsigned char prefixChar = (unsigned char)DGifGetPrefixCharLocal(p->Prefix, nextCode, clearCode);
                stack[p->RunningCode - 3] = prefixChar;
            }
        }
    }

    p->LastCode = lastCode;
    p->StackPtr = stackPtr;
    return 1;
}

// @ 0x0084c680
int DGifGetLine(GifFileType* f, unsigned char* line, int len)
{
    GifFilePrivate* p = f->Private;
    if (len == 0)
        len = f->ImageWidth;
    p->PixelCount -= len;
    if (DGifDecompressLine(f, line, len) != 1)
        return 0;
    if (p->PixelCount != 0)
        return 1;
    for (;;) {
        p = f->Private;
        unsigned char b;
        if (gread(p->fd, &b, 1) == 0)
            return 0;
        if (b == 0) {
            p->Buf[0] = 0;
            p->PixelCount = 0;
            return 1;
        }
        p->Buf[0] = b;
        if (gread(p->fd, p->Buf + 1, b) == 0)
            return 0;
    }
}

// @ 0x0084c710
int LoadImage(GifFileType* f, unsigned char* dest, int stride)
{
    int left = f->ImageLeft;
    int top = f->ImageTop;
    if (left < 0)
        left = 0;
    if (top < 0)
        top = 0;
    int height = f->ImageHeight;
    if (f->SHeight < height + top)
        top = f->SHeight - height;
    int width = f->ImageWidth;
    if (f->SWidth < width + left)
        left = f->SWidth - width;
    if (top < 0 || left < 0)
        return 0;

    int row = 0;
    if (height > 0) {
        int step = 8;
        do {
            unsigned char* rowPtr = dest + top * stride + left;
            if (DGifGetLine(f, rowPtr, f->ImageWidth) == 0)
                return 0;
            if (f->ImageInterlace == 0) {
                top++;
            } else {
                top += step;
                if (top >= f->ImageHeight) {
                    if ((top & (step - 1)) != 0)
                        step >>= 1;
                    top = step >> 1;
                }
            }
            row++;
        } while (row < f->ImageHeight);
    }
    return 1;
}

// @ 0x0084c7d0
GifFileType* GIFgetinfo(void* stream, int want, void* out, int stride)
{
    int running = 1;
    int frameIndex = -1;
    int recordType = 0;
    unsigned char extCode = 0;
    char recChar = 0;
    unsigned int extType = 0;
    char* extData = 0;

    gseek(stream, 0, 0);
    GifFileType* g = DGifOpenFileHandle(stream);
    if (!g)
        return g;
    g->ImageTransparent = -1;
    g->ImageDisposal = 0;
    do {
        GifFilePrivate* p = g->Private;
        if (gread(p->fd, &recChar, 1) == 0) {
            running = 0;
        } else if (recChar == '!') {
            recordType = 3;
        } else if (recChar == ',') {
            recordType = 2;
        } else if (recChar == ';') {
            recordType = 4;
        } else {
            recordType = 0;
            running = 0;
        }

        if (recordType == 2) {
            int r;
            if (DGifGetImageDesc(g) == 0)
                running = 0;
            frameIndex++;
            if (out == 0) {
                r = SkipImage(g);
            } else {
                if (frameIndex == 0) {
                    int fill = g->ImageTransparent;
                    if (fill < 0)
                        fill = g->AspectByte;
                    if (g->SHeight > 0) {
                        unsigned char* d = (unsigned char*)out;
                        for (int y = 0; y < g->SHeight; y++) {
                            memset(d, fill, g->SWidth);
                            d += stride;
                        }
                    }
                }
                if (frameIndex < want && g->ImageDisposal != 4) {
                    if (g->ImageDisposal == 8 && g->ImageHeight > 0) {
                        for (int y = g->ImageTop; y < g->ImageTop + g->ImageHeight; y++) {
                            int x = g->ImageLeft;
                            if (x < 0)
                                x = 0;
                            if (g->SWidth < x + g->ImageWidth)
                                x = g->SWidth - x;
                            int fill = g->ImageTransparent;
                            if (fill < 0)
                                fill = g->AspectByte;
                            memset((unsigned char*)out + x + y * stride, fill, g->ImageWidth);
                        }
                    }
                    r = SkipImage(g);
                } else {
                    r = LoadImage(g, (unsigned char*)out, stride);
                }
            }
            if (r == 0) {
                running = 0;
                break;
            }
        } else if (recordType == 3) {
            if (gread(g->Private->fd, &extCode, 1) != 0) {
                extType = extCode;
                if (ReadExtBlock(g, &extData) == 0)
                    running = 0;
            } else {
                running = 0;
            }
            if (extType == 0xf9 && extData) {
                g->ImageDisposal = extData[1] & 0x1c;
                g->ImageDelay = *(unsigned short*)(extData + 2);
                if ((extData[1] & 1) != 0)
                    g->ImageTransparent = (unsigned char)extData[4];
            }
            while (extData != 0) {
                unsigned char sub;
                if (gread(g->Private->fd, &sub, 1) == 0) {
                    running = 0;
                    break;
                }
                if (sub == 0) {
                    extData = 0;
                    break;
                }
                g->Private->Buf[0] = sub;
                if (gread(g->Private->fd, g->Private->Buf + 1, sub) == 0) {
                    running = 0;
                    break;
                }
            }
        }

        if (running == 0)
            break;
    } while (recordType != 4 && (out == 0 || frameIndex < want));

    if (running == 0) {
        FreeGifFile(g);
        return 0;
    }

    if (out == 0)
        g->ImageCount = frameIndex + 1;
    return g;
}

// @ 0x0084cad0
int __stdcall GIF_open(GINSTANCE** ppInfo, void* stream, int param3, int param4)
{
    (void)param3;
    (void)param4;
    GINSTANCE* info = (GINSTANCE*)galloc(sizeof(GINSTANCE));
    if (!info)
        return 0;
    info->gref = 0;
    info->frames = 0;
    info->framenum = -1;
    info->signature = 0x2e474946;
    info->size = sizeof(GINSTANCE);
    info->gstream = stream;
    *ppInfo = info;
    GifFileType* g = GIFgetinfo(stream, 0, 0, 0);
    if (g) {
        info->frames = g->ImageCount;
        if (DGifCloseFile(g) != 0)
            return info->frames;
        return 0;
    }
    return 0;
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
        int ncolors = 1 << (bpp & 0x1f);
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
                ginfo->packed = 1;
                ginfo->quality = 100;
                ginfo->defaultx = 0;
                ginfo->defaulty = 0;
                ginfo->centerx = 0;
                ginfo->centery = 0;
                ginfo->subtype = (g->ImageInterlace != 0);
                ginfo->numhotspots = 0;
                ginfo->comment[0] = 0;
                ginfo->originalbpp = bpp;
                ginfo->numcolours = ncolors;
                ginfo->fps = fps;
                ginfo->alphabits = (transp >= 0);
                ginfo->redbits = 8;
                ginfo->greenbits = 8;
                ginfo->bluebits = 8;
                ginfo->bpp = 8;
                if (g->ImageColorMap == 0) {
                    for (int i = 0; i < 0x100; i++) {
                        ginfo->colourtbl[i].r = (unsigned char)i;
                        ginfo->colourtbl[i].g = (unsigned char)i;
                        ginfo->colourtbl[i].b = (unsigned char)i;
                        ginfo->colourtbl[i].a = (unsigned char)((i == transp) - 1);
                    }
                } else {
                    const unsigned char* cm = (const unsigned char*)g->ImageColorMap;
                    for (int i = 0; i < ncolors; i++) {
                        ginfo->colourtbl[i].a = (unsigned char)((i == transp) - 1);
                        ginfo->colourtbl[i].r = cm[i * 3 + 0];
                        ginfo->colourtbl[i].g = cm[i * 3 + 1];
                        ginfo->colourtbl[i].b = cm[i * 3 + 2];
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
