// src/game/UTFSpore_Win32/jccolor.cpp -- migrated from slice(s) s008544e0, s0084faf0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/jccolor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cJob.h"
struct jpeg_compress_struct;
void jinit_compress_master(jpeg_compress_struct *);

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s0084faf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0084faf0 end

// ---- items of slice s00852860 (types and callees of jinit_compress_master)
#ifndef NULL
#define NULL 0
#endif
typedef unsigned char  UINT8;
typedef unsigned short UINT16;
typedef short          JCOEF;
typedef JCOEF          JBLOCK[64];
typedef JBLOCK*        JBLOCKROW;
typedef JBLOCKROW*     JBLOCKARRAY;
typedef unsigned int   JDIMENSION;
typedef unsigned char  JOCTET;
typedef int            boolean;
#define FALSE 0
#define TRUE  1
#define NUM_QUANT_TBLS 4
#define NUM_HUFF_TBLS  4
#define MAX_COMPS_IN_SCAN 4
#define DCTSIZE 8
#define DCTSIZE2 64
#define JPOOL_IMAGE 1
#define M_SOI 0xD8
#define M_DQT 0xDB
#define M_DHT 0xC4
#define M_EOI 0xD9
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
    JBLOCKARRAY (*access_virt_barray)(void*, void*, unsigned, unsigned, int);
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
#define ERREXIT(c, code) \
    do { (c)->err->msg_code = (code); (*(c)->err->error_exit)((void*)(c)); } while (0)
void jinit_c_master_control(j_compress_ptr, boolean); // 0x00854db0
void jinit_color_converter(j_compress_ptr);           // 0x00851400
void jinit_downsampler(j_compress_ptr);               // 0x008575b0
void jinit_c_prep_controller(j_compress_ptr, boolean);// 0x00856cf0
void jinit_forward_dct(j_compress_ptr);               // 0x00852260
void jinit_phuff_encoder(j_compress_ptr);             // 0x00856750
void jinit_huff_encoder(j_compress_ptr);              // 0x00852f90
void jinit_c_main_controller(j_compress_ptr, boolean);// 0x008531b0
extern "C" void jinit_marker_writer(j_compress_ptr);  // 0x00854290
// ---- items of slice s00852860 end

// ---- items of slice s00850930 (jccoefct.c / jccolor.c coefficient + color helpers)
typedef long           INT32;
typedef void*          j_common_ptr;
typedef unsigned char  JSAMPLE;
typedef JSAMPLE*       JSAMPROW;
typedef JSAMPROW*      JSAMPARRAY;
typedef JSAMPARRAY*    JSAMPIMAGE;
#define MAX_COMPONENTS 10
#define C_MAX_BLOCKS_IN_MCU 10
#define SIZEOF sizeof
#define MAXJSAMPLE 255
#define CENTERJSAMPLE 128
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
#define G_CR_OFF (6*(MAXJSAMPLE+1))
#define B_CR_OFF (7*(MAXJSAMPLE+1))
#define TABLE_SIZE (8*(MAXJSAMPLE+1))

struct jpeg_forward_dct_s00850930 {
    void (*forward_DCT)(j_compress_ptr, jpeg_component_info*,
                        JSAMPARRAY, JBLOCKROW, JDIMENSION, JDIMENSION, JDIMENSION);
};
struct jpeg_color_converter_s00850930 {
    void (*start_pass)(j_compress_ptr);
    void (*color_convert)(j_compress_ptr, JSAMPARRAY, JSAMPIMAGE, JDIMENSION, int);
};
typedef struct {
    struct jpeg_c_coef_controller pub;
    JDIMENSION iMCU_row_num;
    JDIMENSION mcu_ctr;
    int MCU_vert_offset;
    int MCU_rows_per_iMCU_row;
    JBLOCKROW MCU_buffer[C_MAX_BLOCKS_IN_MCU];
    void* whole_image[MAX_COMPONENTS];
} my_coef_controller_s00850930;
typedef my_coef_controller_s00850930* my_coef_ptr_s00850930;
typedef struct {
    struct jpeg_color_converter_s00850930 pub;
    INT32* rgb_ycc_tab;
} my_color_converter_s00850930;
typedef my_color_converter_s00850930* my_cconvert_ptr_s00850930;
typedef struct {
    struct jpeg_c_main_controller pub;
    JDIMENSION cur_iMCU_row;
    JDIMENSION rowgroup_ctr;
    boolean suspended;
    J_BUF_MODE pass_mode;
    UINT8** buffer[MAX_COMPONENTS];
} my_main_controller_s00852860;
typedef my_main_controller_s00852860* my_main_ptr_s00852860;

extern "C" INT32 jround_up(long a, long b); // 0x00866860
extern "C" void jzero_far(void* p, int n);  // 0x008668f0
static void start_iMCU_row_s00850930(j_compress_ptr cinfo);
static boolean compress_data_s00850930(j_compress_ptr cinfo, JSAMPIMAGE input_buf);
extern "C" boolean compress_first_pass(j_compress_ptr cinfo, JSAMPIMAGE input_buf);
extern "C" boolean compress_output(j_compress_ptr cinfo, JSAMPIMAGE input_buf);
extern "C" void start_pass_coef(j_compress_ptr cinfo, J_BUF_MODE pass_mode);
extern "C" void jinit_c_coef_controller(j_compress_ptr cinfo, boolean need_full_buffer);
extern "C" void rgb_ycc_start(j_compress_ptr cinfo);
static void start_pass_main_s00852860(j_compress_ptr cinfo, J_BUF_MODE pass_mode);
static void process_data_simple_main_s00852860(j_compress_ptr cinfo, UINT8** input_buf,
                                               JDIMENSION* in_row_ctr, JDIMENSION in_rows_avail);
// ---- items of slice s00850930 end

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
// ---- items of slice s008544e0 end

// ---- declarations for the libjpeg functions moved here from _at_00850000.cpp ----
#ifndef NULL
#define NULL 0
#endif
extern "C" void* memset(void*, int, unsigned);
extern "C" void* memcpy(void*, const void*, unsigned);
extern "C" const int jpeg_natural_order[80];   // 0x0141e880 (defined in UTFSpore_Win32/_at_00850000.cpp)
typedef short          INT16;
typedef JCOEF*         JCOEFPTR;
typedef short          DCTELEM;
typedef double         FAST_FLOAT;
#define JERR_BAD_IN_COLORSPACE  7
#define JERR_BAD_J_COLORSPACE   8
#define JERR_CONVERSION_NOTIMPL 25
#define JERR_HUFF_MISSING_CODE 39
#define JERR_NOT_COMPILED      47
#define GETJSAMPLE(value) ((int)(value))
#define RGB_RED 0
#define RGB_GREEN 1
#define RGB_BLUE 2
#define RGB_PIXELSIZE 3
#define R_CR_OFF B_CB_OFF
#define ERREXIT1(c, code, p1) \
    do { (c)->err->msg_code = (code); (c)->err->msg_parm.i[0] = (p1); \
         (*(c)->err->error_exit)((void*)(c)); } while (0)
#define MEMZERO(target, size) memset((void*)(target), 0, (unsigned)(size))
#define ASSIGN_STATE(dest, src) ((dest) = (src))
#define JDCT_ISLOW 0
#define JDCT_IFAST 1
#define JDCT_FLOAT 2
#define JPEG_RST0 0xD0
typedef enum { JCS_UNKNOWN = 0, JCS_GRAYSCALE = 1, JCS_RGB = 2, JCS_YCbCr = 3,
               JCS_CMYK = 4, JCS_YCCK = 5 } J_COLOR_SPACE;
struct jpeg_color_converter_s00851400 {
    void (*start_pass)(j_compress_ptr);
    void (*color_convert)(j_compress_ptr, JSAMPARRAY, JSAMPIMAGE, JDIMENSION, int);
};
struct jpeg_forward_dct_s00852260 {
    void (*start_pass)(j_compress_ptr);
    void (*forward_DCT)(j_compress_ptr, jpeg_component_info*, JSAMPARRAY,
                        JBLOCKROW, JDIMENSION, JDIMENSION, JDIMENSION);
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
void FUN_00854e70(cTerrainExport* p);
void jpeg_fdct_islow(DCTELEM* data);                          // 0x0085c330
void jpeg_fdct_ifast(DCTELEM* data);                          // 0x0085c5b0
void jpeg_fdct_float(FAST_FLOAT* data);                       // 0x0085c960

// ---- helpers used by the libjpeg functions moved from _at_00850000.cpp ----
struct jpeg_common_struct;
struct JHUFF_TBL* jpeg_alloc_huff_table(jpeg_common_struct*);                    // 0x00854f00
typedef my_main_controller_s00852860* my_main_ptr;
#define INLINE __forceinline
void emit_byte(j_compress_ptr, int);
INLINE void emit_byte(j_compress_ptr cinfo, int val)
{
    struct jpeg_destination_mgr* dest = cinfo->dest;

    *(dest->next_output_byte)++ = (JOCTET)val;
    if (--dest->free_in_buffer == 0) {
        if (!(*dest->empty_output_buffer)((void*)cinfo))
            ERREXIT(cinfo, JERR_CANT_SUSPEND);
    }
}
// ---- end declarations for moved libjpeg functions ----

// @ 0x00850380
void SetTableNext(int* cinfo, int value)
{
    if (cinfo[0x10] != 0)
        *(int*)(cinfo[0x10] + 0x80) = value;
    if (cinfo[0x11] != 0)
        *(int*)(cinfo[0x11] + 0x80) = value;
    if (cinfo[0x12] != 0)
        *(int*)(cinfo[0x12] + 0x80) = value;
    if (cinfo[0x13] != 0)
        *(int*)(cinfo[0x13] + 0x80) = value;

    int* p = cinfo + 0x18;
    int k = 4;
    do {
        if (p[-4] != 0)
            *(int*)(p[-4] + 0x114) = value;
        if (p[0] != 0)
            *(int*)(p[0] + 0x114) = value;
        ++p;
        --k;
    } while (k != 0);
}

// @ 0x008503f0
void finish_pass_huff(int* cinfo)
{
    int st = cinfo[4];
    if (st == 0x65 || st == 0x66) {
        if ((uint32_t)cinfo[0x36] < (uint32_t)cinfo[7]) {
            *(int*)(cinfo[0] + 0x14) = 0x42;
            ((void (*)(int*))*(int*)(cinfo[0]))(cinfo);
        }
        ((void (*)(int*))*(int*)(cinfo[0x51] + 8))(cinfo);
    } else if (st != 0x67) {
        *(int*)(cinfo[0] + 0x14) = 0x12;
        *(int*)(cinfo[0] + 0x18) = cinfo[4];
        ((void (*)(int*))*(int*)(cinfo[0]))(cinfo);
    }

    while (*(int*)(cinfo[0x51] + 0x10) == 0) {
        ((void (*)(int*))*(int*)(cinfo[0x51]))(cinfo);
        uint32_t i = 0;
        if ((uint32_t)cinfo[0x3a] > 0) {
            do {
                if (cinfo[2] != 0) {
                    *(uint32_t*)(cinfo[2] + 4) = i;
                    *(int*)(cinfo[2] + 8) = cinfo[0x3a];
                    ((void (*)(int*))*(int*)(cinfo[2]))(cinfo);
                }
                int r = ((int (*)(int*, int))*(int*)(cinfo[0x54] + 4))(cinfo, 0);
                if (r == 0) {
                    *(int*)(cinfo[0] + 0x14) = 0x16;
                    ((void (*)(int*))*(int*)(cinfo[0]))(cinfo);
                }
                ++i;
            } while (i < (uint32_t)cinfo[0x3a]);
        }
        ((void (*)(int*))*(int*)(cinfo[0x51] + 8))(cinfo);
    }

    ((void (*)(int*))*(int*)(cinfo[0x55] + 0x10))(cinfo);
    ((void (*)(int*))*(int*)(cinfo[5] + 0x10))(cinfo);
    FUN_00854e70((cTerrainExport*)cinfo);
}

// @ 0x00850510
extern "C" void write_raw_dispatch(int* cinfo, int a2, int a3, int a4) throw(...)
{
    uint32_t a = (uint32_t)cinfo[0x36];
    uint32_t st;
    if (a != 0 || ((st = (uint32_t)cinfo[4]), st != 0x65 && st != 0x66 && st != 0x67)) {
        *(int*)(cinfo[0] + 0x14) = 0x12;
        *(int*)(cinfo[0] + 0x18) = cinfo[4];
        ((void (*)(int*))*(int*)(cinfo[0]))(cinfo);
    }
    ((void (*)(int*, int, int, int))*(int*)(cinfo[0x55]))(cinfo, a2, a3, a4);
}

// @ 0x00850570
extern "C" void jpeg_finish_compress2(int* cinfo, int a2) throw(...)
{
    if (cinfo[4] != 100) {
        *(int*)(cinfo[0] + 0x14) = 0x12;
        *(int*)(cinfo[0] + 0x18) = cinfo[4];
        ((void (*)(int*))*(int*)(cinfo[0]))(cinfo);
    }
    if (a2 != 0)
        SetTableNext(cinfo, 0);
    ((void (*)(int*))*(int*)(cinfo[0] + 0x10))(cinfo);
    ((void (*)(int*))*(int*)(cinfo[5] + 8))(cinfo);
    jinit_compress_master((jpeg_compress_struct *)cinfo);
    ((void (*)(int*))*(int*)(cinfo[0x51]))(cinfo);
    cinfo[0x36] = 0;
    cinfo[4] = (cinfo[0x2a] != 0) + 0x65;
}

static void start_iMCU_row_s00850930(j_compress_ptr cinfo)
{
    my_coef_ptr_s00850930 coef = (my_coef_ptr_s00850930) cinfo->coef;

    if (cinfo->comps_in_scan > 1) {
        coef->MCU_rows_per_iMCU_row = 1;
    } else {
        if (coef->iMCU_row_num < (cinfo->total_iMCU_rows-1))
            coef->MCU_rows_per_iMCU_row = cinfo->cur_comp_info[0]->v_samp_factor;
        else
            coef->MCU_rows_per_iMCU_row = cinfo->cur_comp_info[0]->last_row_height;
    }

    coef->mcu_ctr = 0;
    coef->MCU_vert_offset = 0;
}

// @ 0x008505f0
extern "C" void output_pass_setup(int* cinfo, int a2, uint32_t a3 = 0) throw(...)
{
    if (cinfo[4] != 0x65) {
        *(int*)(cinfo[0] + 0x14) = 0x12;
        *(int*)(cinfo[0] + 0x18) = cinfo[4];
        ((void (*)(int*))*(int*)(cinfo[0]))(cinfo);
    }
    if ((uint32_t)cinfo[0x36] >= (uint32_t)cinfo[7]) {
        *(int*)(cinfo[0] + 0x14) = 0x77;
        ((void (*)(int*, int))*(int*)(cinfo[0] + 4))(cinfo, -1);
    }
    if (cinfo[2] != 0) {
        *(int*)(cinfo[2] + 4) = cinfo[0x36];
        *(int*)(cinfo[2] + 8) = cinfo[7];
        ((void (*)(int*))*(int*)(cinfo[2]))(cinfo);
    }
    if (*(int*)(cinfo[0x51] + 0xc) != 0)
        ((void (*)(int*))*(int*)(cinfo[0x51] + 4))(cinfo);

    uint32_t room = (uint32_t)(cinfo[7] - cinfo[0x36]);
    if (a3 > room)
        a3 = room;
    int lines = 0;
    ((void (*)(int*, int, int*, uint32_t))*(int*)(cinfo[0x52] + 4))(
        cinfo, a2, &lines, a3);
    cinfo[0x36] += lines;
}

static void start_iMCU_row_s008506b0(j_compress_ptr cinfo)
{
    my_coef_ptr_s008506b0 coef = (my_coef_ptr_s008506b0) cinfo->coef;
    if (cinfo->comps_in_scan > 1) {
        coef->MCU_rows_per_iMCU_row = 1;
    } else {
        if (coef->iMCU_row_num < (cinfo->total_iMCU_rows - 1))
            coef->MCU_rows_per_iMCU_row = cinfo->cur_comp_info[0]->v_samp_factor;
        else
            coef->MCU_rows_per_iMCU_row = cinfo->cur_comp_info[0]->last_row_height;
    }
    coef->mcu_ctr = 0;
    coef->MCU_vert_offset = 0;
}

// @ 0x008506b0
static boolean compress_data_s008506b0(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
{
    my_coef_ptr_s008506b0 coef = (my_coef_ptr_s008506b0) cinfo->coef;
    JDIMENSION MCU_col_num;
    JDIMENSION last_MCU_col = cinfo->MCUs_per_row - 1;
    JDIMENSION last_iMCU_row = cinfo->total_iMCU_rows - 1;
    int blkn, bi, ci, yindex, yoffset, blockcnt;
    JDIMENSION ypos, xpos;
    jpeg_component_info* compptr;

    for (yoffset = coef->MCU_vert_offset; yoffset < coef->MCU_rows_per_iMCU_row; yoffset++) {
        for (MCU_col_num = coef->mcu_ctr; MCU_col_num <= last_MCU_col; MCU_col_num++) {
            blkn = 0;
            for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
                compptr = cinfo->cur_comp_info[ci];
                blockcnt = (MCU_col_num < last_MCU_col) ? compptr->MCU_width
                                                        : compptr->last_col_width;
                xpos = MCU_col_num * compptr->MCU_sample_width;
                ypos = yoffset * DCTSIZE;
                for (yindex = 0; yindex < compptr->MCU_height; yindex++) {
                    if (coef->iMCU_row_num < last_iMCU_row ||
                        yoffset+yindex < compptr->last_row_height) {
                        ((jpeg_forward_dct_s00852260*)cinfo->fdct)->forward_DCT
                            (cinfo, compptr, input_buf[ci], coef->MCU_buffer[blkn],
                             ypos, xpos, (JDIMENSION) blockcnt);
                        if (blockcnt < compptr->MCU_width) {
                            jzero_far((void*) coef->MCU_buffer[blkn + blockcnt],
                                      (compptr->MCU_width - blockcnt) * 128);
                            for (bi = blockcnt; bi < compptr->MCU_width; bi++)
                                coef->MCU_buffer[blkn+bi][0][0] = coef->MCU_buffer[blkn+bi-1][0][0];
                        }
                    } else {
                        jzero_far((void*) coef->MCU_buffer[blkn], compptr->MCU_width * 128);
                        for (bi = 0; bi < compptr->MCU_width; bi++)
                            coef->MCU_buffer[blkn+bi][0][0] = coef->MCU_buffer[blkn-1][0][0];
                    }
                    blkn += compptr->MCU_width;
                    ypos += DCTSIZE;
                }
            }
            if (! (*cinfo->entropy->encode_mcu) (cinfo, coef->MCU_buffer)) {
                coef->MCU_vert_offset = yoffset;
                coef->mcu_ctr = MCU_col_num;
                return FALSE;
            }
        }
        coef->mcu_ctr = 0;
    }
    coef->iMCU_row_num++;
    start_iMCU_row_s008506b0(cinfo);
    return TRUE;
}

void* const volatile s00851400_keep = (void*)&compress_data_s008506b0;

// @ 0x00850930
extern "C" boolean compress_output(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
{
    my_coef_ptr_s00850930 coef = (my_coef_ptr_s00850930) cinfo->coef;
    JDIMENSION MCU_col_num;
    int blkn, ci, xindex, yindex, yoffset;
    JDIMENSION start_col;
    JBLOCKARRAY buffer[MAX_COMPS_IN_SCAN];
    JBLOCKROW buffer_ptr;
    jpeg_component_info *compptr;

    for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
        compptr = cinfo->cur_comp_info[ci];
        buffer[ci] = (*cinfo->mem->access_virt_barray)
            ((void*) cinfo, coef->whole_image[compptr->component_index],
             coef->iMCU_row_num * compptr->v_samp_factor,
             (JDIMENSION) compptr->v_samp_factor, FALSE);
    }

    for (yoffset = coef->MCU_vert_offset; yoffset < coef->MCU_rows_per_iMCU_row;
         yoffset++) {
        for (MCU_col_num = coef->mcu_ctr; MCU_col_num < cinfo->MCUs_per_row;
             MCU_col_num++) {
            blkn = 0;
            for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
                compptr = cinfo->cur_comp_info[ci];
                start_col = MCU_col_num * compptr->MCU_width;
                for (yindex = 0; yindex < compptr->MCU_height; yindex++) {
                    buffer_ptr = buffer[ci][yindex+yoffset] + start_col;
                    for (xindex = 0; xindex < compptr->MCU_width; xindex++) {
                        coef->MCU_buffer[blkn++] = buffer_ptr++;
                    }
                }
            }
            if (! (*cinfo->entropy->encode_mcu) (cinfo, coef->MCU_buffer)) {
                coef->MCU_vert_offset = yoffset;
                coef->mcu_ctr = MCU_col_num;
                return FALSE;
            }
        }
        coef->mcu_ctr = 0;
    }
    coef->iMCU_row_num++;
    start_iMCU_row_s00850930(cinfo);
    return TRUE;
}

// @ 0x00850b30
extern "C" boolean compress_first_pass(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
{
    my_coef_ptr_s00850930 coef = (my_coef_ptr_s00850930) cinfo->coef;
    JDIMENSION last_iMCU_row = cinfo->total_iMCU_rows - 1;
    JDIMENSION blocks_across, MCUs_across, MCUindex;
    int bi, ci, h_samp_factor, block_row, block_rows, ndummy;
    JCOEF lastDC;
    jpeg_component_info *compptr;
    JBLOCKARRAY buffer;
    JBLOCKROW thisblockrow, lastblockrow;

    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components;
         ci++, compptr++) {
        /* Align the virtual buffer for this component. */
        buffer = (*cinfo->mem->access_virt_barray)
            ((j_common_ptr) cinfo, coef->whole_image[ci],
             coef->iMCU_row_num * compptr->v_samp_factor,
             (JDIMENSION) compptr->v_samp_factor, TRUE);
        /* Count non-dummy DCT block rows in this iMCU row. */
        if (coef->iMCU_row_num < last_iMCU_row)
            block_rows = compptr->v_samp_factor;
        else {
            /* NB: can't use last_row_height here, since may not be set! */
            block_rows = (int) (compptr->height_in_blocks % compptr->v_samp_factor);
            if (block_rows == 0) block_rows = compptr->v_samp_factor;
        }
        blocks_across = compptr->width_in_blocks;
        h_samp_factor = compptr->h_samp_factor;
        /* Count number of dummy blocks to be added at the right margin. */
        ndummy = (int) (blocks_across % h_samp_factor);
        if (ndummy > 0)
            ndummy = h_samp_factor - ndummy;
        /* Perform DCT for all non-dummy blocks in this iMCU row. */
        for (block_row = 0; block_row < block_rows; block_row++) {
            thisblockrow = buffer[block_row];
            ((jpeg_forward_dct_s00850930*)cinfo->fdct)->forward_DCT
                (cinfo, compptr, input_buf[ci], thisblockrow,
                 (JDIMENSION) (block_row * DCTSIZE), (JDIMENSION) 0, blocks_across);
            if (ndummy > 0) {
                /* Create dummy blocks at the right edge of the image. */
                thisblockrow += blocks_across;
                jzero_far((void*) thisblockrow, ndummy * SIZEOF(JBLOCK));
                lastDC = thisblockrow[-1][0];
                for (bi = 0; bi < ndummy; bi++) {
                    thisblockrow[bi][0] = lastDC;
                }
            }
        }
        /* If at end of image, create dummy block rows as needed. */
        if (coef->iMCU_row_num == last_iMCU_row) {
            blocks_across += ndummy;
            MCUs_across = blocks_across / h_samp_factor;
            for (block_row = block_rows; block_row < compptr->v_samp_factor;
                 block_row++) {
                thisblockrow = buffer[block_row];
                lastblockrow = buffer[block_row-1];
                jzero_far((void*) thisblockrow,
                          (unsigned int) (blocks_across * SIZEOF(JBLOCK)));
                for (MCUindex = 0; MCUindex < MCUs_across; MCUindex++) {
                    lastDC = lastblockrow[h_samp_factor-1][0];
                    for (bi = 0; bi < h_samp_factor; bi++) {
                        thisblockrow[bi][0] = lastDC;
                    }
                    thisblockrow += h_samp_factor;
                    lastblockrow += h_samp_factor;
                }
            }
        }
    }
    /* Emit data to the entropy encoder, sharing code with subsequent passes */
    return compress_output(cinfo, input_buf);
}

// @ 0x00850d40
extern "C" void start_pass_coef(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
{
    my_coef_ptr_s00850930 coef = (my_coef_ptr_s00850930) cinfo->coef;

    coef->iMCU_row_num = 0;
    start_iMCU_row_s00850930(cinfo);

    switch (pass_mode) {
    case JBUF_PASS_THRU:
        if (coef->whole_image[0] != NULL)
            ERREXIT(cinfo, JERR_BAD_BUFFER_MODE);
        coef->pub.compress_data = compress_data_s00850930;
        break;
    case JBUF_SAVE_AND_PASS:
        if (coef->whole_image[0] == NULL)
            ERREXIT(cinfo, JERR_BAD_BUFFER_MODE);
        coef->pub.compress_data = compress_first_pass;
        break;
    case JBUF_CRANK_DEST:
        if (coef->whole_image[0] == NULL)
            ERREXIT(cinfo, JERR_BAD_BUFFER_MODE);
        coef->pub.compress_data = compress_output;
        break;
    default:
        ERREXIT(cinfo, JERR_BAD_BUFFER_MODE);
        break;
    }
}

// @ 0x00850e30
extern "C" void jinit_c_coef_controller(j_compress_ptr cinfo, boolean need_full_buffer)
{
    my_coef_ptr_s00850930 coef;

    coef = (my_coef_ptr_s00850930)
        (*cinfo->mem->alloc_small) ((j_common_ptr) cinfo, JPOOL_IMAGE,
                                   sizeof(my_coef_controller_s00850930));
    cinfo->coef = (struct jpeg_c_coef_controller *) coef;
    coef->pub.start_pass = start_pass_coef;

    if (need_full_buffer) {
        int ci;
        jpeg_component_info *compptr;

        for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components;
             ci++, compptr++) {
            coef->whole_image[ci] = (*cinfo->mem->request_virt_barray)
                ((j_common_ptr) cinfo, JPOOL_IMAGE, FALSE,
                 (JDIMENSION) jround_up((long) compptr->width_in_blocks,
                                        (long) compptr->h_samp_factor),
                 (JDIMENSION) jround_up((long) compptr->height_in_blocks,
                                        (long) compptr->v_samp_factor),
                 (JDIMENSION) compptr->v_samp_factor);
        }
    } else {
        JBLOCKROW buffer;
        int i;

        buffer = (JBLOCKROW)
            (*cinfo->mem->alloc_large) ((j_common_ptr) cinfo, JPOOL_IMAGE,
                                        C_MAX_BLOCKS_IN_MCU * 128);
        for (i = 0; i < C_MAX_BLOCKS_IN_MCU; i++) {
            coef->MCU_buffer[i] = buffer + i;
        }
        coef->whole_image[0] = NULL;
    }
}

// @ 0x00850f30
extern "C" void rgb_ycc_start(j_compress_ptr cinfo)
{
    my_cconvert_ptr_s00850930 cconvert = (my_cconvert_ptr_s00850930) cinfo->cconvert;
    INT32 * rgb_ycc_tab;
    INT32 i;

    cconvert->rgb_ycc_tab = rgb_ycc_tab = (INT32 *)
        (*cinfo->mem->alloc_small) ((j_common_ptr) cinfo, JPOOL_IMAGE,
                                    (TABLE_SIZE * 4));

    for (i = 0; i <= MAXJSAMPLE; i++) {
        rgb_ycc_tab[i+R_Y_OFF] = FIX(0.29900) * i;
        rgb_ycc_tab[i+G_Y_OFF] = FIX(0.58700) * i;
        rgb_ycc_tab[i+B_Y_OFF] = FIX(0.11400) * i     + ONE_HALF;
        rgb_ycc_tab[i+R_CB_OFF] = (-FIX(0.16874)) * i;
        rgb_ycc_tab[i+G_CB_OFF] = (-FIX(0.33126)) * i;
        rgb_ycc_tab[i+B_CB_OFF] = FIX(0.50000) * i    + CBCR_OFFSET + ONE_HALF-1;
        rgb_ycc_tab[i+G_CR_OFF] = (-FIX(0.41869)) * i;
        rgb_ycc_tab[i+B_CR_OFF] = (-FIX(0.08131)) * i;
    }
}

// @ 0x00851010
static void rgb_ycc_convert_s00851010(j_compress_ptr cinfo,
    JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
{
    my_cconvert_ptr_s00851400 cconvert = (my_cconvert_ptr_s00851400) cinfo->cconvert;
    int r, g, b;
    INT32* ctab = cconvert->rgb_ycc_tab;
    JSAMPROW inptr;
    JSAMPROW outptr0, outptr1, outptr2;
    JDIMENSION col;
    JDIMENSION num_cols = cinfo->image_width;

    while (--num_rows >= 0) {
        inptr = *input_buf++;
        outptr0 = output_buf[0][output_row];
        outptr1 = output_buf[1][output_row];
        outptr2 = output_buf[2][output_row];
        output_row++;
        for (col = 0; col < num_cols; col++) {
            r = GETJSAMPLE(inptr[RGB_RED]);
            g = GETJSAMPLE(inptr[RGB_GREEN]);
            b = GETJSAMPLE(inptr[RGB_BLUE]);
            inptr += RGB_PIXELSIZE;
            outptr0[col] = (JSAMPLE) ((ctab[r+R_Y_OFF] + ctab[g+G_Y_OFF] + ctab[b+B_Y_OFF]) >> SCALEBITS);
            outptr1[col] = (JSAMPLE) ((ctab[r+R_CB_OFF] + ctab[g+G_CB_OFF] + ctab[b+B_CB_OFF]) >> SCALEBITS);
            outptr2[col] = (JSAMPLE) ((ctab[r+R_CR_OFF] + ctab[g+G_CR_OFF] + ctab[b+B_CR_OFF]) >> SCALEBITS);
        }
    }
}

// @ 0x008511d0
static void cmyk_ycck_convert_s008511d0(j_compress_ptr cinfo,
    JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
{
    my_cconvert_ptr_s00851400 cconvert = (my_cconvert_ptr_s00851400) cinfo->cconvert;
    int r, g, b;
    INT32* ctab = cconvert->rgb_ycc_tab;
    JSAMPROW inptr;
    JSAMPROW outptr0, outptr1, outptr2, outptr3;
    JDIMENSION col;
    JDIMENSION num_cols = cinfo->image_width;

    while (--num_rows >= 0) {
        inptr = *input_buf++;
        outptr0 = output_buf[0][output_row];
        outptr1 = output_buf[1][output_row];
        outptr2 = output_buf[2][output_row];
        outptr3 = output_buf[3][output_row];
        output_row++;
        for (col = 0; col < num_cols; col++) {
            r = MAXJSAMPLE - GETJSAMPLE(inptr[0]);
            g = MAXJSAMPLE - GETJSAMPLE(inptr[1]);
            b = MAXJSAMPLE - GETJSAMPLE(inptr[2]);
            outptr3[col] = inptr[3];
            inptr += 4;
            outptr0[col] = (JSAMPLE) ((ctab[r+R_Y_OFF] + ctab[g+G_Y_OFF] + ctab[b+B_Y_OFF]) >> SCALEBITS);
            outptr1[col] = (JSAMPLE) ((ctab[r+R_CB_OFF] + ctab[g+G_CB_OFF] + ctab[b+B_CB_OFF]) >> SCALEBITS);
            outptr2[col] = (JSAMPLE) ((ctab[r+R_CR_OFF] + ctab[g+G_CR_OFF] + ctab[b+B_CR_OFF]) >> SCALEBITS);
        }
    }
}

static void rgb_ycc_start_s00851400(j_compress_ptr cinfo)
{
    my_cconvert_ptr_s00851400 cconvert = (my_cconvert_ptr_s00851400) cinfo->cconvert;
    INT32* rgb_ycc_tab;
    INT32 i;
    cconvert->rgb_ycc_tab = rgb_ycc_tab = (INT32*)
        (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, TABLE_SIZE * 4);
    for (i = 0; i <= MAXJSAMPLE; i++) {
        rgb_ycc_tab[i+R_Y_OFF] = FIX(0.29900) * i;
        rgb_ycc_tab[i+G_Y_OFF] = FIX(0.58700) * i;
        rgb_ycc_tab[i+B_Y_OFF] = FIX(0.11400) * i + ONE_HALF;
        rgb_ycc_tab[i+R_CB_OFF] = (-FIX(0.16874)) * i;
        rgb_ycc_tab[i+G_CB_OFF] = (-FIX(0.33126)) * i;
        rgb_ycc_tab[i+B_CB_OFF] = FIX(0.50000) * i + CBCR_OFFSET + ONE_HALF - 1;
        rgb_ycc_tab[i+G_CR_OFF] = (-FIX(0.41869)) * i;
        rgb_ycc_tab[i+B_CR_OFF] = (-FIX(0.08131)) * i;
    }
}
static void rgb_gray_convert_s00851400(j_compress_ptr cinfo,
    JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
{
    my_cconvert_ptr_s00851400 cconvert = (my_cconvert_ptr_s00851400) cinfo->cconvert;
    int r, g, b;
    INT32* ctab = cconvert->rgb_ycc_tab;
    JSAMPROW inptr, outptr;
    JDIMENSION col;
    JDIMENSION num_cols = cinfo->image_width;
    while (--num_rows >= 0) {
        inptr = *input_buf++;
        outptr = output_buf[0][output_row];
        output_row++;
        for (col = 0; col < num_cols; col++) {
            r = GETJSAMPLE(inptr[RGB_RED]);
            g = GETJSAMPLE(inptr[RGB_GREEN]);
            b = GETJSAMPLE(inptr[RGB_BLUE]);
            inptr += RGB_PIXELSIZE;
            outptr[col] = (JSAMPLE) ((ctab[r+R_Y_OFF] + ctab[g+G_Y_OFF] + ctab[b+B_Y_OFF]) >> SCALEBITS);
        }
    }
}
static void grayscale_convert_s00851400(j_compress_ptr cinfo,
    JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
{
    JSAMPROW inptr, outptr;
    JDIMENSION col;
    JDIMENSION num_cols = cinfo->image_width;
    int instride = cinfo->input_components;
    while (--num_rows >= 0) {
        inptr = *input_buf++;
        outptr = output_buf[0][output_row];
        output_row++;
        for (col = 0; col < num_cols; col++) {
            outptr[col] = inptr[0];
            inptr += instride;
        }
    }
}
static void null_convert_s00851400(j_compress_ptr cinfo,
    JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
{
    JSAMPROW inptr, outptr;
    JDIMENSION col;
    int ci;
    int nc = cinfo->num_components;
    JDIMENSION num_cols = cinfo->image_width;
    while (--num_rows >= 0) {
        for (ci = 0; ci < nc; ci++) {
            inptr = *input_buf;
            outptr = output_buf[ci][output_row];
            for (col = 0; col < num_cols; col++) {
                outptr[col] = inptr[ci];
                inptr += nc;
            }
        }
        input_buf++;
        output_row++;
    }
}
static void null_method_s00851400(j_compress_ptr cinfo) { (void)cinfo; }

// @ 0x00851400
void jinit_color_converter(j_compress_ptr cinfo)
{
    my_cconvert_ptr_s00851400 cconvert;
    cconvert = (my_cconvert_ptr_s00851400)
        (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, sizeof(my_color_converter_s00851400));
    cinfo->cconvert = (struct jpeg_color_converter*) cconvert;
    cconvert->pub.start_pass = null_method_s00851400;

    switch (cinfo->in_color_space) {
    case JCS_GRAYSCALE:
        if (cinfo->input_components != 1) ERREXIT(cinfo, JERR_BAD_IN_COLORSPACE);
        break;
    case JCS_RGB:
        if (cinfo->input_components != 3) ERREXIT(cinfo, JERR_BAD_IN_COLORSPACE);
        break;
    case JCS_YCbCr:
        if (cinfo->input_components != 3) ERREXIT(cinfo, JERR_BAD_IN_COLORSPACE);
        break;
    case JCS_CMYK:
    case JCS_YCCK:
        if (cinfo->input_components != 4) ERREXIT(cinfo, JERR_BAD_IN_COLORSPACE);
        break;
    default:
        if (cinfo->input_components < 1) ERREXIT(cinfo, JERR_BAD_IN_COLORSPACE);
        break;
    }

    switch (cinfo->jpeg_color_space) {
    case JCS_GRAYSCALE:
        if (cinfo->num_components != 1) ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        if (cinfo->in_color_space == JCS_GRAYSCALE)
            cconvert->pub.color_convert = grayscale_convert_s00851400;
        else if (cinfo->in_color_space == JCS_RGB) {
            cconvert->pub.start_pass = rgb_ycc_start_s00851400;
            cconvert->pub.color_convert = rgb_gray_convert_s00851400;
        } else if (cinfo->in_color_space == JCS_YCbCr)
            cconvert->pub.color_convert = grayscale_convert_s00851400;
        else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;
    case JCS_RGB:
        if (cinfo->num_components != 3) ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        if (cinfo->in_color_space == JCS_RGB)
            cconvert->pub.color_convert = null_convert_s00851400;
        else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;
    case JCS_YCbCr:
        if (cinfo->num_components != 3) ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        if (cinfo->in_color_space == JCS_RGB) {
            cconvert->pub.start_pass = rgb_ycc_start_s00851400;
            cconvert->pub.color_convert = rgb_ycc_convert_s00851010;
        } else if (cinfo->in_color_space == JCS_YCbCr)
            cconvert->pub.color_convert = null_convert_s00851400;
        else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;
    case JCS_CMYK:
        if (cinfo->num_components != 4) ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        if (cinfo->in_color_space == JCS_CMYK)
            cconvert->pub.color_convert = null_convert_s00851400;
        else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;
    case JCS_YCCK:
        if (cinfo->num_components != 4) ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        if (cinfo->in_color_space == JCS_CMYK) {
            cconvert->pub.start_pass = rgb_ycc_start_s00851400;
            cconvert->pub.color_convert = cmyk_ycck_convert_s008511d0;
        } else if (cinfo->in_color_space == JCS_YCCK)
            cconvert->pub.color_convert = null_convert_s00851400;
        else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;
    default:
        if (cinfo->jpeg_color_space != cinfo->in_color_space ||
            cinfo->num_components != cinfo->input_components)
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        cconvert->pub.color_convert = null_convert_s00851400;
        break;
    }
}

// @ 0x00851630
static void start_pass_fdctmgr_s00851630(j_compress_ptr cinfo)
{
    my_fdct_ptr_s00852260 fdct = (my_fdct_ptr_s00852260) cinfo->fdct;
    int ci, qtblno, i;
    jpeg_component_info* compptr;
    JQUANT_TBL* qtbl;
    DCTELEM* dtbl;
    static const INT16 aanscales[DCTSIZE2] = {
        16384, 22725, 21407, 19266, 16384, 12873,  8867,  4520,
        22725, 31521, 29692, 26722, 22725, 17855, 12299,  6270,
        21407, 29692, 27969, 25172, 21407, 16819, 11585,  5906,
        19266, 26722, 25172, 22654, 19266, 15137, 10426,  5315,
        16384, 22725, 21407, 19266, 16384, 12873,  8867,  4520,
        12873, 17855, 16819, 15137, 12873, 10114,  6967,  3552,
         8867, 12299, 11585, 10426,  8867,  6967,  4799,  2446,
         4520,  6270,  5906,  5315,  4520,  3552,  2446,  1247
    };
    static const double aanscalefactor[DCTSIZE] = {
        1.0, 1.387039845, 1.306562965, 1.175875602,
        1.0, 0.785694958, 0.541196100, 0.275899379
    };

    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        qtblno = compptr->quant_tbl_no;
        if (qtblno < 0 || qtblno >= NUM_QUANT_TBLS || cinfo->quant_tbl_ptrs[qtblno] == NULL)
            ERREXIT1(cinfo, JERR_NO_QUANT_TABLE, qtblno);
        qtbl = cinfo->quant_tbl_ptrs[qtblno];
        switch (cinfo->dct_method) {
        case JDCT_ISLOW:
            if (fdct->divisors[qtblno] == NULL)
                fdct->divisors[qtblno] = (DCTELEM*)
                    (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, DCTSIZE2 * 4);
            dtbl = fdct->divisors[qtblno];
            for (i = 0; i < DCTSIZE2; i++)
                dtbl[i] = ((DCTELEM) qtbl->quantval[i]) << 3;
            break;
        case JDCT_IFAST:
            if (fdct->divisors[qtblno] == NULL)
                fdct->divisors[qtblno] = (DCTELEM*)
                    (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, DCTSIZE2 * 4);
            dtbl = fdct->divisors[qtblno];
            for (i = 0; i < DCTSIZE2; i++)
                dtbl[i] = (DCTELEM) DESCALE(MULTIPLY16V16((INT32) qtbl->quantval[i], (INT32) aanscales[i]), CONST_BITS-3);
            break;
        case JDCT_FLOAT:
            {
                FAST_FLOAT* fdtbl;
                int row, col;
                if (fdct->float_divisors[qtblno] == NULL)
                    fdct->float_divisors[qtblno] = (FAST_FLOAT*)
                        (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, DCTSIZE2 * 8);
                fdtbl = fdct->float_divisors[qtblno];
                i = 0;
                for (row = 0; row < DCTSIZE; row++) {
                    for (col = 0; col < DCTSIZE; col++) {
                        fdtbl[i] = (FAST_FLOAT)
                            (1.0 / (((double) qtbl->quantval[i] *
                                     aanscalefactor[row] * aanscalefactor[col] * 8.0)));
                        i++;
                    }
                }
            }
            break;
        default:
            ERREXIT(cinfo, JERR_NOT_COMPILED);
            break;
        }
    }
}

// @ 0x00851910
static void forward_DCT_s00851910(j_compress_ptr cinfo, jpeg_component_info* compptr,
    JSAMPARRAY sample_data, JBLOCKROW coef_blocks,
    JDIMENSION start_row, JDIMENSION start_col, JDIMENSION num_blocks)
{
    my_fdct_ptr_s00852260 fdct = (my_fdct_ptr_s00852260) cinfo->fdct;
    void (*do_dct)(DCTELEM*) = fdct->do_dct;
    DCTELEM* divisors = fdct->divisors[compptr->quant_tbl_no];
    DCTELEM workspace[DCTSIZE2];
    JDIMENSION bi;
    int elemr;
    DCTELEM* workspaceptr;
    JSAMPROW elemptr;
    int i;
    DCTELEM temp, qval;
    JCOEFPTR output_ptr;

    sample_data += start_row;
    for (bi = 0; bi < num_blocks; bi++, start_col += DCTSIZE) {
        workspaceptr = workspace;
        for (elemr = 0; elemr < DCTSIZE; elemr++) {
            elemptr = sample_data[elemr] + start_col;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
            *workspaceptr++ = GETJSAMPLE(*elemptr++) - CENTERJSAMPLE;
        }
        (*do_dct)(workspace);
        output_ptr = coef_blocks[bi];
        for (i = 0; i < DCTSIZE2; i++) {
            qval = divisors[i];
            temp = workspace[i];
            if (temp < 0) {
                temp = -temp;
                temp += qval >> 1;
                if (temp >= qval) temp /= qval; else temp = 0;
                temp = -temp;
            } else {
                temp += qval >> 1;
                if (temp >= qval) temp /= qval; else temp = 0;
            }
            output_ptr[i] = (JCOEF) temp;
        }
    }
}

// @ 0x00851c90
static void forward_DCT_float_s00851c90(j_compress_ptr cinfo, jpeg_component_info* compptr,
    JSAMPARRAY sample_data, JBLOCKROW coef_blocks,
    JDIMENSION start_row, JDIMENSION start_col, JDIMENSION num_blocks)
{
    my_fdct_ptr_s00852260 fdct = (my_fdct_ptr_s00852260) cinfo->fdct;
    void (*do_dct)(FAST_FLOAT*) = fdct->do_float_dct;
    FAST_FLOAT* divisors = fdct->float_divisors[compptr->quant_tbl_no];
    FAST_FLOAT workspace[DCTSIZE2];
    JDIMENSION bi;
    int elemr;
    FAST_FLOAT* workspaceptr;
    JSAMPROW elemptr;
    int i;
    FAST_FLOAT temp;
    JCOEFPTR output_ptr;

    sample_data += start_row;
    for (bi = 0; bi < num_blocks; bi++, start_col += DCTSIZE) {
        workspaceptr = workspace;
        for (elemr = 0; elemr < DCTSIZE; elemr++) {
            elemptr = sample_data[elemr] + start_col;
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
            *workspaceptr++ = (FAST_FLOAT)(GETJSAMPLE(*elemptr++) - CENTERJSAMPLE);
        }
        (*do_dct)(workspace);
        output_ptr = coef_blocks[bi];
        for (i = 0; i < DCTSIZE2; i++) {
            temp = workspace[i] * divisors[i];
            output_ptr[i] = (JCOEF) ((int) (temp + (FAST_FLOAT) 16384.5) - 16384);
        }
    }
}

// @ 0x00852260
void jinit_forward_dct(j_compress_ptr cinfo)
{
    my_fdct_ptr_s00852260 fdct;
    int i;
    fdct = (my_fdct_ptr_s00852260)
        (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, sizeof(my_fdct_controller_s00852260));
    cinfo->fdct = (struct jpeg_forward_dct*) fdct;
    ((jpeg_forward_dct_s00852260*)fdct)->start_pass = start_pass_fdctmgr_s00851630;
    switch (cinfo->dct_method) {
    case JDCT_ISLOW:
        ((jpeg_forward_dct_s00852260*)fdct)->forward_DCT = forward_DCT_s00851910;
        fdct->do_dct = jpeg_fdct_islow;
        break;
    case JDCT_IFAST:
        ((jpeg_forward_dct_s00852260*)fdct)->forward_DCT = forward_DCT_s00851910;
        fdct->do_dct = jpeg_fdct_ifast;
        break;
    case JDCT_FLOAT:
        ((jpeg_forward_dct_s00852260*)fdct)->forward_DCT = forward_DCT_float_s00851c90;
        fdct->do_float_dct = jpeg_fdct_float;
        break;
    default:
        ERREXIT(cinfo, JERR_NOT_COMPILED);
        break;
    }
    for (i = 0; i < NUM_QUANT_TBLS; i++) {
        fdct->divisors[i] = NULL;
        fdct->float_divisors[i] = NULL;
    }
}

// @ 0x00852300
void jpeg_make_c_derived_tbl(j_compress_ptr cinfo, struct JHUFF_TBL* htbl, c_derived_tbl** pdtbl)
{
    c_derived_tbl* dtbl;
    int p, i, l, lastp, si;
    char huffsize[257];
    unsigned int huffcode[257];
    unsigned int code;

    if (*pdtbl == NULL)
        *pdtbl = (c_derived_tbl*)
            (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, sizeof(c_derived_tbl));
    dtbl = *pdtbl;
    p = 0;
    for (l = 1; l <= 16; l++) {
        for (i = 1; i <= (int) htbl->bits[l]; i++)
            huffsize[p++] = (char) l;
    }
    huffsize[p] = 0;
    lastp = p;
    code = 0;
    si = huffsize[0];
    p = 0;
    while (huffsize[p]) {
        while (((int) huffsize[p]) == si) {
            huffcode[p++] = code;
            code++;
        }
        code <<= 1;
        si++;
    }
    MEMZERO(dtbl->ehufsi, sizeof(dtbl->ehufsi));
    for (p = 0; p < lastp; p++) {
        dtbl->ehufco[htbl->huffval[p]] = (int) huffcode[p];
        dtbl->ehufsi[htbl->huffval[p]] = (char) huffsize[p];
    }
}

static boolean dump_buffer_s00852400(working_state* state)
{
    struct jpeg_destination_mgr* dest = state->cinfo->dest;
    if (! (*dest->empty_output_buffer)((void*)state->cinfo))
        return FALSE;
    state->next_output_byte = dest->next_output_byte;
    state->free_in_buffer = dest->free_in_buffer;
    return TRUE;
}

// @ 0x00852400
boolean emit_bits(working_state* state, unsigned int code, int size)
{
    INT32 put_buffer = (INT32) code;
    int put_bits = state->cur.put_bits;
    if (size == 0)
        ERREXIT(state->cinfo, JERR_HUFF_MISSING_CODE);
    put_buffer &= (((INT32) 1) << size) - 1;
    put_bits += size;
    put_buffer <<= 24 - put_bits;
    put_buffer |= state->cur.put_buffer;
    while (put_bits >= 8) {
        int c = (int) ((put_buffer >> 16) & 0xFF);
        *state->next_output_byte++ = (JOCTET) c;
        if (--state->free_in_buffer == 0) {
            if (! dump_buffer_s00852400(state)) return FALSE;
        }
        if (c == 0xFF) {
            *state->next_output_byte++ = (JOCTET) 0;
            if (--state->free_in_buffer == 0) {
                if (! dump_buffer_s00852400(state)) return FALSE;
            }
        }
        put_buffer <<= 8;
        put_bits -= 8;
    }
    state->cur.put_buffer = (int) put_buffer;
    state->cur.put_bits = put_bits;
    return TRUE;
}

static boolean flush_bits_s008524f0(working_state* state)
{
    if (! emit_bits(state, 0x7F, 7)) return FALSE;
    state->cur.put_buffer = 0;
    state->cur.put_bits = 0;
    return TRUE;
}

// @ 0x008524f0
static boolean encode_one_block_s008524f0(working_state* state, JCOEFPTR block, int last_dc_val,
    c_derived_tbl* dctbl, c_derived_tbl* actbl)
{
    int temp, temp2;
    int nbits;
    int k, r, i;
    temp = temp2 = block[0] - last_dc_val;
    if (temp < 0) { temp = -temp; temp2--; }
    nbits = 0;
    while (temp) { nbits++; temp >>= 1; }
    if (! emit_bits(state, (unsigned int) dctbl->ehufco[nbits], dctbl->ehufsi[nbits])) return FALSE;
    if (nbits)
        if (! emit_bits(state, (unsigned int) temp2, nbits)) return FALSE;
    r = 0;
    for (k = 1; k < DCTSIZE2; k++) {
        if ((temp = block[jpeg_natural_order[k]]) == 0) {
            r++;
        } else {
            while (r > 15) {
                if (! emit_bits(state, (unsigned int) actbl->ehufco[0xF0], actbl->ehufsi[0xF0])) return FALSE;
                r -= 16;
            }
            temp2 = temp;
            if (temp < 0) { temp = -temp; temp2--; }
            nbits = 1;
            while ((temp >>= 1)) nbits++;
            i = (r << 4) + nbits;
            if (! emit_bits(state, (unsigned int) actbl->ehufco[i], actbl->ehufsi[i])) return FALSE;
            if (! emit_bits(state, (unsigned int) temp2, nbits)) return FALSE;
            r = 0;
        }
    }
    if (r > 0)
        if (! emit_bits(state, (unsigned int) actbl->ehufco[0], actbl->ehufsi[0])) return FALSE;
    return TRUE;
}

// @ 0x00852640
static boolean emit_restart_s00852640(working_state* state, int restart_num)
{
    int ci;
    if (! flush_bits_s008524f0(state)) return FALSE;
    *state->next_output_byte++ = (JOCTET) 0xFF;
    if (--state->free_in_buffer == 0) {
        if (! dump_buffer_s00852400(state)) return FALSE;
    }
    *state->next_output_byte++ = (JOCTET) (JPEG_RST0 + restart_num);
    if (--state->free_in_buffer == 0) {
        if (! dump_buffer_s00852400(state)) return FALSE;
    }
    for (ci = 0; ci < state->cinfo->comps_in_scan; ci++)
        state->cur.last_dc_val[ci] = 0;
    return TRUE;
}

// @ 0x00852700
boolean encode_mcu_huff(j_compress_ptr cinfo, JCOEF (**MCU_data)[64])
{
    huff_entropy_encoder* entropy = (huff_entropy_encoder*) cinfo->entropy;
    working_state state;
    int blkn, ci;
    jpeg_component_info* compptr;

    state.next_output_byte = cinfo->dest->next_output_byte;
    state.free_in_buffer = cinfo->dest->free_in_buffer;
    ASSIGN_STATE(state.cur, entropy->saved);
    state.cinfo = cinfo;

    if (cinfo->restart_interval) {
        if (entropy->restarts_to_go == 0)
            if (! emit_restart_s00852640(&state, entropy->next_restart_num)) return FALSE;
    }
    for (blkn = 0; blkn < cinfo->blocks_in_MCU; blkn++) {
        ci = cinfo->MCU_membership[blkn];
        compptr = cinfo->cur_comp_info[ci];
        if (! encode_one_block_s008524f0(&state, MCU_data[blkn][0], state.cur.last_dc_val[ci],
                entropy->dc_derived_tbls[compptr->dc_tbl_no],
                entropy->ac_derived_tbls[compptr->ac_tbl_no]))
            return FALSE;
        state.cur.last_dc_val[ci] = MCU_data[blkn][0][0];
    }
    cinfo->dest->next_output_byte = state.next_output_byte;
    cinfo->dest->free_in_buffer = state.free_in_buffer;
    ASSIGN_STATE(entropy->saved, state.cur);
    if (cinfo->restart_interval) {
        if (entropy->restarts_to_go == 0) {
            entropy->restarts_to_go = cinfo->restart_interval;
            entropy->next_restart_num++;
            entropy->next_restart_num &= 7;
        }
        entropy->restarts_to_go--;
    }
    return TRUE;
}

// @ 0x00852860
void finish_pass_huff(j_compress_ptr cinfo)
{
    huff_entropy_encoder* entropy = (huff_entropy_encoder*)cinfo->entropy;
    working_state state;

    state.next_output_byte = cinfo->dest->next_output_byte;
    state.free_in_buffer = cinfo->dest->free_in_buffer;
    ASSIGN_STATE(state.cur, entropy->saved);
    state.cinfo = cinfo;

    if (!emit_bits(&state, 0x7F, 7))
        ERREXIT(cinfo, JERR_CANT_SUSPEND);
    state.cur.put_buffer = 0;
    state.cur.put_bits = 0;

    cinfo->dest->next_output_byte = state.next_output_byte;
    cinfo->dest->free_in_buffer = state.free_in_buffer;
    ASSIGN_STATE(entropy->saved, state.cur);
}

// @ 0x00852930
static __declspec(noinline) void htest_one_block(JCOEF* block, int last_dc_val, long* dc_counts, long* ac_counts)
{    int temp;
    int nbits;
    int k, r;

    temp = block[0] - last_dc_val;
    if (temp < 0)
        temp = -temp;

    nbits = 0;
    while (temp) {
        nbits++;
        temp >>= 1;
    }

    dc_counts[nbits]++;

    r = 0;
    for (k = 1; k < DCTSIZE2; ++k) {
        if ((temp = block[jpeg_natural_order[k]]) == 0) {
            r++;
        } else {
            while (r > 15) {
                ac_counts[0xF0]++;
                r -= 16;
            }

            if (temp < 0)
                temp = -temp;

            nbits = 1;
            while ((temp >>= 1))
                nbits++;

            ac_counts[(r << 4) + nbits]++;
            r = 0;
        }
    }

    if (r > 0) {
        ac_counts[0]++;
    }
}

// @ 0x008529d0
boolean encode_mcu_gather(j_compress_ptr cinfo, JCOEF (**MCU_data)[64])
{
    huff_entropy_encoder* entropy = (huff_entropy_encoder*)cinfo->entropy;
    int blkn, ci;
    struct jpeg_component_info* compptr;

    if (cinfo->restart_interval) {
        if (entropy->restarts_to_go == 0) {
            for (ci = 0; ci < cinfo->comps_in_scan; ci++)
                entropy->saved.last_dc_val[ci] = 0;
            entropy->restarts_to_go = cinfo->restart_interval;
        }
        entropy->restarts_to_go--;
    }

    // The counting loop runs the index to blocks_in_MCU and increments it after the store: retail keeps the
    // next index only in its membership pointer.
    for (blkn = 0; blkn < cinfo->blocks_in_MCU;) {
        ci = cinfo->MCU_membership[blkn];
        compptr = cinfo->cur_comp_info[ci];
        htest_one_block((JCOEF*)MCU_data[blkn], entropy->saved.last_dc_val[ci],
                        entropy->dc_count_ptrs[compptr->dc_tbl_no],
                        entropy->ac_count_ptrs[compptr->ac_tbl_no]);
        entropy->saved.last_dc_val[ci] = ((JCOEF*)MCU_data[blkn])[0];
        blkn++;
    }

    return TRUE;
}

// @ 0x00852aa0
void jpeg_gen_optimal_table(j_compress_ptr cinfo, struct JHUFF_TBL* htbl, long* freq)
{
#define MAX_CLEN 32
    UINT8 bits[MAX_CLEN + 1];
    int codesize[257];
    int others[257];
    int c1, c2;
    int p, i, j;
    long v;

    MEMZERO(bits, sizeof(bits));
    MEMZERO(codesize, sizeof(codesize));
    for (i = 0; i < 257; i++)
        others[i] = -1;

    freq[256] = 1;

    for (;;) {
        c1 = -1;
        v = 1000000000L;
        for (i = 0; i <= 256; i++) {
            if (freq[i] && freq[i] <= v) {
                v = freq[i];
                c1 = i;
            }
        }

        c2 = -1;
        v = 1000000000L;
        for (i = 0; i <= 256; i++) {
            if (freq[i] && freq[i] <= v && i != c1) {
                v = freq[i];
                c2 = i;
            }
        }

        if (c2 < 0)
            break;

        freq[c1] += freq[c2];
        freq[c2] = 0;

        codesize[c1]++;
        while (others[c1] >= 0) {
            c1 = others[c1];
            codesize[c1]++;
        }

        others[c1] = c2;

        codesize[c2]++;
        while (others[c2] >= 0) {
            c2 = others[c2];
            codesize[c2]++;
        }
    }

    for (i = 0; i <= 256; i++) {
        if (codesize[i]) {
            if (codesize[i] > MAX_CLEN)
                ERREXIT(cinfo, JERR_HUFF_CLEN_OVERFLOW);

            bits[codesize[i]]++;
        }
    }

    for (i = MAX_CLEN; i > 16; i--) {
        while (bits[i] > 0) {
            j = i - 2;
            while (bits[j] == 0)
                j--;

            bits[i] -= 2;
            bits[i - 1]++;
            bits[j + 1] += 2;
            bits[j]--;
        }
    }

    while (bits[i] == 0)
        i--;

    bits[i]--;

    memcpy(htbl->bits, bits, sizeof(htbl->bits));

    p = 0;
    for (i = 1; i <= MAX_CLEN; i++) {
        for (j = 0; j <= 255; j++) {
            if (codesize[j] == i)
                htbl->huffval[p++] = (UINT8)j;
        }
    }

    htbl->sent_table = FALSE;
}

// @ 0x00852cf0
void finish_pass_gather(j_compress_ptr cinfo)
{
    huff_entropy_encoder* entropy = (huff_entropy_encoder*)cinfo->entropy;
    int ci, dctbl, actbl;
    struct jpeg_component_info* compptr;
    struct JHUFF_TBL** htblptr;
    boolean did_dc[NUM_HUFF_TBLS], did_ac[NUM_HUFF_TBLS];

    MEMZERO(did_dc, sizeof(did_dc));
    MEMZERO(did_ac, sizeof(did_ac));

    for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
        compptr = cinfo->cur_comp_info[ci];
        dctbl = compptr->dc_tbl_no;
        actbl = compptr->ac_tbl_no;
        if (!did_dc[dctbl]) {
            htblptr = &cinfo->dc_huff_tbl_ptrs[dctbl];
            if (*htblptr == NULL)
                *htblptr = jpeg_alloc_huff_table((jpeg_common_struct*)cinfo);
            jpeg_gen_optimal_table(cinfo, *htblptr,
                                   entropy->dc_count_ptrs[dctbl]);
            did_dc[dctbl] = TRUE;
        }
        if (!did_ac[actbl]) {
            htblptr = &cinfo->ac_huff_tbl_ptrs[actbl];
            if (*htblptr == NULL)
                *htblptr = jpeg_alloc_huff_table((jpeg_common_struct*)cinfo);
            jpeg_gen_optimal_table(cinfo, *htblptr,
                                   entropy->ac_count_ptrs[actbl]);
            did_ac[actbl] = TRUE;
        }
    }
}

// @ 0x00852df0
void start_pass_huff(j_compress_ptr cinfo, boolean gather_statistics)
{
    huff_entropy_encoder* entropy = (huff_entropy_encoder*)cinfo->entropy;
    int ci, dctbl, actbl;
    struct jpeg_component_info* compptr;

    if (gather_statistics) {
        entropy->pub.encode_mcu = encode_mcu_gather;
        entropy->pub.finish_pass = finish_pass_gather;
    } else {
        entropy->pub.encode_mcu = encode_mcu_huff;
        entropy->pub.finish_pass = finish_pass_huff;
    }

    for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
        compptr = cinfo->cur_comp_info[ci];
        dctbl = compptr->dc_tbl_no;
        actbl = compptr->ac_tbl_no;
        if (dctbl < 0 || dctbl >= NUM_HUFF_TBLS ||
            (cinfo->dc_huff_tbl_ptrs[dctbl] == NULL && !gather_statistics))
            ERREXIT1(cinfo, JERR_NO_HUFF_TABLE, dctbl);
        if (actbl < 0 || actbl >= NUM_HUFF_TBLS ||
            (cinfo->ac_huff_tbl_ptrs[actbl] == NULL && !gather_statistics))
            ERREXIT1(cinfo, JERR_NO_HUFF_TABLE, actbl);
        if (gather_statistics) {
            if (entropy->dc_count_ptrs[dctbl] == NULL)
                entropy->dc_count_ptrs[dctbl] = (long*)
                    (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE,
                                               257 * sizeof(long));
            MEMZERO(entropy->dc_count_ptrs[dctbl], 257 * sizeof(long));
            if (entropy->ac_count_ptrs[actbl] == NULL)
                entropy->ac_count_ptrs[actbl] = (long*)
                    (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE,
                                               257 * sizeof(long));
            MEMZERO(entropy->ac_count_ptrs[actbl], 257 * sizeof(long));
        } else {
            jpeg_make_c_derived_tbl(cinfo, cinfo->dc_huff_tbl_ptrs[dctbl],
                                    &entropy->dc_derived_tbls[dctbl]);
            jpeg_make_c_derived_tbl(cinfo, cinfo->ac_huff_tbl_ptrs[actbl],
                                    &entropy->ac_derived_tbls[actbl]);
        }
        entropy->saved.last_dc_val[ci] = 0;
    }

    entropy->saved.put_buffer = 0;
    entropy->saved.put_bits = 0;

    entropy->restarts_to_go = cinfo->restart_interval;
    entropy->next_restart_num = 0;
}

// @ 0x00852f90
void jinit_huff_encoder(j_compress_ptr cinfo)
{
    huff_entropy_encoder* entropy;
    int i;

    entropy = (huff_entropy_encoder*)
        (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE,
                                   sizeof(huff_entropy_encoder));
    cinfo->entropy = (struct jpeg_entropy_encoder*)entropy;
    entropy->pub.start_pass = start_pass_huff;

    for (i = 0; i < NUM_HUFF_TBLS; i++) {
        entropy->dc_derived_tbls[i] = entropy->ac_derived_tbls[i] = NULL;
        entropy->dc_count_ptrs[i] = entropy->ac_count_ptrs[i] = NULL;
    }
}

// @ 0x00852ff0
void jinit_compress_master(j_compress_ptr cinfo)
{
    jinit_c_master_control(cinfo, FALSE);

    if (!cinfo->raw_data_in) {
        jinit_color_converter(cinfo);
        jinit_downsampler(cinfo);
        jinit_c_prep_controller(cinfo, FALSE);
    }
    jinit_forward_dct(cinfo);
    if (cinfo->arith_code) {
        ERREXIT(cinfo, 1 /* JERR_ARITH_NOTIMPL */);
    } else {
        if (cinfo->progressive_mode)
            jinit_phuff_encoder(cinfo);
        else
            jinit_huff_encoder(cinfo);
    }

    jinit_c_coef_controller(cinfo,
                            (cinfo->num_scans > 1 || cinfo->optimize_coding));
    jinit_c_main_controller(cinfo, FALSE);

    jinit_marker_writer(cinfo);

    (*cinfo->mem->realize_virt_arrays)((void*)cinfo);

    (*cinfo->marker->write_file_header)(cinfo);
}

static boolean compress_data_s00850930(j_compress_ptr cinfo, JSAMPIMAGE input_buf)
{
    my_coef_ptr_s00850930 coef = (my_coef_ptr_s00850930) cinfo->coef;
    JDIMENSION MCU_col_num;
    JDIMENSION last_MCU_col = cinfo->MCUs_per_row - 1;
    JDIMENSION last_iMCU_row = cinfo->total_iMCU_rows - 1;
    int blkn, bi, ci, yindex, yoffset, blockcnt;
    JDIMENSION ypos, xpos;
    jpeg_component_info *compptr;

    for (yoffset = coef->MCU_vert_offset; yoffset < coef->MCU_rows_per_iMCU_row;
         yoffset++) {
        for (MCU_col_num = coef->mcu_ctr; MCU_col_num <= last_MCU_col;
             MCU_col_num++) {
            blkn = 0;
            for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
                compptr = cinfo->cur_comp_info[ci];
                blockcnt = (MCU_col_num < last_MCU_col) ? compptr->MCU_width
                                                        : compptr->last_col_width;
                xpos = MCU_col_num * compptr->MCU_sample_width;
                ypos = yoffset * DCTSIZE;
                for (yindex = 0; yindex < compptr->MCU_height; yindex++) {
                    if (coef->iMCU_row_num < last_iMCU_row ||
                        yoffset+yindex < compptr->last_row_height) {
                        ((jpeg_forward_dct_s00850930*)cinfo->fdct)->forward_DCT
                            (cinfo, compptr, input_buf[ci], coef->MCU_buffer[blkn],
                             ypos, xpos, (JDIMENSION) blockcnt);
                        if (blockcnt < compptr->MCU_width) {
                            jzero_far((void*) coef->MCU_buffer[blkn + blockcnt],
                                      (compptr->MCU_width - blockcnt) * 128);
                            for (bi = blockcnt; bi < compptr->MCU_width; bi++) {
                                coef->MCU_buffer[blkn+bi][0][0] = coef->MCU_buffer[blkn+bi-1][0][0];
                            }
                        }
                    } else {
                        jzero_far((void*) coef->MCU_buffer[blkn],
                                  compptr->MCU_width * 128);
                        for (bi = 0; bi < compptr->MCU_width; bi++) {
                            coef->MCU_buffer[blkn+bi][0][0] = coef->MCU_buffer[blkn-1][0][0];
                        }
                    }
                    blkn += compptr->MCU_width;
                    ypos += DCTSIZE;
                }
            }
            if (! (*cinfo->entropy->encode_mcu) (cinfo, coef->MCU_buffer)) {
                coef->MCU_vert_offset = yoffset;
                coef->mcu_ctr = MCU_col_num;
                return FALSE;
            }
        }
        coef->mcu_ctr = 0;
    }
    coef->iMCU_row_num++;
    start_iMCU_row_s00850930(cinfo);
    return TRUE;
}

static void process_data_simple_main_s00852860(j_compress_ptr cinfo, UINT8** input_buf,
                                               JDIMENSION* in_row_ctr, JDIMENSION in_rows_avail)
{
    my_main_ptr_s00852860 main = (my_main_ptr_s00852860)cinfo->main;

    while (main->cur_iMCU_row < cinfo->total_iMCU_rows) {
        if (main->rowgroup_ctr < DCTSIZE)
            (*cinfo->prep->pre_process_data)(cinfo, input_buf, in_row_ctr,
                                             in_rows_avail, main->buffer,
                                             &main->rowgroup_ctr,
                                             (JDIMENSION)DCTSIZE);

        if (main->rowgroup_ctr != DCTSIZE)
            return;

        if (!(*cinfo->coef->compress_data)(cinfo, main->buffer)) {
            if (!main->suspended) {
                (*in_row_ctr)--;
                main->suspended = TRUE;
            }
            return;
        }
        if (main->suspended) {
            (*in_row_ctr)++;
            main->suspended = FALSE;
        }
        main->cur_iMCU_row++;
        main->rowgroup_ctr = 0;
    }
}

static void start_pass_main_s00852860(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
{
    my_main_ptr_s00852860 main = (my_main_ptr_s00852860)cinfo->main;

    if (cinfo->raw_data_in)
        return;

    main->cur_iMCU_row = 0;
    main->rowgroup_ctr = 0;
    main->suspended = FALSE;
    main->pass_mode = pass_mode;

    if (pass_mode == JBUF_PASS_THRU)
        main->pub.process_data = process_data_simple_main_s00852860;
    else
        ERREXIT(cinfo, JERR_BAD_BUFFER_MODE);
}

// @ 0x008530b0
void process_data_simple_main(j_compress_ptr cinfo, UINT8** input_buf, JDIMENSION* in_row_ctr, JDIMENSION in_rows_avail)
{
    my_main_ptr main = (my_main_ptr)cinfo->main;

    while (main->cur_iMCU_row < cinfo->total_iMCU_rows) {
        if (main->rowgroup_ctr < DCTSIZE)
            (*cinfo->prep->pre_process_data)(cinfo, input_buf, in_row_ctr,
                                             in_rows_avail, main->buffer,
                                             &main->rowgroup_ctr,
                                             (JDIMENSION)DCTSIZE);

        if (main->rowgroup_ctr != DCTSIZE)
            return;

        if (!(*cinfo->coef->compress_data)(cinfo, main->buffer)) {
            if (!main->suspended) {
                (*in_row_ctr)--;
                main->suspended = TRUE;
            }
            return;
        }
        if (main->suspended) {
            (*in_row_ctr)++;
            main->suspended = FALSE;
        }
        main->cur_iMCU_row++;
        main->rowgroup_ctr = 0;
    }
}

// @ 0x00853160
void start_pass_main(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
{
    my_main_ptr main = (my_main_ptr)cinfo->main;

    if (cinfo->raw_data_in)
        return;

    main->cur_iMCU_row = 0;
    main->rowgroup_ctr = 0;
    main->suspended = FALSE;
    main->pass_mode = pass_mode;

    switch (pass_mode) {
    case JBUF_PASS_THRU:
        main->pub.process_data = process_data_simple_main;
        break;
    default:
        ERREXIT(cinfo, JERR_BAD_BUFFER_MODE);
        break;
    }
}

// @ 0x008531b0
void jinit_c_main_controller(j_compress_ptr cinfo, boolean need_full_buffer)
{
    my_main_ptr_s00852860 main;
    int ci;
    struct jpeg_component_info* compptr;

    main = (my_main_ptr_s00852860)
        (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE,
                                   sizeof(my_main_controller_s00852860));
    cinfo->main = (struct jpeg_c_main_controller*)main;
    main->pub.start_pass = start_pass_main_s00852860;

    if (cinfo->raw_data_in)
        return;

    if (need_full_buffer) {
        ERREXIT(cinfo, JERR_BAD_BUFFER_MODE);
    } else {
        for (ci = 0, compptr = cinfo->comp_info;
             ci < cinfo->num_components; ci++, compptr++) {
            main->buffer[ci] = (UINT8**)(*cinfo->mem->alloc_sarray)
                ((void*)cinfo, JPOOL_IMAGE,
                 compptr->width_in_blocks * DCTSIZE,
                 (JDIMENSION)(compptr->v_samp_factor * DCTSIZE));
        }
    }
}

// @ 0x00853240
static void emit_marker(j_compress_ptr cinfo, int mark)
{
    emit_byte(cinfo, 0xFF);
    emit_byte(cinfo, mark);
}

// @ 0x008532b0
static void emit_2bytes(j_compress_ptr cinfo, int value)
{
    emit_byte(cinfo, (value >> 8) & 0xFF);
    emit_byte(cinfo, value & 0xFF);
}

// @ 0x00853320
void emit_4bytes(j_compress_ptr cinfo, int value)
{
    emit_byte(cinfo, (value >> 24) & 0xFF);
    emit_byte(cinfo, (value >> 16) & 0xFF);
    emit_byte(cinfo, (value >> 8) & 0xFF);
    emit_byte(cinfo, value & 0xFF);
}

// @ 0x008533f0
static int emit_dqt(j_compress_ptr cinfo, int index)
{
    struct JQUANT_TBL* qtbl = cinfo->quant_tbl_ptrs[index];
    int prec;
    int i;

    if (qtbl == NULL)
        ERREXIT1(cinfo, JERR_NO_QUANT_TABLE, index);

    prec = 0;
    for (i = 0; i < DCTSIZE2; i++) {
        if (qtbl->quantval[i] > 255)
            prec = 1;
    }

    if (!qtbl->sent_table) {
        emit_marker(cinfo, M_DQT);

        emit_2bytes(cinfo, prec ? DCTSIZE2 * 2 + 1 + 2 : DCTSIZE2 + 1 + 2);

        emit_byte(cinfo, index + (prec << 4));

        for (i = 0; i < DCTSIZE2; i++) {
            unsigned int qval = qtbl->quantval[jpeg_natural_order[i]];
            if (prec)
                emit_byte(cinfo, qval >> 8);
            emit_byte(cinfo, qval & 0xFF);
        }

        qtbl->sent_table = TRUE;
    }

    return prec;
}

// @ 0x008535d0
static void emit_dht(j_compress_ptr cinfo, int index, boolean is_ac)
{
    struct JHUFF_TBL* htbl;
    int length, i;

    if (!cinfo->avi1_markers)
        return;

    if (is_ac) {
        htbl = cinfo->ac_huff_tbl_ptrs[index];
        index += 0x10;
    } else {
        htbl = cinfo->dc_huff_tbl_ptrs[index];
    }

    if (htbl == NULL)
        ERREXIT1(cinfo, JERR_NO_HUFF_TABLE, index);

    if (!htbl->sent_table) {
        emit_marker(cinfo, M_DHT);

        length = 0;
        for (i = 1; i <= 16; i++)
            length += htbl->bits[i];

        emit_2bytes(cinfo, length + 2 + 1 + 16);
        emit_byte(cinfo, index);

        for (i = 1; i <= 16; i++)
            emit_byte(cinfo, htbl->bits[i]);

        for (i = 0; i < length; i++)
            emit_byte(cinfo, htbl->huffval[i]);

        htbl->sent_table = TRUE;
    }
}

// @ 0x008541b0
extern "C" void write_tables_only(j_compress_ptr cinfo)
{
    int i;

    emit_marker(cinfo, M_SOI);

    for (i = 0; i < NUM_QUANT_TBLS; i++) {
        if (cinfo->quant_tbl_ptrs[i] != NULL)
            emit_dqt(cinfo, i);
    }

    if (!cinfo->arith_code) {
        for (i = 0; i < NUM_HUFF_TBLS; i++) {
            if (cinfo->dc_huff_tbl_ptrs[i] != NULL)
                emit_dht(cinfo, i, FALSE);
            if (cinfo->ac_huff_tbl_ptrs[i] != NULL)
                emit_dht(cinfo, i, TRUE);
        }
    }

    emit_marker(cinfo, M_EOI);
}

// jcmarker.obj methods installed by jinit_marker_writer (retail addresses in comments)
extern "C" void FUN_00853f20(j_compress_ptr, int, const JOCTET*, unsigned); // 0x00853f20 write_any_marker
extern "C" void FUN_00853f90(j_compress_ptr); // 0x00853f90 write_file_header
extern "C" void FUN_00853fe0(j_compress_ptr); // 0x00853fe0 write_frame_header
extern "C" void FUN_008540c0(j_compress_ptr); // 0x008540c0 write_scan_header
extern "C" void FUN_00854190(j_compress_ptr); // 0x00854190 write_file_trailer

// @ 0x00854290
extern "C" void jinit_marker_writer(j_compress_ptr cinfo)
{
    /* Create the subobject */
    cinfo->marker = (struct jpeg_marker_writer *)
        (*cinfo->mem->alloc_small) ((j_common_ptr) cinfo, JPOOL_IMAGE,
                                    SIZEOF(struct jpeg_marker_writer));
    /* Initialize method pointers */
    cinfo->marker->write_any_marker = FUN_00853f20;
    cinfo->marker->write_file_header = FUN_00853f90;
    cinfo->marker->write_frame_header = FUN_00853fe0;
    cinfo->marker->write_scan_header = FUN_008540c0;
    cinfo->marker->write_file_trailer = FUN_00854190;
    cinfo->marker->write_tables_only = write_tables_only;
}

// @ 0x008544e0
void cTerrainExport::FUN_008544e0()
{
    int i;
    int local_a30[10];
    unsigned int auStack_a08[16 * 0x40];

    if (m0A0 < 1) {
        cJob* j = mJob;
        j->m14 = 0x11;
        j->m18 = 0;
        j->Error();
    }

    int* pj = m0A4;
    if (pj[5] == 0 && pj[6] == 0x3f) {
        m0DC = 0;
        if (m034 >= 1) {
            int n = m034;
            for (i = 0; i < n; i++)
                local_a30[i] = 0;
        }
    } else {
        m0DC = 1;
        if (m034 >= 1) {
            int n = m034 & 0xffffff;
            for (i = 0; i < (n << 6); i++)
                auStack_a08[i] = 0xffffffff;
        }
    }

    int job = 1;
    if (m0A0 >= 1) do {
        int cnt = pj[0];
        if (cnt < 1 || cnt > 4) {
            cJob* j = mJob;
            j->m14 = 0x18;
            j->m18 = cnt;
            j->m1C = 4;
            j->Error();
        }
        for (i = 0; i < cnt; i++) {
            int lv = pj[i + 1];
            if (lv < 0 || m034 <= lv) {
                cJob* j = mJob;
                j->m14 = 0x11;
                j->m18 = job;
                j->Error();
            }
            if (i > 0 && lv <= pj[i]) {
                cJob* j = mJob;
                j->m14 = 0x11;
                j->m18 = job;
                j->Error();
            }
        }

        unsigned int u5 = (unsigned int)pj[5];
        int u6 = pj[6];
        unsigned int u2 = (unsigned int)pj[7];
        unsigned int u3 = (unsigned int)pj[8];

        if (m0DC == 0) {
            if (u5 != 0 || u6 != 0x3f || u2 != 0 || u3 != 0) {
                cJob* j = mJob;
                j->m14 = 0xf;
                j->m18 = job;
                j->Error();
            }
            int c2 = cnt;
            int* pp = pj;
            if (c2 > 0) {
                do {
                    int lv = pp[1];
                    if (local_a30[lv] != 0) {
                        cJob* j = mJob;
                        j->m14 = 0x11;
                        j->m18 = job;
                        j->Error();
                    }
                    c2--;
                    local_a30[lv] = 1;
                    pp++;
                } while (c2 != 0);
            }
        } else {
            if (u5 > 0x3f || (int)u6 < (int)u5 ||
                u6 > 0x3f || u2 > 0xd || (int)u3 < 0 || u3 > 0xd) {
                cJob* j = mJob;
                j->m14 = 0xf;
                j->m18 = job;
                j->Error();
            }
            if (u5 == 0) {
                if (u6 != 0) {
                    cJob* j = mJob;
                    j->m14 = 0xf;
                    j->m18 = job;
                    j->Error();
                }
            } else if (cnt != 1) {
                cJob* j = mJob;
                j->m14 = 0xf;
                j->m18 = job;
                j->Error();
            }
            int c3 = cnt;
            int* pp = pj;
            if (c3 > 0) {
                do {
                    pp++;
                    unsigned int* row = auStack_a08 + (*pp) * 0x40;
                    unsigned int k = u5;
                    if (u5 != 0 && (int)*row < 0) {
                        cJob* j = mJob;
                        j->m14 = 0xf;
                        j->m18 = job;
                        j->Error();
                    }
                    for (; (int)k <= u6; k++) {
                        if ((int)row[k] < 0) {
                            if (u2 != 0) {
                                cJob* j = mJob;
                                j->m14 = 0xf;
                                j->m18 = job;
                                j->Error();
                            }
                        } else if (u2 != row[k] || u3 != u2 - 1) {
                            cJob* j = mJob;
                            j->m14 = 0xf;
                            j->m18 = job;
                            j->Error();
                        }
                        row[k] = u3;
                    }
                    c3--;
                } while (c3 != 0);
            }
        }

        job++;
        pj += 9;
    } while (job <= m0A0);

    i = 0;
    if (m0DC == 0) {
        if (m034 > 0) {
            do {
                if (local_a30[i] == 0) {
                    cJob* j = mJob;
                    j->m14 = 0x2c;
                    j->Error();
                }
                i++;
            } while (i < m034);
        }
    } else if (m034 > 0) {
        unsigned int* row = auStack_a08;
        do {
            if ((int)*row < 0) {
                cJob* j = mJob;
                j->m14 = 0x2c;
                j->Error();
            }
            i++;
            row += 0x40;
        } while (i < m034);
    }
}

// @ 0x008548a0
void cTerrainExport::FUN_008548a0()
{
    if (m0A4 != 0) {
        int* q = (int*)((char*)m0A4 + ((cSlot*)m144)->m20 * 0x24);
        m0EC = q[0];
        if (q[0] > 0) {
            cLevel** dst = m0F0;
            int* src = q + 1;
            int i = 0;
            do {
                *dst = (cLevel*)(*src * 0x54 + m03C);
                src++;
                i++;
                dst++;
            } while (i < q[0]);
        }
        m134 = q[5];
        m138 = q[6];
        m13C = q[7];
        m140 = q[8];
        return;
    }
    if (m034 > 4) {
        cJob* j = mJob;
        j->m14 = 0x18;
        j->m18 = m034;
        j->m1C = 4;
        j->Error();
    }
    int n = m034;
    m0EC = n;
    if (n > 0) {
        cLevel** dst = m0F0;
        int off = 0;
        int i = 0;
        do {
            *dst = (cLevel*)(m03C + off);
            off += 0x54;
            i++;
            dst++;
        } while (i < n);
    }
    m134 = 0;
    m138 = 0x3f;
    m13C = 0;
    m140 = 0;
}

// @ 0x00854990
void cTerrainExport::FUN_00854990()
{
    int e = m0EC;
    if (e == 1) {
        cLevel* lv = m0F0[0];
        m100 = lv->m1C;
        m104 = lv->m20;
        unsigned int a = (unsigned int)lv->m0C;
        unsigned int b = (unsigned int)lv->m20;
        unsigned int quo = b / a;
        unsigned int rem = b % a;
        lv->m34 = 1;
        lv->m38 = 1;
        lv->m3C = 1;
        lv->m40 = 8;
        lv->m44 = 1;
        if (rem == 0)
            rem = a;
        lv->m48 = (int)rem;
        m108 = 1;
        m10C[0] = 0;
        (void)quo;
    } else {
        if (e < 1 || e > 4) {
            cJob* j = mJob;
            j->m14 = 0x18;
            j->m18 = e;
            j->m1C = 4;
            j->Error();
        }
        m100 = jdiv_round_up(m018, m0E0 * 8);
        m104 = jdiv_round_up(m01C, m0E4 * 8);
        m108 = 0;
        if (e > 0) {
            int idx = 0;
            for (int i = 0; i < e; i++) {
                cLevel* lv = m0F0[i];
                unsigned int w = (unsigned int)lv->m08;
                lv->m40 = (int)(w * 8);
                unsigned int rem = (unsigned int)lv->m1C % w;
                unsigned int c = (unsigned int)lv->m0C;
                int prod = (int)(c * w);
                lv->m34 = (int)w;
                lv->m38 = (int)c;
                lv->m3C = prod;
                if (rem == 0)
                    rem = w;
                lv->m44 = (int)rem;
                unsigned int rem2 = (unsigned int)lv->m20 % c;
                if (rem2 == 0)
                    rem2 = c;
                lv->m48 = (int)rem2;
                if (m108 + prod > 10) {
                    cJob* j = mJob;
                    j->m14 = 0xb;
                    j->Error();
                }
                for (int k = prod; k > 0; k--) {
                    m10C[m108] = (void*)idx;
                    m108 = m108 + 1;
                }
                idx++;
            }
        }
    }
    if (m0C4 > 0) {
        int v = m100 * m0C4;
        if (v >= 0xffff)
            v = 0xffff;
        m0C0 = v;
    }
}

// the two members read no this: reach their code as plain functions
struct R_s00854b60 {
    static __forceinline void Call(void (cTerrainExport::*m)()) { union { void (cTerrainExport::*pm)(); void (__cdecl* pf)(); } u; u.pm = m; u.pf(); }
};
// @ 0x00854b60
void FUN_00854b60(cTerrainExport* p)
{
    int t1003, t1010, t1038, t1043, t1064, t1069, t1079, t1094, t1106;
    t1003 = *(int*)((char*)p + 324);
    switch ((unsigned int)(((int)(*(int*)((char*)t1003 + 20))))) {
      default:
        *(int*)((char*)(((int)(*(int*)(char*)p))) + 20) = 47;
        t1010 = *(int*)((char*)(((int)(*(int*)(char*)p))));
        ((void (__cdecl*)(int))(t1010))((int)((int)(((int)p))));
        do {
            break;
          case 1:
            R_s00854b60::Call(&cTerrainExport::FUN_008548a0);
            R_s00854b60::Call(&cTerrainExport::FUN_00854990);
            if (*(int*)((char*)p + 308) == 0) {
                if (*(int*)((char*)p + 316) != 0) {
                    if (*(int*)((char*)p + 172) == 0) {
                        *(int*)((char*)t1003 + 24) += 1;
                        *(int*)((char*)t1003 + 20) = 2;
                      case 2:
                        if (*(int*)((char*)p + 176) == 0) {
                            R_s00854b60::Call(&cTerrainExport::FUN_008548a0);
                            R_s00854b60::Call(&cTerrainExport::FUN_00854990);
                        }
                        ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 356)))))))((int)p, 0);
                        ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 336)))))))((int)p, 2);
                        if (*(int*)((char*)t1003 + 32) == 0) {
                            t1038 = *(int*)((char*)(((int)(*(int*)((char*)p + 340)))) + 8);
                            ((void (__cdecl*)(int))(t1038))((int)((int)(((int)p))));
                        }
                        t1043 = *(int*)((char*)(((int)(*(int*)((char*)p + 340)))) + 12);
                        ((void (__cdecl*)(int))(t1043))((int)((int)(((int)p))));
                        *(int*)((char*)t1003 + 12) = 0;
                        break;
                    }
                }
            }
            ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 356)))))))((int)p, 1);
            ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 336)))))))((int)p, 2);
            *(int*)((char*)t1003 + 12) = 0;
            break;
          case 0:
            R_s00854b60::Call(&cTerrainExport::FUN_008548a0);
            R_s00854b60::Call(&cTerrainExport::FUN_00854990);
            if (*(int*)((char*)p + 168) == 0) {
                t1064 = *(int*)((char*)(((int)(*(int*)((char*)p + 344)))));
                ((void (__cdecl*)(int))(t1064))((int)((int)(((int)p))));
                t1069 = *(int*)((char*)(((int)(*(int*)((char*)p + 348)))));
                ((void (__cdecl*)(int))(t1069))((int)((int)(((int)p))));
                ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 332)))))))((int)p, 0);
            }
            t1079 = *(int*)((char*)(((int)(*(int*)((char*)p + 352)))));
            ((void (__cdecl*)(int))(t1079))((int)((int)(((int)p))));
            ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 356)))))))((int)p, *(int*)((char*)p + 176));
            t1094 = ((int)((int)(((unsigned char)((int)(*(int*)((char*)t1003 + 28)) <= 1))) - 1)) & 3;
            ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 336)))))))((int)p, t1094);
            ((void (__cdecl*)(int, int))(*(int*)((char*)(((int)(*(int*)((char*)p + 328)))))))((int)p, 0);
            *(int*)((char*)t1003 + 12) = (int)((int)(((unsigned char)((int)(*(int*)((char*)p + 176)) == 0))));
        } while (0);
        t1106 = *(int*)((char*)t1003 + 24);
        *(int*)((char*)t1003 + 16) = (int)((int)(((unsigned char)(t1106 == (int)(((int)(((int)(*(int*)((char*)t1003 + 28))) - 1)))))));
        if (*(int*)((char*)p + 8) != 0) {
            *(int*)((char*)(((int)(*(volatile int*)((char*)p + 8)))) + 12) = t1106;
            *(int*)((char*)(((int)(*(int*)((char*)p + 8)))) + 16) = (int)(((int)(*(int*)((char*)t1003 + 28))));
        }
        return;
    }
}

// @ 0x00854d10
void FUN_00854d10(cTerrainExport* p)
{
    ((cSlot*)p->m144)->m0C = 0;
    void* a = p->m154;
    void* f2 = *(void**)((char*)a + 8);
    ((void(__cdecl*)(cTerrainExport*))f2)(p);
    void* b = p->m154;
    void* f3 = *(void**)((char*)b + 0xc);
    ((void(__cdecl*)(cTerrainExport*))f3)(p);
}

// @ 0x00854d40
void FUN_00854d40(cTerrainExport* p)
{
    cSlot* s = (cSlot*)p->m144;
    void* base = p->m164;
    void* f = *(void**)((char*)base + 8);
    ((void(__cdecl*)(cTerrainExport*))f)(p);

    bool bumpDone = false;
    switch (s->m14) {
    case 0:
        s->m14 = 2;
        if (p->m0B0 == 0)
            bumpDone = true;
        break;
    case 1:
        s->m18 = s->m18 + 1;
        s->m14 = 2;
        return;
    case 2:
        if (p->m0B0 != 0) {
            s->m20 = s->m20 + 1;
            s->m18 = s->m18 + 1;
            s->m14 = 1;
            return;
        }
        bumpDone = true;
        break;
    default:
        break;
    }
    if (bumpDone)
        s->m20 = s->m20 + 1;
    s->m18 = s->m18 + 1;
}

// @ 0x00854db0
void jinit_c_master_control(j_compress_ptr cinfo, boolean a3)
{
    cTerrainExport* p = (cTerrainExport*)cinfo;
    void** vt = (void**)p->mAllocVtbl;
    void* fn = vt[0];
    cSlot* s = (cSlot*)((void*(__cdecl*)(cTerrainExport*, int, int))fn)(p, 1, 0x24);
    p->m144 = s;
    s->pfn0 = (void*)0x00854b60;
    s->pfn4 = (void*)0x00854d10;
    s->pfn8 = (void*)0x00854d40;
    s->m10 = 0;
    ((void(__cdecl*)(cTerrainExport*))0x00854300)(p);
    if (p->m0A4 == 0) {
        p->m0DC = 0;
        p->m0A0 = 1;
    } else {
        p->FUN_008544e0();
    }
    if (p->m0DC != 0)
        p->m0B0 = 1;
    if (a3 == 0)
        s->m14 = 0;
    else
        s->m14 = 2 - (p->m0B0 != 0 ? 1 : 0);
    s->m20 = 0;
    s->m18 = 0;
    if (p->m0B0 != 0)
        s->m1C = p->m0A0 * 2;
    else
        s->m1C = p->m0A0;
}
