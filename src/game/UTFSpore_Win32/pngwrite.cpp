// src/game/UTFSpore_Win32/pngwrite.cpp -- migrated from slice(s) s0084dcd0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngwrite.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
void*        __stdcall galloc(int size);                                           // 0x0087d4a0
bool         __stdcall gfree(void* p);                                              // 0x0087d4c0
#include <setjmp.h>
#include <string.h>
#pragma function(memset)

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
    unsigned char palette[0x400]; // +0x0028 .. 0x0427  (BGRA)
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
void*        __stdcall galloc(int size);                                           // 0x0087d4a0
bool         __stdcall gfree(void* p);                                              // 0x0087d4c0
typedef void  (__cdecl *png_error_ptr)(png_structp, const char*);
typedef void* (__cdecl *png_malloc_ptr)(png_structp, png_uint_32);
typedef void  (__cdecl *png_free_ptr)(png_structp, void*);
typedef void  (__cdecl *png_rw_ptr)(png_structp, png_bytep, png_size_t);
typedef void  (__cdecl *png_flush_ptr)(png_structp);
extern "C" png_structp __cdecl png_create_write_struct_2(const char*, png_voidp, png_error_ptr,
                                                         png_error_ptr, png_voidp, png_malloc_ptr,
                                                         png_free_ptr) throw(...);                // 0x0086d3c0
extern "C" png_infop   __cdecl png_create_info_struct(png_structp);                    // 0x0086af20
extern "C" void        __cdecl png_set_write_fn(png_structp, png_voidp, png_rw_ptr,
                                                png_flush_ptr);                        // 0x008773d0
extern "C" void        __cdecl png_warning(png_structp, const char*);                  // 0x0086b300
extern "C" void        __cdecl png_set_packing(png_structp);                           // 0x00876e90
extern "C" void        __cdecl png_set_tRNS(png_structp, png_infop, png_bytep, int,
                                            png_color_16*);                            // 0x00876b30
extern "C" void        __cdecl png_set_pHYs(png_structp, png_infop, png_uint_32, png_uint_32,
                                            int);                                      // 0x00876640
extern "C" void*       __cdecl png_malloc(png_structp, png_uint_32);                   // 0x0086d7f0
extern "C" void        __cdecl png_free(png_structp, void*);                           // 0x0086d850
extern "C" void        __cdecl png_write_info(png_structp, png_infop);                 // 0x0086c7f0
extern "C" void        __cdecl png_write_end(png_structp, png_infop);                  // 0x0086cad0
extern "C" void        __cdecl png_write_image(png_structp, png_bytep*);               // 0x0086d580
extern "C" void        __cdecl png_destroy_write_struct(png_structp*, png_infop*);     // 0x0086d5e0
void* __cdecl PNGREAD_malloc(png_structp, png_uint_32);                                // 0x0084e790
void  __cdecl PNGREAD_free(png_structp, void*);                                        // 0x0084de50
extern "C" void __cdecl PNGREAD_write_data(png_structp, png_bytep, png_size_t);        // 0x0084e520
// ---- items of slice s0084dcd0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" png_structp __cdecl png_create_write_struct_2(const char*, png_voidp, png_error_ptr,
                                                         png_error_ptr, png_voidp, png_malloc_ptr,
                                                         png_free_ptr) throw(...);                // 0x0086d3c0
extern "C" png_infop   __cdecl png_create_info_struct(png_structp);                    // 0x0086af20
extern "C" void        __cdecl png_set_write_fn(png_structp, png_voidp, png_rw_ptr,
                                                png_flush_ptr);                        // 0x008773d0
extern "C" void        __cdecl png_warning(png_structp, const char*);                  // 0x0086b300
extern "C" void        __cdecl png_set_packing(png_structp);                           // 0x00876e90
extern "C" void        __cdecl png_set_tRNS(png_structp, png_infop, png_bytep, int,
                                            png_color_16*);                            // 0x00876b30
extern "C" void        __cdecl png_set_pHYs(png_structp, png_infop, png_uint_32, png_uint_32,
                                            int);                                      // 0x00876640
extern "C" void*       __cdecl png_malloc(png_structp, png_uint_32);                   // 0x0086d7f0
extern "C" void        __cdecl png_free(png_structp, void*);                           // 0x0086d850
extern "C" void        __cdecl png_write_info(png_structp, png_infop);                 // 0x0086c7f0
extern "C" void        __cdecl png_write_end(png_structp, png_infop);                  // 0x0086cad0
extern "C" void        __cdecl png_write_image(png_structp, png_bytep*);               // 0x0086d580
extern "C" void        __cdecl png_destroy_write_struct(png_structp*, png_infop*);     // 0x0086d5e0
extern "C" void __cdecl PNGREAD_write_data(png_structp, png_bytep, png_size_t);        // 0x0084e520

// @ 0x0084e560
int __cdecl PNG_write_gimex(GimexInfo* gimex, png_info_def* info, png_structp png, unsigned char* pixels, int stride)
{
    if (setjmp(png->jmpbuf) == 0) {

        png_bytep* const rows = (png_bytep*)galloc(gimex->height * 4);
        if (rows) {
            int rowbytes;
            if (gimex->format == 32) {
                if (info->color_type & 4)
                    rowbytes = gimex->width * 4;
                else
                    rowbytes = gimex->width * 3;
            } else {
                if (info->color_type & 4)
                    rowbytes = gimex->width * 2;
                else
                    rowbytes = gimex->width;
            }

            png_bytep const image = (png_bytep)galloc(gimex->height * rowbytes);
            if (image) {
                for (int i = 0; i < gimex->height; i++)
                    rows[i] = image + i * rowbytes;

                for (int y = 0; y < gimex->height; y++) {
                    if (gimex->format == 32) {
                        png_bytep dst = rows[y];
                        const png_byte* src = pixels + y * stride;
                        if (info->color_type & 4) {
                            for (int x = 0; x < gimex->width; x++) {
                                *dst++ = src[2];
                                *dst++ = src[1];
                                *dst++ = src[0];
                                *dst++ = src[3];
                                src += 4;
                            }
                        } else {
                            for (int x = 0; x < gimex->width; x++) {
                                *dst++ = src[2];
                                *dst++ = src[1];
                                *dst++ = src[0];
                                src += 4;
                            }
                        }
                    } else {
                        png_bytep dst = rows[y];
                        const png_byte* src = pixels + y * stride;
                        if (info->color_type == 0 || info->color_type == 4) {
                            const int alpha = info->color_type & 4;
                            int depth = gimex->bit_depth;
                            if (depth < 1)
                                depth = 1;
                            else if (depth > 8)
                                depth = 8;
                            int divisor, half;
                            if (depth == 1) {
                                divisor = 1;
                                half = 0;
                            } else {
                                divisor = (1 << depth) - 1;
                                half = (divisor + 1) >> 1;
                            }
                            for (int x = 0; x < gimex->width; x++) {
                                *dst++ = (png_byte)((*src * 255 + half) / divisor);
                                if (alpha)
                                    *dst++ = gimex->palette[*src * 4 + 3];
                                src++;
                            }
                        } else {
                            for (int x = 0; x < gimex->width; x++)
                                *dst++ = src[x];
                        }
                    }
                }

                png_write_image(png, rows);
                gfree(image);
            }
            gfree(rows);
        }
        return 1;
    }
    return 0;
}

// @ 0x0084e790
void* __cdecl PNGREAD_malloc(png_structp png, png_uint_32 size)
{
    return galloc(size);
}

// @ 0x0084e7a0
#pragma intrinsic(memset)
int __stdcall PNG_wopen(int** out, int io, int a3, int a4)
{
    int ok = 0;
    PngHandle* h = (PngHandle*)galloc(sizeof(PngHandle));
    if (h != 0) {
        memset(h, 0, sizeof(PngHandle));
        h->used = 0;
        h->io = (png_voidp)(size_t)io;
        *out = (int*)h;
        ok = 1;
    }
    return ok;
}
#pragma function(memset)

void NoOp();   // 0x00c2e4e0

// @ 0x0084e7e0
int __stdcall PNG_write(PngHandle* ph, GimexInfo* gimex, unsigned char* pixels, int stride)
{
    png_bytep palette = 0;
    png_bytep alphas = 0;
    int result = 0;
    if (ph->used == 0) {
        png_structp png = png_create_write_struct_2("1.2.25", 0, 0, (png_error_ptr)NoOp, 0,
                                                    PNGREAD_malloc, PNGREAD_free);
        if (png != 0) {
            png_infop info = png_create_info_struct(png);
            if (info != 0) {
                png_set_write_fn(png, ph->io, PNGREAD_write_data, (png_flush_ptr)NoOp);
                if (!setjmp(png->jmpbuf)) {
                    int bitDepth;
                    int colorType;
                    int i;
                    if (gimex->format == 0x20) {
                        bitDepth = 8;
                        colorType = gimex->trans_depth ? 6 : 2;
                    } else {
                        int grey;
                        if (gimex->bit_depth == 1)
 bitDepth = 1;
 else if (gimex->bit_depth == 2)
 bitDepth = 2;
 else
 bitDepth = gimex->bit_depth > 4 ? 8 : 4;
                        grey = 1;
 for (i = 0; i < gimex->num_colors && grey; i++) {
                            if (gimex->palette[i * 4 + 2] != gimex->palette[i * 4 + 1] ||
                                gimex->palette[i * 4 + 2] != gimex->palette[i * 4])
                                grey = 0;
                        }
                        if (grey) {
                            if (gimex->trans_depth) {
                                colorType = 4;
                                bitDepth = 8;
                            } else {
                                colorType = 0;
                            }
                        } else {
                            colorType = 3;
                            palette = (png_bytep)galloc(gimex->num_colors * 3);
                            for (i = 0; i < gimex->num_colors; i++) {
                                palette[i * 3] = gimex->palette[i * 4 + 2];
                                palette[i * 3 + 1] = gimex->palette[i * 4 + 1];
                                palette[i * 3 + 2] = gimex->palette[i * 4];
                            }
                        }
                    }
                    info->width = gimex->width;
                    info->height = gimex->height;
                    info->bit_depth = (png_byte)bitDepth;
                    info->color_type = (png_byte)colorType;
                    if (colorType == 3) {
                        info->valid |= 8;
                        info->palette = palette;
                        info->num_palette = (png_uint_16)gimex->num_colors;
                        if (gimex->trans_depth > 0) {
                            alphas = (png_bytep)galloc(info->num_palette * 4);
                            if (alphas) {
                                for (i = 0; i < info->num_palette; i++)
                                    alphas[i] = gimex->palette[i * 4 + 3];
                                png_set_tRNS(png, info, alphas, info->num_palette, 0);
                            }
                        }
                    }
                    if (gimex->dpi != 0.0f) {
                        const int resolution = (int)(gimex->dpi * 25.4f);
 png_set_pHYs(png, info, resolution, resolution, 1);
                    }
                    const int commentLength = strlen(gimex->comment);
                    if (commentLength > 0 && commentLength < 0x400) {
                        info->max_text = info->num_text = 1;
                        info->text = (png_text*)png_malloc(png, info->max_text * sizeof(png_text));
                        info->text->compression = -1;
                        info->text->key = "GIMEX COMMENT";
                        info->text->text_length = commentLength;
                        info->text->text = (char*)png_malloc(png, info->text->text_length + 1);
                        strcpy(info->text->text, gimex->comment);
                    } else {
                        png_warning(png, "Length of 'ginfo->comment' 0 or is over limit!");
                    }
                    png_write_info(png, info);
                    if (info->bit_depth < 8)
                        png_set_packing(png);
                    result = PNG_write_gimex(gimex, info, png, pixels, stride);
                    png_write_end(png, info);
                    if (commentLength > 0 && commentLength < 0x400) {
                        png_free(png, info->text->text);
                        info->text->text = 0;
                        png_free(png, info->text);
                        info->text = 0;
                    }
                    if (palette)
                        gfree(palette);
                    if (alphas)
                        gfree(alphas);
                }
                png_destroy_write_struct(&png, &info);
            }
        }
        ph->used++;
    }
    return result;
}
