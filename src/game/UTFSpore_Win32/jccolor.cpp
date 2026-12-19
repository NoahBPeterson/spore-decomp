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
    int MCU_width;                             // +0x30
    int MCU_height;                            // +0x34
    int MCU_blocks;                            // +0x38
    int MCU_sample_width;                      // +0x3c
    int last_col_width;                        // +0x40
    int last_row_height;                       // +0x44
    struct JQUANT_TBL* quant_table;            // +0x48
    void* dct_table;                           // +0x4c
    int pad_50;                                // +0x50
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
    boolean (*encode_mcu)(struct jpeg_compress_struct*, JCOEF***);          // +0x04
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
void jinit_c_coef_controller(j_compress_ptr, boolean);// 0x00850e30
void jinit_c_main_controller(j_compress_ptr, boolean);// 0x008531b0
void jinit_marker_writer(j_compress_ptr);             // 0x00854290
// ---- items of slice s00852860 end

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
