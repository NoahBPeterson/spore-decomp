// src/game/UTFSpore_Win32/jdmarker.cpp -- migrated from slice(s) s0085ad60, s008544e0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/jdmarker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cJob.h"
using SP::cJob;

struct cTerrainExport;

// The migrated compression functions use the retail libjpeg 6a types and macros.  The headers
// are the ones tools/ci/setup_oss.sh places under work/, already used by the OSS include at the
// end of this file (its own #include of jpeglib.h is then a no-op).
#define JPEG_INTERNALS
// jpegint.h declares the zigzag map with C++ linkage; the definition (_at_00850000.cpp) is extern "C".
extern "C" const int jpeg_natural_order[];   // 0x0141e880
#include "../../../work/third_party/build/jpeg-6a-retail/jinclude.h"
#include "../../../work/third_party/build/jpeg-6a-retail/jpeglib.h"
// jccolor.cpp defines it with a `long*` parameter, not jchuff.h's `long freq[]` (a different symbol).
void jpeg_gen_optimal_table(j_compress_ptr cinfo, JHUFF_TBL* htbl, long* freq);   // 0x00852aa0
#include "../../../work/third_party/build/jpeg-6a-retail/jchuff.h"

// The migrated source spells SIZEOF(x) as plain sizeof(x).
#undef SIZEOF
#define SIZEOF(x) sizeof(x)

// The zigzag map the progressive Huffman encoders index is the retail table at 0x0141e880.
// It is DEFINED in _at_00850000.cpp (which other functions there still use); declare it here.
extern "C" const int gOutMap_141e880[80];   // 0x0141e880

// The error reporter the terrain export reaches through mJob: the published SP::cJob header has
// the same layout but not these fields, so name the fields the retail code uses here.
struct TerrainJob {
    void** mVtbl;                    // +0x00
    int    m04, m08, m0C, m10;       // +0x04 .. +0x10
    int    m14;                      // +0x14 error code
    int    m18;                      // +0x18 error arg0
    int    m1C, m20;                 // +0x1c .. +0x20
    void Error() { ((void(__thiscall*)(TerrainJob*))mVtbl[0])(this); }
};

#define MAX_CORR_BITS 1000

struct BlobTab { int v[0x40]; };
struct BlobSrc {
    int  h0, h1, h2, h3;             // +0x00 header dwords
    unsigned char b;                 // +0x10 header byte
    unsigned char pad[3];
    BlobTab tab;                     // +0x14 table (0x100 bytes)
};
// The record at 0x141d050 has its table 8 bytes after the header byte (+0x18, not +0x14): retail copies from 0x141d068.
struct BlobSrcWide {
    int  h0, h1, h2, h3;             // +0x00 header dwords
    unsigned char b;                 // +0x10 header byte
    unsigned char pad[7];
    BlobTab tab;                     // +0x18 table (0x100 bytes)
};
template <class Src>
static __forceinline void FillBlob(cTerrainExport* p, int* slot, Src* src)
{
    if (*slot == 0)
        *slot = (int)jpeg_alloc_huff_table((j_common_ptr)p);
    {
        int* buf = (int*)*slot;
        buf[0] = src->h0;
        buf[1] = src->h1;
        buf[2] = src->h2;
        buf[3] = src->h3;
        *(unsigned char*)(buf + 4) = src->b;
    }
    *(BlobTab*)((char*)*slot + 0x11) = src->tab;
    *(int*)((char*)*slot + 0x114) = 0;
}
extern "C" BlobSrc g141d010;  // 0x0141d010
extern "C" BlobSrcWide g141d050;  // 0x0141d050
extern "C" BlobSrc g141d030;  // 0x0141d030
extern "C" BlobSrc g141d10c;  // 0x0141d10c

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
// jpeg_common_struct / jpeg_memory_mgr view (jdmarker.c: jpeg_alloc_quant_table)
struct AllocMgr
{
    void* (__cdecl* alloc_small)(void* cinfo, int pool_id, unsigned size);  // +0x00
    void* (__cdecl* alloc_large)(void* cinfo, int pool_id, unsigned size);  // +0x04
};
struct CommonInfo
{
    void*     err;                      // +0x00
    AllocMgr* mem;                      // +0x04
};
// ---- items of slice s008544e0 end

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
    uint32_t  v;                        // +0x18
    uint32_t  pad1c[2];                 // +0x1c
    int32_t   row;                      // +0x24
    uint32_t  span;                     // +0x28
    uint32_t  pad2c[2];                 // +0x2c
    uint32_t  level;                    // +0x34
    uint8_t   pad38[0x1c];              // +0x38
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
    uint8_t   pad28[0x68];
    int32_t   scanCount;                // +0x90
    uint8_t   pad94[0x40];              // +0x94
    uint8_t   pad_d4[4];                // +0xd4
    Surf*     surfs;                    // +0xd8
    uint8_t   padext[0x460];            // +0xdc
    int32_t   size;                     // +0x53c
    int32_t   limit;                    // +0x540
    uint8_t   pad544[4];                // +0x544
    int32_t   compsInScan;              // +0x548
    Surf*     curComps[4];              // +0x54c
    uint8_t   pad55c[0x34];             // +0x55c
    int32_t   ss;                       // +0x590
    int32_t   se;                       // +0x594
    int32_t   ah;                       // +0x598
    int32_t   al;                       // +0x59c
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
    int32_t   sawSOF;                   // +0x54
    int32_t   unreadMarker;             // +0x58
};
// ---- items of slice s0085ad60 end

// @ 0x00854ed0
__declspec(noinline) JQUANT_TBL* jpeg_alloc_quant_table(j_common_ptr common)
{
    CommonInfo* cinfo = (CommonInfo*)common;
    uint8_t* tbl = (uint8_t*)(*cinfo->mem->alloc_small)((void*)cinfo, 0, 0x84);
    *(int32_t*)(tbl + 0x80) = 0;
    return (JQUANT_TBL*)tbl;
}

// @ 0x00854f00
// jpeg_alloc_huff_table: the 0x118-byte record is a Huffman table (17 code
// length counts, 256 symbol values, then the sent_table flag), allocated
// through the memory manager's alloc_small slot.
struct HuffTable
{
    uint8_t bits[17];                  // +0x000
    uint8_t huffval[256];              // +0x011
    int     sent_table;                // +0x114
};
struct HuffMemoryMgr
{
    void* (__cdecl* alloc_small)(cTerrainExport*, int, size_t);   // +0x00
};
__declspec(noinline) JHUFF_TBL* jpeg_alloc_huff_table(j_common_ptr cinfo)
{
    cTerrainExport* p = (cTerrainExport*)cinfo;
    HuffTable* tbl = (HuffTable*)(*((HuffMemoryMgr*)p->mAllocVtbl)->alloc_small)(p, 0, sizeof(HuffTable));
    tbl->sent_table = 0;
    return (JHUFF_TBL*)tbl;
}

// @ 0x00854f30
void jpeg_add_quant_table(j_compress_ptr cinfo, int a1, const unsigned int* basic_table, int a3, boolean a4)
{
    cTerrainExport* p = (cTerrainExport*)cinfo;
    const int* a2 = (const int*)basic_table;
    if (p->m010 != 100) {
        TerrainJob* j = (TerrainJob*)p->mJob;
        j->m14 = 0x12;
        j->m18 = p->m010;
        j->Error();
    }
    int* slots = &p->m040;
    if (slots[a1] == 0)
        slots[a1] = (int)jpeg_alloc_quant_table((j_common_ptr)p);

    unsigned short* out = (unsigned short*)slots[a1];
    const int* src = a2;
    int off = 0;
    do {
        int v;
        v = (src[0] * a3 + 0x32) / 100;
        if (v < 1) v = 1;
        else if (v > 0x7fff) v = 0x7fff;
        if (a4 != 0 && v > 0xff) v = 0xff;
        out[off + 0] = (unsigned short)v;

        v = (src[1] * a3 + 0x32) / 100;
        if (v < 1) v = 1;
        else if (v > 0x7fff) v = 0x7fff;
        if (a4 != 0 && v > 0xff) v = 0xff;
        out[off + 1] = (unsigned short)v;

        v = (src[2] * a3 + 0x32) / 100;
        if (v < 1) v = 1;
        else if (v > 0x7fff) v = 0x7fff;
        if (a4 != 0 && v > 0xff) v = 0xff;
        out[off + 2] = (unsigned short)v;

        v = (src[3] * a3 + 0x32) / 100;
        if (v < 1) v = 1;
        else if (v > 0x7fff) v = 0x7fff;
        if (a4 != 0 && v > 0xff) v = 0xff;
        out[off + 3] = (unsigned short)v;

        off += 4;
        src += 4;
    } while (off < 0x40);

    slots[a1] = slots[a1];
    ((int*)slots[a1])[0x80 / 4] = 0;
}

// @ 0x00855150
void FUN_00855150(cTerrainExport* p)
{
    FillBlob(p, &p->m040 + 4, &g141d010);
    FillBlob(p, &p->m040 + 8, &g141d050);
    FillBlob(p, &p->m040 + 5, &g141d030);
    FillBlob(p, &p->m040 + 9, &g141d10c);
}

// @ 0x008552d0
void FUN_008552d0(cTerrainExport* p)
{
    FillBlob(p, &p->m0B0 + 1, &g141d010);
    FillBlob(p, &p->m0B0 + 5, &g141d050);
    FillBlob(p, &p->m0B0 + 2, &g141d030);
    FillBlob(p, &p->m0B0 + 6, &g141d10c);
}

// ---- progressive Huffman entropy encoder stand-ins (s00855490, s008561e0) ----
struct phuff_entropy_encoder_s00855490 {
    struct jpeg_entropy_encoder pub;                 // +0x00
    boolean gather_statistics;                       // +0x0c
    JOCTET* next_output_byte;                        // +0x10
    unsigned free_in_buffer;                         // +0x14
    INT32 put_buffer;                                // +0x18
    int put_bits;                                    // +0x1c
    j_compress_ptr cinfo;                            // +0x20
    int last_dc_val[MAX_COMPS_IN_SCAN];              // +0x24
    int ac_tbl_no;                                   // +0x34
    unsigned int EOBRUN;                             // +0x38
    unsigned int BE;                                 // +0x3c
    char* bit_buffer;                                // +0x40
    unsigned int restarts_to_go;                     // +0x44
    int next_restart_num;                            // +0x48
    c_derived_tbl* derived_tbls[NUM_HUFF_TBLS];      // +0x4c
    long* count_ptrs[NUM_HUFF_TBLS];                 // +0x5c
};
typedef phuff_entropy_encoder_s00855490* phuff_entropy_ptr_s00855490;
static void dump_buffer_phuff_s00855490(phuff_entropy_ptr_s00855490);
static void emit_bits_phuff_s00855490(phuff_entropy_ptr_s00855490, unsigned int, int);
static void emit_buffered_bits_phuff_s00855490(phuff_entropy_ptr_s00855490, char*, unsigned int);
static void emit_eobrun_phuff_s00855490(phuff_entropy_ptr_s00855490);
static void emit_restart_phuff_s00855490(phuff_entropy_ptr_s00855490, int);
static void emit_symbol_phuff_s00855490(phuff_entropy_ptr_s00855490, int, int);
static void flush_bits_phuff_s00855490(phuff_entropy_ptr_s00855490);
static boolean encode_mcu_DC_first_s00855e00(j_compress_ptr, JBLOCKROW*);
static boolean encode_mcu_AC_first_s00855f50(j_compress_ptr, JBLOCKROW*);
static boolean encode_mcu_DC_refine_s00856120(j_compress_ptr, JBLOCKROW*);
static boolean encode_mcu_AC_refine_s008561e0(j_compress_ptr, JBLOCKROW*);
static void finish_pass_phuff_s00856450(j_compress_ptr);
static void finish_pass_gather_phuff_s008564a0(j_compress_ptr);
#define emit_byte_phuff(e,v) { *(e)->next_output_byte++ = (JOCTET)(v); if (--(e)->free_in_buffer == 0) dump_buffer_phuff_s00855490(e); }

static int jpeg_quality_scaling_s00855490(int quality)
{
    if (quality <= 0) quality = 1;
    if (quality > 100) quality = 100;
    if (quality < 50)
        quality = 5000 / quality;
    else
        quality = 200 - quality * 2;
    return quality;
}
static void jpeg_set_linear_quality_s00855490(j_compress_ptr cinfo, int scale_factor, boolean force_baseline)
{
    static const unsigned int std_luminance_quant_tbl[DCTSIZE2] = {
        16,  11,  10,  16,  24,  40,  51,  61,
        12,  12,  14,  19,  26,  58,  60,  55,
        14,  13,  16,  24,  40,  57,  69,  56,
        14,  17,  22,  29,  51,  87,  80,  62,
        18,  22,  37,  56,  68, 109, 103,  77,
        24,  35,  55,  64,  81, 104, 113,  92,
        49,  64,  78,  87, 103, 121, 120, 101,
        72,  92,  95,  98, 112, 100, 103,  99
    };
    static const unsigned int std_chrominance_quant_tbl[DCTSIZE2] = {
        17,  18,  24,  47,  99,  99,  99,  99,
        18,  21,  26,  66,  99,  99,  99,  99,
        24,  26,  56,  99,  99,  99,  99,  99,
        47,  66,  99,  99,  99,  99,  99,  99,
        99,  99,  99,  99,  99,  99,  99,  99,
        99,  99,  99,  99,  99,  99,  99,  99,
        99,  99,  99,  99,  99,  99,  99,  99,
        99,  99,  99,  99,  99,  99,  99,  99
    };
    jpeg_add_quant_table(cinfo, 0, std_luminance_quant_tbl, scale_factor, force_baseline);
    jpeg_add_quant_table(cinfo, 1, std_chrominance_quant_tbl, scale_factor, force_baseline);
}
static void add_huff_table_s00855490(j_compress_ptr cinfo, JHUFF_TBL** htblptr, const UINT8* bits, const UINT8* val)
{
    if (*htblptr == NULL)
        *htblptr = jpeg_alloc_huff_table((j_common_ptr)cinfo);
    MEMCOPY((*htblptr)->bits, bits, SIZEOF((*htblptr)->bits));
    MEMCOPY((*htblptr)->huffval, val, SIZEOF((*htblptr)->huffval));
    (*htblptr)->sent_table = FALSE;
}
static void std_huff_tables_s00855490(j_compress_ptr cinfo)
{
    static const UINT8 bits_dc_luminance[17] = { 0, 0, 1, 5, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0 };
    static const UINT8 val_dc_luminance[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 };
    static const UINT8 bits_dc_chrominance[17] = { 0, 0, 3, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0 };
    static const UINT8 val_dc_chrominance[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 };
    static const UINT8 bits_ac_luminance[17] = { 0, 0, 2, 1, 3, 3, 2, 4, 3, 5, 5, 4, 4, 0, 0, 1, 0x7d };
    static const UINT8 val_ac_luminance[] = {
        0x01, 0x02, 0x03, 0x00, 0x04, 0x11, 0x05, 0x12,
        0x21, 0x31, 0x41, 0x06, 0x13, 0x51, 0x61, 0x07,
        0x22, 0x71, 0x14, 0x32, 0x81, 0x91, 0xa1, 0x08,
        0x23, 0x42, 0xb1, 0xc1, 0x15, 0x52, 0xd1, 0xf0,
        0x24, 0x33, 0x62, 0x72, 0x82, 0x09, 0x0a, 0x16,
        0x17, 0x18, 0x19, 0x1a, 0x25, 0x26, 0x27, 0x28,
        0x29, 0x2a, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39,
        0x3a, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49,
        0x4a, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59,
        0x5a, 0x63, 0x64, 0x65, 0x66, 0x67, 0x68, 0x69,
        0x6a, 0x73, 0x74, 0x75, 0x76, 0x77, 0x78, 0x79,
        0x7a, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89,
        0x8a, 0x92, 0x93, 0x94, 0x95, 0x96, 0x97, 0x98,
        0x99, 0x9a, 0xa2, 0xa3, 0xa4, 0xa5, 0xa6, 0xa7,
        0xa8, 0xa9, 0xaa, 0xb2, 0xb3, 0xb4, 0xb5, 0xb6,
        0xb7, 0xb8, 0xb9, 0xba, 0xc2, 0xc3, 0xc4, 0xc5,
        0xc6, 0xc7, 0xc8, 0xc9, 0xca, 0xd2, 0xd3, 0xd4,
        0xd5, 0xd6, 0xd7, 0xd8, 0xd9, 0xda, 0xe1, 0xe2,
        0xe3, 0xe4, 0xe5, 0xe6, 0xe7, 0xe8, 0xe9, 0xea,
        0xf1, 0xf2, 0xf3, 0xf4, 0xf5, 0xf6, 0xf7, 0xf8,
        0xf9, 0xfa };
    static const UINT8 bits_ac_chrominance[17] = { 0, 0, 2, 1, 2, 4, 4, 3, 4, 7, 5, 4, 4, 0, 1, 2, 0x77 };
    static const UINT8 val_ac_chrominance[] = {
        0x00, 0x01, 0x02, 0x03, 0x11, 0x04, 0x05, 0x21,
        0x31, 0x06, 0x12, 0x41, 0x51, 0x07, 0x61, 0x71,
        0x13, 0x22, 0x32, 0x81, 0x08, 0x14, 0x42, 0x91,
        0xa1, 0xb1, 0xc1, 0x09, 0x23, 0x33, 0x52, 0xf0,
        0x15, 0x62, 0x72, 0xd1, 0x0a, 0x16, 0x24, 0x34,
        0xe1, 0x25, 0xf1, 0x17, 0x18, 0x19, 0x1a, 0x26,
        0x27, 0x28, 0x29, 0x2a, 0x35, 0x36, 0x37, 0x38,
        0x39, 0x3a, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48,
        0x49, 0x4a, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58,
        0x59, 0x5a, 0x63, 0x64, 0x65, 0x66, 0x67, 0x68,
        0x69, 0x6a, 0x73, 0x74, 0x75, 0x76, 0x77, 0x78,
        0x79, 0x7a, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87,
        0x88, 0x89, 0x8a, 0x92, 0x93, 0x94, 0x95, 0x96,
        0x97, 0x98, 0x99, 0x9a, 0xa2, 0xa3, 0xa4, 0xa5,
        0xa6, 0xa7, 0xa8, 0xa9, 0xaa, 0xb2, 0xb3, 0xb4,
        0xb5, 0xb6, 0xb7, 0xb8, 0xb9, 0xba, 0xc2, 0xc3,
        0xc4, 0xc5, 0xc6, 0xc7, 0xc8, 0xc9, 0xca, 0xd2,
        0xd3, 0xd4, 0xd5, 0xd6, 0xd7, 0xd8, 0xd9, 0xda,
        0xe2, 0xe3, 0xe4, 0xe5, 0xe6, 0xe7, 0xe8, 0xe9,
        0xea, 0xf2, 0xf3, 0xf4, 0xf5, 0xf6, 0xf7, 0xf8,
        0xf9, 0xfa };
    add_huff_table_s00855490(cinfo, &cinfo->dc_huff_tbl_ptrs[0], bits_dc_luminance, val_dc_luminance);
    add_huff_table_s00855490(cinfo, &cinfo->ac_huff_tbl_ptrs[0], bits_ac_luminance, val_ac_luminance);
    add_huff_table_s00855490(cinfo, &cinfo->dc_huff_tbl_ptrs[1], bits_dc_chrominance, val_dc_chrominance);
    add_huff_table_s00855490(cinfo, &cinfo->ac_huff_tbl_ptrs[1], bits_ac_chrominance, val_ac_chrominance);
}

// @ 0x00855490
void jpeg_set_colorspace_s00855490(j_compress_ptr cinfo, J_COLOR_SPACE colorspace)
{
    jpeg_component_info* compptr;
    int ci;
#define SET_COMP(index,id,hsamp,vsamp,quant,dctbl,actbl) \
    (compptr = &cinfo->comp_info[index], \
     compptr->component_id = (id), \
     compptr->h_samp_factor = (hsamp), \
     compptr->v_samp_factor = (vsamp), \
     compptr->quant_tbl_no = (quant), \
     compptr->dc_tbl_no = (dctbl), \
     compptr->ac_tbl_no = (actbl))
    if (cinfo->global_state != CSTATE_START)
        ERREXIT1(cinfo, JERR_BAD_STATE, cinfo->global_state);
    cinfo->jpeg_color_space = colorspace;
    cinfo->write_JFIF_header = FALSE;
    cinfo->write_Adobe_marker = FALSE;
    switch (colorspace) {
    case JCS_GRAYSCALE:
        cinfo->write_JFIF_header = TRUE;
        cinfo->num_components = 1;
        SET_COMP(0, 1, 1,1, 0, 0,0);
        break;
    case JCS_RGB:
        cinfo->write_Adobe_marker = TRUE;
        cinfo->num_components = 3;
        SET_COMP(0, 0x52, 1,1, 0, 0,0);
        SET_COMP(1, 0x47, 1,1, 0, 0,0);
        SET_COMP(2, 0x42, 1,1, 0, 0,0);
        break;
    case JCS_YCbCr:
        cinfo->write_JFIF_header = TRUE;
        cinfo->num_components = 3;
        SET_COMP(0, 1, 2,2, 0, 0,0);
        SET_COMP(1, 2, 1,1, 1, 1,1);
        SET_COMP(2, 3, 1,1, 1, 1,1);
        break;
    case JCS_CMYK:
        cinfo->write_Adobe_marker = TRUE;
        cinfo->num_components = 4;
        SET_COMP(0, 0x43, 1,1, 0, 0,0);
        SET_COMP(1, 0x4D, 1,1, 0, 0,0);
        SET_COMP(2, 0x59, 1,1, 0, 0,0);
        SET_COMP(3, 0x4B, 1,1, 0, 0,0);
        break;
    case JCS_YCCK:
        cinfo->write_Adobe_marker = TRUE;
        cinfo->num_components = 4;
        SET_COMP(0, 1, 2,2, 0, 0,0);
        SET_COMP(1, 2, 1,1, 1, 1,1);
        SET_COMP(2, 3, 1,1, 1, 1,1);
        SET_COMP(3, 4, 2,2, 0, 0,0);
        break;
    case JCS_UNKNOWN:
        cinfo->num_components = cinfo->input_components;
        if (cinfo->num_components < 1 || cinfo->num_components > MAX_COMPONENTS)
            ERREXIT2(cinfo, JERR_COMPONENT_COUNT, cinfo->num_components, MAX_COMPONENTS);
        for (ci = 0; ci < cinfo->num_components; ci++)
            SET_COMP(ci, ci, 1,1, 0, 0,0);
        break;
    default:
        ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
    }
#undef SET_COMP
}

// @ 0x00855770
void jpeg_default_colorspace_s00855770(j_compress_ptr cinfo)
{
    switch (cinfo->in_color_space) {
    case JCS_GRAYSCALE:
        jpeg_set_colorspace_s00855490(cinfo, JCS_GRAYSCALE);
        break;
    case JCS_RGB:
        jpeg_set_colorspace_s00855490(cinfo, JCS_YCbCr);
        break;
    case JCS_YCbCr:
        jpeg_set_colorspace_s00855490(cinfo, JCS_YCbCr);
        break;
    case JCS_CMYK:
        jpeg_set_colorspace_s00855490(cinfo, JCS_CMYK);
        break;
    case JCS_YCCK:
        jpeg_set_colorspace_s00855490(cinfo, JCS_YCCK);
        break;
    case JCS_UNKNOWN:
        jpeg_set_colorspace_s00855490(cinfo, JCS_UNKNOWN);
        break;
    default:
        ERREXIT(cinfo, JERR_BAD_IN_COLORSPACE);
    }
}

// @ 0x00855a30
void jpeg_set_defaults(j_compress_ptr cinfo)
{
    int i;
    if (cinfo->global_state != CSTATE_START)
        ERREXIT1(cinfo, JERR_BAD_STATE, cinfo->global_state);
    if (cinfo->comp_info == NULL)
        cinfo->comp_info = (jpeg_component_info*)
            (*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_PERMANENT,
                                       MAX_COMPONENTS * SIZEOF(jpeg_component_info));
    cinfo->data_precision = BITS_IN_JSAMPLE;
    jpeg_set_linear_quality_s00855490(cinfo, jpeg_quality_scaling_s00855490(75), TRUE);
    std_huff_tables_s00855490(cinfo);
    for (i = 0; i < NUM_ARITH_TBLS; i++) {
        cinfo->arith_dc_L[i] = 0;
        cinfo->arith_dc_U[i] = 1;
        cinfo->arith_ac_K[i] = 5;
    }
    cinfo->scan_info = NULL;
    cinfo->num_scans = 0;
    cinfo->raw_data_in = FALSE;
    cinfo->arith_code = FALSE;
    cinfo->optimize_coding = FALSE;
    if (cinfo->data_precision > 8)
        cinfo->optimize_coding = TRUE;
    cinfo->CCIR601_sampling = FALSE;
    cinfo->smoothing_factor = 0;
    cinfo->dct_method = JDCT_DEFAULT;
    cinfo->restart_interval = 0;
    cinfo->restart_in_rows = 0;
    cinfo->density_unit = 0;
    cinfo->X_density = 1;
    cinfo->Y_density = 1;
    jpeg_default_colorspace_s00855770(cinfo);
}

// @ 0x00855b40
static void dump_buffer_phuff_s00855490(phuff_entropy_ptr_s00855490 entropy)
{
    struct jpeg_destination_mgr* dest = entropy->cinfo->dest;
    if (!(*dest->empty_output_buffer)((j_compress_ptr)entropy->cinfo))
        ERREXIT(entropy->cinfo, JERR_CANT_SUSPEND);
    entropy->next_output_byte = dest->next_output_byte;
    entropy->free_in_buffer = dest->free_in_buffer;
}

// @ 0x00855b80
static void emit_bits_phuff_s00855490(phuff_entropy_ptr_s00855490 entropy, unsigned int code, int size)
{
    INT32 put_buffer = (INT32)code;
    int put_bits = entropy->put_bits;
    if (size == 0)
        ERREXIT(entropy->cinfo, JERR_HUFF_MISSING_CODE);
    if (entropy->gather_statistics)
        return;
    put_buffer &= (((INT32)1) << size) - 1;
    put_bits += size;
    put_buffer <<= 24 - put_bits;
    put_buffer |= entropy->put_buffer;
    while (put_bits >= 8) {
        int c = (int)((put_buffer >> 16) & 0xFF);
        emit_byte_phuff(entropy, c);
        if (c == 0xFF)
            emit_byte_phuff(entropy, 0);
        put_buffer <<= 8;
        put_bits -= 8;
    }
    entropy->put_buffer = put_buffer;
    entropy->put_bits = put_bits;
}

static void flush_bits_phuff_s00855490(phuff_entropy_ptr_s00855490 entropy)
{
    emit_bits_phuff_s00855490(entropy, 0x7F, 7);
    entropy->put_buffer = 0;
    entropy->put_bits = 0;
}

static void emit_symbol_phuff_s00855490(phuff_entropy_ptr_s00855490 entropy, int tbl_no, int symbol)
{
    if (entropy->gather_statistics)
        entropy->count_ptrs[tbl_no][symbol]++;
    else {
        c_derived_tbl* tbl = entropy->derived_tbls[tbl_no];
        emit_bits_phuff_s00855490(entropy, tbl->ehufco[symbol], (int)tbl->ehufsi[symbol]);
    }
}

// @ 0x00855cc0
static void emit_buffered_bits_phuff_s00855490(phuff_entropy_ptr_s00855490 entropy, char* bufstart, unsigned int nbits)
{
    if (entropy->gather_statistics)
        return;
    while (nbits > 0) {
        emit_bits_phuff_s00855490(entropy, (unsigned int)(*bufstart), 1);
        bufstart++;
        nbits--;
    }
}

// @ 0x00855cf0
static void emit_eobrun_phuff_s00855490(phuff_entropy_ptr_s00855490 entropy)
{
    int temp, nbits;
    if (entropy->EOBRUN > 0) {
        temp = (int)entropy->EOBRUN;
        nbits = 0;
        while ((temp >>= 1))
            nbits++;
        emit_symbol_phuff_s00855490(entropy, entropy->ac_tbl_no, nbits << 4);
        if (nbits)
            emit_bits_phuff_s00855490(entropy, entropy->EOBRUN, nbits);
        entropy->EOBRUN = 0;
        emit_buffered_bits_phuff_s00855490(entropy, entropy->bit_buffer, entropy->BE);
        entropy->BE = 0;
    }
}

// @ 0x00855d70
static void emit_restart_phuff_s00855490(phuff_entropy_ptr_s00855490 entropy, int restart_num)
{
    int ci;
    emit_eobrun_phuff_s00855490(entropy);
    if (!entropy->gather_statistics) {
        flush_bits_phuff_s00855490(entropy);
        emit_byte_phuff(entropy, 0xFF);
        emit_byte_phuff(entropy, JPEG_RST0 + restart_num);
    }
    if (entropy->cinfo->Ss == 0) {
        for (ci = 0; ci < entropy->cinfo->comps_in_scan; ci++)
            entropy->last_dc_val[ci] = 0;
    } else {
        entropy->EOBRUN = 0;
        entropy->BE = 0;
    }
}

// @ 0x00855e00
static boolean encode_mcu_DC_first_s00855e00(j_compress_ptr cinfo, JBLOCKROW* MCU_data)
{
    phuff_entropy_ptr_s00855490 entropy = (phuff_entropy_ptr_s00855490)cinfo->entropy;
    int temp, temp2;
    int nbits;
    int blkn, ci;
    int Al = cinfo->Al;
    JBLOCKROW block;
    jpeg_component_info* compptr;
    entropy->next_output_byte = cinfo->dest->next_output_byte;
    entropy->free_in_buffer = cinfo->dest->free_in_buffer;
    if (cinfo->restart_interval)
        if (entropy->restarts_to_go == 0)
            emit_restart_phuff_s00855490(entropy, entropy->next_restart_num);
    for (blkn = 0; blkn < cinfo->blocks_in_MCU; blkn++) {
        block = MCU_data[blkn];
        ci = cinfo->MCU_membership[blkn];
        compptr = cinfo->cur_comp_info[ci];
        temp2 = ((int)((*block)[0])) >> Al;
        temp = temp2 - entropy->last_dc_val[ci];
        entropy->last_dc_val[ci] = temp2;
        temp2 = temp;
        if (temp < 0) {
            temp = -temp;
            temp2--;
        }
        nbits = 0;
        while (temp) {
            nbits++;
            temp >>= 1;
        }
        emit_symbol_phuff_s00855490(entropy, compptr->dc_tbl_no, nbits);
        if (nbits)
            emit_bits_phuff_s00855490(entropy, (unsigned int)temp2, nbits);
    }
    cinfo->dest->next_output_byte = entropy->next_output_byte;
    cinfo->dest->free_in_buffer = entropy->free_in_buffer;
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

// @ 0x00855f50
static boolean encode_mcu_AC_first_s00855f50(j_compress_ptr cinfo, JBLOCKROW* MCU_data)
{
    phuff_entropy_ptr_s00855490 entropy = (phuff_entropy_ptr_s00855490)cinfo->entropy;
    int temp, temp2;
    int nbits;
    int r, k;
    int Se = cinfo->Se;
    int Al = cinfo->Al;
    JBLOCKROW block;
    entropy->next_output_byte = cinfo->dest->next_output_byte;
    entropy->free_in_buffer = cinfo->dest->free_in_buffer;
    if (cinfo->restart_interval)
        if (entropy->restarts_to_go == 0)
            emit_restart_phuff_s00855490(entropy, entropy->next_restart_num);
    block = MCU_data[0];
    r = 0;
    for (k = cinfo->Ss; k <= Se; k++) {
        if ((temp = (*block)[gOutMap_141e880[k]]) == 0) {
            r++;
            continue;
        }
        if (temp < 0) {
            temp = -temp;
            temp >>= Al;
            temp2 = ~temp;
        } else {
            temp >>= Al;
            temp2 = temp;
        }
        if (temp == 0) {
            r++;
            continue;
        }
        if (entropy->EOBRUN > 0)
            emit_eobrun_phuff_s00855490(entropy);
        while (r > 15) {
            emit_symbol_phuff_s00855490(entropy, entropy->ac_tbl_no, 0xF0);
            r -= 16;
        }
        nbits = 1;
        while ((temp >>= 1))
            nbits++;
        emit_symbol_phuff_s00855490(entropy, entropy->ac_tbl_no, (r << 4) + nbits);
        emit_bits_phuff_s00855490(entropy, (unsigned int)temp2, nbits);
        r = 0;
    }
    if (r > 0) {
        entropy->EOBRUN++;
        if (entropy->EOBRUN == 0x7FFF)
            emit_eobrun_phuff_s00855490(entropy);
    }
    cinfo->dest->next_output_byte = entropy->next_output_byte;
    cinfo->dest->free_in_buffer = entropy->free_in_buffer;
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

// @ 0x00856120
static boolean encode_mcu_DC_refine_s00856120(j_compress_ptr cinfo, JBLOCKROW* MCU_data)
{
    phuff_entropy_ptr_s00855490 entropy = (phuff_entropy_ptr_s00855490)cinfo->entropy;
    int temp;
    int blkn;
    int Al = cinfo->Al;
    JBLOCKROW block;
    entropy->next_output_byte = cinfo->dest->next_output_byte;
    entropy->free_in_buffer = cinfo->dest->free_in_buffer;
    if (cinfo->restart_interval)
        if (entropy->restarts_to_go == 0)
            emit_restart_phuff_s00855490(entropy, entropy->next_restart_num);
    for (blkn = 0; blkn < cinfo->blocks_in_MCU; blkn++) {
        block = MCU_data[blkn];
        temp = (*block)[0];
        emit_bits_phuff_s00855490(entropy, (unsigned int)(temp >> Al), 1);
    }
    cinfo->dest->next_output_byte = entropy->next_output_byte;
    cinfo->dest->free_in_buffer = entropy->free_in_buffer;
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

// @ 0x008561e0
static boolean encode_mcu_AC_refine_s008561e0(j_compress_ptr cinfo, JBLOCKROW* MCU_data)
{
    phuff_entropy_ptr_s00855490 entropy = (phuff_entropy_ptr_s00855490)cinfo->entropy;
    int temp;
    int r, k;
    int EOB;
    char* BR_buffer;
    unsigned int BR;
    int Se = cinfo->Se;
    int Al = cinfo->Al;
    JBLOCKROW block;
    int absvalues[DCTSIZE2];
    entropy->next_output_byte = cinfo->dest->next_output_byte;
    entropy->free_in_buffer = cinfo->dest->free_in_buffer;
    if (cinfo->restart_interval)
        if (entropy->restarts_to_go == 0)
            emit_restart_phuff_s00855490(entropy, entropy->next_restart_num);
    block = MCU_data[0];
    EOB = 0;
    for (k = cinfo->Ss; k <= Se; k++) {
        temp = (*block)[gOutMap_141e880[k]];
        if (temp < 0)
            temp = -temp;
        temp >>= Al;
        absvalues[k] = temp;
        if (temp == 1)
            EOB = k;
    }
    r = 0;
    BR = 0;
    BR_buffer = entropy->bit_buffer + entropy->BE;
    for (k = cinfo->Ss; k <= Se; k++) {
        if ((temp = absvalues[k]) == 0) {
            r++;
            continue;
        }
        while (r > 15 && k <= EOB) {
            emit_eobrun_phuff_s00855490(entropy);
            emit_symbol_phuff_s00855490(entropy, entropy->ac_tbl_no, 0xF0);
            r -= 16;
            emit_buffered_bits_phuff_s00855490(entropy, BR_buffer, BR);
            BR_buffer = entropy->bit_buffer;
            BR = 0;
        }
        if (temp > 1) {
            BR_buffer[BR++] = (char)(temp & 1);
            continue;
        }
        emit_eobrun_phuff_s00855490(entropy);
        emit_symbol_phuff_s00855490(entropy, entropy->ac_tbl_no, (r << 4) + 1);
        temp = ((*block)[gOutMap_141e880[k]] < 0) ? 0 : 1;
        emit_bits_phuff_s00855490(entropy, (unsigned int)temp, 1);
        emit_buffered_bits_phuff_s00855490(entropy, BR_buffer, BR);
        BR_buffer = entropy->bit_buffer;
        BR = 0;
        r = 0;
    }
    if (r > 0 || BR > 0) {
        entropy->EOBRUN++;
        entropy->BE += BR;
        if (entropy->EOBRUN == 0x7FFF || entropy->BE > (MAX_CORR_BITS - DCTSIZE2 + 1))
            emit_eobrun_phuff_s00855490(entropy);
    }
    cinfo->dest->next_output_byte = entropy->next_output_byte;
    cinfo->dest->free_in_buffer = entropy->free_in_buffer;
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

// @ 0x00856450
static void finish_pass_phuff_s00856450(j_compress_ptr cinfo)
{
    phuff_entropy_ptr_s00855490 entropy = (phuff_entropy_ptr_s00855490)cinfo->entropy;
    entropy->next_output_byte = cinfo->dest->next_output_byte;
    entropy->free_in_buffer = cinfo->dest->free_in_buffer;
    emit_eobrun_phuff_s00855490(entropy);
    flush_bits_phuff_s00855490(entropy);
    cinfo->dest->next_output_byte = entropy->next_output_byte;
    cinfo->dest->free_in_buffer = entropy->free_in_buffer;
}

// @ 0x008564a0
static void finish_pass_gather_phuff_s008564a0(j_compress_ptr cinfo)
{
    phuff_entropy_ptr_s00855490 entropy = (phuff_entropy_ptr_s00855490)cinfo->entropy;
    boolean is_DC_band;
    int ci, tbl;
    jpeg_component_info* compptr;
    JHUFF_TBL** htblptr;
    boolean did[NUM_HUFF_TBLS];
    emit_eobrun_phuff_s00855490(entropy);
    is_DC_band = (cinfo->Ss == 0);
    MEMZERO(did, SIZEOF(did));
    for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
        compptr = cinfo->cur_comp_info[ci];
        if (is_DC_band) {
            if (cinfo->Ah != 0)
                continue;
            tbl = compptr->dc_tbl_no;
        } else {
            tbl = compptr->ac_tbl_no;
        }
        if (!did[tbl]) {
            if (is_DC_band)
                htblptr = &cinfo->dc_huff_tbl_ptrs[tbl];
            else
                htblptr = &cinfo->ac_huff_tbl_ptrs[tbl];
            if (*htblptr == NULL)
                *htblptr = jpeg_alloc_huff_table((j_common_ptr)cinfo);
            jpeg_gen_optimal_table(cinfo, *htblptr, entropy->count_ptrs[tbl]);
            did[tbl] = TRUE;
        }
    }
}

// @ 0x00856580
static void start_pass_phuff_s00856580(j_compress_ptr cinfo, boolean gather_statistics)
{
    phuff_entropy_ptr_s00855490 entropy = (phuff_entropy_ptr_s00855490)cinfo->entropy;
    boolean is_DC_band;
    int ci, tbl;
    jpeg_component_info* compptr;
    entropy->cinfo = cinfo;
    entropy->gather_statistics = gather_statistics;
    is_DC_band = (cinfo->Ss == 0);
    if (cinfo->Ah == 0) {
        if (is_DC_band)
            entropy->pub.encode_mcu = encode_mcu_DC_first_s00855e00;
        else
            entropy->pub.encode_mcu = encode_mcu_AC_first_s00855f50;
    } else {
        if (is_DC_band)
            entropy->pub.encode_mcu = encode_mcu_DC_refine_s00856120;
        else {
            entropy->pub.encode_mcu = encode_mcu_AC_refine_s008561e0;
            if (entropy->bit_buffer == NULL)
                entropy->bit_buffer = (char*)
                    (*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                               MAX_CORR_BITS * SIZEOF(char));
        }
    }
    if (gather_statistics)
        entropy->pub.finish_pass = finish_pass_gather_phuff_s008564a0;
    else
        entropy->pub.finish_pass = finish_pass_phuff_s00856450;
    for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
        compptr = cinfo->cur_comp_info[ci];
        entropy->last_dc_val[ci] = 0;
        if (is_DC_band) {
            if (cinfo->Ah != 0)
                continue;
            tbl = compptr->dc_tbl_no;
            if (tbl < 0 || tbl >= NUM_HUFF_TBLS ||
                (cinfo->dc_huff_tbl_ptrs[tbl] == NULL && !gather_statistics))
                ERREXIT1(cinfo, JERR_NO_HUFF_TABLE, tbl);
        } else {
            entropy->ac_tbl_no = tbl = compptr->ac_tbl_no;
            if (tbl < 0 || tbl >= NUM_HUFF_TBLS ||
                (cinfo->ac_huff_tbl_ptrs[tbl] == NULL && !gather_statistics))
                ERREXIT1(cinfo, JERR_NO_HUFF_TABLE, tbl);
        }
        if (gather_statistics) {
            if (entropy->count_ptrs[tbl] == NULL)
                entropy->count_ptrs[tbl] = (long*)
                    (*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                               257 * SIZEOF(long));
            MEMZERO(entropy->count_ptrs[tbl], 257 * SIZEOF(long));
        } else {
            if (is_DC_band)
                jpeg_make_c_derived_tbl(cinfo, cinfo->dc_huff_tbl_ptrs[tbl], &entropy->derived_tbls[tbl]);
            else
                jpeg_make_c_derived_tbl(cinfo, cinfo->ac_huff_tbl_ptrs[tbl], &entropy->derived_tbls[tbl]);
        }
    }
    entropy->EOBRUN = 0;
    entropy->BE = 0;
    entropy->put_buffer = 0;
    entropy->put_bits = 0;
    entropy->restarts_to_go = cinfo->restart_interval;
    entropy->next_restart_num = 0;
}

// @ 0x00856750
void jinit_phuff_encoder(j_compress_ptr cinfo)
{
    phuff_entropy_ptr_s00855490 entropy;
    int i;
    entropy = (phuff_entropy_ptr_s00855490)
        (*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE, SIZEOF(phuff_entropy_encoder_s00855490));
    cinfo->entropy = (struct jpeg_entropy_encoder*)entropy;
    entropy->pub.start_pass = start_pass_phuff_s00856580;
    for (i = 0; i < NUM_HUFF_TBLS; i++) {
        entropy->derived_tbls[i] = NULL;
        entropy->count_ptrs[i] = NULL;
    }
    entropy->bit_buffer = NULL;
}

// Declarations used by the functions migrated here from _at_00850000.cpp.
unsigned int __stdcall gwrite(void* context, void* buffer, unsigned int size); // 0x008571b0
void FUN_0085acc0(Reader* o);           // 0x0085acc0

// @ 0x00857820
extern "C" void __cdecl FUN_00857820(int* param_1, unsigned param_2, int param_3) throw(...)
{
    if (param_2 == 0xfe) {
        *(int*)(param_1[0x16e] + 0xc) = param_3;
        return;
    }
    if (param_2 - 0xe0U <= 0xf) {
        *(int*)(param_1[0x16e] - 0x370 + param_2 * 4) = param_3;
        return;
    }
    *(int*)(*param_1 + 0x14) = 0x43;
    *(int*)(*param_1 + 0x18) = param_2;
    (*(void(__cdecl**)(int*))*param_1)(param_1);
}

// @ 0x00857f20
int __cdecl FUN_00857f20(int* param_1)
{
    int* puVar1 = (int*)param_1[5];
    int iVar2 = gwrite((void*)puVar1[5], (void*)puVar1[6], 0x1000);
    if (iVar2 != 0x1000) {
        *(int*)(*param_1 + 0x14) = 0x24;
        (*(void(__cdecl**)(int*))*param_1)(param_1);
    }
    *puVar1 = puVar1[6];
    puVar1[1] = 0x1000;
    return 1;
}

// @ 0x00857f70
void __cdecl FUN_00857f70(int* param_1)
{
    int iVar1 = param_1[5];
    int iVar2 = 0x1000 - *(int*)(iVar1 + 4);
    if (iVar2 != 0) {
        int iVar3 = gwrite((void*)*(int*)(iVar1 + 0x14), (void*)*(int*)(iVar1 + 0x18), iVar2);
        if (iVar3 != iVar2) {
            *(int*)(*param_1 + 0x14) = 0x24;
            (*(void(__cdecl**)(int*))*param_1)(param_1);
        }
    }
}

// @ 0x00857ff0
void __cdecl FUN_00857ff0(int param_1)
{
    *(int*)(*(int*)(param_1 + 0x14) + 0x24) = 1;
}

// @ 0x00858130
void __cdecl FUN_00858130(int param_1)
{
    int iVar1 = *(int*)(param_1 + 0x5ac);
    *(int*)(param_1 + 0x94) = 0;
    if (1 < *(int*)(param_1 + 0x548)) {
        *(int*)(iVar1 + 0x1c) = 1;
        *(int*)(iVar1 + 0x14) = 0;
        *(int*)(iVar1 + 0x18) = 0;
        return;
    }
    int iVar2 = *(int*)(param_1 + 0x540) - 1;
    if (iVar2 != 0) {
        *(int*)(iVar1 + 0x1c) = *(int*)(*(int*)(param_1 + 0x54c) + 0xc);
        *(int*)(iVar1 + 0x14) = 0;
        *(int*)(iVar1 + 0x18) = 0;
        return;
    }
    *(int*)(iVar1 + 0x1c) = *(int*)(*(int*)(param_1 + 0x54c) + 0x48);
    *(int*)(iVar1 + 0x14) = 0;
    *(int*)(iVar1 + 0x18) = 0;
}

// ---- migrated libjpeg decompression stand-ins (slice s0085a250) ----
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
static int consume_markers_s0085a250(JpegDec_s0085a250* cinfo);
static void start_input_pass_s0085a250(JpegDec_s0085a250* cinfo);
static void initial_setup_s0085a250(JpegDec_s0085a250* cinfo);
static int de_div_up_s0085a250(long a, long b) { return (int)((a + b - 1) / b); }
extern void jpeg_make_d_derived_tbl(void*, JHUFF_TBL*, void**);
extern void decode_mcu(void*, void*);

// @ 0x0085a250
static void start_pass_huff_decoder_s0085a250(JpegDec_s0085a250* cinfo)
{
    JpegHuff_s0085a250* entropy = (JpegHuff_s0085a250*)cinfo->entropy;
    int ci, dctbl, actbl;
    JpegComp_s0085a250* compptr;

    if (cinfo->Ss != 0 || cinfo->Se != DCTSIZE2 - 1 || cinfo->Ah != 0 || cinfo->Al != 0)
        de_warn_s0085a250(cinfo, DE_JWRN_NOT_SEQUENTIAL);

    for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
        compptr = cinfo->cur_comp_info[ci];
        dctbl = compptr->dc_tbl_no;
        actbl = compptr->ac_tbl_no;
        if (dctbl < 0 || dctbl >= NUM_HUFF_TBLS || cinfo->dc_huff_tbl_ptrs[dctbl] == NULL)
            de_error1_s0085a250(cinfo, DE_JERR_NO_HUFF_TABLE, dctbl);
        if (actbl < 0 || actbl >= NUM_HUFF_TBLS || cinfo->ac_huff_tbl_ptrs[actbl] == NULL)
            de_error1_s0085a250(cinfo, DE_JERR_NO_HUFF_TABLE, actbl);
        jpeg_make_d_derived_tbl(cinfo, cinfo->dc_huff_tbl_ptrs[dctbl], &entropy->dc_derived_tbls[dctbl]);
        jpeg_make_d_derived_tbl(cinfo, cinfo->ac_huff_tbl_ptrs[actbl], &entropy->ac_derived_tbls[actbl]);
        entropy->last_dc_val[ci] = 0;
    }

    entropy->bits_left = 0;
    entropy->get_buffer = 0;
    entropy->printed_eod = DE_FALSE;
    entropy->restarts_to_go = cinfo->restart_interval;
}

// @ 0x0085a390
static void jinit_huff_decoder_s0085a390(JpegDec_s0085a250* cinfo)
{
    JpegHuff_s0085a250* entropy;
    int i;
    entropy = (JpegHuff_s0085a250*)
        (*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, sizeof(JpegHuff_s0085a250));
    cinfo->entropy = entropy;
    entropy->start_pass = (void*)start_pass_huff_decoder_s0085a250;
    entropy->decode_mcu = (void*)decode_mcu;
    for (i = 0; i < NUM_HUFF_TBLS; i++)
        entropy->dc_derived_tbls[i] = entropy->ac_derived_tbls[i] = NULL;
}

static void finish_input_pass_s0085a250(JpegDec_s0085a250* cinfo);

// @ 0x0085a3e0
static void initial_setup_s0085a250(JpegDec_s0085a250* cinfo)
{
    int ci;
    JpegComp_s0085a250* compptr;
    if ((long)cinfo->image_height > 65500L || (long)cinfo->image_width > 65500L)
        de_error1_s0085a250(cinfo, 1, 65500);
    if (cinfo->data_precision != BITS_IN_JSAMPLE)
        de_error1_s0085a250(cinfo, 2, cinfo->data_precision);
    if (cinfo->num_components > MAX_COMPONENTS)
        de_error2_s0085a250(cinfo, 24, cinfo->num_components, MAX_COMPONENTS);
    cinfo->max_h_samp_factor = 1;
    cinfo->max_v_samp_factor = 1;
    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        if (compptr->h_samp_factor <= 0 || compptr->h_samp_factor > MAX_SAMP_FACTOR ||
            compptr->v_samp_factor <= 0 || compptr->v_samp_factor > MAX_SAMP_FACTOR)
            de_error0_s0085a250(cinfo, 12);
        if (cinfo->max_h_samp_factor < compptr->h_samp_factor)
            cinfo->max_h_samp_factor = compptr->h_samp_factor;
        if (cinfo->max_v_samp_factor < compptr->v_samp_factor)
            cinfo->max_v_samp_factor = compptr->v_samp_factor;
    }
    cinfo->min_DCT_scaled_size = DCTSIZE;
    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        compptr->DCT_scaled_size = DCTSIZE;
        compptr->width_in_blocks = (unsigned)de_div_up_s0085a250(
            (long)cinfo->image_width * compptr->h_samp_factor,
            (long)(cinfo->max_h_samp_factor * DCTSIZE));
        compptr->height_in_blocks = (unsigned)de_div_up_s0085a250(
            (long)cinfo->image_height * compptr->v_samp_factor,
            (long)(cinfo->max_v_samp_factor * DCTSIZE));
        compptr->downsampled_width = (unsigned)de_div_up_s0085a250(
            (long)cinfo->image_width * compptr->h_samp_factor, cinfo->max_h_samp_factor);
        compptr->downsampled_height = (unsigned)de_div_up_s0085a250(
            (long)cinfo->image_height * compptr->v_samp_factor, cinfo->max_v_samp_factor);
        compptr->component_needed = DE_TRUE;
        compptr->quant_table = NULL;
    }
    cinfo->total_iMCU_rows = (unsigned)de_div_up_s0085a250(
        (long)cinfo->image_height, (long)(cinfo->max_v_samp_factor * DCTSIZE));
    if (cinfo->comps_in_scan < cinfo->num_components || cinfo->progressive_mode)
        ((JpegInputCtl_s0085a250*)cinfo->inputctl)->has_multiple_scans = DE_TRUE;
    else
        ((JpegInputCtl_s0085a250*)cinfo->inputctl)->has_multiple_scans = DE_FALSE;
}

// @ 0x0085a5e0
static void per_scan_setup_s0085a250(JpegDec_s0085a250* cinfo)
{
    int ci, mcublks, tmp;
    JpegComp_s0085a250* compptr;
    if (cinfo->comps_in_scan == 1) {
        compptr = cinfo->cur_comp_info[0];
        cinfo->MCUs_per_row = compptr->width_in_blocks;
        cinfo->MCU_rows_in_scan = compptr->height_in_blocks;
        compptr->MCU_width = 1;
        compptr->MCU_height = 1;
        compptr->MCU_blocks = 1;
        compptr->MCU_sample_width = compptr->DCT_scaled_size;
        compptr->last_col_width = 1;
        tmp = (int)(compptr->height_in_blocks % (unsigned)compptr->v_samp_factor);
        if (tmp == 0) tmp = compptr->v_samp_factor;
        compptr->last_row_height = tmp;
        cinfo->blocks_in_MCU = 1;
        cinfo->MCU_membership[0] = 0;
    } else {
        if (cinfo->comps_in_scan <= 0 || cinfo->comps_in_scan > MAX_COMPS_IN_SCAN)
            de_error2_s0085a250(cinfo, 24, cinfo->comps_in_scan, MAX_COMPS_IN_SCAN);
        cinfo->MCUs_per_row = (unsigned)de_div_up_s0085a250(
            (long)cinfo->image_width, (long)(cinfo->max_h_samp_factor * DCTSIZE));
        cinfo->MCU_rows_in_scan = (unsigned)de_div_up_s0085a250(
            (long)cinfo->image_height, (long)(cinfo->max_v_samp_factor * DCTSIZE));
        cinfo->blocks_in_MCU = 0;
        for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
            compptr = cinfo->cur_comp_info[ci];
            compptr->MCU_width = compptr->h_samp_factor;
            compptr->MCU_height = compptr->v_samp_factor;
            compptr->MCU_blocks = compptr->MCU_width * compptr->MCU_height;
            compptr->MCU_sample_width = compptr->MCU_width * compptr->DCT_scaled_size;
            tmp = (int)(compptr->width_in_blocks % (unsigned)compptr->MCU_width);
            if (tmp == 0) tmp = compptr->MCU_width;
            compptr->last_col_width = tmp;
            tmp = (int)(compptr->height_in_blocks % (unsigned)compptr->MCU_height);
            if (tmp == 0) tmp = compptr->MCU_height;
            compptr->last_row_height = tmp;
            mcublks = compptr->MCU_blocks;
            if (cinfo->blocks_in_MCU + mcublks > 10)
                de_error0_s0085a250(cinfo, 21);
            while (mcublks-- > 0)
                cinfo->MCU_membership[cinfo->blocks_in_MCU++] = ci;
        }
    }
}

// @ 0x0085a780
static void latch_quant_tables_s0085a250(JpegDec_s0085a250* cinfo)
{
    int ci, qtblno;
    JpegComp_s0085a250* compptr;
    JQUANT_TBL* qtbl;
    for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
        compptr = cinfo->cur_comp_info[ci];
        if (compptr->quant_table != NULL)
            continue;
        qtblno = compptr->quant_tbl_no;
        if (qtblno < 0 || qtblno >= NUM_QUANT_TBLS || cinfo->quant_tbl_ptrs[qtblno] == NULL)
            de_error1_s0085a250(cinfo, 51, qtblno);
        qtbl = (JQUANT_TBL*)(*cinfo->mem->alloc_small)((void*)cinfo, JPOOL_IMAGE, sizeof(JQUANT_TBL));
        memcpy(qtbl, cinfo->quant_tbl_ptrs[qtblno], sizeof(JQUANT_TBL));
        compptr->quant_table = qtbl;
    }
}

// @ 0x0085a820
static void start_input_pass_s0085a250(JpegDec_s0085a250* cinfo)
{
    per_scan_setup_s0085a250(cinfo);
    latch_quant_tables_s0085a250(cinfo);
    (*(void(__cdecl*)(void*))((JpegHuff_s0085a250*)cinfo->entropy)->start_pass)((void*)cinfo);
    (*(void(__cdecl*)(void*))(*(void**)((char*)cinfo->coef + 0)))((void*)cinfo);
    ((JpegInputCtl_s0085a250*)cinfo->inputctl)->consume_input =
        *(void**)((char*)cinfo->coef + 4);
}

// @ 0x0085a860
static int consume_markers_s0085a250(JpegDec_s0085a250* cinfo)
{
    JpegInputCtl_s0085a250* inputctl = (JpegInputCtl_s0085a250*)cinfo->inputctl;
    int val;
    if (inputctl->eoi_reached)
        return 2;
    val = (*(int(__cdecl*)(void*))(*(void**)((char*)cinfo->marker + 0)))((void*)cinfo);
    if (val == 1) {
        if (inputctl->inheaders) {
            initial_setup_s0085a250(cinfo);
            inputctl->inheaders = DE_FALSE;
        } else {
            if (!inputctl->has_multiple_scans)
                de_error0_s0085a250(cinfo, 18);
            start_input_pass_s0085a250(cinfo);
        }
    } else if (val == 2) {
        inputctl->eoi_reached = DE_TRUE;
        if (inputctl->inheaders) {
            if (*(int*)((char*)cinfo->marker + 4))
                de_error0_s0085a250(cinfo, 19);
        } else {
            if (cinfo->output_scan_number > cinfo->input_scan_number)
                cinfo->output_scan_number = cinfo->input_scan_number;
        }
    }
    return val;
}

// @ 0x0085a930
static void reset_input_controller_s0085a250(JpegDec_s0085a250* cinfo)
{
    JpegInputCtl_s0085a250* inputctl = (JpegInputCtl_s0085a250*)cinfo->inputctl;
    inputctl->consume_input = (void*)consume_markers_s0085a250;
    inputctl->has_multiple_scans = DE_FALSE;
    inputctl->eoi_reached = DE_FALSE;
    inputctl->inheaders = DE_TRUE;
    (*(void(__cdecl*)(void*))((JpegErr_s0085a250*)cinfo->err)->reset_error_mgr)((void*)cinfo);
    (*(void(__cdecl*)(void*))(*(void**)((char*)cinfo->marker + 8)))((void*)cinfo);
    cinfo->coef_bits = NULL;
}

// @ 0x0085a980
static void finish_input_pass_s0085a250(JpegDec_s0085a250* cinfo)
{
    ((JpegInputCtl_s0085a250*)cinfo->inputctl)->consume_input = (void*)consume_markers_s0085a250;
}

// @ 0x0085a9a0
static void jinit_input_controller_s0085a9a0(JpegDec_s0085a250* cinfo)
{
    JpegInputCtl_s0085a250* inputctl;
    inputctl = (JpegInputCtl_s0085a250*)(*cinfo->mem->alloc_small)(
        (void*)cinfo, JPOOL_PERMANENT, sizeof(JpegInputCtl_s0085a250));
    cinfo->inputctl = inputctl;
    inputctl->consume_input = (void*)consume_markers_s0085a250;
    inputctl->reset_input_controller = (void*)reset_input_controller_s0085a250;
    inputctl->start_input_pass = (void*)start_input_pass_s0085a250;
    inputctl->finish_input_pass = (void*)finish_input_pass_s0085a250;
    inputctl->has_multiple_scans = DE_FALSE;
    inputctl->eoi_reached = DE_FALSE;
    inputctl->inheaders = DE_TRUE;
}

// @ 0x0085a9f0
static __declspec(noinline) void alloc_funny_pointers_s0085a9f0(JpegDec_s0085a250* cinfo)
{
    JpegMainCtl_s0085a250* main = (JpegMainCtl_s0085a250*)cinfo->main;
    int ci, rgroup;
    int M = cinfo->min_DCT_scaled_size;
    JpegComp_s0085a250* compptr;
    JSAMPARRAY xbuf;
    main->xbuffer[0] = (JSAMPIMAGE)(*cinfo->mem->alloc_small)(
        (void*)cinfo, JPOOL_IMAGE, cinfo->num_components * 2 * sizeof(JSAMPARRAY));
    main->xbuffer[1] = main->xbuffer[0] + cinfo->num_components;
    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        rgroup = (compptr->v_samp_factor * compptr->DCT_scaled_size) / cinfo->min_DCT_scaled_size;
        xbuf = (JSAMPARRAY)(*cinfo->mem->alloc_small)(
            (void*)cinfo, JPOOL_IMAGE, 2 * (rgroup * (M + 4)) * sizeof(JSAMPROW));
        xbuf += rgroup;
        main->xbuffer[0][ci] = xbuf;
        xbuf += rgroup * (M + 4);
        main->xbuffer[1][ci] = xbuf;
    }
}

// @ 0x0085aaa0
static __declspec(noinline) void make_funny_pointers_s0085aaa0(JpegDec_s0085a250* cinfo)
{
    JpegMainCtl_s0085a250* main = (JpegMainCtl_s0085a250*)cinfo->main;
    int ci, i, rgroup;
    int M = cinfo->min_DCT_scaled_size;
    JpegComp_s0085a250* compptr;
    JSAMPARRAY buf, xbuf0, xbuf1;
    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        rgroup = (compptr->v_samp_factor * compptr->DCT_scaled_size) / cinfo->min_DCT_scaled_size;
        xbuf0 = main->xbuffer[0][ci];
        xbuf1 = main->xbuffer[1][ci];
        buf = main->buffer[ci];
        for (i = 0; i < rgroup * (M + 2); i++)
            xbuf0[i] = xbuf1[i] = buf[i];
        for (i = 0; i < rgroup * 2; i++) {
            xbuf1[rgroup * (M - 2) + i] = buf[rgroup * M + i];
            xbuf1[rgroup * M + i] = buf[rgroup * (M - 2) + i];
        }
        for (i = 0; i < rgroup; i++)
            xbuf0[i - rgroup] = xbuf0[0];
    }
}

// @ 0x0085abe0
static __declspec(noinline) void set_wraparound_pointers_s0085abe0(JpegDec_s0085a250* cinfo)
{
    JpegMainCtl_s0085a250* main = (JpegMainCtl_s0085a250*)cinfo->main;
    int ci, i, rgroup;
    int M = cinfo->min_DCT_scaled_size;
    JpegComp_s0085a250* compptr;
    JSAMPARRAY xbuf0, xbuf1;
    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        rgroup = (compptr->v_samp_factor * compptr->DCT_scaled_size) / cinfo->min_DCT_scaled_size;
        xbuf0 = main->xbuffer[0][ci];
        xbuf1 = main->xbuffer[1][ci];
        for (i = 0; i < rgroup; i++) {
            xbuf0[i - rgroup] = xbuf0[rgroup * (M + 1) + i];
            xbuf1[i - rgroup] = xbuf1[rgroup * (M + 1) + i];
            xbuf0[rgroup * (M + 2) + i] = xbuf0[i];
            xbuf1[rgroup * (M + 2) + i] = xbuf1[i];
        }
    }
}

// @ 0x0085ad60
void FUN_0085ad60(Reader* o, uint32_t a2, uint32_t a3, uint32_t a4)
{
    State* s = o->state;
    if (s->started == 0)
    {
        if (o->open->open(o, (uint8_t*)s + 8) == 0)
            return;
        s->started = 1;
    }
    uint32_t n = (uint32_t)o->size;
    o->write->write(o, (uint8_t*)s + 8, &s->pos, n, a2, (uint32_t)a3, a4);
    if (s->pos >= n)
    {
        s->started = 0;
        s->pos     = 0;
    }
}

// @ 0x0085ade0
void FUN_0085ade0(Reader* o, uint32_t a2, uint32_t* a3, uint32_t a4)
{
    State* s = o->state;
    if (s->started == 0)
    {
        if (o->open->open(o, s->slot[s->index]) == 0)
            return;
        ++s->count;
        s->started = 1;
    }
    bool sending = false;
    switch (s->phase)
    {
    case 0:
        break;
    case 1:
        sending = true;
        break;
    case 2:
    {
        o->write->write(o, s->slot[s->index], &s->pos, s->limit, a2, (uint32_t)a3, a4);
        if (s->pos < s->limit)
            return;
        s->phase = 0;
        if (*a3 >= a4)
            return;
        break;
    }
    default:
        return;
    }

    if (!sending)
    {
        s->pos   = 0;
        s->limit = (uint32_t)(o->size - 1);
        if (s->count == o->limit)
            FUN_0085acc0(o);
        s->phase = 1;
    }

    o->write->write(o, s->slot[s->index], &s->pos, s->limit, a2, (uint32_t)a3, a4);
    if (s->pos < s->limit)
        return;
    if (s->count == 1)
        set_wraparound_pointers_s0085abe0((JpegDec_s0085a250*)o);
    s->index   ^= 1;
    s->started = 0;
    s->pos     = (uint32_t)(o->size + 1);
    s->limit   = (uint32_t)(o->size + 2);
    s->phase   = 2;
}

// Declarations used by the functions migrated here from _at_00850000.cpp.

// @ 0x0085af20
void FUN_0085af20(Reader* o, uint32_t a2, uint32_t a3, uint32_t a4)
{
    WriteFn w = o->write->write;
    w(o, 0, 0, 0, a2, (uint32_t)a3, a4);
}

// @ 0x0085af50
void FUN_0085af50(Reader* o, int32_t mode)
{
    State* s = o->state;
    switch (mode)
    {
    case 0:
        if (o->prepass->flag != 0)
        {
            s->work = (void*)FUN_0085ade0;
            make_funny_pointers_s0085aaa0((JpegDec_s0085a250*)o);
            s->index   = 0;
            s->phase   = 0;
            s->count   = 0;
            s->pos     = 0;
            s->started = 0;
            return;
        }
        s->pos     = 0;
        s->started = 0;
        s->work    = (void*)FUN_0085ad60;
        return;
    case 2:
        s->work = (void*)FUN_0085af20;
        return;
    default:
        o->ctx->code = 4;
        o->ctx->error(o);
        return;
    }
}

// @ 0x0085afd0
extern "C" void FUN_0085afd0(Reader* o, int32_t a2) throw(...)
{
    State* s = (State*)o->alloc->make(o, 1, 0x50);
    o->state = s;
    s->step  = (void*)FUN_0085af50;
    if (a2 != 0)
    {
        o->ctx->code = 4;
        o->ctx->error(o);
    }
    int32_t extra;
    if (o->prepass->flag == 0)
        extra = o->size;
    else
    {
        if (o->size < 2)
        {
            o->ctx->code = 0x2e;
            o->ctx->error(o);
        }
        alloc_funny_pointers_s0085a9f0((JpegDec_s0085a250*)o);
        extra = o->size + 2;
    }
    if (o->count > 0)
    {
        int32_t*  r = (int32_t*)((uint8_t*)o->surfs + 0x24);
        uint8_t** b = (uint8_t**)((uint8_t*)s + 8);
        for (int32_t i = 0; i < o->count; ++i)
        {
            *b = (uint8_t*)o->alloc->alloc(o, 1,
                                           (uint32_t)(r[-2] * r[0]),
                                           (uint32_t)((r[-6] * r[0]) / o->size * extra));
            ++b;
            r += 0x15;
        }
    }
}

// @ 0x0085b0b0
uint32_t FUN_0085b0b0(Reader* o)
{
    o->ctx->code = 0x65;
    o->ctx->report(o, 1);
    if (o->header->state != 0)
    {
        o->ctx->code = 0x3c;
        o->ctx->error(o);
    }
    uint8_t* p = (uint8_t*)o + 0xf4;
    int32_t  k = 0x10;
    do
    {
        p[-0x10] = 0;
        p[0]     = 1;
        p[0x10]  = 5;
        ++p;
    } while (--k != 0);
    *(int32_t*)((uint8_t*)o + 0x114) = 0;
    *(int32_t*)((uint8_t*)o + 0x024) = 0;
    *(int32_t*)((uint8_t*)o + 0x12c) = 0;
    *(int32_t*)((uint8_t*)o + 0x118) = 0;
    *(uint8_t*)((uint8_t*)o + 0x11c) = 0;
    *(int32_t*)((uint8_t*)o + 0x124) = 0;
    *(uint8_t*)((uint8_t*)o + 0x128) = 0;
    *(uint16_t*)((uint8_t*)o + 0x11e) = 1;
    *(uint16_t*)((uint8_t*)o + 0x120) = 1;
    o->header->state = 1;
    return 1;
}

// @ 0x0085b150
int32_t FUN_0085b150(Reader* o, int32_t argEAX, int32_t argECX)
{
    Stream* st = o->stream;
    uint8_t* p = st->p;
    int32_t  n = st->n;

    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    uint8_t b1 = *p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    uint8_t b2 = *p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    *(int32_t*)((uint8_t*)o + 0xd4) = (int32_t)*p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    *(int32_t*)((uint8_t*)o + 0x1c) = (int32_t)*p++ << 8;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    *(int32_t*)((uint8_t*)o + 0x1c) += (int32_t)*p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    *(int32_t*)((uint8_t*)o + 0x18) = (int32_t)*p++ << 8;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    *(int32_t*)((uint8_t*)o + 0x18) += (int32_t)*p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    int32_t cnt = (int32_t)*p++;
    --n;

    Ctx* c = o->ctx;
    *(int32_t*)((uint8_t*)o + 0x20)              = cnt;
    *(int32_t*)((uint8_t*)c + 0x18)              = *(int32_t*)((uint8_t*)o + 0x5a0);
    *(int32_t*)((uint8_t*)c + 0x1c)              = *(int32_t*)((uint8_t*)o + 0x18);
    *(int32_t*)((uint8_t*)c + 0x20)              = *(int32_t*)((uint8_t*)o + 0x1c);
    *(int32_t*)((uint8_t*)c + 0x24)              = *(int32_t*)((uint8_t*)o + 0x20);
    c->code = 99;
    c->report(o, 1);

    if (*(int32_t*)((uint8_t*)o->header + 0x54) != 0)
    {
        o->ctx->code = 0x39;
        o->ctx->error(o);
    }
    if (*(int32_t*)((uint8_t*)o + 0x1c) == 0 || *(int32_t*)((uint8_t*)o + 0x18) == 0 || cnt < 1)
    {
        o->ctx->code = 0x1f;
        o->ctx->error(o);
    }
    if ((uint32_t)b1 * 0x100 + (uint32_t)b2 - 8 != (uint32_t)cnt * 3)
    {
        o->ctx->code = 9;
        o->ctx->error(o);
    }
    if (o->surfs == 0)
        o->surfs = (Surf*)o->alloc->make(o, 1, (uint32_t)(cnt * 0x54));

    uint8_t* rec = (uint8_t*)o->surfs;
    for (int32_t i = 0; i < cnt; ++i)
    {
        *(int32_t*)(rec + 4) = i;
        if (n == 0)
        {
            if (st->refill(o) == 0)
                return 0;
            p = st->p;
            n = st->n;
        }
        *(int32_t*)rec = (int32_t)*p++;
        --n;
        if (n == 0)
        {
            if (st->refill(o) == 0)
                return 0;
            p = st->p;
            n = st->n;
        }
        uint8_t v = *p++;
        --n;
        *(int32_t*)(rec + 8)  = (int32_t)(v >> 4);
        *(int32_t*)(rec + 12) = (int32_t)(v & 0xf);
        if (n == 0)
        {
            if (st->refill(o) == 0)
                return 0;
            p = st->p;
            n = st->n;
        }
        *(int32_t*)(rec + 16) = (int32_t)*p++;
        --n;
        Ctx* cc = o->ctx;
        cc->a18 = *(int32_t*)rec;
        cc->a1c = *(int32_t*)(rec + 8);
        cc->a20 = *(int32_t*)(rec + 12);
        cc->a24 = *(int32_t*)(rec + 16);
        cc->code = 100;
        cc->report(o, 1);
        rec += 0x54;
    }
    *(int32_t*)((uint8_t*)o->header + 0x54) = 1;
    st->p = p;
    st->n = n;
    return 1;
}

// @ 0x0085b460
int32_t FUN_0085b460(Reader* o)
{
    Stream* st = o->stream;
    uint8_t* p = st->p;
    int32_t  n = st->n;

    if (o->header->sawSOF == 0)
    {
        o->ctx->code = 0x3d;
        o->ctx->error(o);
    }
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        n = st->n;
        p = st->p;
    }
    uint8_t u1 = *p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        n = st->n;
        p = st->p;
    }
    uint8_t u2 = *p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        n = st->n;
        p = st->p;
    }
    uint32_t cnt = (uint32_t)*p++;
    --n;
    if (((uint32_t)u1 << 8 | (uint32_t)u2) != cnt * 2 + 6 || cnt == 0 || cnt > 4)
    {
        o->ctx->code = 9;
        o->ctx->error(o);
    }
    o->ctx->code = 0x66;
    o->ctx->a18  = (int32_t)cnt;
    o->ctx->report(o, 1);
    o->compsInScan = (int32_t)cnt;

    Surf** slots = o->curComps;
    for (uint32_t i = 0; i < cnt; ++i)
    {
        if (n == 0)
        {
            if (st->refill(o) == 0)
                return 0;
            n = st->n;
            p = st->p;
        }
        uint32_t id = (uint32_t)*p++;
        --n;
        if (n == 0)
        {
            if (st->refill(o) == 0)
                return 0;
            n = st->n;
            p = st->p;
        }
        uint8_t v = *p++;
        --n;
        Surf*    rec = o->surfs;
        int32_t  j   = 0;
        bool     hit = false;
        if (o->count > 0)
        {
            do
            {
                if (id == rec->id)
                {
                    hit = true;
                    break;
                }
                ++j;
                ++rec;
            } while (j < o->count);
        }
        if (!hit)
        {
            o->ctx->code = 5;
            o->ctx->a18  = (int32_t)id;
            o->ctx->error(o);
        }
        *slots = rec;
        rec->h = (uint32_t)(v >> 4);
        rec->v = (uint32_t)(v & 0xf);
        Ctx* c = o->ctx;
        c->a18 = (int32_t)id;
        c->a1c = rec->h;
        c->a20 = rec->v;
        c->code = 0x67;
        c->report(o, 1);
        ++slots;
    }

    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        n = st->n;
        p = st->p;
    }
    int32_t v1 = (int32_t)*p++;
    --n;
    o->ss = v1;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        n = st->n;
        p = st->p;
    }
    int32_t v2 = (int32_t)*p++;
    --n;
    o->se = v2;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        n = st->n;
        p = st->p;
    }
    uint8_t v3 = *p++;
    o->ah = (int32_t)(v3 >> 4);
    o->al = (int32_t)(v3 & 0xf);
    Ctx* c = o->ctx;
    c->a18 = o->ss;
    c->a1c = o->se;
    c->a20 = o->ah;
    c->a24 = o->al;
    c->code = 0x68;
    c->report(o, 1);
    o->header->unreadMarker = 0;
    ++o->scanCount;
    st->n = n - 1;
    st->p = p + 1;
    return 1;
}

// Source-manager view used by the APP0 marker reader below; copied from the slice,
// not a class from the canonical headers.
struct JpegSrc_s0085b760 {
    const unsigned char* next_input_byte;
    unsigned bytes_in_buffer;
    void* init_source;
    int  (__cdecl* fill_input_buffer)(void*);
    void (__cdecl* skip_input_data)(void*, long);
    void* resync_to_restart;
    void* term_source;
};

static void de_trace_s0085b760(void* cinfo, int level, int code, int p1)
{
    JpegErr_s0085a250* e = *(JpegErr_s0085a250**)cinfo;
    e->msg_code = code;
    e->msg_parm[0] = p1;
    (*(void(__cdecl*)(void*, int))e->emit_message)(cinfo, level);
}

// @ 0x0085b760
static int get_app0_s0085b760(JpegDec_s0085a250* cinfo)
{
#define DE_JFIF_LEN 14
    long length;
    unsigned char b[DE_JFIF_LEN];
    int buffp;
    JpegSrc_s0085b760* src = (JpegSrc_s0085b760*)cinfo->src;

    while (src->bytes_in_buffer < 2) {
        if (!(*src->fill_input_buffer)((void*)cinfo)) return DE_FALSE;
    }
    length = (src->next_input_byte[0] << 8) + src->next_input_byte[1];
    src->next_input_byte += 2;
    src->bytes_in_buffer -= 2;
    length -= 2;

    if (length >= DE_JFIF_LEN) {
        for (buffp = 0; buffp < DE_JFIF_LEN; buffp++) {
            while (src->bytes_in_buffer < 1) {
                if (!(*src->fill_input_buffer)((void*)cinfo)) return DE_FALSE;
            }
            b[buffp] = *src->next_input_byte++;
            src->bytes_in_buffer--;
        }
        length -= DE_JFIF_LEN;

        if (b[0] == 0x4A && b[1] == 0x46 && b[2] == 0x49 && b[3] == 0x46 && b[4] == 0) {
            if (b[5] != 1)
                de_trace_s0085b760(cinfo, -1, 30, b[5]);
            else if (b[6] > 2)
                de_trace_s0085b760(cinfo, 1, 31, b[6]);
            cinfo->saw_JFIF_marker = DE_TRUE;
            cinfo->density_unit = b[7];
            cinfo->X_density = (unsigned short)((b[8] << 8) + b[9]);
            cinfo->Y_density = (unsigned short)((b[10] << 8) + b[11]);
            if (b[12] | b[13])
                de_trace_s0085b760(cinfo, 1, 32, b[12]);
            if (length != ((long)b[12] * (long)b[13] * 3L))
                de_trace_s0085b760(cinfo, 1, 33, (int)length);
        } else {
            de_trace_s0085b760(cinfo, 1, 34, (int)length + DE_JFIF_LEN);
        }
    } else {
        de_trace_s0085b760(cinfo, 1, 34, (int)length);
    }

    if (length > 0)
        (*src->skip_input_data)((void*)cinfo, length);
    return DE_TRUE;
#undef DE_JFIF_LEN
}

// @ 0x0085b9e0
extern "C" int32_t FUN_0085b9e0(Reader* o) throw(...)
{
    Stream* st = o->stream;
    uint8_t* p = st->p;
    int32_t  n = st->n;

    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    uint8_t b1 = *p++;
    --n;
    if (n == 0)
    {
        if (st->refill(o) == 0)
            return 0;
        p = st->p;
        n = st->n;
    }
    uint8_t b2 = *p++;
    --n;
    int32_t len = (int32_t)((uint32_t)b1 << 8 | (uint32_t)b2) - 2;

    if (len < 0xc)
    {
        o->ctx->code = 0x4d;
        o->ctx->a18  = len;
        o->ctx->report(o, 1);
    }
    else
    {
        uint8_t sig[12];
        for (int32_t i = 0; i < 12; ++i)
        {
            if (n == 0)
            {
                if (st->refill(o) == 0)
                    return 0;
                p = st->p;
                n = st->n;
            }
            sig[i] = *p++;
            --n;
        }
        int32_t rest = len - 0xc;
        if (sig[0] == 'A' && sig[1] == 'd' && sig[2] == 'o' && sig[3] == 'b' && sig[4] == 'e')
        {
            Ctx* c = o->ctx;
            c->a18 = (int32_t)((uint32_t)sig[5] << 8 | (uint32_t)sig[6]);
            c->a1c = (int32_t)((uint32_t)sig[7] << 8 | (uint32_t)sig[8]);
            c->a20 = (int32_t)((uint32_t)sig[9] << 8 | (uint32_t)sig[10]);
            c->a24 = (int32_t)sig[11];
            c->code = 0x4b;
            c->report(o, 1);
            *(int32_t*)((uint8_t*)o + 0x124) = 1;
            *(uint8_t*)((uint8_t*)o + 0x128) = sig[11];
        }
        else
        {
            o->ctx->code = 0x4d;
            o->ctx->a18  = len;
            o->ctx->report(o, 1);
        }
        len = rest;
    }
    st->p = p;
    st->n = n;
    if (len > 0)
        st->skip(o, len);
    return 1;
}

// IJG libjpeg 6a jdmarker.c, as linked into SporeApp.exe (the release plus the retail
// read_dht line from tools/ci/oss/jpeg-6a-retail.patch).  The published source is kept
// in work/ by tools/ci/setup_oss.sh; it is not copied into the repository.  The nine
// functions below are byte-exact against the retail image with these per-row flags.
// @ 0x0085bb90
// @ 0x0085bd10
// @ 0x0085bff0
// @ 0x0085c230
// @ 0x0085c330
// @ 0x0085c3e0
// @ 0x0085c500
// @ 0x0085c5b0
// @ 0x0085c9f0
#include "../../../work/third_party/build/jpeg-6a-retail/jdmarker.c"
