// src/game/UTFSpore_Win32/jccolor.cpp -- migrated from slice(s) s008544e0, s0084faf0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/jccolor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cJob.h"
using SP::cJob;

// unnamed retail callees and globals (address in the comment)
extern void FUN_00852ff0(void*);           // 0x00852ff0

// ---- items of slice s0084faf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void FUN_00852ff0(void*);           // 0x00852ff0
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
void FUN_00854db0(cTerrainExport* p, int a3);
// ---- items of slice s008544e0 end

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
    FUN_00852ff0(cinfo);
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

// jcmarker.obj methods installed by jinit_marker_writer (retail addresses in comments)
extern "C" void FUN_00853f20(j_compress_ptr, int, const JOCTET*, unsigned); // 0x00853f20 write_any_marker
extern "C" void FUN_00853f90(j_compress_ptr); // 0x00853f90 write_file_header
extern "C" void FUN_00853fe0(j_compress_ptr); // 0x00853fe0 write_frame_header
extern "C" void FUN_008540c0(j_compress_ptr); // 0x008540c0 write_scan_header
extern "C" void FUN_00854190(j_compress_ptr); // 0x00854190 write_file_trailer
extern "C" void FUN_008541b0(j_compress_ptr); // 0x008541b0 write_tables_only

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
    cinfo->marker->write_tables_only = FUN_008541b0;
}

// @ 0x00854db0
void FUN_00854db0(cTerrainExport* p, int a3)
{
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
