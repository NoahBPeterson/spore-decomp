// src/game/UTFSpore_Win32/_at_00850000.cpp -- migrated from slice(s) s0085d930, s0085cb00, s0085ad60, s008571b0, s008544e0, s00852860, s0084faf0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00850000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <intrin.h>

// unnamed retail callees and globals (address in the comment)
extern void jinit_memory_mgr(void*);       // 0x008639f0
extern void* jpeg_alloc_node(void* cinfo, int n, int size);

// ---- items of slice s0084faf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void jinit_memory_mgr(void*);       // 0x008639f0
extern void* jpeg_alloc_node(void* cinfo, int n, int size);
// ---- items of slice s0084faf0 end

// ---- items of slice s00852860 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef NULL
#define NULL 0
#endif
extern "C" void* memset(void*, int, unsigned);
extern "C" void* memcpy(void*, const void*, unsigned);
extern "C" const int jpeg_natural_order[80] = { 0, 1, 8, 16, 9, 2, 3, 10, 17, 24, 32, 25, 18, 11, 4, 5, 12, 19, 26, 33, 40, 48, 41, 34, 27, 20, 13, 6, 7, 14, 21, 28, 35, 42, 49, 56, 57, 50, 43, 36, 29, 22, 15, 23, 30, 37, 44, 51, 58, 59, 52, 45, 38, 31, 39, 46, 53, 60, 61, 54, 47, 55, 62, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63 };   // 0x0141e880
typedef unsigned char  UINT8;
typedef unsigned short UINT16;
typedef short          JCOEF;
typedef unsigned int   JDIMENSION;
typedef unsigned char  JOCTET;
typedef int            boolean;
#define FALSE 0
#define TRUE  1
#define NUM_QUANT_TBLS 4
#define NUM_HUFF_TBLS  4
#define MAX_COMPS_IN_SCAN 4
#define MAX_COMPONENTS 10
#define DCTSIZE 8
#define DCTSIZE2 64
#define JPOOL_IMAGE 1
#define M_DQT 0xDB
#define M_DHT 0xC4
#define JERR_CANT_SUSPEND        0x16
#define JERR_HUFF_CLEN_OVERFLOW  0x26
#define JERR_NO_HUFF_TABLE       0x31
#define JERR_NO_QUANT_TABLE      0x33
#define JERR_BAD_BUFFER_MODE     0x04
typedef enum { JBUF_PASS_THRU = 0, JBUF_SAVE_SOURCE, JBUF_CRANK_DEST,
               JBUF_SAVE_AND_PASS } J_BUF_MODE;
struct jpeg_error_mgr {
    void (*error_exit)(void* cinfo);           // +0x00
    void* emit_message;                        // +0x04
    void* output_message;                      // +0x08
    void* format_message;                      // +0x0c
    void* reset_error_mgr;                     // +0x10
    int   msg_code;                            // +0x14
    union { int i[8]; char s[80]; } msg_parm;  // +0x18
};
struct jpeg_memory_mgr {
    void*  (*alloc_small)(void*, int, unsigned);             // +0x00
    void*  (*alloc_large)(void*, int, unsigned);             // +0x04
    void** (*alloc_sarray)(void*, int, unsigned, unsigned);  // +0x08
    void** (*alloc_barray)(void*, int, unsigned, unsigned);  // +0x0c
    void*  (*request_virt_sarray)(void*, int, int, unsigned, unsigned, unsigned);
    void*  (*request_virt_barray)(void*, int, int, unsigned, unsigned, unsigned);
    void   (*realize_virt_arrays)(void*);                    // +0x18
    void*  (*access_virt_sarray)(void*, void*, unsigned, unsigned, int);
    void*  (*access_virt_barray)(void*, void*, unsigned, unsigned, int);
    void   (*free_pool)(void*, int);
    void   (*self_destruct)(void*);
    long   max_memory_to_use;
};
struct jpeg_destination_mgr {
    JOCTET* next_output_byte;                  // +0x00
    unsigned free_in_buffer;                   // +0x04
    void   (*init_destination)(void*);         // +0x08
    int    (*empty_output_buffer)(void*);      // +0x0c
    void   (*term_destination)(void*);         // +0x10
};
struct JQUANT_TBL {
    UINT16 quantval[64];                       // +0x00
    boolean sent_table;                        // +0x80
};
struct JHUFF_TBL {
    UINT8 bits[17];                            // +0x00
    UINT8 huffval[256];                        // +0x11
    boolean sent_table;                        // +0x114
};
struct jpeg_component_info {
    int component_id;                          // +0x00
    int component_index;                       // +0x04
    int h_samp_factor;                         // +0x08
    int v_samp_factor;                         // +0x0c
    int quant_tbl_no;                          // +0x10
    int dc_tbl_no;                             // +0x14
    int ac_tbl_no;                             // +0x18
    JDIMENSION width_in_blocks;                // +0x1c
    JDIMENSION height_in_blocks;               // +0x20
    JDIMENSION downsampled_width;              // +0x24
    JDIMENSION downsampled_height;             // +0x28
    int component_needed;                      // +0x2c
    int pad_30;                                // +0x30
    int MCU_width;                             // +0x34
    int MCU_height;                            // +0x38
    int MCU_blocks;                            // +0x3c
    int MCU_sample_width;                      // +0x40
    int last_col_width;                        // +0x44
    int last_row_height;                       // +0x48
    struct JQUANT_TBL* quant_table;            // +0x4c
    void* dct_table;                           // +0x50
};
struct jpeg_compress_struct;
struct jpeg_c_main_controller {
    void (*start_pass)(struct jpeg_compress_struct*, J_BUF_MODE);           // +0x00
    void (*process_data)(struct jpeg_compress_struct*, UINT8**,
                         JDIMENSION*, JDIMENSION);                         // +0x04
};
struct jpeg_c_prep_controller {
    void (*start_pass)(struct jpeg_compress_struct*, J_BUF_MODE);           // +0x00
    void (*pre_process_data)(struct jpeg_compress_struct*, UINT8**, JDIMENSION*,
                             JDIMENSION, UINT8***, JDIMENSION*, JDIMENSION); // +0x04
};
struct jpeg_c_coef_controller {
    void (*start_pass)(struct jpeg_compress_struct*, J_BUF_MODE);           // +0x00
    boolean (*compress_data)(struct jpeg_compress_struct*, UINT8***);       // +0x04
};
struct jpeg_marker_writer {
    void (*write_any_marker)(struct jpeg_compress_struct*, int,
                             const JOCTET*, unsigned);                      // +0x00
    void (*write_file_header)(struct jpeg_compress_struct*);                // +0x04
    void (*write_frame_header)(struct jpeg_compress_struct*);               // +0x08
    void (*write_scan_header)(struct jpeg_compress_struct*);                // +0x0c
    void (*write_file_trailer)(struct jpeg_compress_struct*);               // +0x10
    void (*write_tables_only)(struct jpeg_compress_struct*);                // +0x14
};
struct c_derived_tbl;
struct jpeg_entropy_encoder {
    void    (*start_pass)(struct jpeg_compress_struct*, boolean);           // +0x00
    boolean (*encode_mcu)(struct jpeg_compress_struct*, JCOEF (**)[64]);    // +0x04
    void    (*finish_pass)(struct jpeg_compress_struct*);                   // +0x08
};
struct jpeg_compress_struct {
    struct jpeg_error_mgr*   err;              // +0x000
    struct jpeg_memory_mgr*  mem;              // +0x004
    void*                    progress;         // +0x008
    int                      is_decompressor;  // +0x00c
    int                      global_state;     // +0x010
    struct jpeg_destination_mgr* dest;         // +0x014
    JDIMENSION image_width;                    // +0x018
    JDIMENSION image_height;                   // +0x01c
    int        input_components;               // +0x020
    int        in_color_space;                 // +0x024
    double     input_gamma;                    // +0x028
    int        data_precision;                 // +0x030
    int        num_components;                 // +0x034
    int        jpeg_color_space;               // +0x038
    struct jpeg_component_info* comp_info;     // +0x03c
    struct JQUANT_TBL* quant_tbl_ptrs[NUM_QUANT_TBLS]; // +0x040
    struct JHUFF_TBL*  dc_huff_tbl_ptrs[NUM_HUFF_TBLS]; // +0x050
    struct JHUFF_TBL*  ac_huff_tbl_ptrs[NUM_HUFF_TBLS]; // +0x060
    UINT8 arith_dc_L[16];                      // +0x070
    UINT8 arith_dc_U[16];                      // +0x080
    UINT8 arith_ac_K[16];                      // +0x090
    int num_scans;                             // +0x0a0
    const void* scan_info;                     // +0x0a4
    boolean raw_data_in;                       // +0x0a8
    boolean arith_code;                        // +0x0ac
    boolean optimize_coding;                   // +0x0b0
    boolean CCIR601_sampling;                  // +0x0b4
    int smoothing_factor;                      // +0x0b8
    int dct_method;                            // +0x0bc
    unsigned int restart_interval;             // +0x0c0
    int restart_in_rows;                       // +0x0c4
    boolean write_JFIF_header;                 // +0x0c8
    UINT8 density_unit;                        // +0x0cc
    UINT16 X_density;                          // +0x0d0
    UINT16 Y_density;                          // +0x0d2
    boolean write_Adobe_marker;                // +0x0d4
    JDIMENSION next_scanline;                  // +0x0d8
    boolean progressive_mode;                  // +0x0dc
    int max_h_samp_factor;                     // +0x0e0
    int max_v_samp_factor;                     // +0x0e4
    JDIMENSION total_iMCU_rows;                // +0x0e8
    int comps_in_scan;                         // +0x0ec
    struct jpeg_component_info* cur_comp_info[MAX_COMPS_IN_SCAN]; // +0x0f0
    JDIMENSION MCUs_per_row;                   // +0x100
    JDIMENSION MCU_rows_in_scan;               // +0x104
    int blocks_in_MCU;                         // +0x108
    int MCU_membership[10];                    // +0x10c
    int Ss, Se, Ah, Al;                        // +0x134
    struct jpeg_comp_master* master;           // +0x144
    struct jpeg_c_main_controller* main;       // +0x148
    struct jpeg_c_prep_controller* prep;       // +0x14c
    struct jpeg_c_coef_controller* coef;       // +0x150
    struct jpeg_marker_writer* marker;         // +0x154
    struct jpeg_color_converter* cconvert;     // +0x158
    struct jpeg_downsampler* downsample;       // +0x15c
    struct jpeg_forward_dct* fdct;             // +0x160
    struct jpeg_entropy_encoder* entropy;      // +0x164
    boolean avi1_markers;                      // +0x168
    int     pad_16c;                           // +0x16c
};
typedef jpeg_compress_struct* j_compress_ptr;
struct c_derived_tbl {
    struct JHUFF_TBL* pub;                     // +0x00
    int   ehufco[256];                         // +0x04
    char  ehufsi[256];                         // +0x404
};
typedef struct {
    int put_buffer;                            // +0x00
    int put_bits;                              // +0x04
    int last_dc_val[MAX_COMPS_IN_SCAN];        // +0x08
} savable_state;
typedef struct {
    JOCTET* next_output_byte;                  // +0x00
    unsigned free_in_buffer;                   // +0x04
    savable_state cur;                         // +0x08
    j_compress_ptr cinfo;                      // +0x20
} working_state;
struct huff_entropy_encoder {
    struct jpeg_entropy_encoder pub;           // +0x00
    savable_state saved;                       // +0x0c
    unsigned int restarts_to_go;               // +0x24
    int next_restart_num;                      // +0x28
    c_derived_tbl* dc_derived_tbls[NUM_HUFF_TBLS]; // +0x2c
    c_derived_tbl* ac_derived_tbls[NUM_HUFF_TBLS]; // +0x3c
    long* dc_count_ptrs[NUM_HUFF_TBLS];        // +0x4c
    long* ac_count_ptrs[NUM_HUFF_TBLS];        // +0x5c
};
typedef struct {
    struct jpeg_c_main_controller pub;         // +0x00
    JDIMENSION cur_iMCU_row;                   // +0x08
    JDIMENSION rowgroup_ctr;                   // +0x0c
    boolean suspended;                         // +0x10
    J_BUF_MODE pass_mode;                      // +0x14
    UINT8** buffer[MAX_COMPONENTS];            // +0x18
} my_main_controller;
typedef my_main_controller* my_main_ptr;
#define ERREXIT(c, code) \
    do { (c)->err->msg_code = (code); (*(c)->err->error_exit)((void*)(c)); } while (0)
#define ERREXIT1(c, code, p1) \
    do { (c)->err->msg_code = (code); (c)->err->msg_parm.i[0] = (p1); \
         (*(c)->err->error_exit)((void*)(c)); } while (0)
#define MEMZERO(target, size) memset((void*)(target), 0, (unsigned)(size))
#define INLINE __forceinline
#define ASSIGN_STATE(dest, src) ((dest) = (src))
void jpeg_make_c_derived_tbl(j_compress_ptr, struct JHUFF_TBL*, c_derived_tbl**); // 0x00852300
struct JHUFF_TBL* jpeg_alloc_huff_table(void*);                                   // 0x00854f00
boolean emit_bits(working_state* state, unsigned int code, int size);             // 0x00852400
boolean encode_mcu_huff(j_compress_ptr, JCOEF (**)[64]);                          // 0x00852700
void  finish_pass_huff(j_compress_ptr);
boolean encode_mcu_gather(j_compress_ptr, JCOEF (**)[64]);
void  jpeg_gen_optimal_table(j_compress_ptr, struct JHUFF_TBL*, long* freq);
void  finish_pass_gather(j_compress_ptr);
void  start_pass_huff(j_compress_ptr, boolean);
void  jinit_huff_encoder(j_compress_ptr);
void  process_data_simple_main(j_compress_ptr, UINT8**, JDIMENSION*, JDIMENSION);
void  start_pass_main(j_compress_ptr, J_BUF_MODE);
void  emit_marker(j_compress_ptr, int);
void  emit_2bytes(j_compress_ptr, int);
void  emit_4bytes(j_compress_ptr, int);
int   emit_dqt(j_compress_ptr, int);
void  emit_dht(j_compress_ptr, int, boolean);
// ---- items of slice s00852860 end

// ---- IJG libjpeg 6a types for the migrated jpeg functions (slice-local stand-ins)
typedef long           INT32;
typedef short          INT16;
typedef void*          j_common_ptr;
typedef unsigned char  JSAMPLE;
typedef JSAMPLE*       JSAMPROW;
typedef JSAMPROW*      JSAMPARRAY;
typedef JSAMPARRAY*    JSAMPIMAGE;
typedef JCOEF*         JCOEFPTR;
typedef short          DCTELEM;
typedef double         FAST_FLOAT;
typedef JCOEF          JBLOCK[DCTSIZE2];
typedef JBLOCK*        JBLOCKROW;
typedef JBLOCKROW*     JBLOCKARRAY;
#define MAXJSAMPLE 255
#define CENTERJSAMPLE 128
#define BITS_IN_JSAMPLE 8
#define SCALEBITS 16
#define ONE_HALF   ((INT32) 1 << (SCALEBITS-1))
#define CBCR_OFFSET ((INT32) CENTERJSAMPLE << SCALEBITS)
#define FIX(x) ((INT32) ((x) * (1L<<SCALEBITS) + 0.5))
#define R_Y_OFF 0
#define G_Y_OFF (1*(MAXJSAMPLE+1))
#define B_Y_OFF (2*(MAXJSAMPLE+1))
#define R_CB_OFF (3*(MAXJSAMPLE+1))
#define G_CB_OFF (4*(MAXJSAMPLE+1))
#define B_CB_OFF (5*(MAXJSAMPLE+1))
#define R_CR_OFF B_CB_OFF
#define G_CR_OFF (6*(MAXJSAMPLE+1))
#define B_CR_OFF (7*(MAXJSAMPLE+1))
#define TABLE_SIZE (8*(MAXJSAMPLE+1))
#define C_MAX_BLOCKS_IN_MCU 10
#define JPOOL_PERMANENT 0
#define NUM_ARITH_TBLS 16
#define JPEG_RST0 0xD0
#define CSTATE_START 100
#define MAX_CORR_BITS 1000
#define JDCT_ISLOW 0
#define JDCT_IFAST 1
#define JDCT_FLOAT 2
#define JDCT_DEFAULT JDCT_ISLOW
#define JERR_BAD_IN_COLORSPACE  7
#define JERR_BAD_J_COLORSPACE   8
#define JERR_BAD_STATE         18
#define JERR_COMPONENT_COUNT   24
#define JERR_CONVERSION_NOTIMPL 25
#define JERR_HUFF_MISSING_CODE 39
#define JERR_NOT_COMPILED      47
#define MEMCOPY(dest, src, n) memcpy((void*)(dest), (const void*)(src), (unsigned)(n))
#define GETJSAMPLE(value) ((int)(value))
#define RGB_RED 0
#define RGB_GREEN 1
#define RGB_BLUE 2
#define RGB_PIXELSIZE 3
typedef enum { JCS_UNKNOWN = 0, JCS_GRAYSCALE = 1, JCS_RGB = 2, JCS_YCbCr = 3,
               JCS_CMYK = 4, JCS_YCCK = 5 } J_COLOR_SPACE;
#define ERREXIT2(c, code, p1, p2) \
    do { (c)->err->msg_code = (code); (c)->err->msg_parm.i[0] = (p1); \
         (c)->err->msg_parm.i[1] = (p2); \
         (*(c)->err->error_exit)((void*)(c)); } while (0)
struct jpeg_color_converter_s00851400 {
    void (*start_pass)(j_compress_ptr);
    void (*color_convert)(j_compress_ptr, JSAMPARRAY, JSAMPIMAGE, JDIMENSION, int);
};
struct jpeg_forward_dct_s00852260 {
    void (*start_pass)(j_compress_ptr);
    void (*forward_DCT)(j_compress_ptr, jpeg_component_info*, JSAMPARRAY,
                        JBLOCKROW, JDIMENSION, JDIMENSION, JDIMENSION);
};
struct jpeg_marker_writer_s00853750 {
    void (*write_any_marker)(j_compress_ptr, int, const JOCTET*, unsigned);
    void (*write_file_header)(j_compress_ptr);
    void (*write_frame_header)(j_compress_ptr);
    void (*write_scan_header)(j_compress_ptr);
    void (*write_file_trailer)(j_compress_ptr);
    void (*write_tables_only)(j_compress_ptr);
};
struct jpeg_entropy_encoder_s00852300 {
    void (*start_pass)(j_compress_ptr, boolean);
    boolean (*encode_mcu)(j_compress_ptr, JBLOCKROW*);
    void (*finish_pass)(j_compress_ptr);
};
typedef struct {
    struct jpeg_c_coef_controller pub;
    JDIMENSION iMCU_row_num;
    JDIMENSION mcu_ctr;
    int MCU_vert_offset;
    int MCU_rows_per_iMCU_row;
    JBLOCKROW MCU_buffer[C_MAX_BLOCKS_IN_MCU];
    void* whole_image[MAX_COMPONENTS];
} my_coef_controller_s008506b0;
typedef my_coef_controller_s008506b0* my_coef_ptr_s008506b0;
typedef struct {
    struct jpeg_color_converter_s00851400 pub;
    INT32* rgb_ycc_tab;
} my_color_converter_s00851400;
typedef my_color_converter_s00851400* my_cconvert_ptr_s00851400;
extern "C" void jzero_far(void* p, int n);                   // 0x008668f0
extern "C" INT32 jround_up(long a, long b);                  // 0x00866860
void jpeg_fdct_islow(DCTELEM* data);                          // 0x0085c330
void jpeg_fdct_ifast(DCTELEM* data);                          // 0x0085c5b0
void jpeg_fdct_float(FAST_FLOAT* data);                       // 0x0085c960
void jpeg_add_quant_table(j_compress_ptr, int, const unsigned int*, int, boolean); // 0x00854f30
void jpeg_set_colorspace(j_compress_ptr, J_COLOR_SPACE);      // 0x00855490
void jpeg_default_colorspace(j_compress_ptr);                 // 0x00855770
void jpeg_gen_optimal_table(j_compress_ptr, struct JHUFF_TBL*, long*); // 0x00852aa0
// ---- end libjpeg stand-ins

// ---- items of slice s008544e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTerrainExport;
struct cJob {
    void** mVtbl;                    // +0x00
    int    m04;
    int    m08;
    int    m0C;
    int    m10;
    int    m14;                      // error code
    int    m18;                      // error arg0
    int    m1C;                      // error arg1
    int    m20;                      // error arg2
    void   Error() { ((void(__thiscall*)(cJob*))mVtbl[0])(this); }
};
struct cSlot {
    void* pfn0;                      // +0x00 = 0x00854b60
    void* pfn4;                      // +0x04 = 0x00854d10
    void* pfn8;                      // +0x08 = 0x00854d40
    int   m0C;                       // +0x0c
    int   m10;                       // +0x10
    int   m14;                       // +0x14  state
    int   m18;                       // +0x18  progress
    int   m1C;                       // +0x1c  total
    int   m20;                       // +0x20  extra counter
};
struct cLevel {
    int  m00;
    int  m04;
    int  m08;
    int  m0C;
    int  m10;
    int  m14;
    int  m18;
    int  m1C;
    int  m20;
    int  m24;
    int  m28;
    int  m2C;
    int  m30;
    int  m34;
    int  m38;
    int  m3C;
    int  m40;
    int  m44;
    int  m48;
};
struct cTerrainExport
{
    cJob*  mJob;                     // +0x000  (vtable-bearing error reporter)
    void** mAllocVtbl;               // +0x004  allocator vtable: slots called as Ty(this,...)
    void*  m008;                     // +0x008  optional progress sink
    int    m00C;                     // +0x00c
    int    m010;                     // +0x010
    int    m014;                     // +0x014
    int    m018;                     // +0x018
    int    m01C;                     // +0x01c
    int    m020;                     // +0x020
    int    m024;                     // +0x024
    int    m028;                     // +0x028
    int    m02C;                     // +0x02c
    int    m030;                     // +0x030
    int    m034;                     // +0x034  level count
    int    m038;                     // +0x038
    int    m03C;                     // +0x03c  base pointer for level stride
    int    m040;                     // +0x040
    int    m044[23];                 // +0x044 .. +0x09f
    int    m0A0;                     // +0x0a0  job count
    int*   m0A4;                     // +0x0a4  per-job descriptor array (0x24 bytes each)
    int    m0A8;                     // +0x0a8
    int    m0AC;                     // +0x0ac
    int    m0B0;                     // +0x0b0
    int    m0B4;                     // +0x0b4
    int    m0B8;                     // +0x0b8
    int    m0BC;                     // +0x0bc
    int    m0C0;                     // +0x0c0
    int    m0C4;                     // +0x0c4
    int    m0C8;                     // +0x0c8
    int    m0CC;                     // +0x0cc
    int    m0D0;                     // +0x0d0
    int    m0D4;                     // +0x0d4
    int    m0D8;                     // +0x0d8
    int    m0DC;                     // +0x0dc
    int    m0E0;                     // +0x0e0
    int    m0E4;                     // +0x0e4
    int    m0E8;                     // +0x0e8
    int    m0EC;                     // +0x0ec  level count in use
    cLevel* m0F0[4];                 // +0x0f0  per-level pointers (max 4)
    int    m100;                     // +0x100
    int    m104;                     // +0x104
    int    m108;                     // +0x108  running count
    void*  m10C[10];                 // +0x10c  filled level table (+0x10c..+0x133)
    int    m134;                     // +0x134
    int    m138;                     // +0x138
    int    m13C;                     // +0x13c
    int    m140;                     // +0x140
    cSlot* m144;                     // +0x144  slot block (vtbl-carrier)
    void*  m148;                     // +0x148
    int    m14C;                     // +0x14c
    int    m150;                     // +0x150
    void*  m154;                     // +0x154  fn-pointer table (slots at +8/+0xc)
    void*  m158;                     // +0x158
    void*  m15C;                     // +0x15c
    void*  m160;                     // +0x160
    void*  m164;                     // +0x164  fn-pointer table (slot at +8)

    // __thiscall vtable members of the export object
    void FUN_008544e0();
    void FUN_008548a0();
    void FUN_00854990();
};
int __cdecl jdiv_round_up(int a, int b);           // lib_jpeg::jdiv_round_up @ 0x866850
void FUN_00854b60(cTerrainExport* p);
void FUN_00854d10(cTerrainExport* p);
void FUN_00854d40(cTerrainExport* p);
void FUN_00854e70(cTerrainExport* p);
// ---- items of slice s008544e0 end

// ---- items of slice s008571b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned int __stdcall gwrite(void* context, void* buffer, unsigned int size);
// ---- items of slice s008571b0 end

// ---- items of slice s0085ad60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Reader;
typedef void (*WriteFn)(Reader*, void*, uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t);
struct Ctx
{
    void    (*error)(Reader*);          // +0x00
    void    (*report)(Reader*, int32_t); // +0x04
    uint8_t   pad08[0x0c];
    int32_t   code;                     // +0x14
    int32_t   a18, a1c, a20, a24;       // +0x18
};
struct Stream
{
    uint8_t*  p;                        // +0x00
    int32_t   n;                        // +0x04
    uint8_t   pad08[4];
    int32_t (*refill)(Reader*);         // +0x0c
    void    (*skip)(Reader*, int32_t);  // +0x10
};
struct State                               // 0x50 bytes
{
    void*     step;                     // +0x00
    void*     work;                     // +0x04
    void*     buf[8];                   // +0x08
    uint8_t   pad28[8];
    int32_t   started;                  // +0x30
    uint32_t  pos;                      // +0x34
    void*     slot[2];                  // +0x38
    int32_t   index;                    // +0x40
    int32_t   phase;                    // +0x44
    uint32_t  limit;                    // +0x48
    int32_t   count;                    // +0x4c
};
struct Surf                                // 0x54-byte surface record
{
    uint32_t  id;                       // +0x00
    uint32_t  index;                    // +0x04
    uint32_t  x;                        // +0x08
    uint32_t  y;                        // +0x0c
    uint32_t  w;                        // +0x10
    uint32_t  h;                        // +0x14
    uint32_t  pad18[3];                 // +0x18
    int32_t   row;                      // +0x24
    uint32_t  span;                     // +0x28
    uint32_t  pad2c[2];                 // +0x2c
    uint32_t  level;                    // +0x34
};
struct Reader
{
    Ctx*      ctx;                      // +0x00
    struct Alloc* alloc;                // +0x04
    uint8_t   pad08[0x0c];
    Stream*   stream;                   // +0x14
    uint8_t   pad18[8];
    int32_t   count;                    // +0x20
    int32_t   counter;                  // +0x24
    uint8_t   pad28[0xac];
    uint8_t   pad_d4[4];                // +0xd4
    Surf*     surfs;                    // +0xd8
    uint8_t   padext[0x460];            // +0xdc
    int32_t   size;                     // +0x53c
    int32_t   limit;                    // +0x540
    uint8_t   pad544[0x5c];             // +0x544
    int32_t   stateCode;                // +0x5a0
    uint8_t   pad5a4[4];
    State*    state;                    // +0x5a8
    struct OpenIface* open;             // +0x5ac
    struct WriteIface* write;           // +0x5b0
    uint8_t   pad5b4[4];
    struct Header* header;              // +0x5b8
    uint8_t   pad5bc[8];
    struct PrePass* prepass;            // +0x5c4
};
struct Alloc
{
    void*   (*make)(Reader*, int32_t, uint32_t);              // +0x00
    void*   (*make1)(Reader*, int32_t, uint32_t);             // +0x04
    void*   (*alloc)(Reader*, int32_t, uint32_t, uint32_t);   // +0x08
};
struct OpenIface
{
    uint8_t   pad00[0x0c];
    int32_t (*open)(Reader*, void*);    // +0x0c
};
struct WriteIface
{
    uint8_t   pad00[4];
    WriteFn   write;                    // +0x04
};
struct PrePass
{
    uint8_t   pad00[8];
    int32_t   flag;                     // +0x08
};
struct Header
{
    uint8_t   pad00[0x50];
    int32_t   state;                    // +0x50
};
void FUN_0085aaa0(Reader* o);           // 0x0085aaa0
void FUN_0085acc0(Reader* o);           // 0x0085acc0
void FUN_0085ad60(Reader* o, uint32_t a2, uint32_t a3, uint32_t a4);       // 0x0085ad60
void FUN_0085ade0(Reader* o, uint32_t a2, uint32_t* a3, uint32_t a4);      // 0x0085ade0
void FUN_0085abe0(Reader* o);           // 0x0085abe0
void FUN_0085a9f0();                    // 0x0085a9f0
// ---- items of slice s0085ad60 end

// ---- items of slice s0085cb00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00865450(void *) throw(...);
extern "C" void FUN_00866700(void *) throw(...);
extern "C" void f_008594d0(void);
struct JpegDec_s0085a250;
struct JpegDecoder_s0085d480;
void __cdecl FUN_0085d480(JpegDecoder_s0085d480* cinfo, void* in, unsigned* pInRow, int, void** out, unsigned* pOutRow);
static void jinit_upsampler_s0085ee50(JpegDec_s0085a250* cinfo);
static void jinit_d_post_controller_s0085e900(JpegDec_s0085a250* cinfo, int need_full_buffer);
extern "C" void f_00859980(void *);
extern "C" void FUN_0085e5c0(int);
extern "C" void f_0085a390(void);
extern "C" void Fn_0085c960(void);
extern "C" void Fn_0085b760(void);
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            i32;
extern "C" i32  Fn_00866850(i32 a, i32 b);              // lib_jpeg::jdiv_round_up
extern "C" void Fn_00866880(void *in, i32 src_row, void *out, i32 dst_row,
                            i32 num_rows, u32 rowsize); // lib_jpeg::jcopy_sample_rows
extern "C" void f_00858f80(void *, i32);
extern "C" void FUN_0085afd0(void *, i32);
struct ErrMgr {
    void (*fn)(void *);
    char pad[0x10];
    i32  msg_code;
    i32  parm;
};
struct MemMgr {
    void *(*alloc_small)(void *cinfo, i32 pool_id, u32 size);
    void *(*alloc_large)(void *cinfo, i32 pool_id, u32 size);
};
struct Entropy {
    void (*fn00)(void *);
    void (*fn04)(void *, i32 *);
    void (*fn08)(void *);
    void (*fn0c)(void *);
    void (*fn10)(void *);
    void (*fn14)(void *);
    void (*fn18)(void *);
    void (*fn1c)(void *);
    void (*fn20)(void *);
    void (*fn24)(void *);
    void (*fn28)(void *);
    void (*fn2c)(void *);
    void (*fn30)(void *);
    void (*fn34)(void *);
    void (*fn38)(void *);
    void (*fn3c)(void *);
    void (*fn40)(void *);
    void (*fn44)(void *);
    void (*fn48)(void *, i32 *);
    void (*fn4c)(void *);
    i32  f50;
    i32  f54;
    i32  f58;
    i32  f5c;
};
struct Master {
    void (*fn00)(void *);
    void (*fn04)(void *);
    void (*fn08)(void *);
    void (*fn0c)(void *, i32, i32 *, void **);
    i32 *buf10;   // +0x10 fixed-point coefficient tables
    i32 *buf14;   // +0x14
    i32 *buf18;   // +0x18
    i32 *buf1c;   // +0x1c
    u8  *buf20;
    i32  f24;
    u32  f28;
    i32  f2c;
};
struct ScanInfo {
    i32 f00, f04, f08, f0c, f10, f14, f18;
};
struct Comp {
    u8  pad0[0x08];
    i32 f08;
    i32 f0c;
    u8  pad10[0x08];
    i32 f18;
    u8  pad1c[0x08];
    i32 f24;
    i32 f28;
    i32 f2c;
    u8  pad30[0x24];
};
struct CInfo {
    ErrMgr  *err;   // +0x00
    MemMgr  *mem;   // +0x04
    void    *f08;   // +0x08
    i32      f0c;   // +0x0c
    i32      f10;   // +0x10
    i32      f14;   // +0x14
    i32      f18;   // +0x18
    i32      f1c;   // +0x1c
    i32      f20;   // +0x20
    i32      f24;   // +0x24
    i32      f28;   // +0x28
    i32      f2c;   // +0x2c
    i32      f30;   // +0x30
    i32      f34;   // +0x34
    i32      f38;   // +0x38
    i32      f3c;   // +0x3c
    i32      f40;   // +0x40
    i32      f44;   // +0x44
    i32      f48;   // +0x48
    i32      f4c;   // +0x4c
    i32      f50;   // +0x50
    i32      f54;   // +0x54
    i32      f58;   // +0x58
    i32      f5c;   // +0x5c
    i32      f60;   // +0x60
    i32      f64;   // +0x64
    i32      f68;   // +0x68
    i32      f6c;   // +0x6c
    i32      f70;   // +0x70
    i32      f74;   // +0x74
    i32      f78;   // +0x78
    i32      f7c;   // +0x7c
    i32      f80;   // +0x80
    i32      f84;   // +0x84
    i32      f88;   // +0x88
    i32      f8c;   // +0x8c
    i32      f90;   // +0x90
    char     pad94[0x44];  // 0x94..0xd8
    Comp    *comps;        // +0xd8
    i32      fdc;          // +0xdc
    i32      fe0;          // +0xe0
    char     pad114[0x114 - 0xe4];
    i32      f114;         // +0x114
    char     pad118[0x12c - 0x118];
    i32      f12c;         // +0x12c
    char     pad130[0x534 - 0x130];
    i32      f534;         // +0x534
    i32      f538;         // +0x538
    i32      f53c;         // +0x53c
    i32      f540;         // +0x540
    u8      *table_base;   // +0x544
    i32      f548;         // +0x548
    char     pad54c[0x5a0 - 0x54c];
    i32      f5a0;         // +0x5a0
    void    *f5a4;         // +0x5a4
    void    *f5a8;         // +0x5a8
    void    *f5ac;         // +0x5ac
    void    *f5b0;         // +0x5b0
    void    *f5b4;         // +0x5b4
    Entropy *ent;          // +0x5b8
    void    *f5bc;         // +0x5bc
    void    *f5c0;         // +0x5c0
    Master  *master;       // +0x5c4
    void    *f5c8;         // +0x5c8
    void    *f5cc;         // +0x5cc
};
#define VTFN(p, i) (*(void **)((u8 *)(p) + (i)))
#define C(p) ((CInfo *)(p))
void FUN_0085d830(void *);
extern "C" void Fn_0085c330(void *, i32, void *, u32);
extern "C" void Fn_0085c5b0(void *, i32 *);
extern "C" void FUN_0085b9e0(void *, i32 *);
// ---- items of slice s0085cb00 end

// ---- items of slice s0085d930 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const int gHuffLimit_141d308[16] = { 0, 1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 1024, 2048, 4096, 8192, 16384 };    // 0x0141d308  per-length escape threshold
extern "C" const int gHuffOffset_141d348[];   // 0x0141d348  per-length escape base
extern "C" const int gOutMap_141e880[80] = { 0, 1, 8, 16, 9, 2, 3, 10, 17, 24, 32, 25, 18, 11, 4, 5, 12, 19, 26, 33, 40, 48, 41, 34, 27, 20, 13, 6, 7, 14, 21, 28, 35, 42, 49, 56, 57, 50, 43, 36, 29, 22, 15, 23, 30, 37, 44, 51, 58, 59, 52, 45, 38, 31, 39, 46, 53, 60, 61, 54, 47, 55, 62, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63, 63 };       // 0x0141e880  output index per decoded position
extern "C" void FUN_008599f0(int param_1, int table, void* out);  // 0x008599f0
typedef unsigned int  uint;
typedef unsigned short wchar16;
typedef void* (__cdecl *ALLOC_FN)(int, int, int);
#define ALLOCATOR(p) (*(ALLOC_FN*)(*(int*)((char*)(p) + 4)))
void FUN_0085e2d0();
struct StreamDesc {                  // Ctx.mpDesc
    char  _pad00[0x04];
    void* mpfnDecode;                // +0x04  decoder entry installed per stream
    int  mBitBuf;                    // +0x08  pending bit accumulator
    int  mBitCount;                  // +0x0c  bits available in mBitBuf
    int  mField10;                   // +0x10  (handed to the bit-refill helper)
    int  mRepeat;                    // +0x14  remaining run-length repeats
    int  mAcc0;                      // +0x18  per-channel delta accumulator 0
    int  mAcc1;                      // +0x1c  per-channel delta accumulator 1
    int  mAcc2;                      // +0x20  per-channel delta accumulator 2
    int  mAcc3;                      // +0x24  per-channel delta accumulator 3
    int  mPending;                   // +0x28  remaining elements for this pass
    int** mppTables;                 // +0x2c  huffman decode table per stream
};
struct StreamState {                 // Ctx.mpStream
    char _pad00[0x08];
    int  mField08;                   // +0x08
    int  mpBuffer;                   // +0x0c  element buffer
    int  mCapacity;                  // +0x10  elements per buffer slot
    int  mBase;                      // +0x14  ring base offset
    int  mCount;                     // +0x18  elements currently buffered
};
struct StreamObject {                // entry of Ctx.mpStreamTab (+0x54c)
    char _pad00[0x04];
    int  mIndex;                     // +0x04  sample-table slot index
    char _pad08[0x14 - 0x08];
    int  mField14;                   // +0x14  decode mode (plain streams)
    int  mField18;                   // +0x18  decode mode (interlaced streams)
};
struct StreamInner {                 // object at Ctx.mpInner (+0x00)
    void* mpfnError;                 // +0x00  called as (int ctx)
    void* mpNotify;                  // +0x04  called as (int ctx, int code)
    char  _pad08[0x14 - 0x08];
    int   mErrorCode;                // +0x14
    int   mField18;                  // +0x18  error argument 0
    int   mField1c;                  // +0x1c  error argument 1
    int   mField20;                  // +0x20  error argument 2
    int   mField24;                  // +0x24  error argument 3
};
struct StreamCtx {
    StreamInner* mpInner;            // +0x00  error/report sub-object
    void*        mpVtbl;             // +0x04
    char         _pad08[0x14 - 0x08];
    int*         mpSrcPair;          // +0x14  { mSrcLo, mSrcHi }
    char         _pad18[0x20 - 0x18];
    int          mCapacity;          // +0x20
    char         _pad24[0x74 - 0x24];
    int          mField74;           // +0x74
    char         _pad78[0xa0 - 0x78];
    int*         mpSampleTable;      // +0xa0  0x100-byte sample/predictor slots
    void**       mpTablesB4;         // +0xb4  per-mode tables (plain streams)
    void**       mpTablesC4;         // +0xc4  per-mode tables (interlaced streams)
    char         _padc8[0x114 - 0xc8];
    int          mField114;          // +0x114
    char         _pad118[0x548 - 0x118];
    int          mChannelCount;      // +0x548  number of streams
    void**       mpStreamTab;        // +0x54c  per-channel stream objects
    char         _pad550[0x564 - 0x550];
    int          mElemCount;         // +0x564
    int*         mChannelIds;        // +0x568  per-output channel index
    char         _pad56c[0x590 - 0x56c];
    int          mField590;          // +0x590
    int          mField594;          // +0x594
    int          mField598;          // +0x598
    int          mBitIndex;          // +0x59c
    int          mSrcState;          // +0x5a0
    char         _pad5a4[0x5b0 - 0x5a4];
    StreamState* mpStream;           // +0x5b0
    char         _pad5b4[0x5bc - 0x5b4];
    StreamDesc*  mpDesc;             // +0x5bc
    void*        mpDecoder;          // +0x5c4
    void*        mpSink;             // +0x5cc
};
struct BitReader {                   // scratch block passed to FUN_00859bb0
    int        mSrc0;                // +0x00
    int        mSrc1;                // +0x04
    int        mSrc2;                // +0x08
    int        mBitBuf;              // +0x0c  out
    int        mBitCount;            // +0x10  out
    StreamCtx* mpCtx;                // +0x14  back-reference
    void*      mpField18;            // +0x18  &StreamDesc::mField10
};
extern "C" int FUN_00859bb0(BitReader* st, int buf, int count, int mode);  // 0x00859bb0
extern "C" int FUN_00859cc0(BitReader* st, int buf, int count, int table, unsigned sym);  // 0x00859cc0
// ---- items of slice s0085d930 end

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct jpeg_decompress_struct;
int skip_variable(jpeg_decompress_struct *);
int read_markers(jpeg_decompress_struct *);
extern "C" int __cdecl FUN_008639f0(...);
// @ 0x008502a0
void jinit_huff_encoder(int* cinfo, int a2, int a3)
{
    int t1005 = 0;
    *(int*)((char*)cinfo + 4) = t1005;
    if ((int)a2 != 61) {
        *(int*)((char*)(((int)(*(int*)(char*)cinfo))) + 20) = 10;
        *(int*)((char*)(((int)(*(int*)(char*)cinfo))) + 24) = 61;
        *(int*)((char*)(((int)(*(int*)(char*)cinfo))) + 28) = (int)a2;
        ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(((int)cinfo))))))))))))((int)((int)(((int)cinfo))));
    }
    if ((int)a3 != 368) {
        *(int*)((char*)(((int)(*(int*)(char*)cinfo))) + 20) = 19;
        *(int*)((char*)(((int)(*(int*)(char*)cinfo))) + 24) = 368;
        *(int*)((char*)(((int)(*(int*)(char*)cinfo))) + 28) = (int)a3;
        ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(((int)cinfo))))))))))))((int)((int)(((int)cinfo))));
    }
    int t1023 = *(int*)(char*)cinfo;
    memset((void*)cinfo, (int)t1005, 368);
    *(int*)(char*)cinfo = t1023;
    *(int*)((char*)cinfo + 12) = t1005;
    FUN_008639f0(cinfo);
    *(volatile int*)((char*)cinfo + 8) = t1005;
    *(volatile int*)((char*)cinfo + 20) = t1005;
    *(volatile int*)((char*)cinfo + 60) = t1005;
    *(volatile int*)((char*)cinfo + 64) = t1005;
    *(volatile int*)((char*)cinfo + 68) = t1005;
    *(volatile int*)((char*)cinfo + 72) = t1005;
    *(volatile int*)((char*)cinfo + 76) = t1005;
    *(volatile int*)((char*)cinfo + 80) = t1005;
    *(volatile int*)((char*)cinfo + 96) = t1005;
    *(volatile int*)((char*)cinfo + 84) = t1005;
    *(volatile int*)((char*)cinfo + 100) = t1005;
    *(volatile int*)((char*)cinfo + 88) = t1005;
    *(volatile int*)((char*)cinfo + 104) = t1005;
    *(volatile int*)((char*)cinfo + 92) = t1005;
    *(volatile int*)((char*)cinfo + 108) = t1005;
    *(volatile double*)((char*)cinfo + 40) = (double)((float)1);
    _ReadWriteBarrier();
    *(volatile int*)((char*)cinfo + 360) = 1;
    *(int*)((char*)cinfo + 16) = 100;
}

typedef struct {
    struct jpeg_forward_dct_s00852260 pub;
    void (*do_dct)(DCTELEM* data);
    DCTELEM* divisors[NUM_QUANT_TBLS];
    void (*do_float_dct)(FAST_FLOAT* data);
    FAST_FLOAT* float_divisors[NUM_QUANT_TBLS];
} my_fdct_controller_s00852260;
typedef my_fdct_controller_s00852260* my_fdct_ptr_s00852260;
#define CONST_BITS 14
#define DESCALE(x,n)  (((x) + ((INT32) 1 << ((n)-1))) >> (n))
#define MULTIPLY16V16(a,b) ((INT32)(a) * (INT32)(b))

// @ 0x00854e70
__declspec(noinline) void FUN_00854e70(cTerrainExport* p)
{
    void** vt = (void**)p->mAllocVtbl;
    void* fn = vt[9];
    ((void(__cdecl*)(cTerrainExport*, int))fn)(p, 1);
    p->m010 = (p->m00C != 0) ? 200 : 100;
}

// @ 0x0085cb00
void FUN_0085cb00(void *param_1)
{
    CInfo *c = C(param_1);
    i32 z = 0;
    *(i32 *)((u8 *)c + 0xd8) = z;
    *(i32 *)((u8 *)c + 0x90) = z;
    *(i32 *)((u8 *)c + 0x5a0) = z;
    Entropy *e1 = c->ent;
    e1->f50 = z;
    Entropy *e2 = c->ent;
    e2->f54 = z;
    Entropy *e3 = c->ent;
    e3->f5c = z;
}

// @ 0x0085cb40
void FUN_0085cb40(void *param_1)
{
    CInfo *c = C(param_1);
    Entropy *e = (Entropy *)c->mem->alloc_small(param_1, 0, 0x60);
    c->ent = e;
    e->fn00 = (void (*)(void *))&FUN_0085cb00;
    e->fn04 = (void (*)(void *, i32 *))&Fn_0085c5b0;
    e->fn08 = (void (*)(void *))&Fn_0085c960;
    e->fn0c = (void (*)(void *))&Fn_0085c330;
    for (i32 off = 0x10; off < 0x50; off += 4)
        *(void **)((u8 *)e + off) = (void *)&Fn_0085c330;
    e->fn10 = (void (*)(void *))&Fn_0085b760;
    e->fn48 = (void (*)(void *, i32 *))&FUN_0085b9e0;
    i32 z = 0;
    Entropy *e1 = c->ent;
    *(i32 *)((u8 *)c + 0xd8) = z;
    *(i32 *)((u8 *)c + 0x90) = z;
    *(i32 *)((u8 *)c + 0x5a0) = z;
    e1->f50 = z;
    Entropy *e2 = c->ent;
    e2->f54 = z;
    Entropy *e3 = c->ent;
    e3->f5c = z;
}

// @ 0x0085cbf0
i32 __fastcall FUN_0085cbf0(void *unused, void *param_2)
{
    (void)unused;
    CInfo *c = C(param_2);
    if (c->f4c != 0) return 0;
    if (c->f12c != 0) return 0;
    if (c->f24 != 3) return 0;
    if (c->f20 != 3) return 0;
    if (c->f28 != 2) return 0;
    if (c->f78 != 3) return 0;
    u8 *s = (u8 *)c->comps;
    if (*(i32 *)(s + 0x08) != 2) return 0;
    if (*(i32 *)(s + 0x5c) != 1) return 0;
    if (*(i32 *)(s + 0xb0) != 1) return 0;
    if (*(i32 *)(s + 0x0c) > 2) return 0;
    if (*(i32 *)(s + 0x60) != 1) return 0;
    if (*(i32 *)(s + 0xb4) != 1) return 0;
    if (*(i32 *)(s + 0x24) != c->f53c) return 0;
    if (*(i32 *)(s + 0x78) != c->f53c) return 0;
    if (*(i32 *)(s + 0xcc) != c->f53c) return 0;
    return 1;
}

// @ 0x0085cc70
void FUN_0085cc70(void *param_1)
{
    CInfo *c = C(param_1);
    if (c->f10 != 0xca) {
        c->err->msg_code = 0x12;
        c->err->parm = c->f10;
        c->err->fn(param_1);
    }
    i32 eax = c->f2c;
    u32 ecx = (u32)c->f30;
    i32 r2;
    if ((u32)(eax * 8) <= ecx) {
        c->f70 = Fn_00866850(c->f18, 8);
        r2 = Fn_00866850(c->f1c, 8);
        c->f53c = 1;
    } else if ((u32)(eax * 4) <= ecx) {
        c->f70 = Fn_00866850(c->f18, 4);
        r2 = Fn_00866850(c->f1c, 4);
        c->f53c = 2;
    } else if ((u32)(eax * 2) <= ecx) {
        c->f70 = Fn_00866850(c->f18, 2);
        r2 = Fn_00866850(c->f1c, 2);
        c->f53c = 4;
    } else {
        c->f70 = c->f18;
        r2 = c->f1c;
        c->f53c = 8;
    }
    c->f74 = r2;
    i32 ncomp = c->f20;
    if (ncomp > 0) {
        u8 *cc = (u8 *)c->comps + 0xc;
        for (i32 i = 0; i < ncomp; i++) {
            i32 a = c->f53c;
            i32 v = a;
            if (a < 8) {
                do {
                    if (c->f534 * a < *(i32 *)(cc - 4) * v * 2) break;
                    if (c->f538 * a < *(i32 *)(cc) * v * 2) break;
                    v *= 2;
                } while (v < 8);
            }
            *(i32 *)(cc + 0x18) = v;
            cc += 0x54;
        }
    }
    if (ncomp > 0) {
        u8 *cc = (u8 *)c->comps + 0x24;
        for (i32 i = 0; i < ncomp; i++) {
            *(i32 *)(cc + 4) = Fn_00866850(
                *(i32 *)(cc - 0x1c) * *(i32 *)(cc) * c->f18, c->f534 * 8);
            *(i32 *)(cc + 8) = Fn_00866850(
                *(i32 *)(cc - 0x18) * c->f1c * *(i32 *)(cc), c->f538 * 8);
            cc += 0x54;
        }
    }
    switch (c->f28) {
    case 1: c->f78 = 1; break;
    case 2:
    case 3: c->f78 = 3; break;
    case 4:
    case 5: c->f78 = 4; break;
    default: c->f78 = c->f20; break;
    }
    i32 v = (c->f54 == 0) ? c->f78 : 1;
    c->f7c = v;
    if (FUN_0085cbf0(param_1, c) == 0)
        c->f80 = 1;
    else
        c->f80 = c->f538;
}

// @ 0x0085cea0
void FUN_0085cea0(void *param_1)
{
    CInfo *c = C(param_1);
    u8 *d = (u8 *)c->mem->alloc_small(param_1, 1, 0x580);
    u8 *base = d + 0x100;
    c->table_base = base;
   memset(d, 0, 0x100);
    for (i32 i = 0; i <= 0xff; i++)
        base[i] = (u8)i;
   memset(base + 0x100, 0xff, 0x180);
   memset(base + 0x280, 0, 0x180);
    u8 *dst = base + 0x400;
    u8 *src = base;
    __movsd((unsigned long *)dst, (unsigned long *)src, 0x20);
}

// @ 0x0085cf30
static __declspec(noinline) void FUN_0085cf30(void *param_1)
{
    void * volatile p_in = param_1;
    param_1 = p_in;
    CInfo *c = C(param_1);
    ScanInfo *s = (ScanInfo *)c->f5a4;
    FUN_0085cc70(param_1);
    FUN_0085cea0(param_1);
    s->f0c = 0;
    s->f10 = FUN_0085cbf0(param_1, c);
    s->f14 = 0;
    s->f18 = 0;
    if (c->f54 == 0 || c->f40 == 0) {
        c->f64 = 0;
        c->f68 = 0;
        c->f6c = 0;
    }
    i32 one = 1;
    if (c->f54 != 0) {
        if (c->f44 != 0) {
            c->err->msg_code = 0x2e;
            c->err->fn(param_1);
        }
        if (c->f78 == 3) {
            if (c->f88 != 0) {
                c->f68 = one;
            } else if (c->f5c != 0) {
                c->f6c = one;
            } else {
                c->f64 = one;
            }
        } else {
            c->f68 = 0;
            c->f6c = 0;
            c->f88 = 0;
            c->f64 = one;
        }
        if (c->f64 != 0) {
            FUN_00865450(param_1);
            s->f14 = (i32)c->f5cc;
        }
        if (c->f6c != 0 || c->f68 != 0) {
            FUN_00866700(param_1);
            s->f18 = (i32)c->f5cc;
        }
    }
    if (c->f44 == 0) {
        if (s->f10 == 0) {
            f_008594d0();
            jinit_upsampler_s0085ee50((JpegDec_s0085a250*)param_1);
        } else {
            FUN_0085d830(param_1);
        }
        jinit_d_post_controller_s0085e900((JpegDec_s0085a250*)param_1, c->f6c);
    }
    f_00859980(param_1);
    if (c->fe0 == 0) {
        if (c->fdc == 0)
            f_0085a390();
        else
            ((void (__cdecl*)(void))FUN_0085e5c0)();
    } else {
        c->err->msg_code = 1;
        c->err->fn(param_1);
    }
    i32 t;
    if (*(i32 *)((u8 *)c->f5b4 + 0x10) == 0 && c->f40 == 0)
        t = 0;
    else
        t = one;
    f_00858f80(param_1, t);
    if (c->f44 == 0)
        FUN_0085afd0(param_1, 0);
    ((void (*)(void *))VTFN(c->f08, 0x18))(param_1);
    ((void (*)(void *))VTFN(c->f5b4, 8))(param_1);
    if (c->f08 != 0 && c->f40 == 0 &&
        *(i32 *)((u8 *)c->f5b4 + 0x10) != 0) {
        i32 n = c->f20;
        if (c->fdc != 0)
            n = n * 3 + 2;
        u8 *o = (u8 *)c->f08;
        *(i32 *)(o + 4) = 0;
        *(i32 *)(o + 8) = c->f540 * n;
        *(i32 *)(o + 0xc) = 0;
        *(i32 *)(o + 0x10) = (c->f6c != 0 ? 1 : 0) + 2;
        *(i32 *)((u8 *)s + 0xc) = *(i32 *)((u8 *)s + 0xc) + 1;
    }
}

// @ 0x0085d100
void FUN_0085d100(void *param_1)
{
    CInfo *c = C(param_1);
    ScanInfo *s = (ScanInfo *)c->f5a4;
    if (s->f08 == 0) {
        if (c->f54 != 0 && c->f88 == 0) {
            if (c->f5c != 0 && c->f6c != 0) {
                c->f5cc = (void *)s->f18;
                s->f08 = 1;
            } else if (c->f64 != 0) {
                c->f5cc = (void *)s->f14;
            } else {
                c->err->msg_code = 0x2d;
                c->err->fn(param_1);
            }
        }
        ((void (*)(void *))VTFN(c->f5c0, 0))(param_1);
        ((void (*)(void *))VTFN(c->f5ac, 8))(param_1);
        if (c->f44 == 0) {
            if (s->f10 == 0)
                ((void (*)(void *))VTFN(c->f5c8, 0))(param_1);
            ((void (*)(void *))VTFN(c->master, 0))(param_1);
            if (c->f54 != 0)
                ((void (*)(void *, i32))VTFN(c->f5cc, 0))(param_1, s->f08);
            i32 sel = -(s->f08 != 0) & 3;
            ((void (*)(void *, i32))VTFN(c->f5b0, 0))(param_1, sel);
            ((void (*)(void *, i32))VTFN(c->f5a8, 0))(param_1, 0);
        }
    } else {
        s->f08 = 0;
        ((void (*)(void *, i32))VTFN(c->f5cc, 0))(param_1, 0);
        ((void (*)(void *, i32))VTFN(c->f5b0, 0))(param_1, 2);
        ((void (*)(void *, i32))VTFN(c->f5a8, 0))(param_1, 2);
    }
    if (c->f08 != 0) {
        u8 *o = (u8 *)c->f08;
        *(i32 *)(o + 0xc) = s->f0c;
        *(u32 *)(o + 0x10) = (u32)((s->f08 != 0) + 1) + (u32)s->f0c;
        if (c->f40 != 0 && *(i32 *)((u8 *)c->f5b4 + 0x14) == 0)
            *(i32 *)(o + 0x10) += (c->f6c != 0 ? 1 : 0) + 1;
    }
}

// @ 0x0085d260
void FUN_0085d260(void *param_1)
{
    CInfo *c = C(param_1);
    ScanInfo *s = (ScanInfo *)c->f5a4;
    if (c->f54 != 0)
        ((void (*)(void *))VTFN(c->f5cc, 8))(param_1);
    s->f0c = s->f0c + 1;
}

// @ 0x0085d290
void FUN_0085d290(void *param_1)
{
    CInfo *c = C(param_1);
    ScanInfo *p = (ScanInfo *)c->mem->alloc_small(param_1, 1, 0x1c);
    c->f5a4 = p;
    // the scan-record slots hold raw code addresses in retail
    *(void **)&p->f00 = (void *)&FUN_0085d100;
    *(void **)&p->f04 = (void *)&FUN_0085d260;
    p->f08 = 0;
    FUN_0085cf30(param_1);
    return;
}

// @ 0x0085d2d0
static __declspec(noinline) void FUN_0085d2d0(void *param_1)
{
    CInfo *c = C(param_1);
    Master *m = c->master;
    m->buf10 = (i32 *)c->mem->alloc_small(param_1, 1, 0x400);
    m->buf14 = (i32 *)c->mem->alloc_small(param_1, 1, 0x400);
    m->buf18 = (i32 *)c->mem->alloc_small(param_1, 1, 0x400);
    m->buf1c = (i32 *)c->mem->alloc_small(param_1, 1, 0x400);
    i32 dx = 0xff4d0b80;
    i32 di = 0xff1daf00;
    i32 sp = 0x5b6900;
    i32 cx = 0x2c8d00;
    i32 n = 0;   // retail materialises the running constants before the loop index
    do {
        m->buf10[n] = dx >> 16;
        m->buf14[n] = di >> 16;
        m->buf18[n] = sp;
        m->buf1c[n] = cx;
        dx += 0x166e9;
        di += 0x1c5a2;
        sp -= 0xb6d2;
        cx -= 0x581a;
        n++;
    } while (cx >= (i32)0xffd4cb1a);
}

// @ 0x0085d3a0
void FUN_0085d3a0(void *param_1)
{
    CInfo *c = C(param_1);
    Master *m = c->master;
    m->f24 = 0;
    m->f2c = c->f74;
}

// @ 0x0085d3c0
void FUN_0085d3c0(void *param_1, i32 param_2, i32 *param_3, i32 param_4, i32 param_5, i32 *param_6, i32 param_7)
{
    (void)param_4;
    CInfo *c = C(param_1);
    Master *m = c->master;
    u32 n;
    if (m->f24 != 0) {
        Fn_00866880((void *)&m->buf20, 0,
                                    (void *)(param_5 + *param_6 * 4), 0, 1, m->f28);
        n = 1;
        m->f24 = 0;
    } else {
        n = 2;
        if ((u32)m->f2c < 2) n = (u32)m->f2c;
        i32 i2 = *param_6;
        if ((u32)(param_7 - i2) < n) n = (u32)(param_7 - i2);
        void *stk[2];
        stk[0] = *(void **)(param_5 + i2 * 4);
        if (n < 2) {
            stk[1] = (void *)&m->buf20;
            m->f24 = 1;
        } else {
            stk[1] = *(void **)(param_5 + 4 + i2 * 4);
        }
        m->fn0c(param_1, param_2, param_3, stk);
    }
    *param_6 += n;
    m->f2c -= n;
    if (m->f24 == 0)
        (*param_3)++;
}

// @ 0x0085d4c0
void FUN_0085d4c0(void *param_1, i32 *param_2, i32 param_3, void **param_4)
{
    CInfo *c = C(param_1);
    Master *m = c->master;
    i32 t10 = (i32)m->buf10;
    i32 t14 = (i32)m->buf14;
    i32 t18 = (i32)m->buf18;
    i32 t1c = (i32)m->buf1c;
    u8 *p17 = *(u8 **)(param_2[0] + param_3 * 4);
    u8 *p15 = *(u8 **)(param_2[1] + param_3 * 4);
    u8 *p12 = *(u8 **)(param_2[2] + param_3 * 4);
    u8 *out = (u8 *)*param_4;
    u32 n = (u32)c->f70 >> 1;
    for (; n != 0; n--) {
        u8 b1 = *p12;
        u8 b2 = *p15;
        p15++;
        p12++;
        i32 v5 = *(i32 *)(t10 + b1 * 4);
        i32 v3 = *(i32 *)(t1c + b2 * 4);
        i32 v7 = *(i32 *)(t18 + b1 * 4);
        u32 u = *p17;
        i32 v6 = *(i32 *)(t14 + b2 * 4);
        out[0] = *(u8 *)(v5 + t1c * 0 + u + (i32)c->table_base);
        (void)v5;
        out[0] = *(u8 *)(v5 + u + (i32)c->table_base);
        v3 = (v3 + v7) >> 16;
        out[1] = *(u8 *)(v3 + u + (i32)c->table_base);
        out[2] = *(u8 *)(u + v6 + (i32)c->table_base);
        u = p17[1];
        out[3] = *(u8 *)(v5 + u + (i32)c->table_base);
        out[4] = *(u8 *)(v3 + u + (i32)c->table_base);
        out[5] = *(u8 *)(u + v6 + (i32)c->table_base);
        p17 += 2;
        out += 6;
    }
    if (*(u8 *)((u8 *)c + 0x70) & 1) {
        i32 v3 = *(i32 *)(t1c + *p15 * 4);
        i32 v7 = *(i32 *)(t18 + *p12 * 4);
        u32 u = *p17;
        i32 v6 = *(i32 *)(t14 + *p15 * 4);
        out[0] = *(u8 *)(*(i32 *)(t10 + *p12 * 4) + u + (i32)c->table_base);
        out[1] = *(u8 *)(u + ((v3 + v7) >> 16) + (i32)c->table_base);
        out[2] = *(u8 *)(u + v6 + (i32)c->table_base);
    }
}

// @ 0x0085d610
void FUN_0085d610(void *param_1, i32 *param_2, i32 param_3, void **param_4)
{
    CInfo *c = C(param_1);
    Master *m = c->master;
    i32 t10 = (i32)m->buf10;
    i32 t14 = (i32)m->buf14;
    i32 t18 = (i32)m->buf18;
    i32 t1c = (i32)m->buf1c;
    u8 **row0 = (u8 **)(param_2[0] + param_3 * 8);
    u8 *p7 = row0[0];
    u8 *p8 = row0[1];
    u8 *p14 = *(u8 **)(param_2[1] + param_3 * 4);
    u8 *p13 = (u8 *)*param_4;
    u8 *p17 = (u8 *)param_4[1];
    u8 *p12 = *(u8 **)(param_2[2] + param_3 * 4);
    u32 n = (u32)c->f70 >> 1;
    for (; n != 0; n--) {
        u8 b2 = *p14;
        p14++;
        i32 v9 = *(i32 *)(t10 + *p12 * 4);
        i32 v18 = *(i32 *)(t1c + b2 * 4);
        i32 v10 = *(i32 *)(t18 + *p12 * 4);
        i32 v11 = *(i32 *)(t14 + b2 * 4);
        u32 u = *p7;
        p13[0] = *(u8 *)(u + v9 + (i32)c->table_base);
        v18 = (v18 + v10) >> 16;
        p13[1] = *(u8 *)(u + v18 + (i32)c->table_base);
        p13[2] = *(u8 *)(u + v11 + (i32)c->table_base);
        u = p7[1];
        p13[3] = *(u8 *)(u + v9 + (i32)c->table_base);
        p13[4] = *(u8 *)(u + v18 + (i32)c->table_base);
        p13[5] = *(u8 *)(u + v11 + (i32)c->table_base);
        u = *p8;
        p17[0] = *(u8 *)(u + v9 + (i32)c->table_base);
        p17[1] = *(u8 *)(u + v18 + (i32)c->table_base);
        p17[2] = *(u8 *)(u + v11 + (i32)c->table_base);
        u = p8[1];
        p7 += 2;
        p8 += 2;
        p17[3] = *(u8 *)(u + v9 + (i32)c->table_base);
        p17[4] = *(u8 *)(u + v18 + (i32)c->table_base);
        p13 += 6;
        p17[5] = *(u8 *)(u + v11 + (i32)c->table_base);
        p17 += 6;
        p12++;
    }
    if (*(u8 *)((u8 *)c + 0x70) & 1) {
        i32 v3 = *(i32 *)(t10 + *p12 * 4);
        i32 v19 = *(i32 *)(t1c + *p14 * 4);
        i32 v6 = *(i32 *)(t18 + *p12 * 4);
        i32 v5 = *(i32 *)(t14 + *p14 * 4);
        u32 u = *p7;
        p13[0] = *(u8 *)(v3 + u + (i32)c->table_base);
        v19 = (v19 + v6) >> 16;
        p13[1] = *(u8 *)(v19 + u + (i32)c->table_base);
        p13[2] = *(u8 *)(u + v5 + (i32)c->table_base);
        u = *p8;
        p17[0] = *(u8 *)(v3 + u + (i32)c->table_base);
        p17[1] = *(u8 *)(v19 + u + (i32)c->table_base);
        p17[2] = *(u8 *)(u + v5 + (i32)c->table_base);
    }
}

// @ 0x0085d830
void FUN_0085d830(void *param_1)
{    CInfo *c = C(param_1);
    Master *m = (Master *)c->mem->alloc_small(param_1, 1, 0x30);
    c->master = m;
    m->fn00 = (void (*)(void *))&FUN_0085d3a0;
    m->fn08 = 0;
    m->f28 = (u32)(c->f78 * c->f70);
    if (c->f538 == 2) {
        m->fn04 = (void (*)(void *))&FUN_0085d3c0;
        m->fn0c = (void (*)(void *, i32, i32 *, void **))&FUN_0085d610;
        m->buf20 = (u8 *)c->mem->alloc_large(param_1, 1, m->f28);
        return FUN_0085d2d0(param_1);
    }
    m->buf20 = 0;
    m->fn04 = (void (*)(void *))&FUN_0085d480;
    m->fn0c = (void (*)(void *, i32, i32 *, void **))&FUN_0085d4c0;
    return FUN_0085d2d0(param_1);}

// @ 0x0085d8b0
static int FUN_0085d8b0(int t1000)
{ 
    int t1003;
    int t1011;
    int t1015;
    int t1016;
    t1003 = (int)(*(int*)((char*)(t1000) + 1468));
    *(int*)((char*)(((int)(*(int*)((char*)(t1000) + 1464)))) + 92) += ((int)(((int)(((int)(*(int*)((char*)(t1003) + 12))) / (int)8))));
    *(int*)((char*)(t1003) + 12) = (int)((int)0);
    t1011 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000) + 1464)))) + 8)))))((int)(t1000));
    if (t1011 == (int)0) {
        return (int)(t1011);
    }
    t1015 = (int)((int)0);
    if ((int)*(int*)((char*)(t1000) + 1352) > t1015) {
        t1016 = (int)(t1003 + (int)24);
        do {
            *(int*)((char*)(t1016)) = (int)((int)0);
            t1015 = (int)(t1015 + (int)1);
            t1016 = (int)(t1016 + (int)4);
        } while (t1015 < (int)*(int*)((char*)(t1000) + 1352));
    }
    *(int*)((char*)(t1003) + 20) = (int)((int)0);
    *(int*)((char*)(t1003) + 40) = (int)(((int)(*(int*)((char*)(t1000) + 276))));
    *(int*)((char*)(t1003) + 16) = (int)((int)0);
    return (int)(((int)((int)1)));
}

// @ 0x0085d930
int __cdecl FUN_0085d930(int param_1, int param_2)
{
    StreamCtx*  ctx  = (StreamCtx*)param_1;
    StreamDesc* desc = ctx->mpDesc;

    const int shift = ctx->mBitIndex;

    if (ctx->mField114 != 0 && desc->mPending == 0 && FUN_0085d8b0((int)param_1) == 0)
        return 0;

    BitReader st;
    st.mSrc0     = ctx->mpSrcPair[0];
    st.mSrc1     = ctx->mpSrcPair[1];
    st.mSrc2     = ctx->mSrcState;
    st.mpCtx     = ctx;
    st.mpField18 = &desc->mField10;

    int bitCount = desc->mBitCount;
    int bitBuf   = desc->mBitBuf;
    const int savedRepeat = desc->mRepeat;

    int acc[4];
    acc[0] = desc->mAcc0;
    acc[1] = desc->mAcc1;
    acc[2] = desc->mAcc2;
    acc[3] = desc->mAcc3;

    const int elemCount = ctx->mElemCount;
    for (int i = 0; i < elemCount; ++i) {
        short* out = (short*)(size_t)((int*)param_2)[i];
        int    ch  = ctx->mChannelIds[i];                       // ctx+0x568
        int*   stream = (int*)ctx->mpStreamTab[ch];             // ctx+0x54c
        int*   table  = (int*)desc->mppTables[stream[5]];       // desc+0x2c + idx*4

        unsigned sym;
        if (bitCount < 8) {
            if (FUN_00859bb0(&st, bitBuf, bitCount, 0) == 0)
                return 0;
            bitCount = st.mBitCount;
            bitBuf   = st.mBitBuf;
        }
        if (bitCount < 8) {
            sym = (unsigned)FUN_00859cc0(&st, bitBuf, bitCount, (int)(size_t)table, 1);
            bitCount = st.mBitCount;
            bitBuf   = st.mBitBuf;
            if ((int)sym < 0)
                return 0;
        } else {
            unsigned v = (unsigned)(bitBuf >> ((bitCount - 8) & 0x1f)) & 0xff;
            int n = table[0x35 + v];
            if (n == 0) {
                sym = (unsigned)FUN_00859cc0(&st, bitBuf, bitCount, (int)(size_t)table, 9);
                bitCount = st.mBitCount;
                bitBuf   = st.mBitBuf;
                if ((int)sym < 0)
                    return 0;
            } else {
                sym = ((unsigned char*)table)[0x4d4 + v];
                bitCount -= n;
            }
        }

        unsigned delta = 0;
        if (sym != 0) {
            if (bitCount < (int)sym) {
                if (FUN_00859bb0(&st, bitBuf, bitCount, (int)sym) == 0)
                    return 0;
                bitCount = st.mBitCount;
                bitBuf   = st.mBitBuf;
            }
            bitCount -= (int)sym;
            delta = ((1u << sym) - 1u) & (unsigned)(bitBuf >> (bitCount & 0x1f));
            if ((int)delta < gHuffLimit_141d308[sym])
                delta = (unsigned)(gHuffOffset_141d348[sym] + (int)delta);
        }

        acc[ch] += (int)delta;
        *out = (short)(acc[ch] << (shift & 0x1f));
    }

    ctx->mpSrcPair[0] = st.mSrc0;
    ctx->mpSrcPair[1] = st.mSrc1;
    ctx->mSrcState    = st.mSrc2;
    desc->mPending   -= 1;
    desc->mBitCount   = bitCount;
    desc->mRepeat     = savedRepeat;
    desc->mAcc0       = acc[0];
    desc->mBitBuf     = bitBuf;
    desc->mAcc1       = acc[1];
    desc->mAcc2       = acc[2];
    desc->mAcc3       = acc[3];
    return 1;
}

// @ 0x0085db80
int __cdecl FUN_0085db80(int param_1, int* param_2)
{
    StreamCtx*  ctx  = (StreamCtx*)param_1;
    StreamDesc* desc = ctx->mpDesc;

    const int limit = ctx->mField594;
    const int shift = ctx->mBitIndex;

    if (ctx->mField114 != 0 && desc->mPending == 0 && FUN_0085d8b0((int)param_1) == 0)
        return 0;

    if (desc->mRepeat != 0) {                  // still inside a run
        desc->mPending -= 1;
        desc->mRepeat  -= 1;
        return 1;
    }

    int idx = ctx->mField590;

    BitReader st;
    st.mSrc0     = ctx->mpSrcPair[0];
    st.mSrc1     = ctx->mpSrcPair[1];
    st.mSrc2     = ctx->mSrcState;
    st.mpCtx     = ctx;
    st.mpField18 = &desc->mField10;

    int             bitBuf   = desc->mBitBuf;
    int             bitCount = desc->mBitCount;
    int*            table    = (int*)desc->mppTables[4];  // descriptor table set, slot 4 (desc+0x3c)
    unsigned char*  bytes    = (unsigned char*)table;
    short*          outBase  = (short*)(size_t)*param_2;
    int             run      = 0;

    for (;;) {
        if (limit < idx)
            break;

        unsigned sym;
        if (bitCount < 8) {
            if (FUN_00859bb0(&st, bitBuf, bitCount, 0) == 0)
                return 0;
            bitCount = st.mBitCount;
            bitBuf   = st.mBitBuf;
        }
        if (bitCount < 8) {
            sym = (unsigned)FUN_00859cc0(&st, bitBuf, bitCount, (int)(size_t)table, 1);
            bitCount = st.mBitCount;
            bitBuf   = st.mBitBuf;
            if ((int)sym < 0)
                return 0;
        } else {
            unsigned v = (unsigned)(bitBuf >> ((bitCount - 8) & 0x1f)) & 0xff;
            int n = table[0x35 + v];                      // table[0xd4/4 + v]
            if (n == 0) {
                sym = (unsigned)FUN_00859cc0(&st, bitBuf, bitCount, (int)(size_t)table, 9);
                bitCount = st.mBitCount;
                bitBuf   = st.mBitBuf;
                if ((int)sym < 0)
                    return 0;
            } else {
                sym = bytes[0x4d4 + v];
                bitCount -= n;
            }
        }

        int      hi = (int)sym >> 4;
        unsigned lo = sym & 0xfu;

        if (lo == 0) {
            if (hi == 0xf) {                              // long zero run
                idx += 0xf;
                if (++idx > limit)
                    break;
                continue;
            }
            run = 1 << (hi & 0x1f);
            if (hi != 0) {
                if (bitCount < hi) {
                    if (FUN_00859bb0(&st, bitBuf, bitCount, hi) == 0)
                        return 0;
                    bitCount = st.mBitCount;
                    bitBuf   = st.mBitBuf;
                }
                bitCount -= hi;
                run += (bitBuf >> (bitCount & 0x1f)) & (run - 1);
            }
            run -= 1;
            break;
        }

        idx += hi;
        if (bitCount < (int)lo) {
            if (FUN_00859bb0(&st, bitBuf, bitCount, (int)lo) == 0)
                return 0;
            bitCount = st.mBitCount;
            bitBuf   = st.mBitBuf;
        }
        bitCount -= (int)lo;
        unsigned val = ((1u << lo) - 1u) & (unsigned)(bitBuf >> (bitCount & 0x1f));
        if ((int)val < gHuffLimit_141d308[lo])
            val = (unsigned)(gHuffOffset_141d348[lo] + (int)val);
        outBase[gOutMap_141e880[idx]] = (short)(val << (shift & 0x1f));
        if (++idx > limit)
            break;
    }

    ctx->mpSrcPair[0] = st.mSrc0;
    ctx->mpSrcPair[1] = st.mSrc1;
    ctx->mSrcState    = st.mSrc2;
    desc->mPending   -= 1;
    desc->mBitBuf     = bitBuf;
    desc->mBitCount   = bitCount;
    desc->mRepeat     = run;
    return 1;
}

// @ 0x0085ddd0
int __cdecl FUN_0085ddd0(int param_1, int param_2)
{
    StreamCtx*  ctx  = (StreamCtx*)param_1;
    int*        outs = (int*)param_2;

    const int   shift = ctx->mBitIndex;
    StreamDesc* desc  = ctx->mpDesc;

    if (ctx->mField114 != 0 && desc->mPending == 0 && FUN_0085d8b0((int)param_1) == 0)
        return 0;

    BitReader st;
    st.mSrc0 = ctx->mpSrcPair[0];
    st.mSrc1 = ctx->mpSrcPair[1];
    st.mSrc2 = ctx->mSrcState;
    st.mpCtx = ctx;
    st.mpField18 = &desc->mField10;

    int buf   = desc->mBitBuf;
    int count = desc->mBitCount;
    const wchar16 mask = (wchar16)(1 << (shift & 0x1f));

    for (int i = 0; i < ctx->mElemCount; ++i) {
        wchar16* out = (wchar16*)outs[i];
        if (count < 1) {
            if (FUN_00859bb0(&st, buf, count, 1) == 0)
                return 0;
            buf   = st.mBitBuf;
            count = st.mBitCount;
        }
        count -= 1;
        if ((buf >> (count & 0x1f)) & 1)
            *out |= mask;
    }

    ctx->mpSrcPair[0] = st.mSrc0;
    ctx->mpSrcPair[1] = st.mSrc1;
    ctx->mSrcState    = st.mSrc2;
    desc->mPending   -= 1;
    desc->mBitBuf     = buf;
    desc->mBitCount   = count;
    return 1;
}

// @ 0x0085ded0
int __cdecl FUN_0085ded0(int ctxHandle, int* pOutBase)
{
    StreamCtx*  ctx  = (StreamCtx*)ctxHandle;
    StreamDesc* desc = ctx->mpDesc;

    const int      limit    = ctx->mField594;
    const unsigned mask     = 1u << (ctx->mBitIndex & 0x1f);
    const unsigned signMask = (unsigned)(-(int)mask);

    if (ctx->mField114 != 0 && desc->mPending == 0 && FUN_0085d8b0((int)ctxHandle) == 0)
        return 0;

    BitReader st;
    st.mSrc0     = ctx->mpSrcPair[0];
    st.mSrc1     = ctx->mpSrcPair[1];
    st.mSrc2     = ctx->mSrcState;
    st.mpCtx     = ctx;
    st.mpField18 = &desc->mField10;

    int    bitBuf   = desc->mBitBuf;
    int    bitCount = desc->mBitCount;
    short* outBase  = (short*)(size_t)*pOutBase;
    int*   table    = (int*)desc->mppTables[4];   // +0x3c

    int pass   = desc->mRepeat;                   // +0x14  remaining passes
    int idx    = ctx->mField590;
    int nFixed = 0;
    int fixed[65];

    unsigned delta;
    int      run;
    bool     failed = false;
    bool     filtering = (pass != 0);

    for (; !filtering && idx <= limit; ++idx) {
        unsigned sym;
        if (bitCount < 8) {
            if (FUN_00859bb0(&st, bitBuf, bitCount, 0) == 0) {
                failed = true;
                break;
            }
            bitCount = st.mBitCount;
            bitBuf   = st.mBitBuf;
        }
        if (bitCount < 8) {
            sym = (unsigned)FUN_00859cc0(&st, bitBuf, bitCount, (int)(size_t)table, 1);
            bitCount = st.mBitCount;
            bitBuf   = st.mBitBuf;
            if ((int)sym < 0) {
                failed = true;
                break;
            }
        } else {
            unsigned v = (unsigned)(bitBuf >> ((bitCount - 8) & 0x1f)) & 0xff;
            int n = table[0x35 + v];
            if (n == 0) {
                sym = (unsigned)FUN_00859cc0(&st, bitBuf, bitCount, (int)(size_t)table, 9);
                bitCount = st.mBitCount;
                bitBuf   = st.mBitBuf;
                if ((int)sym < 0) {
                    failed = true;
                    break;
                }
            } else {
                sym = ((unsigned char*)table)[0x4d4 + v];
                bitCount -= n;
            }
        }

        run   = (int)sym >> 4;
        delta = 0;
        if ((sym & 0xfu) == 0) {
            if (run != 0xf) {                     // start of a filtered pass
                pass = 1 << (run & 0x1f);
                if (run != 0) {
                    if (bitCount < run) {
                        if (FUN_00859bb0(&st, bitBuf, bitCount, run) == 0) {
                            failed = true;
                            break;
                        }
                        bitCount = st.mBitCount;
                        bitBuf   = st.mBitBuf;
                    }
                    bitCount -= run;
                    pass += (bitBuf >> (bitCount & 0x1f)) & (pass - 1);
                }
                filtering = true;
                break;
            }
            // run == 0xf: plain zero run, falls through with delta == 0
        } else {
            if ((sym & 0xfu) != 1) {              // corrupt stream
                StreamInner* inner = ctx->mpInner;
                inner->mErrorCode = 0x72;
                (*(void(__cdecl**)(int, int))(&inner->mpNotify))(ctxHandle, -1);
            }
            if (bitCount < 1) {
                if (FUN_00859bb0(&st, bitBuf, bitCount, 1) == 0) {
                    failed = true;
                    break;
                }
                bitCount = st.mBitCount;
                bitBuf   = st.mBitBuf;
            }
            bitCount -= 1;
            delta = ((bitBuf >> (bitCount & 0x1f)) & 1) ? mask : signMask;
        }

        do {
            short* p = outBase + gOutMap_141e880[idx];
            if (*p == 0) {
                if (--run < 0)
                    break;
            } else {
                if (bitCount < 1) {
                    if (FUN_00859bb0(&st, bitBuf, bitCount, 1) == 0) {
                        failed = true;
                        break;
                    }
                    bitCount = st.mBitCount;
                    bitBuf   = st.mBitBuf;
                }
                bitCount -= 1;
                if (((bitBuf >> (bitCount & 0x1f)) & 1) && (mask & (unsigned)*p) == 0) {
                    if (*p < 0)
                        *p = (short)(*p + (short)signMask);
                    else
                        *p = (short)(*p + (short)mask);
                }
            }
            ++idx;
        } while (idx <= limit);
        if (failed)
            break;

        if (delta != 0) {
            int slot = gOutMap_141e880[idx];
            outBase[slot] = (short)delta;
            fixed[nFixed++] = slot;
        }
    }

    if (!failed && filtering && pass != 0) {
        for (; idx <= limit; ++idx) {
            short* p = outBase + gOutMap_141e880[idx];
            if (*p != 0) {
                if (bitCount < 1) {
                    if (FUN_00859bb0(&st, bitBuf, bitCount, 1) == 0) {
                        failed = true;
                        break;
                    }
                    bitCount = st.mBitCount;
                    bitBuf   = st.mBitBuf;
                }
                bitCount -= 1;
                if (((bitBuf >> (bitCount & 0x1f)) & 1) && (mask & (unsigned)*p) == 0) {
                    unsigned d = ((int)*p < 0) ? signMask : mask;
                    *p = (short)(*p + (short)d);
                }
            }
        }
        if (!failed)
            pass -= 1;
    }

    if (failed) {
        for (; 0 < nFixed; --nFixed)
            outBase[fixed[nFixed]] = 0;
        return 0;
    }

    ctx->mpSrcPair[0] = st.mSrc0;
    ctx->mpSrcPair[1] = st.mSrc1;
    ctx->mSrcState    = st.mSrc2;
    desc->mPending   -= 1;
    desc->mBitCount   = bitCount;
    desc->mBitBuf     = bitBuf;
    desc->mRepeat     = pass;
    return 1;
}

// @ 0x0085e2d0
void __cdecl FUN_0085e2d0(int param_1)
{
    StreamCtx*  ctx  = (StreamCtx*)param_1;
    StreamDesc* desc = ctx->mpDesc;
    StreamInner* inner = ctx->mpInner;

    const bool interlaced = ctx->mField590 != 0;
    bool bad = false;
    bool ok;

    if (interlaced) {
        if (ctx->mField594 < ctx->mField590 || 0x3f < ctx->mField594)
            bad = true;
        ok = ctx->mChannelCount == 1;
    } else {
        ok = ctx->mField594 == 0;
    }
    if (!ok)
        bad = true;
    if (ctx->mField598 != 0 && ctx->mBitIndex != ctx->mField598 - 1)
        bad = true;

    if (0xd < ctx->mBitIndex || bad) {
        inner->mErrorCode = 0xe;
        inner->mField18 = ctx->mField590;
        inner->mField1c = ctx->mField594;
        inner->mField20 = ctx->mField598;
        inner->mField24 = ctx->mBitIndex;
        (*(void(__cdecl**)(int))inner)((int)(size_t)param_1);
    }

    const int count = ctx->mChannelCount;
    if (0 < count) {
        void** ppStream = ctx->mpStreamTab;
        for (int i = 0; i < count; ++i) {
            StreamObject* stream = (StreamObject*)ppStream[i];
            const int slot = stream->mIndex;
            int* piVal = (int*)((char*)ctx->mpSampleTable + slot * 0x100);
            if (interlaced && *piVal < 0) {
                inner->mErrorCode = 0x6f;
                inner->mField18 = slot;
                inner->mField1c = 0;
                ((void(__cdecl*)(int, int))inner->mpNotify)((int)(size_t)param_1, -1);
            }
            int idx = ctx->mField590;
            if (idx <= ctx->mField594) {
                do {
                    const int val = piVal[idx];
                    if (ctx->mField598 != (val & ((val < 0) - 1))) {
                        inner->mErrorCode = 0x6f;
                        inner->mField18 = slot;
                        inner->mField1c = idx;
                        ((void(__cdecl*)(int, int))inner->mpNotify)((int)(size_t)param_1, -1);
                    }
                    piVal[idx] = ctx->mBitIndex;
                    ++idx;
                } while (idx <= ctx->mField594);
            }
        }
    }

    if (ctx->mField598 == 0) {
        if (interlaced)
            desc->mpfnDecode = (void*)&FUN_0085db80;
        else
            desc->mpfnDecode = (void*)&FUN_0085d930;
    } else if (interlaced) {
        desc->mpfnDecode = (void*)&FUN_0085ded0;
    } else {
        desc->mpfnDecode = (void*)&FUN_0085ddd0;
    }

    if (0 < count) {
        int*  puStack = &desc->mAcc0;              // desc+0x18
        void** ppStream = ctx->mpStreamTab;
        for (int i = 0; i < count; ++i) {
            StreamObject* stream = (StreamObject*)ppStream[i];
            if (interlaced) {
                const unsigned mode = (unsigned)stream->mField18;
                if (3 < mode || ctx->mpTablesC4[mode] == 0) {
                    inner->mErrorCode = 0x31;
                    inner->mField18 = (int)mode;
                    (*(void(__cdecl**)(int))inner)((int)(size_t)param_1);
                }
                int** slot = &desc->mppTables[mode];
                FUN_008599f0((int)(size_t)param_1, (int)(size_t)ctx->mpTablesC4[mode], slot);
                desc->mppTables[4] = *slot;
            } else if (ctx->mField598 == 0) {
                const unsigned mode = (unsigned)stream->mField14;
                if (3 < mode || ctx->mpTablesB4[mode] == 0) {
                    inner->mErrorCode = 0x31;
                    inner->mField18 = (int)mode;
                    (*(void(__cdecl**)(int))inner)((int)(size_t)param_1);
                }
                FUN_008599f0((int)(size_t)param_1, (int)(size_t)ctx->mpTablesB4[mode], &desc->mppTables[mode]);
            }
            *puStack = 0;
            ++puStack;
        }
    }

    desc->mBitCount = 0;
    desc->mBitBuf   = 0;
    desc->mField10  = 0;
    desc->mRepeat   = 0;
    desc->mPending  = ctx->mField114;
}

// @ 0x0085e5c0
extern "C" void __cdecl FUN_0085e5c0(int param_1) throw(...)
{
    int* puVar1 = (int*)ALLOCATOR(param_1)(param_1, 1, 0x40);
    *(int*)(param_1 + 0x5bc) = (int)puVar1;
    puVar1[0] = (int)(void (__cdecl*)(int))FUN_0085e2d0;
    _ReadWriteBarrier();
    int zero = 0;
    puVar1[0xb] = zero;
    puVar1[0xc] = zero;
    puVar1[0xd] = zero;
    puVar1[0xe] = zero;
    int iVar3 = 0;
    int iVar6 = (int)ALLOCATOR(param_1)(param_1, 1, *(int*)(param_1 + 0x20) << 8);
    *(int*)(param_1 + 0xa0) = iVar6;
    int* puVar2 = (int*)iVar6;
    if (0 < *(int*)(param_1 + 0x20)) {
        do {
            iVar3 = iVar3 + 1;
            int* puVar4 = puVar2;
            for (int iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar4 = 0xffffffff;
                puVar4 = puVar4 + 1;
            }
            puVar2 = puVar2 + 0x40;
        } while (iVar3 < *(int*)(param_1 + 0x20));
    }
}

// @ 0x0085e630
void __cdecl FUN_0085e630(int param_1, int param_2, int param_3, int param_4, int param_5, int* param_6, int param_7)
{
    int* piVar4 = param_6;
    int iVar3 = param_1;
    int iVar2 = *(int*)(param_1 + 0x5b0);
    uint uVar5 = param_7 - *param_6;
    if (uVar5 > *(uint*)(iVar2 + 0x10)) {
        uVar5 = *(uint*)(iVar2 + 0x10);
    }
    int local = 0;
    (*(void(__cdecl**)(int, int, int, int, int, int*, uint))(*(int*)(param_1 + 0x5c4) + 4))(
        iVar3, param_2, param_3, param_4, *(int*)(iVar2 + 0xc), &local, uVar5);
    (*(void(__cdecl**)(int, int, int, int))(*(int*)(iVar3 + 0x5cc) + 4))(
        iVar3, *(int*)(iVar2 + 0xc), param_5 + *piVar4 * 4, local);
    *piVar4 = *piVar4 + local;
}

// @ 0x0085e6b0
void __cdecl FUN_0085e6b0(int param_1, int param_2, int param_3, int param_4, int param_5, int* param_6)
{
    int iVar2 = *(int*)(param_1 + 0x5b0);
    uint* puVar1 = (uint*)(iVar2 + 0x18);
    if (*(int*)(iVar2 + 0x18) == 0) {
        int uVar4 = (*(int(__cdecl**)(int, int, int, int, int))(*(int*)(param_1 + 4) + 0x1c))(
            param_1, *(int*)(iVar2 + 8), *(int*)(iVar2 + 0x14), *(int*)(iVar2 + 0x10), 1);
        *(int*)(iVar2 + 0xc) = uVar4;
    }
    uint uVar3 = *puVar1;
    (*(void(__cdecl**)(int, int, int, int, int, uint*, int))(*(int*)(param_1 + 0x5c4) + 4))(
        param_1, param_2, param_3, param_4, *(int*)(iVar2 + 0xc), puVar1, *(int*)(iVar2 + 0x10));
    if (*puVar1 > uVar3) {
        int iVar5 = *puVar1 - uVar3;
        (*(void(__cdecl**)(int, int, int, int))(*(int*)(param_1 + 0x5cc) + 4))(
            param_1, *(int*)(iVar2 + 0xc) + uVar3 * 4, 0, iVar5);
        *param_6 = *param_6 + iVar5;
    }
    if (*puVar1 >= *(uint*)(iVar2 + 0x10)) {
        *(int*)(iVar2 + 0x14) = *(int*)(iVar2 + 0x14) + *(uint*)(iVar2 + 0x10);
        *puVar1 = 0;
    }
}

// @ 0x0085e760
void __cdecl FUN_0085e760(int param_1, int param_2, int param_3, int param_4, int param_5, int* param_6, int param_7)
{
    int iVar1 = *(int*)(param_1 + 0x5b0);
    if (*(int*)(iVar1 + 0x18) == 0) {
        int uVar2 = (*(int(__cdecl**)(int, int, int, int, int))(*(int*)(param_1 + 4) + 0x1c))(
            param_1, *(int*)(iVar1 + 8), *(int*)(iVar1 + 0x14), *(int*)(iVar1 + 0x10), 0);
        *(int*)(iVar1 + 0xc) = uVar2;
    }
    uint uVar4 = *(int*)(iVar1 + 0x10) - *(int*)(iVar1 + 0x18);
    uint uVar3 = param_7 - *param_6;
    if (uVar4 > uVar3) {
        uVar4 = uVar3;
    }
    uVar3 = *(int*)(param_1 + 0x74) - *(int*)(iVar1 + 0x14);
    if (uVar4 > uVar3) {
        uVar4 = uVar3;
    }
    (*(void(__cdecl**)(int, int, int, uint))(*(int*)(param_1 + 0x5cc) + 4))(
        param_1, *(int*)(iVar1 + 0xc) + *(int*)(iVar1 + 0x18) * 4, param_5 + *param_6 * 4, uVar4);
    *param_6 = *param_6 + uVar4;
    *(int*)(iVar1 + 0x18) = *(int*)(iVar1 + 0x18) + uVar4;
    if (*(uint*)(iVar1 + 0x18) >= *(uint*)(iVar1 + 0x10)) {
        *(int*)(iVar1 + 0x14) = *(int*)(iVar1 + 0x14) + *(uint*)(iVar1 + 0x10);
        *(int*)(iVar1 + 0x18) = 0;
    }
}

// ---- migrated libjpeg decompression functions ----
// The slice originals are the vendored IJG 6a C files compiled verbatim with /TC and a
// retail-patched jpeglib.h.  These stand-in views keep the same fields and the same
// call order; the _s<address> names mark them as local views, never header classes.
#define DE_FALSE 0
#define DE_TRUE  1
#ifndef MAX_SAMP_FACTOR
#define MAX_SAMP_FACTOR 4
#endif
#define DE_JERR_NO_HUFF_TABLE 49
#define DE_JWRN_NOT_SEQUENTIAL 41

struct JpegErr_s0085a250 {
    void* error_exit;
    void* emit_message;
    void* output_message;
    void* format_message;
    void* reset_error_mgr;
    int   msg_code;
    int   msg_parm[20];
};
struct JpegMem_s0085a250 {
    void*   (__cdecl* alloc_small)(void*, int, unsigned);
    void*   (__cdecl* alloc_large)(void*, int, unsigned);
    JSAMPARRAY (__cdecl* alloc_sarray)(void*, int, unsigned, unsigned);
    void*      (__cdecl* request_virt_sarray)(void*, int, int, unsigned, unsigned, unsigned);
    JSAMPARRAY (__cdecl* access_virt_sarray)(void*, void*, unsigned, unsigned, int);
};
struct JpegComp_s0085a250 {
    int component_id;
    int component_index;
    int h_samp_factor;
    int v_samp_factor;
    int quant_tbl_no;
    int dc_tbl_no;
    int ac_tbl_no;
    unsigned width_in_blocks;
    unsigned height_in_blocks;
    int DCT_scaled_size;
    unsigned downsampled_width;
    unsigned downsampled_height;
    int component_needed;
    int MCU_width, MCU_height, MCU_blocks, MCU_sample_width, last_col_width, last_row_height;
    JQUANT_TBL* quant_table;
    void* dct_table;
};
struct JpegDec_s0085a250 {
    JpegErr_s0085a250*  err;
    JpegMem_s0085a250*  mem;
    void*               progress;
    int                 is_decompressor;
    int                 global_state;
    void*               src;
    unsigned            image_width, image_height;
    int                 num_components;
    int                 jpeg_color_space, out_color_space;
    unsigned            scale_num, scale_denom;
    double              output_gamma;
    int                 buffered_image, raw_data_out, dct_method;
    int                 do_fancy_upsampling, do_block_smoothing;
    int                 quantize_colors, dither_mode, two_pass_quantize, desired_number_of_colors;
    int                 enable_1pass_quant, enable_external_quant, enable_2pass_quant;
    unsigned            output_width, output_height;
    int                 out_color_components, output_components, rec_outbuf_height;
    int                 actual_number_of_colors;
    JSAMPARRAY          colormap;
    unsigned            output_scanline;
    int                 input_scan_number;
    unsigned            input_iMCU_row;
    int                 output_scan_number;
    unsigned            output_iMCU_row;
    void*               coef_bits;
    JQUANT_TBL*         quant_tbl_ptrs[4];
    JHUFF_TBL*          dc_huff_tbl_ptrs[4];
    JHUFF_TBL*          ac_huff_tbl_ptrs[4];
    int                 data_precision;
    JpegComp_s0085a250* comp_info;
    int                 progressive_mode, arith_code;
    unsigned char       arith_dc_L[16], arith_dc_U[16], arith_ac_K[16];
    unsigned            restart_interval;
    int                 saw_JFIF_marker;
    unsigned char       density_unit;
    unsigned short      X_density, Y_density;
    int                 saw_Adobe_marker;
    unsigned char       Adobe_transform, CCIR601_sampling;
    unsigned char       retail_comment[1024];
    int                 retail_comment_flag;
    int                 max_h_samp_factor, max_v_samp_factor, min_DCT_scaled_size;
    unsigned            total_iMCU_rows;
    unsigned char*      sample_range_limit;
    int                 comps_in_scan;
    JpegComp_s0085a250* cur_comp_info[4];
    unsigned            MCUs_per_row, MCU_rows_in_scan;
    int                 blocks_in_MCU;
    int                 MCU_membership[10];
    int                 Ss, Se, Ah, Al;
    int                 unread_marker;
    void*               master;
    void*               main;
    void*               coef;
    void*               post;
    void*               inputctl;
    void*               marker;
    void*               entropy;
    void*               idct;
    void*               upsample;
    void*               cconvert;
    void*               cquantize;
    int                 read_dht;
};
struct JpegHuff_s0085a250 {
    void* start_pass;
    void* decode_mcu;
    void* finish_pass;
    int   bits_left, get_buffer, printed_eod;
    int   put_buffer, put_bits, last_dc_val[4];
    void* dc_derived_tbls[4];
    void* ac_derived_tbls[4];
    unsigned restarts_to_go;
    int next_restart_num;
};
struct JpegInputCtl_s0085a250 {
    void* consume_input;
    void* reset_input_controller;
    void* start_input_pass;
    void* finish_input_pass;
    int   has_multiple_scans;
    int   eoi_reached;
    int   inheaders;
};
struct JpegMainCtl_s0085a250 {
    void* pub_process_data;
    JSAMPARRAY buffer[10];
    JSAMPIMAGE xbuffer[2];
    unsigned rowgroups_avail;
    int whichptr;
};
struct JpegUpsample_s0085a250 {
    void* start_pass;
    void* upsample;
    int   need_context_rows;
    void* methods[10];
    int   rowgroup_height[10];
    unsigned char h_expand[10], v_expand[10];
    JSAMPARRAY color_buf[10];
    unsigned next_row_out, rows_to_go;
};
struct JpegPostCtl_s0085a250 {
    void* start_pass;
    void* post_process_data;
    void* whole_image;
    JSAMPARRAY buffer;
    unsigned strip_height, starting_row, next_row;
};
static void de_error0_s0085a250(void* cinfo, int code)
{
    JpegErr_s0085a250* e = *(JpegErr_s0085a250**)cinfo;
    e->msg_code = code;
    (*(void(__cdecl*)(void*))e->error_exit)(cinfo);
}
static void de_error1_s0085a250(void* cinfo, int code, int p1)
{
    JpegErr_s0085a250* e = *(JpegErr_s0085a250**)cinfo;
    e->msg_code = code;
    e->msg_parm[0] = p1;
    (*(void(__cdecl*)(void*))e->error_exit)(cinfo);
}
static void de_error2_s0085a250(void* cinfo, int code, int p1, int p2)
{
    JpegErr_s0085a250* e = *(JpegErr_s0085a250**)cinfo;
    e->msg_code = code;
    e->msg_parm[0] = p1;
    e->msg_parm[1] = p2;
    (*(void(__cdecl*)(void*))e->error_exit)(cinfo);
}
static void de_warn_s0085a250(void* cinfo, int code)
{
    JpegErr_s0085a250* e = *(JpegErr_s0085a250**)cinfo;
    e->msg_code = code;
    (*(void(__cdecl*)(void*, int))e->emit_message)(cinfo, -1);
}
extern void jpeg_make_d_derived_tbl(void*, JHUFF_TBL*, void**);
extern void decode_mcu(void*, void*);

static int consume_markers_s0085a250(JpegDec_s0085a250* cinfo);
static void start_input_pass_s0085a250(JpegDec_s0085a250* cinfo);
static void initial_setup_s0085a250(JpegDec_s0085a250* cinfo);
static int de_div_up_s0085a250(long a, long b) { return (int)((a + b - 1) / b); }

static void finish_input_pass_s0085a250(JpegDec_s0085a250* cinfo);

struct RowConverter_s0085d480 {
    char pad[0xc];
    void (__cdecl* mpfnConvert)(void*, void*, unsigned, void**);
};
struct JpegDecoder_s0085d480 {
    char pad[0x5c4];
    RowConverter_s0085d480* mpConverter;
};

// @ 0x0085d480
void __cdecl FUN_0085d480(JpegDecoder_s0085d480* cinfo, void* in, unsigned* pInRow, int /*unused*/, void** out, unsigned* pOutRow)
{
    cinfo->mpConverter->mpfnConvert(cinfo, in, *pInRow, out + *pOutRow);
    ++*pOutRow;
    ++*pInRow;
}

// @ 0x0085e800
static void start_pass_dpost_s0085e800(JpegDec_s0085a250* cinfo, int pass_mode)
{
    JpegPostCtl_s0085a250* post = (JpegPostCtl_s0085a250*)cinfo->post;
    switch (pass_mode) {
    case 0: /* JBUF_PASS_THRU */
        if (cinfo->quantize_colors) {
            if (post->buffer == NULL) {
                post->buffer = (*cinfo->mem->access_virt_sarray)(
                    (void*)cinfo, post->whole_image, 0, post->strip_height, DE_TRUE);
            }
        } else {
            post->post_process_data = *(void**)((char*)cinfo->upsample + 4);
        }
        break;
    case 3: /* JBUF_SAVE_AND_PASS */
        if (post->whole_image == NULL) de_error0_s0085a250(cinfo, 4);
        break;
    case 2: /* JBUF_CRANK_DEST */
        if (post->whole_image == NULL) de_error0_s0085a250(cinfo, 4);
        break;
    default:
        de_error0_s0085a250(cinfo, 4);
        break;
    }
    post->starting_row = post->next_row = 0;
}

// @ 0x0085e900
static __declspec(noinline) void jinit_d_post_controller_s0085e900(JpegDec_s0085a250* cinfo, int need_full_buffer)
{
    JpegPostCtl_s0085a250* post;
    post = (JpegPostCtl_s0085a250*)(*cinfo->mem->alloc_small)(
        (void*)cinfo, JPOOL_IMAGE, sizeof(JpegPostCtl_s0085a250));
    cinfo->post = post;
    post->start_pass = (void*)start_pass_dpost_s0085e800;
    post->whole_image = NULL;
    post->buffer = NULL;
    if (cinfo->quantize_colors) {
        post->strip_height = (unsigned)cinfo->max_v_samp_factor;
        if (need_full_buffer) {
            post->whole_image = (*cinfo->mem->request_virt_sarray)(
                (void*)cinfo, JPOOL_IMAGE, 0,
                cinfo->output_width * (unsigned)cinfo->out_color_components,
                (unsigned)jround_up((long)cinfo->output_height, (long)post->strip_height),
                post->strip_height);
        } else {
            post->buffer = (*cinfo->mem->alloc_sarray)(
                (void*)cinfo, JPOOL_IMAGE,
                cinfo->output_width * (unsigned)cinfo->out_color_components,
                post->strip_height);
        }
    }
}

extern "C" void jcopy_sample_rows(JSAMPARRAY, int, JSAMPARRAY, int, int, unsigned);

// @ 0x0085e9a0
static void start_pass_upsample_s0085e9a0(JpegDec_s0085a250* cinfo)
{
    JpegUpsample_s0085a250* upsample = (JpegUpsample_s0085a250*)cinfo->upsample;
    upsample->next_row_out = (unsigned)cinfo->max_v_samp_factor;
    upsample->rows_to_go = cinfo->output_height;
}

// @ 0x0085e9c0
static void sep_upsample_s0085e9c0(JpegDec_s0085a250* cinfo, JSAMPIMAGE input_buf,
    unsigned* in_row_group_ctr, unsigned in_row_groups_avail,
    JSAMPARRAY output_buf, unsigned* out_row_ctr, unsigned out_rows_avail)
{
    JpegUpsample_s0085a250* upsample = (JpegUpsample_s0085a250*)cinfo->upsample;
    int ci;
    JpegComp_s0085a250* compptr;
    unsigned num_rows;

    (void)in_row_groups_avail;
    if (upsample->next_row_out >= (unsigned)cinfo->max_v_samp_factor) {
        for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
            (*(void(__cdecl*)(void*, void*, JSAMPARRAY, JSAMPARRAY*))upsample->methods[ci])(
                cinfo, compptr,
                input_buf[ci] + (*in_row_group_ctr * upsample->rowgroup_height[ci]),
                upsample->color_buf + ci);
        }
        upsample->next_row_out = 0;
    }

    num_rows = (unsigned)(cinfo->max_v_samp_factor - (int)upsample->next_row_out);
    if (num_rows > upsample->rows_to_go) num_rows = upsample->rows_to_go;
    out_rows_avail -= *out_row_ctr;
    if (num_rows > out_rows_avail) num_rows = out_rows_avail;

    (*(void(__cdecl*)(void*, JSAMPIMAGE, unsigned, JSAMPARRAY, int))
        (*(void**)((char*)cinfo->cconvert + 4)))(
        cinfo, upsample->color_buf, upsample->next_row_out, output_buf + *out_row_ctr, (int)num_rows);

    *out_row_ctr += num_rows;
    upsample->rows_to_go -= num_rows;
    upsample->next_row_out += num_rows;
    if (upsample->next_row_out >= (unsigned)cinfo->max_v_samp_factor)
        ++*in_row_group_ctr;
}

// @ 0x0085eab0
static void int_upsample_s0085eab0(JpegDec_s0085a250* cinfo, JpegComp_s0085a250* compptr,
    JSAMPARRAY input_data, JSAMPARRAY* output_data_ptr)
{
    JpegUpsample_s0085a250* upsample = (JpegUpsample_s0085a250*)cinfo->upsample;
    JSAMPARRAY output_data = *output_data_ptr;
    JSAMPROW inptr, outptr;
    unsigned char invalue;
    int h;
    JSAMPROW outend;
    int h_expand, v_expand;
    int inrow, outrow;
    h_expand = upsample->h_expand[compptr->component_index];
    v_expand = upsample->v_expand[compptr->component_index];
    inrow = outrow = 0;
    while (outrow < cinfo->max_v_samp_factor) {
        inptr = input_data[inrow];
        outptr = output_data[outrow];
        outend = outptr + cinfo->output_width;
        while (outptr < outend) {
            invalue = *inptr++;
            for (h = h_expand; h > 0; h--) *outptr++ = invalue;
        }
        if (v_expand > 1)
            jcopy_sample_rows(output_data, outrow, output_data, outrow + 1, v_expand - 1, cinfo->output_width);
        inrow++;
        outrow += v_expand;
    }
}

// @ 0x0085eb90
static void h2v1_upsample_s0085eb90(JpegDec_s0085a250* cinfo, JpegComp_s0085a250* compptr,
    JSAMPARRAY input_data, JSAMPARRAY* output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    JSAMPROW inptr, outptr;
    unsigned char invalue;
    JSAMPROW outend;
    int inrow;
    (void)compptr;
    for (inrow = 0; inrow < cinfo->max_v_samp_factor; inrow++) {
        inptr = input_data[inrow];
        outptr = output_data[inrow];
        outend = outptr + cinfo->output_width;
        while (outptr < outend) {
            invalue = *inptr++;
            *outptr++ = invalue;
            *outptr++ = invalue;
        }
    }
}

// @ 0x0085ebf0
static void h2v2_upsample_s0085ebf0(JpegDec_s0085a250* cinfo, JpegComp_s0085a250* compptr,
    JSAMPARRAY input_data, JSAMPARRAY* output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    JSAMPROW inptr, outptr;
    unsigned char invalue;
    JSAMPROW outend;
    int inrow, outrow;
    (void)compptr;
    inrow = outrow = 0;
    while (outrow < cinfo->max_v_samp_factor) {
        inptr = input_data[inrow];
        outptr = output_data[outrow];
        outend = outptr + cinfo->output_width;
        while (outptr < outend) {
            invalue = *inptr++;
            *outptr++ = invalue;
            *outptr++ = invalue;
        }
        jcopy_sample_rows(output_data, outrow, output_data, outrow + 1, 1, cinfo->output_width);
        inrow++;
        outrow += 2;
    }
}

// @ 0x0085ec60
static void h2v1_fancy_upsample_s0085ec60(JpegDec_s0085a250* cinfo, JpegComp_s0085a250* compptr,
    JSAMPARRAY input_data, JSAMPARRAY* output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    JSAMPROW inptr, outptr;
    int invalue;
    unsigned colctr;
    int inrow;
    for (inrow = 0; inrow < cinfo->max_v_samp_factor; inrow++) {
        inptr = input_data[inrow];
        outptr = output_data[inrow];
        invalue = GETJSAMPLE(*inptr++);
        *outptr++ = (JSAMPLE)invalue;
        *outptr++ = (JSAMPLE)((invalue * 3 + GETJSAMPLE(*inptr) + 2) >> 2);
        for (colctr = compptr->downsampled_width - 2; colctr > 0; colctr--) {
            invalue = GETJSAMPLE(*inptr++) * 3;
            *outptr++ = (JSAMPLE)((invalue + GETJSAMPLE(inptr[-2]) + 1) >> 2);
            *outptr++ = (JSAMPLE)((invalue + GETJSAMPLE(*inptr) + 2) >> 2);
        }
        invalue = GETJSAMPLE(*inptr);
        *outptr++ = (JSAMPLE)((invalue * 3 + GETJSAMPLE(inptr[-1]) + 1) >> 2);
        *outptr++ = (JSAMPLE)invalue;
    }
}

// @ 0x0085ed20
static void h2v2_fancy_upsample_s0085ed20(JpegDec_s0085a250* cinfo, JpegComp_s0085a250* compptr,
    JSAMPARRAY input_data, JSAMPARRAY* output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    JSAMPROW inptr0, inptr1, outptr;
    int thiscolsum, lastcolsum, nextcolsum;
    unsigned colctr;
    int inrow, outrow, v;
    inrow = outrow = 0;
    while (outrow < cinfo->max_v_samp_factor) {
        for (v = 0; v < 2; v++) {
            inptr0 = input_data[inrow];
            inptr1 = input_data[v == 0 ? inrow - 1 : inrow + 1];
            outptr = output_data[outrow++];
            thiscolsum = GETJSAMPLE(*inptr0++) * 3 + GETJSAMPLE(*inptr1++);
            nextcolsum = GETJSAMPLE(*inptr0++) * 3 + GETJSAMPLE(*inptr1++);
            *outptr++ = (JSAMPLE)((thiscolsum * 4 + 8) >> 4);
            *outptr++ = (JSAMPLE)((thiscolsum * 3 + nextcolsum + 7) >> 4);
            lastcolsum = thiscolsum; thiscolsum = nextcolsum;
            for (colctr = compptr->downsampled_width - 2; colctr > 0; colctr--) {
                nextcolsum = GETJSAMPLE(*inptr0++) * 3 + GETJSAMPLE(*inptr1++);
                *outptr++ = (JSAMPLE)((thiscolsum * 3 + lastcolsum + 8) >> 4);
                *outptr++ = (JSAMPLE)((thiscolsum * 3 + nextcolsum + 7) >> 4);
                lastcolsum = thiscolsum; thiscolsum = nextcolsum;
            }
            *outptr++ = (JSAMPLE)((thiscolsum * 3 + lastcolsum + 8) >> 4);
            *outptr++ = (JSAMPLE)((thiscolsum * 4 + 7) >> 4);
        }
        inrow++;
    }
}

// @ 0x0085ee50
static __declspec(noinline) void jinit_upsampler_s0085ee50(JpegDec_s0085a250* cinfo)
{
    JpegUpsample_s0085a250* upsample;
    int ci;
    JpegComp_s0085a250* compptr;
    int need_buffer, do_fancy;
    int h_in_group, v_in_group, h_out_group, v_out_group;

    upsample = (JpegUpsample_s0085a250*)(*cinfo->mem->alloc_small)(
        (void*)cinfo, JPOOL_IMAGE, sizeof(JpegUpsample_s0085a250));
    cinfo->upsample = upsample;
    upsample->start_pass = (void*)start_pass_upsample_s0085e9a0;
    upsample->upsample = (void*)sep_upsample_s0085e9c0;
    upsample->need_context_rows = DE_FALSE;

    if (cinfo->CCIR601_sampling)
        de_error0_s0085a250(cinfo, 29);

    do_fancy = cinfo->do_fancy_upsampling && cinfo->min_DCT_scaled_size > 1;

    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        h_in_group = (compptr->h_samp_factor * compptr->DCT_scaled_size) / cinfo->min_DCT_scaled_size;
        v_in_group = (compptr->v_samp_factor * compptr->DCT_scaled_size) / cinfo->min_DCT_scaled_size;
        h_out_group = cinfo->max_h_samp_factor;
        v_out_group = cinfo->max_v_samp_factor;
        upsample->rowgroup_height[ci] = v_in_group;
        need_buffer = DE_TRUE;
        if (!compptr->component_needed) {
            upsample->methods[ci] = 0;
            need_buffer = DE_FALSE;
        } else if (h_in_group == h_out_group && v_in_group == v_out_group) {
            upsample->methods[ci] = 0;
            need_buffer = DE_FALSE;
        } else if (h_in_group * 2 == h_out_group && v_in_group == v_out_group) {
            if (do_fancy && compptr->downsampled_width > 2)
                upsample->methods[ci] = (void*)h2v1_fancy_upsample_s0085ec60;
            else
                upsample->methods[ci] = (void*)h2v1_upsample_s0085eb90;
        } else if (h_in_group * 2 == h_out_group && v_in_group * 2 == v_out_group) {
            if (do_fancy && compptr->downsampled_width > 2) {
                upsample->methods[ci] = (void*)h2v2_fancy_upsample_s0085ed20;
                upsample->need_context_rows = DE_TRUE;
            } else {
                upsample->methods[ci] = (void*)h2v2_upsample_s0085ebf0;
            }
        } else if ((h_out_group % h_in_group) == 0 && (v_out_group % v_in_group) == 0) {
            upsample->methods[ci] = (void*)int_upsample_s0085eab0;
            upsample->h_expand[ci] = (unsigned char)(h_out_group / h_in_group);
            upsample->v_expand[ci] = (unsigned char)(v_out_group / v_in_group);
        } else {
            de_error0_s0085a250(cinfo, 36);
        }
        if (need_buffer) {
            upsample->color_buf[ci] = (*cinfo->mem->alloc_sarray)(
                (void*)cinfo, JPOOL_IMAGE,
                (unsigned)jround_up((long)cinfo->output_width, (long)cinfo->max_h_samp_factor),
                (unsigned)cinfo->max_v_samp_factor);
        }
    }
}

struct JpegErrCommon_s0085f060 { JpegErr_s0085a250* err; };

// @ 0x0085f060
void __cdecl FUN_0085f060(JpegErrCommon_s0085f060* cinfo)
{
    char buffer[200];
    (*(void(__cdecl*)(void*, char*))cinfo->err->format_message)(cinfo, buffer);
}

extern "C" __declspec(dllimport) int sprintf(char*, const char*, ...);   // 0x013cc4a0

// @ 0x0085f0c0
extern "C" void __cdecl FUN_0085f0c0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    unsigned char t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1027;
    int t1028;
    int il2c_f1;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000)));
    t1002 = (int)(*(int*)((char*)(t1001) + 20));
    il2c_f1 = 0;
    do {
        if (t1002 > (int)0) {
            if (t1002 <= (int)*(int*)((char*)(t1001) + 116)) {
                t1004 = (int)(*(int*)((char*)(t1001) + 112));
                t1005 = (int)(*(int*)((char*)(t1004) + (t1002)*4));
                break;
            }
        }
        t1006 = (int)(*(int*)((char*)(t1001) + 120));
        if ((t1006 == (int)0 || (t1007 = (int)(*(int*)((char*)(t1001) + 124)), t1002 < t1007)) || t1002 > (int)*(int*)((char*)(t1001) + 128)) {
            il2c_f1 = 1;
            break;
        }
        t1009 = (int)(t1002);
        t1010 = (int)(t1009 - t1007);
        t1005 = (int)(*(int*)((char*)(t1006) + (t1010)*4));
    } while (0);
    if (il2c_f1 != 0 || t1005 == (int)0) {
        *(int*)((char*)(t1001) + 24) = (int)(t1002);
        t1002 = (int)(*(int*)((char*)(t1001) + 112));
        t1005 = (int)(*(int*)((char*)(t1002)));
    }
    t1011 = (unsigned char)(*(unsigned char*)((char*)(t1005)));
    t1012 = (int)(t1005);
    if (t1011 != (unsigned char)0) {
        do {
            t1012 = (int)(t1012 + (int)1);
            if (t1011 == (unsigned char)37) {
                if ((unsigned char)*(unsigned char*)((char*)(t1012)) != (unsigned char)115) {
                    break;
                }
                t1027 = (int)((int)(a8));
                t1028 = (int)(t1001 + (int)24);
                ((int (__cdecl*)(...))sprintf)(t1027, t1005, t1028);
                return;
            }
            t1011 = (unsigned char)(*(unsigned char*)((char*)(t1012)));
        } while (t1011 != (unsigned char)0);
    }
    t1014 = (int)(*(int*)((char*)(t1001) + 52));
    t1015 = (int)(*(int*)((char*)(t1001) + 48));
    t1016 = (int)(*(int*)((char*)(t1001) + 44));
    t1017 = (int)(*(int*)((char*)(t1001) + 40));
    t1018 = (int)(*(int*)((char*)(t1001) + 36));
    t1019 = (int)(*(int*)((char*)(t1001) + 32));
    t1020 = (int)(*(int*)((char*)(t1001) + 28));
    t1021 = (int)(*(int*)((char*)(t1001) + 24));
    t1022 = (int)((int)(a8));
    ((int (__cdecl*)(...))sprintf)(t1022, t1005, t1021, t1020, t1019, t1018, t1017, t1016, t1015, t1014);
    return;
}
