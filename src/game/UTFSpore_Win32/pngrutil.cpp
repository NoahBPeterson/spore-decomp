// src/game/UTFSpore_Win32/pngrutil.cpp -- migrated from slice(s) s00871d50 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngrutil.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#ifndef NULL
#define NULL 0
#endif
#include <stdio.h>
#include <string.h>
struct PngInfo;
struct PngStruct;
void png_set_gamma(PngStruct*, PngInfo*, double);  // 0x00876040
void png_set_gamma_fixed(PngStruct*, PngInfo*, int);  // 0x008760c0

// ---- items of slice s00871d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char png_byte;
typedef unsigned short png_uint_16;
typedef unsigned int png_uint_32;
typedef unsigned int png_size_t;
typedef int png_fixed_point;
typedef char* png_charp;
typedef const char* png_const_charp;
typedef unsigned char* png_bytep;
typedef void* png_voidp;
struct z_stream_s {
    png_bytep next_in;       png_uint_32 avail_in;  unsigned long total_in;
    png_bytep next_out;      png_uint_32 avail_out; unsigned long total_out;
    png_charp msg;           void* state;           void* zalloc;
    void* zfree;             void* opaque;
    int data_type;           unsigned long adler;   unsigned long reserved;
};
typedef z_stream_s* z_streamp;
struct png_color_def { png_byte red, green, blue; };
typedef png_color_def png_color;
typedef png_color* png_colorp;
struct png_color_16_def { png_byte index; png_uint_16 red, green, blue, gray; };
typedef png_color_16_def png_color_16;
struct png_color_8_def { png_byte red, green, blue, gray, alpha; };
typedef png_color_8_def png_color_8;
struct png_row_info_def {
    png_uint_32 width;
    png_uint_32 rowbytes;
    png_byte color_type;
    png_byte bit_depth;
    png_byte channels;
    png_byte pixel_depth;
};
typedef png_row_info_def png_row_info;
typedef png_row_info* png_row_infop;
struct png_struct_def;
typedef png_struct_def* png_structp;
typedef void (*png_fnptr)(void);
typedef void (*png_user_transform_ptr)(png_structp, png_row_infop, png_bytep);
struct png_struct_def {
    int jmpbuf[16];                                  // +0x00
    png_fnptr error_fn;                              // +0x40
    png_fnptr warning_fn;                            // +0x44
    png_voidp error_ptr;                             // +0x48
    png_fnptr write_data_fn;                         // +0x4c
    png_fnptr read_data_fn;                          // +0x50
    png_voidp io_ptr;                                // +0x54
    png_user_transform_ptr read_user_transform_fn;   // +0x58
    png_fnptr write_user_transform_fn;               // +0x5c
    png_voidp user_transform_ptr;                    // +0x60
    png_byte user_transform_depth;                   // +0x64
    png_byte user_transform_channels;                // +0x65
    png_uint_32 mode;                                // +0x68
    png_uint_32 flags;                               // +0x6c
    png_uint_32 transformations;                     // +0x70
    z_stream_s zstream;                              // +0x74
    png_bytep zbuf;                                  // +0xac
    png_size_t zbuf_size;                            // +0xb0
    int zlib_level;                                  // +0xb4
    int zlib_method;                                 // +0xb8
    int zlib_window_bits;                            // +0xbc
    int zlib_mem_level;                              // +0xc0
    int zlib_strategy;                               // +0xc4
    png_uint_32 width;                               // +0xc8
    png_uint_32 height;                              // +0xcc
    png_uint_32 num_rows;                            // +0xd0
    png_uint_32 usr_width;                           // +0xd4
    png_uint_32 rowbytes;                            // +0xd8
    png_uint_32 irowbytes;                           // +0xdc
    png_uint_32 iwidth;                              // +0xe0
    png_uint_32 row_number;                          // +0xe4
    png_bytep prev_row;                              // +0xe8
    png_bytep row_buf;                               // +0xec
    png_bytep sub_row;                               // +0xf0
    png_bytep up_row;                                // +0xf4
    png_bytep avg_row;                               // +0xf8
    png_bytep paeth_row;                             // +0xfc
    png_row_info row_info;                           // +0x100
    png_uint_32 idat_size;                           // +0x10c
    png_uint_32 crc;                                 // +0x110
    png_colorp palette;                              // +0x114
    png_uint_16 num_palette;                         // +0x118
    png_uint_16 num_trans;                           // +0x11a
    png_byte chunk_name[5];                          // +0x11c
    png_byte compression;                            // +0x121
    png_byte filter;                                 // +0x122
    png_byte interlaced;                             // +0x123
    png_byte pass;                                   // +0x124
    png_byte do_filter;                              // +0x125
    png_byte color_type;                             // +0x126
    png_byte bit_depth;                              // +0x127
    png_byte usr_bit_depth;                          // +0x128
    png_byte pixel_depth;                            // +0x129
    png_byte channels;                               // +0x12a
    png_byte usr_channels;                           // +0x12b
    png_byte sig_bytes;                              // +0x12c
    png_uint_16 filler;                              // +0x12e
    png_byte background_gamma_type;                  // +0x130
    float background_gamma;                          // +0x134
    png_color_16 background;                         // +0x138
    png_color_16 background_1;                       // +0x142
    png_fnptr output_flush_fn;                       // +0x14c
    png_uint_32 flush_dist;                          // +0x150
    png_uint_32 flush_rows;                          // +0x154
    int gamma_shift;                                 // +0x158
    float gamma;                                     // +0x15c
    float screen_gamma;                              // +0x160
    png_bytep gamma_table;                           // +0x164
    png_bytep gamma_from_1;                          // +0x168
    png_bytep gamma_to_1;                            // +0x16c
    png_uint_16** gamma_16_table;                    // +0x170
    png_uint_16** gamma_16_from_1;                   // +0x174
    png_uint_16** gamma_16_to_1;                     // +0x178
    png_color_8 sig_bit;                             // +0x17c
    png_color_8 shift;                               // +0x181
    png_bytep trans;                                 // +0x188
    png_color_16 trans_values;                       // +0x18c
    png_fnptr read_row_fn;                           // +0x198
    png_fnptr write_row_fn;                          // +0x19c
    png_fnptr info_fn;                               // +0x1a0
    png_fnptr row_fn;                                // +0x1a4
    png_fnptr end_fn;                                // +0x1a8
    png_bytep save_buffer_ptr;                       // +0x1ac
    png_bytep save_buffer;                           // +0x1b0
    png_bytep current_buffer_ptr;                    // +0x1b4
    png_bytep current_buffer;                        // +0x1b8
    png_uint_32 push_length;                         // +0x1bc
    png_uint_32 skip_length;                         // +0x1c0
    png_size_t save_buffer_size;                     // +0x1c4
    png_size_t save_buffer_max;                      // +0x1c8
    png_size_t buffer_size;                          // +0x1cc
    png_size_t current_buffer_size;                  // +0x1d0
    int process_mode;                                // +0x1d4
    int cur_palette;                                 // +0x1d8
    png_size_t current_text_size;                    // +0x1dc
    png_size_t current_text_left;                    // +0x1e0
    png_charp current_text;                          // +0x1e4
    png_charp current_text_ptr;                      // +0x1e8
    png_bytep palette_lookup;                        // +0x1ec
    png_bytep dither_index;                          // +0x1f0
    png_uint_16* hist;                               // +0x1f4
    png_byte heuristic_method;                       // +0x1f8
    png_byte num_prev_filters;                       // +0x1f9
    png_bytep prev_filters;                          // +0x1fc
    png_uint_16* filter_weights;                     // +0x200
    png_uint_16* inv_filter_weights;                 // +0x204
    png_uint_16* filter_costs;                       // +0x208
    png_uint_16* inv_filter_costs;                   // +0x20c
    png_charp time_buffer;                           // +0x210
    png_uint_32 free_me;                             // +0x214
    png_voidp user_chunk_ptr;                        // +0x218
    png_fnptr read_user_chunk_fn;                    // +0x21c
    int num_chunk_list;                              // +0x220
    png_bytep chunk_list;                            // +0x224
    png_byte rgb_to_gray_status;                     // +0x228
    png_uint_16 rgb_to_gray_red_coeff;               // +0x229
    png_uint_16 rgb_to_gray_green_coeff;             // +0x22b
    png_uint_16 rgb_to_gray_blue_coeff;              // +0x22d
    png_uint_32 mng_features_permitted;              // +0x230
    png_fixed_point int_gamma;                       // +0x234
    png_byte filter_type;                            // +0x238
    png_byte mmx_bitdepth_threshold;                 // +0x239
    png_uint_32 mmx_rowbytes_threshold;              // +0x23c
    png_uint_32 asm_flags;                           // +0x240
    png_voidp mem_ptr;                               // +0x244
    png_fnptr malloc_fn;                             // +0x248
    png_fnptr free_fn;                               // +0x24c
    png_bytep big_row_buf;                           // +0x250
    png_bytep dither_sort;                           // +0x254
    png_bytep index_to_palette;                      // +0x258
    png_bytep palette_to_index;                      // +0x25c
    png_byte compression_type;                       // +0x260
    png_uint_32 user_width_max;                      // +0x264
    png_uint_32 user_height_max;                     // +0x268
};
struct png_info_def {
    png_uint_32 width;                               // +0x00
    png_uint_32 height;                              // +0x04
    png_uint_32 valid;                               // +0x08
};
typedef png_info_def* png_infop;
#define png_memcpy memcpy
#define png_sizeof sizeof
#define png_snprintf _snprintf
#define PNGAPI __cdecl
#define PNG_HAVE_IHDR  0x01
#define PNG_HAVE_PLTE  0x02
#define PNG_HAVE_IDAT  0x04
#define PNG_COLOR_MASK_PALETTE 1
#define PNG_COLOR_MASK_COLOR   2
#define PNG_COLOR_MASK_ALPHA   4
#define PNG_COLOR_TYPE_GRAY      0
#define PNG_COLOR_TYPE_PALETTE   (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_PALETTE)
#define PNG_COLOR_TYPE_RGB       (PNG_COLOR_MASK_COLOR)
#define PNG_COLOR_TYPE_RGB_ALPHA (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_ALPHA)
#define PNG_COLOR_TYPE_GRAY_ALPHA (PNG_COLOR_MASK_ALPHA)
#define PNG_PACKSWAP           0x10000L
#define PNG_INFO_gAMA 0x0001
#define PNG_INFO_sRGB 0x0800
#define PNG_UINT_31_MAX ((png_uint_32)0x7fffffffL)
#define PNG_COMPRESSION_TYPE_BASE 0
#define PNG_OUT_OF_RANGE(value, ideal, delta) \
   ( (value) < (ideal)-(delta) || (value) > (ideal)+(delta) )
#define PNG_ROWBYTES(pixel_bits, width) \
    ((pixel_bits) >= 8 ? \
    ((width) * (((png_uint_32)(pixel_bits)) >> 3)) : \
    (( ((width) * ((png_uint_32)(pixel_bits))) + 7) >> 3) )
extern "C" void png_error(png_structp png_ptr, png_const_charp error_message);
extern "C" void png_warning(png_structp png_ptr, png_const_charp warning_message);
extern "C" png_voidp png_malloc_warn(png_structp png_ptr, png_size_t size);
extern "C" void png_free(png_structp png_ptr, png_voidp ptr);
extern "C" void png_read_data(png_structp png_ptr, png_bytep data, png_size_t length);
extern "C" void png_calculate_crc(png_structp png_ptr, png_bytep ptr, png_size_t length);
extern "C" int png_crc_finish(png_structp png_ptr, png_uint_32 skip);
extern "C" void png_set_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 width,
png_uint_32 height, int bit_depth, int color_type, int interlace_type,
int compression_type, int filter_type);
extern "C" int inflate(z_streamp strm, int flush);
extern "C" int inflateReset(z_streamp strm);
extern "C" png_charp png_decompress_chunk(png_structp png_ptr, int comp_type,
png_charp chunkdata, png_size_t chunklength, png_size_t prefix_size,
png_size_t *newlength);
extern "C" void png_do_read_interlace(png_structp png_ptr);
extern "C" void png_handle_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
extern "C" void png_handle_gAMA(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
/* Read data, and (optionally) run it through the CRC. */
static void /* PRIVATE */
png_crc_read(png_structp png_ptr, png_bytep buf, png_size_t length)
{
   if(png_ptr == NULL) return;
   png_read_data(png_ptr, buf, length);
   png_calculate_crc(png_ptr, buf, length);
}
/* Grab an unsigned 32-bit integer from a buffer in big-endian format. */
static png_uint_32 PNGAPI
png_get_uint_32(png_bytep buf)
{
   png_uint_32 i = ((png_uint_32)(*buf) << 24) +
      ((png_uint_32)(*(buf + 1)) << 16) +
      ((png_uint_32)(*(buf + 2)) << 8) +
      (png_uint_32)(*(buf + 3));

   return (i);
}
static png_uint_32 PNGAPI
png_get_uint_31(png_structp png_ptr, png_bytep buf)
{
   png_uint_32 i = png_get_uint_32(buf);
   if (i > PNG_UINT_31_MAX)
     png_error(png_ptr, "PNG unsigned integer out of range.");
   return (i);
}
// ---- items of slice s00871d50 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void png_error(png_structp png_ptr, png_const_charp error_message);
extern "C" void png_warning(png_structp png_ptr, png_const_charp warning_message);
extern "C" png_voidp png_malloc_warn(png_structp png_ptr, png_size_t size);
extern "C" void png_free(png_structp png_ptr, png_voidp ptr);
extern "C" void png_read_data(png_structp png_ptr, png_bytep data, png_size_t length);
extern "C" void png_calculate_crc(png_structp png_ptr, png_bytep ptr, png_size_t length);
extern "C" int png_crc_finish(png_structp png_ptr, png_uint_32 skip);
extern "C" void png_set_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 width,
png_uint_32 height, int bit_depth, int color_type, int interlace_type,
int compression_type, int filter_type);
extern "C" int inflate(z_streamp strm, int flush);
extern "C" int inflateReset(z_streamp strm);
extern "C" png_charp png_decompress_chunk(png_structp png_ptr, int comp_type,
png_charp chunkdata, png_size_t chunklength, png_size_t prefix_size,
png_size_t *newlength);
extern "C" void png_do_read_interlace(png_structp png_ptr);
extern "C" void png_handle_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
extern "C" void png_handle_gAMA(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
extern "C" unsigned char g_0142266c[];  // error-message string used by png_get_uint_31
extern "C" unsigned char g_014227a4[];  // warning string used by png_handle_IEND
extern "C" unsigned char g_014227c0[];  // error string used by png_handle_IEND

// @ 0x00872210
extern "C" void __cdecl FUN_00872210(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1005;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1003 = (int)((int)(a8));
        t1005 = (int)((int)(a12));
        png_read_data((png_structp)t1001, (png_bytep)t1003, (png_size_t)t1005);
        png_calculate_crc((png_structp)t1001, (png_bytep)t1003, (png_size_t)t1005);
    }
    return;
}

// @ 0x008722c0
png_charp /* PRIVATE */ png_decompress_chunk(png_structp png_ptr, int comp_type, png_charp chunkdata, png_size_t chunklength, png_size_t prefix_size, png_size_t *newlength)
{
   static const char msg[] = "Error decoding compressed text";
   png_charp text;
   png_size_t text_size;

   if (comp_type == PNG_COMPRESSION_TYPE_BASE)
   {
      int ret = 0; /* Z_OK */
      png_ptr->zstream.next_in = (png_bytep)(chunkdata + prefix_size);
      png_ptr->zstream.avail_in = (png_uint_32)(chunklength - prefix_size);
      png_ptr->zstream.next_out = png_ptr->zbuf;
      png_ptr->zstream.avail_out = (png_uint_32)png_ptr->zbuf_size;

      text_size = 0;
      text = NULL;

      while (png_ptr->zstream.avail_in)
      {
         ret = inflate(&png_ptr->zstream, 1 /* Z_PARTIAL_FLUSH */);
         if (ret != 0 /* Z_OK */ && ret != 1 /* Z_STREAM_END */)
         {
            if (png_ptr->zstream.msg != NULL)
               png_warning(png_ptr, png_ptr->zstream.msg);
            else
               png_warning(png_ptr, msg);
            inflateReset(&png_ptr->zstream);
            png_ptr->zstream.avail_in = 0;

            if (text ==  NULL)
            {
               text_size = prefix_size + png_sizeof(msg) + 1;
               text = (png_charp)png_malloc_warn(png_ptr, text_size);
               if (text ==  NULL)
                 {
                    png_free(png_ptr,chunkdata);
                    png_error(png_ptr,"Not enough memory to decompress chunk");
                 }
               png_memcpy(text, chunkdata, prefix_size);
            }

            text[text_size - 1] = 0x00;

            /* Copy what we can of the error message into the text chunk */
            text_size = (png_size_t)(chunklength - (text - chunkdata) - 1);
            text_size = png_sizeof(msg) > text_size ? text_size :
               png_sizeof(msg);
            png_memcpy(text + prefix_size, msg, text_size);
            break;
         }
         if (!png_ptr->zstream.avail_out || ret == 1 /* Z_STREAM_END */)
         {
            if (text == NULL)
            {
               text_size = prefix_size +
                   png_ptr->zbuf_size - png_ptr->zstream.avail_out;
               text = (png_charp)png_malloc_warn(png_ptr, text_size + 1);
               if (text ==  NULL)
                 {
                    png_free(png_ptr,chunkdata);
                    png_error(png_ptr,"Not enough memory to decompress chunk.");
                 }
               png_memcpy(text + prefix_size, png_ptr->zbuf,
                    text_size - prefix_size);
               png_memcpy(text, chunkdata, prefix_size);
               *(text + text_size) = 0x00;
            }
            else
            {
               png_charp tmp;

               tmp = text;
               text = (png_charp)png_malloc_warn(png_ptr,
                  (png_uint_32)(text_size +
                  png_ptr->zbuf_size - png_ptr->zstream.avail_out + 1));
               if (text == NULL)
               {
                  png_free(png_ptr, tmp);
                  png_free(png_ptr, chunkdata);
                  png_error(png_ptr,"Not enough memory to decompress chunk..");
               }
               png_memcpy(text, tmp, text_size);
               png_free(png_ptr, tmp);
               png_memcpy(text + text_size, png_ptr->zbuf,
                  (png_ptr->zbuf_size - png_ptr->zstream.avail_out));
               text_size += png_ptr->zbuf_size - png_ptr->zstream.avail_out;
               *(text + text_size) = 0x00;
            }
            if (ret == 1 /* Z_STREAM_END */)
               break;
            else
            {
               png_ptr->zstream.next_out = png_ptr->zbuf;
               png_ptr->zstream.avail_out = (png_uint_32)png_ptr->zbuf_size;
            }
         }
      }
      if (ret != 1 /* Z_STREAM_END */)
      {
         char umsg[52];

         if (ret == -5 /* Z_BUF_ERROR */)
            png_snprintf(umsg, 52,
                "Buffer error in compressed datastream in %s chunk",
                png_ptr->chunk_name);
         else if (ret == -3 /* Z_DATA_ERROR */)
            png_snprintf(umsg, 52,
                "Data error in compressed datastream in %s chunk",
                png_ptr->chunk_name);
         else
            png_snprintf(umsg, 52,
                "Incomplete compressed datastream in %s chunk",
                png_ptr->chunk_name);
         png_warning(png_ptr, umsg);
         text_size=prefix_size;
         if (text ==  NULL)
         {
            text = (png_charp)png_malloc_warn(png_ptr, text_size+1);
            if (text == NULL)
              {
                png_free(png_ptr, chunkdata);
                png_error(png_ptr,"Not enough memory for text.");
              }
            png_memcpy(text, chunkdata, prefix_size);
         }
         *(text + text_size) = 0x00;
      }

      inflateReset(&png_ptr->zstream);
      png_ptr->zstream.avail_in = 0;

      png_free(png_ptr, chunkdata);
      chunkdata = text;
      *newlength=text_size;
   }
   else /* if (comp_type != PNG_COMPRESSION_TYPE_BASE) */
   {
      char umsg[50];

      png_snprintf(umsg, 50,
         "Unknown zTXt compression type %d", comp_type);
      png_warning(png_ptr, umsg);

      *(chunkdata + prefix_size) = 0x00;
      *newlength=prefix_size;
   }

   return chunkdata;
}

// @ 0x00872970
void /* PRIVATE */ png_do_read_interlace(png_structp png_ptr)
{
   png_row_infop row_info = &(png_ptr->row_info);
   png_bytep row = png_ptr->row_buf + 1;
   int pass = png_ptr->pass;
   png_uint_32 transformations = png_ptr->transformations;
   /* arrays to facilitate easy interlacing - use pass (0 - 6) as index */
   /* offset to next interlace block */
   const int png_pass_inc[7] = {8, 8, 4, 4, 2, 2, 1};

   if (row != NULL && row_info != NULL)
   {
      png_uint_32 final_width;

      final_width = row_info->width * png_pass_inc[pass];

      switch (row_info->pixel_depth)
      {
         case 1:
         {
            png_bytep sp = row + (png_size_t)((row_info->width - 1) >> 3);
            png_bytep dp = row + (png_size_t)((final_width - 1) >> 3);
            int sshift, dshift;
            int s_start, s_end, s_inc;
            int jstop = png_pass_inc[pass];
            png_byte v;
            png_uint_32 i;
            int j;

            if (transformations & PNG_PACKSWAP)
            {
                sshift = (int)((row_info->width + 7) & 0x07);
                dshift = (int)((final_width + 7) & 0x07);
                s_start = 7;
                s_end = 0;
                s_inc = -1;
            }
            else
            {
                sshift = 7 - (int)((row_info->width + 7) & 0x07);
                dshift = 7 - (int)((final_width + 7) & 0x07);
                s_start = 0;
                s_end = 7;
                s_inc = 1;
            }

            for (i = 0; i < row_info->width; i++)
            {
               v = (png_byte)((*sp >> sshift) & 0x01);
               for (j = 0; j < jstop; j++)
               {
                  *dp &= (png_byte)((0x7f7f >> (7 - dshift)) & 0xff);
                  *dp |= (png_byte)(v << dshift);
                  if (dshift == s_end)
                  {
                     dshift = s_start;
                     dp--;
                  }
                  else
                     dshift += s_inc;
               }
               if (sshift == s_end)
               {
                  sshift = s_start;
                  sp--;
               }
               else
                  sshift += s_inc;
            }
            break;
         }
         case 2:
         {
            png_bytep sp = row + (png_uint_32)((row_info->width - 1) >> 2);
            png_bytep dp = row + (png_uint_32)((final_width - 1) >> 2);
            int sshift, dshift;
            int s_start, s_end, s_inc;
            int jstop = png_pass_inc[pass];
            png_uint_32 i;

            if (transformations & PNG_PACKSWAP)
            {
               sshift = (int)(((row_info->width + 3) & 0x03) << 1);
               dshift = (int)(((final_width + 3) & 0x03) << 1);
               s_start = 6;
               s_end = 0;
               s_inc = -2;
            }
            else
            {
               sshift = (int)((3 - ((row_info->width + 3) & 0x03)) << 1);
               dshift = (int)((3 - ((final_width + 3) & 0x03)) << 1);
               s_start = 0;
               s_end = 6;
               s_inc = 2;
            }

            for (i = 0; i < row_info->width; i++)
            {
               png_byte v;
               int j;

               v = (png_byte)((*sp >> sshift) & 0x03);
               for (j = 0; j < jstop; j++)
               {
                  *dp &= (png_byte)((0x3f3f >> (6 - dshift)) & 0xff);
                  *dp |= (png_byte)(v << dshift);
                  if (dshift == s_end)
                  {
                     dshift = s_start;
                     dp--;
                  }
                  else
                     dshift += s_inc;
               }
               if (sshift == s_end)
               {
                  sshift = s_start;
                  sp--;
               }
               else
                  sshift += s_inc;
            }
            break;
         }
         case 4:
         {
            png_bytep sp = row + (png_size_t)((row_info->width - 1) >> 1);
            png_bytep dp = row + (png_size_t)((final_width - 1) >> 1);
            int sshift, dshift;
            int s_start, s_end, s_inc;
            png_uint_32 i;
            int jstop = png_pass_inc[pass];

            if (transformations & PNG_PACKSWAP)
            {
               sshift = (int)(((row_info->width + 1) & 0x01) << 2);
               dshift = (int)(((final_width + 1) & 0x01) << 2);
               s_start = 4;
               s_end = 0;
               s_inc = -4;
            }
            else
            {
               sshift = (int)((1 - ((row_info->width + 1) & 0x01)) << 2);
               dshift = (int)((1 - ((final_width + 1) & 0x01)) << 2);
               s_start = 0;
               s_end = 4;
               s_inc = 4;
            }

            for (i = 0; i < row_info->width; i++)
            {
               png_byte v = (png_byte)((*sp >> sshift) & 0xf);
               int j;

               for (j = 0; j < jstop; j++)
               {
                  *dp &= (png_byte)((0xf0f >> (4 - dshift)) & 0xff);
                  *dp |= (png_byte)(v << dshift);
                  if (dshift == s_end)
                  {
                     dshift = s_start;
                     dp--;
                  }
                  else
                     dshift += s_inc;
               }
               if (sshift == s_end)
               {
                  sshift = s_start;
                  sp--;
               }
               else
                  sshift += s_inc;
            }
            break;
         }
         default:
         {
            png_size_t pixel_bytes = (row_info->pixel_depth >> 3);
            png_bytep sp = row + (png_size_t)(row_info->width - 1) * pixel_bytes;
            png_bytep dp = row + (png_size_t)(final_width - 1) * pixel_bytes;

            int jstop = png_pass_inc[pass];
            png_uint_32 i;

            for (i = 0; i < row_info->width; i++)
            {
               png_byte v[8];
               int j;

               png_memcpy(v, sp, pixel_bytes);
               for (j = 0; j < jstop; j++)
               {
                  png_memcpy(dp, v, pixel_bytes);
                  dp -= pixel_bytes;
               }
               sp -= pixel_bytes;
            }
            break;
         }
      }
      row_info->width = final_width;
      row_info->rowbytes = PNG_ROWBYTES(row_info->pixel_depth,final_width);
   }
}

// @ 0x00873280
extern "C" int __cdecl FUN_00873280(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(unsigned char*)((char*)(t1000) + 1));
    t1002 = (int)(*(unsigned char*)((char*)(t1000) + 2));
    t1004 = (int)(*(unsigned char*)((char*)(t1000)));
    t1005 = (int)(*(unsigned char*)((char*)(t1000) + 3));
    t1006 = (int)(t1004 << (int)8);
    t1007 = (int)(t1006 + t1001);
    t1008 = (int)(t1007 << (int)8);
    t1009 = (int)(t1008 + t1002);
    t1010 = (int)(t1009 << (int)8);
    t1011 = (int)(t1010 + t1005);
    if ((unsigned int)(t1011) > (unsigned int)2147483647) {
        t1012 = (int)((int)(a4));
        png_error((png_structp)t1012, (png_const_charp)g_0142266c);
    }
    t1016 = (int)(t1011);
    return (int)(t1016);
}

// @ 0x008733a0
void /* PRIVATE */ png_handle_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 length)
{
   png_byte buf[13];
   png_uint_32 width, height;
   int bit_depth, color_type, compression_type, filter_type;
   int interlace_type;

   if (png_ptr->mode & PNG_HAVE_IHDR)
      png_error(png_ptr, "Out of place IHDR");

   /* check the length */
   if (length != 13)
      png_error(png_ptr, "Invalid IHDR chunk");

   png_ptr->mode |= PNG_HAVE_IHDR;

   png_crc_read(png_ptr, buf, 13);
   png_crc_finish(png_ptr, 0);

   width = png_get_uint_31(png_ptr, buf);
   height = png_get_uint_31(png_ptr, buf + 4);
   bit_depth = buf[8];
   color_type = buf[9];
   compression_type = buf[10];
   filter_type = buf[11];
   interlace_type = buf[12];

   /* set internal variables */
   png_ptr->width = width;
   png_ptr->height = height;
   png_ptr->bit_depth = (png_byte)bit_depth;
   png_ptr->interlaced = (png_byte)interlace_type;
   png_ptr->color_type = (png_byte)color_type;
   png_ptr->filter_type = (png_byte)filter_type;
   png_ptr->compression_type = (png_byte)compression_type;

   /* find number of channels */
   switch (png_ptr->color_type)
   {
      case PNG_COLOR_TYPE_GRAY:
      case PNG_COLOR_TYPE_PALETTE:
         png_ptr->channels = 1;
         break;
      case PNG_COLOR_TYPE_RGB:
         png_ptr->channels = 3;
         break;
      case PNG_COLOR_TYPE_GRAY_ALPHA:
         png_ptr->channels = 2;
         break;
      case PNG_COLOR_TYPE_RGB_ALPHA:
         png_ptr->channels = 4;
         break;
   }

   /* set up other useful info */
   png_ptr->pixel_depth = (png_byte)(png_ptr->bit_depth *
   png_ptr->channels);
   png_ptr->rowbytes = PNG_ROWBYTES(png_ptr->pixel_depth,png_ptr->width);
   png_set_IHDR(png_ptr, info_ptr, width, height, bit_depth,
      color_type, interlace_type, compression_type, filter_type);
}

// @ 0x00873700
extern "C" void __cdecl FUN_00873700(int a4, int a8, int a12)
{
    int t1001;
    int t1002;
    unsigned char t1;
    unsigned char t3;
    int t1008;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 104));
    t1 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1);
    if (t1 == (unsigned char)0 || (t3 = (unsigned char)((unsigned char)(t1002) & (unsigned char)4), t3 == (unsigned char)0)) {
        png_error((png_structp)t1001, (png_const_charp)g_014227c0);
    }
    t1008 = (int)((int)(a12));
    *(int*)((char*)(t1001) + 104) |= (int)24;
    if (t1008 != (int)0) {
        png_warning((png_structp)t1001, (png_const_charp)g_014227a4);
    }
    png_crc_finish((png_structp)t1001, (png_uint_32)t1008);
    return;
}

// @ 0x00873750
void /* PRIVATE */ png_handle_gAMA(png_structp png_ptr, png_infop info_ptr, png_uint_32 length)
{
   png_fixed_point igamma;
   float file_gamma;
   png_byte buf[4];

   if (!(png_ptr->mode & PNG_HAVE_IHDR))
      png_error(png_ptr, "Missing IHDR before gAMA");
   else if (png_ptr->mode & PNG_HAVE_IDAT)
   {
      png_warning(png_ptr, "Invalid gAMA after IDAT");
      png_crc_finish(png_ptr, length);
      return;
   }
   else if (png_ptr->mode & PNG_HAVE_PLTE)
      /* Should be an error, but we can cope with it */
      png_warning(png_ptr, "Out of place gAMA chunk");

   if (info_ptr != NULL && (info_ptr->valid & PNG_INFO_gAMA)
      && !(info_ptr->valid & PNG_INFO_sRGB)
      )
   {
      png_warning(png_ptr, "Duplicate gAMA chunk");
      png_crc_finish(png_ptr, length);
      return;
   }

   if (length != 4)
   {
      png_warning(png_ptr, "Incorrect gAMA chunk length");
      png_crc_finish(png_ptr, length);
      return;
   }

   png_crc_read(png_ptr, buf, 4);
   if (png_crc_finish(png_ptr, 0))
      return;

   igamma = (png_fixed_point)png_get_uint_32(buf);
   /* check for zero gamma */
   if (igamma == 0)
      {
         png_warning(png_ptr,
           "Ignoring gAMA chunk with gamma=0");
         return;
      }

   if (info_ptr != NULL && (info_ptr->valid & PNG_INFO_sRGB))
      if (PNG_OUT_OF_RANGE(igamma, 45500L, 500))
      {
         png_warning(png_ptr,
           "Ignoring incorrect gAMA value when sRGB is also present");
         fprintf(stderr, "gamma = (%d/100000)\n", (int)igamma);
         return;
      }

   file_gamma = (float)igamma / (float)100000.0;
   png_ptr->gamma = file_gamma;
   png_set_gamma((PngStruct*)png_ptr, (PngInfo*)info_ptr, file_gamma);
   png_set_gamma_fixed((PngStruct*)png_ptr, (PngInfo*)info_ptr, igamma);
}

// The next seven chunk handlers are verbatim libpng 1.2.25 source from
// work/third_party/src/libpng-1.2.25/pngrutil.c, compiled as C (/TC) with the
// published library.  They stay in their OSS slice; Spore's own source never
// copies third-party code (see THIRD_PARTY.md and AGENTS.md's OSS rule).
// @ 0x00873a60   png_handle_cHRM
// @ 0x008745a0   png_handle_tRNS
// @ 0x00874860   png_handle_bKGD
// @ 0x00874a80   png_handle_hIST
// @ 0x00874c00   png_handle_pHYs
// @ 0x00874d20   png_handle_oFFs
// @ 0x00875100   png_handle_sCAL

// ---- items of slice s008752b0 begin (local stand-ins kept byte-layout-exact)
struct PngStruct {
    char pad000[0x68];
    unsigned int   mode;                 // +0x68
    unsigned int   flags;                // +0x6c
    unsigned char  transformations;      // +0x70
    char pad071[0x74 - 0x71];
    png_byte*      znext_in;             // +0x74  zstream.next_in
    unsigned int   z_avail_in;           // +0x78  zstream.avail_in
    char pad07c[0x80 - 0x7c];
    png_byte*      znext_out;            // +0x80  zstream.next_out
    unsigned int   z_avail_out;          // +0x84  zstream.avail_out
    char pad088[0x8c - 0x88];
    char*          zmsg;                 // +0x8c  zstream.msg
    char pad090[0xac - 0x90];
    png_byte*      zbuf;                 // +0xac
    png_size_t     zbuf_size;            // +0xb0
    char pad0b4[0xc8 - 0xb4];
    png_uint_32    width;                // +0xc8
    png_uint_32    height;               // +0xcc
    png_uint_32    num_rows;             // +0xd0
    char pad0d4[0xd8 - 0xd4];
    png_size_t     rowbytes;             // +0xd8
    unsigned int   irowbytes;            // +0xdc
    unsigned int   iwidth;               // +0xe0
    unsigned int   row_number;           // +0xe4
    png_byte*      prev_row;             // +0xe8
    char pad0ec[0x10c - 0xec];
    png_uint_32    idat_size;            // +0x10c
    char pad110[0x11c - 0x110];
    png_byte       chunk_name[5];        // +0x11c
    char pad121[0x123 - 0x121];
    unsigned char  interlaced;           // +0x123
    unsigned char  pass;                 // +0x124
    char pad125[0x129 - 0x125];
    unsigned char  pixel_depth;          // +0x129
    char pad12a[0x12c - 0x12a];
    png_byte       sig_bytes;            // +0x12c
    char pad12d[0x21c - 0x12d];
    int (*read_user_chunk_fn)(PngStruct*, void*);   // +0x21c
    char pad220[0x26c - 0x220];
    png_byte       unk_name[5];          // +0x26c
    char pad271[0x274 - 0x271];
    png_byte*      unk_data;             // +0x274
    png_size_t     unk_size;             // +0x278
};
struct PngInfo {
    char pad000[0x08];
    unsigned int   valid;                // +0x08
    char pad00c[0x28 - 0x0c];
    float          gamma;                // +0x28
    char pad02c[0x80 - 0x2c];
    float          x_white;              // +0x80
    float          y_white;              // +0x84
    float          x_red;                // +0x88
    float          y_red;                // +0x8c
    float          x_green;              // +0x90
    float          y_green;              // +0x94
    float          x_blue;               // +0x98
    float          y_blue;               // +0x9c
    char pad0a0[0xfc - 0xa0];
    png_fixed_point int_gamma;           // +0xfc
    png_fixed_point int_x_white;         // +0x100
    png_fixed_point int_y_white;         // +0x104
    png_fixed_point int_x_red;           // +0x108
    png_fixed_point int_y_red;           // +0x10c
    png_fixed_point int_x_green;         // +0x110
    png_fixed_point int_y_green;         // +0x114
    png_fixed_point int_x_blue;          // +0x118
    png_fixed_point int_y_blue;          // +0x11c
};
typedef struct { png_uint_16 year; png_byte month, day, hour, minute, second; } png_time;

#ifndef PNG_AFTER_IDAT
#define PNG_AFTER_IDAT              0x0008
#endif
#ifndef PNG_INFO_cHRM
#define PNG_INFO_cHRM               0x0004
#endif
#ifndef PNG_INFO_tIME
#define PNG_INFO_tIME               0x0200
#endif
#ifndef PNG_FLAG_ZLIB_FINISHED
#define PNG_FLAG_ZLIB_FINISHED      0x0020
#endif
#ifndef PNG_FLAG_KEEP_UNKNOWN_CHUNKS
#define PNG_FLAG_KEEP_UNKNOWN_CHUNKS 0x8000
#endif
#ifndef PNG_HANDLE_CHUNK_ALWAYS
#define PNG_HANDLE_CHUNK_ALWAYS     3
#endif
#ifndef PNG_INTERLACE
#define PNG_INTERLACE               0x02
#endif

void png_set_tIME(PngStruct* png_ptr, PngInfo* info_ptr, png_time* mod_time);
void png_reset_crc(png_structp png_ptr);
void png_chunk_error(PngStruct* png_ptr, const char* msg);
void png_check_chunk_name(PngStruct* png_ptr, png_byte* chunk_name);
int  png_handle_as_unknown(PngStruct* png_ptr, png_byte* chunk_name);
void* png_malloc(PngStruct* png_ptr, png_size_t size);
void png_set_unknown_chunks(PngStruct* png_ptr, PngInfo* info_ptr, void* unknown_chunks, int num);
void png_memset_check(PngStruct* png_ptr, void* dest, int value, png_size_t size);

// @ 0x008752b0
__declspec(noinline) void png_handle_tIME(PngStruct* png_ptr, PngInfo* info_ptr, png_uint_32 length)
{
    png_byte buf[7];
    png_time mod_time;

    if (!(png_ptr->mode & PNG_HAVE_IHDR))
        png_error((png_structp)png_ptr, "Out of place tIME chunk");
    else if (info_ptr != 0 && (info_ptr->valid & PNG_INFO_tIME))
    {
        png_warning((png_structp)png_ptr, "Duplicate tIME chunk");
        png_crc_finish((png_structp)png_ptr, length);
        return;
    }

    if (png_ptr->mode & PNG_HAVE_IDAT)
        png_ptr->mode |= PNG_AFTER_IDAT;

    if (length != 7)
    {
        png_warning((png_structp)png_ptr, "Incorrect tIME chunk length");
        png_crc_finish((png_structp)png_ptr, length);
        return;
    }

    png_read_data((png_structp)png_ptr, buf, 7);
    png_calculate_crc((png_structp)png_ptr, buf, 7);

    if (png_crc_finish((png_structp)png_ptr, 0) != 0)
        return;

    mod_time.second = buf[6];
    mod_time.minute = buf[5];
    mod_time.hour   = buf[4];
    mod_time.day    = buf[3];
    mod_time.month  = buf[2];
    mod_time.year   = (png_uint_16)((png_uint_16)buf[0] * 256 + (png_uint_16)buf[1]);

    png_set_tIME(png_ptr, info_ptr, &mod_time);
}

// @ 0x00875640
__declspec(noinline) void png_handle_unknown(PngStruct* png_ptr, PngInfo* info_ptr, png_uint_32 length)
{
    volatile png_uint_32 skip = 0;

    if (png_ptr->mode & PNG_HAVE_IDAT)
    {
        const png_byte png_IDAT[5] = { 73, 68, 65, 84, 0 };
        if (*(png_uint_32*)png_ptr->chunk_name != *(const png_uint_32*)png_IDAT)
            png_ptr->mode |= PNG_AFTER_IDAT;
    }

    png_check_chunk_name(png_ptr, png_ptr->chunk_name);

    if (!(png_ptr->chunk_name[0] & 0x20))
    {
        if (png_handle_as_unknown(png_ptr, png_ptr->chunk_name) != PNG_HANDLE_CHUNK_ALWAYS
            && png_ptr->read_user_chunk_fn == 0)
            png_chunk_error(png_ptr, "unknown critical chunk");
    }

    if (!(png_ptr->flags & PNG_FLAG_KEEP_UNKNOWN_CHUNKS) && png_ptr->read_user_chunk_fn == 0)
    {
        png_crc_finish((png_structp)png_ptr, length);
        return;
    }

    *(png_uint_32*)png_ptr->unk_name = *(png_uint_32*)png_ptr->chunk_name;
    png_ptr->unk_name[4] = 0;
    png_ptr->unk_data = (png_byte*)png_malloc(png_ptr, length);
    png_ptr->unk_size = (png_size_t)length;
    png_read_data((png_structp)png_ptr, png_ptr->unk_data, length);
    png_calculate_crc((png_structp)png_ptr, png_ptr->unk_data, length);

    if (png_ptr->read_user_chunk_fn != 0)
    {
        int r = png_ptr->read_user_chunk_fn(png_ptr, png_ptr->unk_name);
        if (r < 0)
            png_chunk_error(png_ptr, "error in user chunk");
        if (r == 0)
        {
            if (!(png_ptr->chunk_name[0] & 0x20)
                && png_handle_as_unknown(png_ptr, png_ptr->chunk_name) != PNG_HANDLE_CHUNK_ALWAYS)
                png_chunk_error(png_ptr, "unknown critical chunk");
            png_set_unknown_chunks(png_ptr, info_ptr, png_ptr->unk_name, 1);
        }
    }
    else
    {
        png_set_unknown_chunks(png_ptr, info_ptr, png_ptr->unk_name, 1);
    }

    png_free((png_structp)png_ptr, png_ptr->unk_data);
    png_ptr->unk_data = 0;
    png_crc_finish((png_structp)png_ptr, skip);
}

static __forceinline void png_crc_read_i(PngStruct* png_ptr, png_byte* buf, png_size_t length)
{
    png_read_data((png_structp)png_ptr, buf, length);
    png_calculate_crc((png_structp)png_ptr, buf, length);
}

// @ 0x008757c0
__declspec(noinline) void png_read_finish_row(PngStruct* png_ptr)
{
    const int png_pass_inc[7]    = { 8, 8, 4, 4, 2, 2, 1 };
    const int png_pass_start[7]  = { 0, 4, 0, 2, 0, 1, 0 };
    const int png_pass_yinc[7]   = { 8, 8, 8, 4, 4, 2, 2 };
    const int png_pass_ystart[7] = { 0, 0, 4, 0, 2, 0, 1 };

    png_ptr->row_number++;
    if (png_ptr->row_number < png_ptr->num_rows)
        return;

    if (png_ptr->interlaced)
    {
        unsigned char pass;
        unsigned iwidth;

        png_ptr->row_number = 0;
        png_memset_check(png_ptr, png_ptr->prev_row, 0, png_ptr->rowbytes + 1);
        do
        {
            png_ptr->pass++;
            pass = png_ptr->pass;
            if (pass >= 7)
                break;
            iwidth = (png_ptr->width - png_pass_start[pass] - 1 + png_pass_inc[pass])
                     / png_pass_inc[pass];
            png_ptr->iwidth = iwidth;
            png_ptr->irowbytes = (png_ptr->pixel_depth >= 8
                                      ? (png_ptr->pixel_depth >> 3) * iwidth
                                      : (png_ptr->pixel_depth * iwidth + 7) >> 3) + 1;
            if (png_ptr->transformations & PNG_INTERLACE)
                break;
            png_ptr->num_rows = (png_ptr->height - png_pass_ystart[pass] - 1 + png_pass_yinc[pass])
                                / png_pass_yinc[pass];
        } while (iwidth == 0);
        if (pass < 7)
            return;
    }

    if (!(png_ptr->flags & PNG_FLAG_ZLIB_FINISHED))
    {
        png_byte idat[4];
        char extra;
        unsigned ret;

        idat[0] = 'I'; idat[1] = 'D'; idat[2] = 'A'; idat[3] = 'T';
        png_ptr->znext_out = (png_byte*)&extra;
        png_ptr->z_avail_out = 1;
        do
        {
            if (png_ptr->z_avail_in == 0)
            {
                if (png_ptr->idat_size == 0)
                {
                    do
                    {
                        png_crc_finish((png_structp)png_ptr, 0);
                        png_read_data((png_structp)png_ptr, idat, 4);
                        unsigned n = (((((unsigned)idat[0] << 8) + idat[1]) << 8) + idat[2] << 8) + idat[3];
                        if (n > 0x7fffffffU)
                            png_error((png_structp)png_ptr, "PNG unsigned integer out of range.");
                        png_ptr->idat_size = n;
                        png_reset_crc((png_structp)png_ptr);
                        png_crc_read_i(png_ptr, png_ptr->chunk_name, 4);
                        if (*(png_uint_32*)png_ptr->chunk_name != *(png_uint_32*)idat)
                            png_error((png_structp)png_ptr, "Not enough image data");
                    } while (png_ptr->idat_size == 0);
                }
                png_ptr->z_avail_in = png_ptr->zbuf_size;
                png_ptr->znext_in = png_ptr->zbuf;
                if (png_ptr->idat_size < png_ptr->zbuf_size)
                    png_ptr->z_avail_in = png_ptr->idat_size;
                png_crc_read_i(png_ptr, png_ptr->zbuf, png_ptr->z_avail_in);
                png_ptr->idat_size -= png_ptr->z_avail_in;
            }

            ret = (unsigned)inflate((z_streamp)((char*)png_ptr + 0x74), 1);
            if (ret == 1)
            {
                if (!(png_ptr->z_avail_out != 0 && png_ptr->z_avail_in == 0
                      && png_ptr->idat_size == 0))
                    png_warning((png_structp)png_ptr, "Extra compressed data");
                break;
            }
            if (ret != 0)
            {
                char* m = png_ptr->zmsg;
                if (m == 0)
                    m = "Decompression Error";
                png_error((png_structp)png_ptr, m);
            }
            if (png_ptr->z_avail_out == 0)
            {
                png_warning((png_structp)png_ptr, "Extra compressed data.");
                break;
            }
        } while (1);

        png_ptr->mode |= PNG_AFTER_IDAT;
        png_ptr->flags |= PNG_FLAG_ZLIB_FINISHED;
        png_ptr->z_avail_out = 0;
    }

    if (png_ptr->idat_size != 0 || png_ptr->z_avail_in != 0)
        png_warning((png_structp)png_ptr, "Extra compression data");

    inflateReset((z_streamp)((char*)png_ptr + 0x74));
    png_ptr->mode |= PNG_AFTER_IDAT;
}
// ---- items of slice s008752b0 end
