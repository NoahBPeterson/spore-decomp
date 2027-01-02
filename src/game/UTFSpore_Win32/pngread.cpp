// src/game/UTFSpore_Win32/pngread.cpp -- migrated from slice(s) s0084dcd0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngread.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
void*  __stdcall galloc(int size);                                                  // 0x0087d4a0
bool   __stdcall gfree(void* p);                                                     // 0x0087d4c0
int    __stdcall gread(void* h, void* buf, int n);                                   // 0x0087d4e0
void   __stdcall gseek(void* h, int off, int whence);                                // 0x0087d540
extern "C" void*        __cdecl memset(void* dst, int v, unsigned int n);           // 0x011e073e
extern "C" char*        __cdecl strcpy(char* dst, const char* src);                 // 0x011e0744
#include <setjmp.h>
void NoOp();  // 0x00c2e4e0
struct png_info_def;
struct png_struct_def;
extern "C" void png_read_info(png_struct_def*, png_info_def*) throw(...);  // 0x0086b750

// ---- items of slice s0084dcd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char png_byte;
typedef unsigned short png_uint_16;
typedef unsigned int png_uint_32;
typedef unsigned int png_size_t;
typedef unsigned char* png_bytep;
typedef void* png_voidp;
struct png_struct_def;
typedef png_struct_def* png_structp;
struct png_info_def;
typedef png_info_def* png_infop;
struct png_text_struct;
typedef png_text_struct png_text;
struct png_struct_def { jmp_buf jmpbuf; };
struct png_text_struct {
    int          compression;   // +0x00
    char*        key;           // +0x04
    char*        text;          // +0x08
    png_size_t   text_length;   // +0x0c
};
struct png_info_def {
    png_uint_32 width;             // +0x00
    png_uint_32 height;            // +0x04
    png_uint_32 valid;             // +0x08
    png_uint_32 rowbytes;          // +0x0c
    png_byte*   palette;           // +0x10
    png_uint_16 num_palette;       // +0x14
    png_uint_16 num_trans;         // +0x16
    png_byte    bit_depth;         // +0x18
    png_byte    color_type;        // +0x19
    png_byte    compression_type;  // +0x1a
    png_byte    filter_type;       // +0x1b
    png_byte    interlace_type;    // +0x1c
    png_byte    channels;          // +0x1d
    png_byte    pixel_depth;       // +0x1e
    png_byte    spare_byte;        // +0x1f
    png_byte    signature[8];      // +0x20
    png_byte    pad_28[0x30 - 0x28];
    int         num_text;          // +0x30
    int         max_text;          // +0x34
    png_text*   text;              // +0x38
};
struct png_color_16 { png_byte index; png_uint_16 red, green, blue, gray; };
struct GimexColor { unsigned char b, g, r, a; };
struct GimexInfo {
    int           magic;          // +0x0000  'GNP' = 0x00504e47
    int           size_;          // +0x0004  0x2a70
    int           type_;          // +0x0008  0x159
    int           field_c;        // +0x000c
    int           width;          // +0x0010
    int           height;         // +0x0014
    int           format;         // +0x0018
    int           bit_depth;      // +0x001c
    int           field_20;       // +0x0020
    int           num_colors;     // +0x0024
    GimexColor    palette[256];   // +0x0028 .. 0x0427
    int           field_428;      // +0x0428
    int           field_42c;      // +0x042c
    int           field_430;      // +0x0430
    int           field_434;      // +0x0434
    int           trans_depth;    // +0x0438
    int           field_43c;      // +0x043c
    int           field_440;      // +0x0440
    int           field_444;      // +0x0444
    int           field_448;      // +0x0448
    int           field_44c;      // +0x044c
    int           field_450;      // +0x0450
    int           field_454;      // +0x0454
    int           field_458;      // +0x0458
    unsigned char field_45c;      // +0x045c
    unsigned char pad_45d[0x65c - 0x45d];
    char          comment[0x400]; // +0x065c
    unsigned char pad_a5c[0x2a5c - 0xa5c];
    float         dpi;            // +0x2a5c
};
struct PngAboutDesc {
    int           magic;          // +0x0000 0x504e47
    int           size_;          // +0x0004 0x100
    int           type_;          // +0x0008 0x159
    int           flags;          // +0x000c
    int           field_10;       // +0x0010
    int           field_14;       // +0x0014 0
    int           field_18;       // +0x0018 0x64
    int           field_1c;       // +0x001c 0x504e47
    unsigned char pad_20[0x3c - 0x20];
    char          ext[5];         // +0x003c ".png"
    unsigned char pad_41[0x7c - 0x41];
    char          author[10];     // +0x007c "Kaz Okuda"
    unsigned char pad_86[0x9c - 0x86];
    char          version[5];     // +0x009c "1.10"
    unsigned char pad_a1[0xa4 - 0xa1];
    int           field_a4;       // +0x00a4 0x474e50
    int           field_a8;       // +0x00a8
    int           field_ac;       // +0x00ac 0x474e50
    unsigned char pad_b0[0xbc - 0xb0];
    char          desc[26];       // +0x00bc "Portable Network Graphics"
};
struct PngPair {
    png_structp png;   // +0
    png_infop   info;  // +4
};
struct PngHandle {
    int           magic;          // +0x00
    int           size_;          // +0x04
    int           ok;             // +0x08
    int           used;           // +0x0c
    png_voidp     io;             // +0x10
    PngPair*      pair;           // +0x14
};
void*  __stdcall galloc(int size);                                                  // 0x0087d4a0
bool   __stdcall gfree(void* p);                                                     // 0x0087d4c0
int    __stdcall gread(void* h, void* buf, int n);                                   // 0x0087d4e0
void   __stdcall gseek(void* h, int off, int whence);                                // 0x0087d540
extern "C" void*        __cdecl memset(void* dst, int v, unsigned int n);           // 0x011e073e
extern "C" char*        __cdecl strcpy(char* dst, const char* src);                 // 0x011e0744
typedef void  (__cdecl *png_error_ptr)(png_structp, const char*);
typedef void* (__cdecl *png_malloc_ptr)(png_structp, png_uint_32);
typedef void  (__cdecl *png_free_ptr)(png_structp, void*);
typedef void  (__cdecl *png_rw_ptr)(png_structp, png_bytep, png_size_t);
extern "C" png_structp __cdecl png_create_read_struct_2(const char*, png_voidp, png_error_ptr,
                                                        png_error_ptr, png_voidp, png_malloc_ptr,
                                                        png_free_ptr) throw(...);                 // 0x0086b500
extern "C" png_infop   __cdecl png_create_info_struct(png_structp);                    // 0x0086af20
extern "C" void        __cdecl png_set_read_fn(png_structp, png_voidp, png_rw_ptr);    // 0x0086d910
extern "C" void        __cdecl png_read_image(png_structp, png_bytep*);                // 0x0086c240
extern "C" void        __cdecl png_read_update_info(png_structp, png_infop);           // 0x0086bd40
extern "C" void        __cdecl png_destroy_read_struct(png_structp*, png_infop*, png_infop*);// 0x0086c540
extern "C" void        __cdecl png_set_strip_16(png_structp);                          // 0x0086d970
extern "C" void        __cdecl png_set_gray_to_rgb(png_structp);                       // 0x0086d980
extern "C" int         __cdecl png_check_sig(png_bytep, int);                          // 0x0086a9b0
extern "C" void        __cdecl png_set_packing(png_structp);                           // 0x00876e90
extern "C" int         __cdecl png_get_text(png_structp, png_infop, png_text**, int*); // 0x0086b430
extern "C" int         __cdecl png_get_tRNS(png_structp, png_infop, png_bytep*, int*,
                                            png_color_16*);                            // 0x0086b480
extern "C" png_uint_32 __cdecl png_get_x_pixels_per_meter(png_structp, png_infop);     // 0x0086b400
extern "C" void __cdecl PNG_read_data(png_structp, png_bytep, png_size_t) throw(...);         // 0x0084dc90
void* __cdecl PNGREAD_malloc(png_structp, png_uint_32);                                // 0x0084e790
void  __cdecl PNGREAD_free(png_structp, void*);                                        // 0x0084de50
// ---- items of slice s0084dcd0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" png_structp __cdecl png_create_read_struct_2(const char*, png_voidp, png_error_ptr,
                                                        png_error_ptr, png_voidp, png_malloc_ptr,
                                                        png_free_ptr) throw(...);                 // 0x0086b500
extern "C" png_infop   __cdecl png_create_info_struct(png_structp);                    // 0x0086af20
extern "C" void        __cdecl png_set_read_fn(png_structp, png_voidp, png_rw_ptr);    // 0x0086d910
extern "C" void        __cdecl png_read_image(png_structp, png_bytep*);                // 0x0086c240
extern "C" void        __cdecl png_read_update_info(png_structp, png_infop);           // 0x0086bd40
extern "C" void        __cdecl png_destroy_read_struct(png_structp*, png_infop*, png_infop*);// 0x0086c540
extern "C" void        __cdecl png_set_strip_16(png_structp);                          // 0x0086d970
extern "C" void        __cdecl png_set_gray_to_rgb(png_structp);                       // 0x0086d980
extern "C" int         __cdecl png_check_sig(png_bytep, int);                          // 0x0086a9b0
extern "C" void        __cdecl png_set_packing(png_structp);                           // 0x00876e90
extern "C" int         __cdecl png_get_text(png_structp, png_infop, png_text**, int*); // 0x0086b430
extern "C" int         __cdecl png_get_tRNS(png_structp, png_infop, png_bytep*, int*,
                                            png_color_16*);                            // 0x0086b480
extern "C" png_uint_32 __cdecl png_get_x_pixels_per_meter(png_structp, png_infop);     // 0x0086b400
extern "C" void __cdecl PNG_read_data(png_structp, png_bytep, png_size_t) throw(...);         // 0x0084dc90

// @ 0x0084dcd0
int __cdecl PNG_read_gimex(GimexInfo* gimex, png_info_def* info, png_structp png, unsigned char* pixels, int stride)
{
    if (setjmp(png->jmpbuf) == 0) {
        png_bytep* rows = (png_bytep*)galloc(gimex->height * 4);
        if (rows != 0) {
            if (gimex->format == 0x20) {
                unsigned char* base = (unsigned char*)galloc(info->rowbytes * gimex->height);
                if (base != 0) {
                    int i;
                    for (i = 0; i < gimex->height; i++)
                        rows[i] = base + info->rowbytes * i;

                    png_read_image(png, rows);

                    for (i = 0; i < gimex->height; i++) {
                        unsigned char* src = rows[i];
                        unsigned char* dst = pixels + stride * i;
                        if (info->color_type == 2) {
                            for (int x = 0; x < gimex->width; x++) {
                                dst[2] = *src++;
                                dst[1] = *src++;
                                dst[0] = *src++;
                                dst[3] = 0xff;
                                dst += 4;
                            }
                        } else if (info->color_type == 6) {
                            for (int x = 0; x < gimex->width; x++) {
                                dst[2] = *src++;
                                dst[1] = *src++;
                                dst[0] = *src++;
                                dst[3] = *src++;
                                dst += 4;
                            }
                        }
                    }
                    gfree(base);
                    gfree(rows);
                    return 1;
                }
            } else {
                for (int i = 0; i < gimex->height; i++) {
                    rows[i] = pixels + stride * i;
                }
                png_read_image(png, rows);
            }
            gfree(rows);
        }
        return 1;
    }
    return 0;
}

// @ 0x0084de50
void __cdecl PNGREAD_free(png_structp png, void* p)
{
    gfree(p);
}

// @ 0x0084de60
void* PNG_about(void)
{
    PngAboutDesc* d = (PngAboutDesc*)galloc(0x100);
    if (d != 0) {
        memset(d, 0, 0x100);
        d->magic = 0x504e47;
        d->size_ = 0x100;
        d->type_ = 0x159;
        d->flags = d->flags & 0xffffa3d7 | 0xa3d7;
        d->field_14 = 0;
        d->field_18 = 0x64;
        d->field_1c = 0x504e47;
        strcpy(d->ext, ".png");
        strcpy(d->author, "Kaz Okuda");
        strcpy(d->version, "1.10");
        d->field_a4 = 0x474e50;
        d->field_ac = 0x474e50;
        strcpy(d->desc, "Portable Network Graphics");
    }
    return d;
}
int __stdcall gread(void *, void *, int);
void __stdcall gseek(void *, int, int);

// @ 0x0084df40
int __stdcall PNG_check_sig(void* h)
{
    int v_l8[2];
    int t1016;
    gseek((void *)h, 0, 0);
    gread((void *)h, (void *)((unsigned int)&v_l8), 8);
    if ((int)png_check_sig((png_bytep)&v_l8, 8) == 0) {
        t1016 = (int)png_check_sig((png_bytep)&v_l8, 4);
        if (t1016 != 0) {
            return 50;
        }
    } else {
        t1016 = 100;
    }
    return t1016;
}

// @ 0x0084dfa0
int __stdcall PNG_ropen(int** out, int io, int a3, int a4)
{
    int result = 0;
    PngHandle* h = (PngHandle*)galloc(sizeof(PngHandle));
    if (h != 0) {
        memset(h, 0, sizeof(PngHandle));
        h->pair = (PngPair*)galloc(sizeof(PngPair));
        if (h->pair != 0) {
            PngPair* pair = h->pair;
            pair->png = png_create_read_struct_2("1.2.25", 0, 0, (png_error_ptr)(void (__cdecl*)(void))&NoOp, 0,
                                                 PNGREAD_malloc, PNGREAD_free);
            if (pair->png != 0) {
                pair->info = png_create_info_struct(pair->png);
                if (pair->info != 0) {
                    png_set_read_fn(pair->png, (png_voidp)io, PNG_read_data);
                    if (setjmp(pair->png->jmpbuf) == 0) {
                        gseek((void*)io, 0, 0);
                        png_read_info(pair->png, pair->info);
                        h->ok = 1;
                        h->used = 0;
                        h->magic = 0x00504e47;
                        h->size_ = 0x18;
                        h->io = (png_voidp)io;
                        *out = (int*)h;
                        result = h->ok;
                    } else {
                        png_destroy_read_struct(&pair->png, &pair->info, 0);
                    }
                } else {
                    png_destroy_read_struct(&pair->png, 0, 0);
                }
            }
        }
    }
    return result;
}


// Describes the image PNG_read_rgba will read: its size and depth, its palette (grey levels for a grey image), its
// first text and its resolution.
// @ 0x0084e0d0
GimexInfo* __stdcall PNG_read(PngHandle* handle, int)
{
    enum { kGrey = 0, kRgb = 2, kPalette = 3, kRgbAlpha = 6, kHasAlpha = 4 };

    PngPair* const pair = handle->pair;
    int bitsPerPixel = 32;
    int hasAlpha = 0;
    GimexInfo* gimex = (GimexInfo*)galloc(sizeof(GimexInfo) + 0x10);
    if (gimex) {
        memset(gimex, 0, sizeof(GimexInfo) + 0x10);
        switch (pair->info->color_type) {
        case kGrey:
        case kPalette:
            bitsPerPixel = pair->info->bit_depth < 8 ? pair->info->bit_depth : 8;
            break;
        case kRgb:
            bitsPerPixel = 24;
            break;
        case kRgbAlpha:
            bitsPerPixel = 32;
            break;
        }
        if (pair->info->pixel_depth == 48)
            bitsPerPixel = 48;

        int format = bitsPerPixel;
        if (bitsPerPixel <= 8)
            format = 8;
        else if (bitsPerPixel <= 32)
            format = 32;
        const int depth = pair->info->color_type == kPalette ? 8 : pair->info->bit_depth;
        if (pair->info->color_type & kHasAlpha)
            hasAlpha = 1;

        gimex->magic = 0x504e47;
        gimex->size_ = sizeof(GimexInfo) + 0x10;
        gimex->type_ = 0x159;
        gimex->field_c = 0;
        gimex->width = pair->info->width;
        gimex->height = pair->info->height;
        gimex->field_434 = 0;
        gimex->field_428 = 0;
        gimex->field_42c = 0;
        gimex->field_430 = 100;
        gimex->trans_depth = hasAlpha ? depth : 0;
        gimex->field_43c = depth;
        gimex->field_440 = depth;
        gimex->field_444 = depth;
        gimex->field_448 = 0;
        gimex->field_44c = 0;
        gimex->field_450 = 0;
        gimex->field_454 = 0;
        gimex->field_458 = 0;
        gimex->field_45c = 0;
        gimex->format = format;
        gimex->bit_depth = pair->info->pixel_depth;
        gimex->num_colors = 0;

        {
            int textCount = 0;
            png_text* text;
            png_get_text(pair->png, pair->info, &text, &textCount);
            if (textCount > 0)
                strcpy(gimex->comment, text[0].text);
        }
        gimex->dpi = png_get_x_pixels_per_meter(pair->png, pair->info) * 0.0393700787f;

        if (bitsPerPixel <= 8) {
            if (pair->info->color_type == kGrey) {
                gimex->num_colors = 1 << bitsPerPixel;
                for (int i = 0; i < gimex->num_colors; ++i) {
                    const unsigned char level = (unsigned char)(i * 255 / (gimex->num_colors - 1));
                    gimex->palette[i].r = level;
                    gimex->palette[i].g = level;
                    gimex->palette[i].b = level;
                    gimex->palette[i].a = 255;
                }
            } else {
                struct Rgb { unsigned char r, g, b; };
                gimex->num_colors = pair->info->num_palette;
                if (pair->info->num_palette != 0) {
                    png_bytep alphas = 0;
                    png_color_16* alphaColor = 0;
                    int alphaCount = 0;
                    if (png_get_tRNS(pair->png, pair->info, &alphas, &alphaCount, (png_color_16*)&alphaColor))
                        gimex->trans_depth = 8;
                    else
                        alphas = 0;
                    for (int i = 0; i < gimex->num_colors; ++i) {
                        gimex->palette[i].r = ((Rgb*)pair->info->palette)[i].r;
                        gimex->palette[i].g = ((Rgb*)pair->info->palette)[i].g;
                        gimex->palette[i].b = ((Rgb*)pair->info->palette)[i].b;
                        if (alphas && i < alphaCount)
                            gimex->palette[i].a = alphas[i];
                        else
                            gimex->palette[i].a = 255;
                    }
                } else {
                    gfree(gimex);
                    gimex = 0;
                }
            }
        }
    }
    return gimex;
}

// @ 0x0084e3c0
int __stdcall PNG_read_rgba(PngHandle* ph, GimexInfo* gimex, unsigned char* pixels, int stride)
{
    png_structp png;
    png_info_def* info;
    int r = 0;

    png = png_create_read_struct_2("1.2.25", 0, 0, (png_error_ptr)(void (__cdecl*)(void))&NoOp, 0,
                                   PNGREAD_malloc, PNGREAD_free);
    if (png != 0) {
        info = (png_info_def*)png_create_info_struct(png);
        if (info != 0) {
            png_set_read_fn(png, ph->io, PNG_read_data);
            if (setjmp(png->jmpbuf) == 0) {
                gseek(ph->io, 0, 0);
                png_read_info(png, info);
                if (info->bit_depth == 0x10 && info->pixel_depth != 0x30)
                    png_set_strip_16(png);
                png_set_packing(png);
                if (info->color_type == 4)
                    png_set_gray_to_rgb(png);
                png_read_update_info(png, info);
                r = PNG_read_gimex(gimex, info, png, pixels, stride);
            } else {
                r = 0;
            }
            png_destroy_read_struct(&png, &info, 0);
        }
    }
    return r;
}

// @ 0x0084e4e0
int __stdcall PNG_rclose(int handle)
{
    int r = 0;
    if (handle != 0) {
        PngPair* pair = *(PngPair**)(handle + 0x14);
        if (pair != 0) {
            png_destroy_read_struct(&pair->png, &pair->info, 0);
            gfree(*(void**)(handle + 0x14));
        }
        r = ((unsigned int (__stdcall *)(void*))&gfree)((void*)handle);
    }
    return r;
}
