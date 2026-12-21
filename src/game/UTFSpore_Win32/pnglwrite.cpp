// src/game/UTFSpore_Win32/pnglwrite.cpp -- the png_create_* / filter-heuristics writers of libpng 1.2.25.

#include "game/types.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <setjmp.h>

typedef unsigned long png_uint_32;
typedef unsigned short png_uint_16;
typedef unsigned char png_byte;
typedef png_byte* png_bytep;
typedef png_uint_16* png_uint_16p;
typedef png_uint_16** png_uint_16pp;
typedef void* png_voidp;
typedef unsigned int png_size_t;
struct png_color { png_byte red, green, blue; };
typedef png_color* png_colorp;
struct png_color_16 { png_byte index; png_uint_16 red, green, blue, gray; };
struct png_color_8 { png_byte red, green, blue, gray, alpha; };
struct png_row_info { png_uint_32 width, rowbytes; png_byte color_type, bit_depth, channels, pixel_depth; };
struct z_stream_s {
    png_bytep next_in; unsigned avail_in; png_uint_32 total_in;
    png_bytep next_out; unsigned avail_out; png_uint_32 total_out;
    char* msg; void* state; void* zalloc; void* zfree; void* opaque;
    int data_type; png_uint_32 adler; png_uint_32 reserved;
};
struct png_struct_def;
typedef png_struct_def* png_structp;
typedef void (*png_fnptr)(void);
struct png_struct_def {
    int jmpbuf[16];
    png_fnptr error_fn, warning_fn;
    png_voidp error_ptr;
    png_fnptr write_data_fn, read_data_fn;
    png_voidp io_ptr;
    png_fnptr read_user_transform_fn, write_user_transform_fn;
    png_voidp user_transform_ptr;
    png_byte user_transform_depth, user_transform_channels;
    png_uint_32 mode;              // +0x68
    png_uint_32 flags;
    png_uint_32 transformations;   // +0x70
    z_stream_s zstream;
    png_bytep zbuf;
    png_size_t zbuf_size;
    int zlib_level, zlib_method, zlib_window_bits, zlib_mem_level, zlib_strategy;
    png_uint_32 width, height, num_rows, usr_width, rowbytes, irowbytes, iwidth, row_number;
    png_bytep prev_row, row_buf, sub_row, up_row, avg_row, paeth_row;
    png_row_info row_info;
    png_uint_32 idat_size, crc;
    png_colorp palette;            // +0x114
    png_uint_16 num_palette;       // +0x118
    png_uint_16 num_trans;         // +0x11a
    png_byte chunk_name[5];
    png_byte compression, filter, interlaced, pass, do_filter;
    png_byte color_type;           // +0x126
    png_byte bit_depth;            // +0x127
    png_byte usr_bit_depth, pixel_depth, channels, usr_channels, sig_bytes;
    png_uint_16 filler;
    png_byte background_gamma_type;  // +0x130
    float background_gamma;          // +0x134
    png_color_16 background;         // +0x138
    png_color_16 background_1;       // +0x142
    png_fnptr output_flush_fn;
    png_uint_32 flush_dist, flush_rows;
    int gamma_shift;
    float gamma;                     // +0x15c
    float screen_gamma;              // +0x160
    png_bytep gamma_table;           // +0x164
    png_bytep gamma_from_1;          // +0x168
    png_bytep gamma_to_1;            // +0x16c
    png_uint_16pp gamma_16_table, gamma_16_from_1, gamma_16_to_1;
    png_color_8 sig_bit;             // +0x17c
    png_color_8 shift;
    png_bytep trans;                 // +0x188
    png_color_16 trans_values;       // +0x18c
    // libpng 1.2.25 fields enabled in Spore's build, from trans_values to the end of png_struct
    // (offsets are the retail ones, from png_set_filter_heuristics and png_create_write_struct_2).
    png_fnptr read_row_fn;           // +0x198
    png_fnptr write_row_fn;          // +0x19c
    png_fnptr info_fn;               // +0x1a0
    png_fnptr row_fn;                // +0x1a4
    png_fnptr end_fn;                // +0x1a8
    png_bytep save_buffer_ptr;       // +0x1ac
    png_bytep save_buffer;           // +0x1b0
    png_bytep current_buffer_ptr;    // +0x1b4
    png_bytep current_buffer;        // +0x1b8
    png_uint_32 push_length;         // +0x1bc
    png_uint_32 skip_length;         // +0x1c0
    png_size_t save_buffer_size;     // +0x1c4
    png_size_t save_buffer_max;      // +0x1c8
    png_size_t buffer_size;          // +0x1cc
    png_size_t current_buffer_size;  // +0x1d0
    int process_mode;                // +0x1d4
    int cur_palette;                 // +0x1d8
    png_size_t current_text_size;    // +0x1dc
    png_size_t current_text_left;    // +0x1e0
    char* current_text;              // +0x1e4
    char* current_text_ptr;          // +0x1e8
    png_bytep palette_lookup;        // +0x1ec
    png_bytep dither_index;          // +0x1f0
    png_uint_16p hist;               // +0x1f4
    png_byte heuristic_method;       // +0x1f8
    png_byte num_prev_filters;       // +0x1f9
    png_byte pad_1fa[2];             // +0x1fa
    png_bytep prev_filters;          // +0x1fc
    png_uint_16p filter_weights;     // +0x200
    png_uint_16p inv_filter_weights; // +0x204
    png_uint_16p filter_costs;       // +0x208
    png_uint_16p inv_filter_costs;   // +0x20c
    char* time_buffer;               // +0x210
    png_uint_32 free_me;             // +0x214
    png_voidp user_chunk_ptr;        // +0x218
    png_fnptr read_user_chunk_fn;    // +0x21c
    int num_chunk_list;              // +0x220
    png_bytep chunk_list;            // +0x224
    png_byte rgb_to_gray_status;     // +0x228
    png_byte pad_229;                // +0x229
    png_uint_16 rgb_to_gray_red_coeff;   // +0x22a
    png_uint_16 rgb_to_gray_green_coeff; // +0x22c
    png_uint_16 rgb_to_gray_blue_coeff;  // +0x22e
    png_uint_32 mng_features_permitted;  // +0x230
    int int_gamma;                   // +0x234
    png_byte filter_type;            // +0x238
    png_byte mmx_bitdepth_threshold; // +0x239
    png_byte pad_23a[2];             // +0x23a
    png_uint_32 mmx_rowbytes_threshold;  // +0x23c
    png_uint_32 asm_flags;           // +0x240
    png_voidp mem_ptr;               // +0x244
    png_fnptr malloc_fn;             // +0x248
    png_fnptr free_fn;               // +0x24c
    png_bytep big_row_buf;           // +0x250
    png_bytep dither_sort;           // +0x254
    png_bytep index_to_palette;      // +0x258
    png_bytep palette_to_index;      // +0x25c
    png_byte compression_type;       // +0x260
    png_byte pad_261[3];             // +0x261
    png_uint_32 user_width_max;      // +0x264
    png_uint_32 user_height_max;     // +0x268
    png_byte unknown_chunk[0x14];    // +0x26c..+0x27f (png_unknown_chunk)
};
extern "C" png_voidp png_malloc(png_structp png_ptr, png_uint_32 size);   // 0x0086d7f0
typedef void (*png_error_ptr)(png_structp, const char*);
typedef void (*png_rw_ptr)(png_structp, png_bytep, png_size_t);
typedef void (*png_flush_ptr)(png_structp);
typedef png_voidp (*png_malloc_ptr)(png_structp, png_size_t);
typedef void (*png_free_ptr)(png_structp, png_voidp);
extern "C" void png_warning(png_structp, const char*);       // 0x0086b300
extern "C" void png_error(png_structp, const char*);         // 0x0086b250
extern "C" void png_free(png_structp, png_voidp);            // 0x0086d850
extern "C" void png_set_mem_fn(png_structp, png_voidp, png_malloc_ptr, png_free_ptr);      // 0x0086d7a0
extern "C" void png_set_error_fn(png_structp, png_voidp, png_error_ptr, png_error_ptr);    // 0x0086b230
extern "C" void png_set_write_fn(png_structp, png_voidp, png_rw_ptr, png_flush_ptr);       // 0x008773d0
extern "C" const char* FUN_0086aec0(png_voidp) throw(...);        // 0x0086aec0
extern "C" int __cdecl FUN_011e0744(...);                          // 0x011e0744 (memcpy thunk)
__declspec(noinline) png_voidp png_create_struct_2(int type, png_malloc_ptr malloc_fn, png_voidp mem_ptr);
__declspec(noinline) void png_destroy_struct(png_voidp struct_ptr);

// Number of PNG filter types whose cost is tracked (None, Sub, Up, Avg, Paeth).
const int kNumFilterTypes = 5;
// png_struct / png_info allocation sizes (sizeof(png_struct), sizeof(png_info)).
const unsigned int kPngInfoSize  = 0x120;
const unsigned int kPngStructSize = 0x280;
// png_create_struct_2 type codes: 1 asks for a png_struct, 2 for a png_info.
const int PNG_STRUCT = 1;
const int PNG_INFO_STRUCT = 2;
// Filter heuristic methods: 0 = default, 1 = no weights (fixed), 2 = weighted, >= 3 is unknown.
const int PNG_FILTER_HEURISTIC_DEFAULT    = 0;
const int PNG_FILTER_HEURISTIC_UNWEIGHTED = 1;
const int PNG_FILTER_HEURISTIC_WEIGHTED   = 2;
// Methods at or above this count are not recognised.
const int PNG_FILTER_HEURISTIC_MAX = 3;
// Default compression output buffer size, and the "application vs library version differs" flag.
const unsigned int kZbufSize = 0x2000;
const png_uint_32 kFlagVersionMismatch = 0x20000;
// Scale factors for the fixed-point filter weight/cost tables (libpng uses 8.8-ish integers).
const int kFilterWeightScale = 256;
const int kFilterCostScale   = 8;
const int kFilterWeightInit  = 255;

// @ 0x0086d090
void png_set_filter_heuristics(png_structp png_ptr, int heuristic_method, int num_weights, double* filter_weights, double* filter_costs)
{
   int i;

   if (png_ptr == 0)
      return;
   if (heuristic_method >= PNG_FILTER_HEURISTIC_MAX)
   {
      png_warning(png_ptr, "Unknown filter heuristic method");
      return;
   }

   if (heuristic_method == PNG_FILTER_HEURISTIC_DEFAULT)
      heuristic_method = PNG_FILTER_HEURISTIC_UNWEIGHTED;

   if (num_weights < 0 || filter_weights == 0 ||
      heuristic_method == PNG_FILTER_HEURISTIC_UNWEIGHTED)
      num_weights = 0;

   png_ptr->num_prev_filters = (png_byte)num_weights;
   png_ptr->heuristic_method = (png_byte)heuristic_method;

   if (num_weights > 0)
   {
      if (png_ptr->prev_filters == 0)
      {
         png_ptr->prev_filters = (png_bytep)png_malloc(png_ptr,
            (png_uint_32)(sizeof(png_byte) * num_weights));

         /* To make sure that the weighting starts out fairly */
         for (i = 0; i < num_weights; i++)
         {
            png_ptr->prev_filters[i] = kFilterWeightInit;
         }
      }

      if (png_ptr->filter_weights == 0)
      {
         png_ptr->filter_weights = (png_uint_16p)png_malloc(png_ptr,
            (png_uint_32)(sizeof(png_uint_16) * num_weights));

         png_ptr->inv_filter_weights = (png_uint_16p)png_malloc(png_ptr,
            (png_uint_32)(sizeof(png_uint_16) * num_weights));
         for (i = 0; i < num_weights; i++)
         {
            png_ptr->inv_filter_weights[i] =
            png_ptr->filter_weights[i] = kFilterWeightScale;
         }
      }

      for (i = 0; i < num_weights; i++)
      {
         if (filter_weights[i] < 0.0)
         {
            png_ptr->inv_filter_weights[i] =
            png_ptr->filter_weights[i] = kFilterWeightScale;
         }
         else
         {
            png_ptr->inv_filter_weights[i] =
               (png_uint_16)((double)kFilterWeightScale * filter_weights[i] + 0.5);
            png_ptr->filter_weights[i] =
               (png_uint_16)((double)kFilterWeightScale / filter_weights[i] + 0.5);
         }
      }
   }

   /* If, in the future, there are other filter methods, this would
    * need to be based on png_ptr->filter.
    */
   if (png_ptr->filter_costs == 0)
   {
      png_ptr->filter_costs = (png_uint_16p)png_malloc(png_ptr,
         (png_uint_32)(sizeof(png_uint_16) * kNumFilterTypes));

      png_ptr->inv_filter_costs = (png_uint_16p)png_malloc(png_ptr,
         (png_uint_32)(sizeof(png_uint_16) * kNumFilterTypes));

      for (i = 0; i < kNumFilterTypes; i++)
      {
         png_ptr->inv_filter_costs[i] =
         png_ptr->filter_costs[i] = kFilterCostScale;
      }
   }

   for (i = 0; i < kNumFilterTypes; i++)
   {
      if (filter_costs == 0 || filter_costs[i] < 0.0)
      {
         png_ptr->inv_filter_costs[i] =
         png_ptr->filter_costs[i] = kFilterCostScale;
      }
      else if (filter_costs[i] >= 1.0)
      {
         png_ptr->inv_filter_costs[i] =
            (png_uint_16)((double)kFilterCostScale / filter_costs[i] + 0.5);
         png_ptr->filter_costs[i] =
            (png_uint_16)((double)kFilterCostScale * filter_costs[i] + 0.5);
      }
   }
}

// @ 0x0086d3c0
png_structp png_create_write_struct_2(const char* user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
{
   png_structp png_ptr;
   int i;

   png_ptr = (png_structp)png_create_struct_2(PNG_STRUCT, malloc_fn, mem_ptr);
   if (png_ptr == 0)
      return 0;

   png_ptr->user_width_max = 1000000;
   png_ptr->user_height_max = 1000000;

   if (setjmp(png_ptr->jmpbuf))
   {
      png_free(png_ptr, png_ptr->zbuf);
      png_ptr->zbuf = 0;
      png_destroy_struct(png_ptr);
      return 0;
   }

   png_set_mem_fn(png_ptr, mem_ptr, malloc_fn, free_fn);
   png_set_error_fn(png_ptr, error_ptr, error_fn, warn_fn);

   if (user_png_ver)
   {
      i = 0;
      do
      {
         if (user_png_ver[i] != FUN_0086aec0(0)[i])
            png_ptr->flags |= kFlagVersionMismatch;
      } while (FUN_0086aec0(0)[i++]);
   }

   if (png_ptr->flags & kFlagVersionMismatch)
   {
      if (user_png_ver == 0 || user_png_ver[0] != FUN_0086aec0(0)[0] ||
          (user_png_ver[0] == '1' && user_png_ver[2] != FUN_0086aec0(0)[2]) ||
          (user_png_ver[0] == '0' && user_png_ver[2] < '9'))
      {
         char msg[80];
         if (user_png_ver)
         {
            _snprintf(msg, 80,
               "Application was compiled with png.h from libpng-%.20s",
               user_png_ver);
            png_warning(png_ptr, msg);
         }
         _snprintf(msg, 80,
            "Application  is  running with png.c from libpng-%.20s",
            FUN_0086aec0(0));
         png_warning(png_ptr, msg);
         png_ptr->flags = 0;
         png_error(png_ptr,
            "Incompatible libpng version in application and library");
      }
   }

   /* initialize zbuf - compression buffer */
   png_ptr->zbuf_size = kZbufSize;
   png_ptr->zbuf = (png_bytep)png_malloc(png_ptr,
      (png_uint_32)png_ptr->zbuf_size);

   png_set_write_fn(png_ptr, 0, 0, 0);

   png_set_filter_heuristics(png_ptr, PNG_FILTER_HEURISTIC_DEFAULT, 1, 0, 0);

   if (setjmp(png_ptr->jmpbuf))
      abort();

   return png_ptr;
}

// @ 0x0086d690
png_voidp png_create_struct_2(int type, png_malloc_ptr malloc_fn, png_voidp mem_ptr)
{
   png_size_t size;
   png_voidp struct_ptr;

   if (type == PNG_INFO_STRUCT)
      size = kPngInfoSize;
   else if (type == PNG_STRUCT)
      size = kPngStructSize;
   else
      return 0;

   if (malloc_fn != 0)
   {
      png_struct_def dummy_struct;
      png_structp png_ptr = &dummy_struct;
      png_ptr->mem_ptr = mem_ptr;
      struct_ptr = (png_voidp)(*malloc_fn)(png_ptr, size);
      if (struct_ptr != 0)
         memset(struct_ptr, 0, size);
      return struct_ptr;
   }

   struct_ptr = (png_voidp)malloc(size);
   if (struct_ptr != 0)
      memset(struct_ptr, 0, size);

   return struct_ptr;
}

// @ 0x0086d710
extern "C" void png_destroy_struct_2(png_voidp struct_ptr, png_free_ptr free_fn, png_voidp mem_ptr) throw(...)
{
   if (struct_ptr != 0)
   {
      if (free_fn != 0)
      {
         png_struct_def dummy_struct;
         png_structp png_ptr = &dummy_struct;
         png_ptr->mem_ptr = mem_ptr;
         (*free_fn)(png_ptr, struct_ptr);
         return;
      }
      free(struct_ptr);
   }
}

// @ 0x0086d760
extern "C" void __cdecl FUN_0086d760(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a16));
    t1001 = (int)((int)(a12));
    t1002 = (int)((int)(a8));
    FUN_011e0744((unsigned int)(t1002), (unsigned int)(t1001), (unsigned int)(t1000));
    return;
}
