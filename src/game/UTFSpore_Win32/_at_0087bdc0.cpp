// Functions near 0x0087bdc0 whose own source file is not known yet.
#include <string.h>
#include <wchar.h>
#include <stdlib.h>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

bool  FUN_0087cc80(void* file, char* out, int n);   // 0x0087cc80
void* FUN_0087cd10(const char* name);               // 0x0087cd10
void* FUN_0087cd80(const char* name);               // 0x0087cd80
namespace EA { namespace Text {
    int ConvertEncoding(const wchar_t* src, int count, int enc, char* dst, int* dstLen, int flags); // 0x93c950
} }

struct ct_data { u16 fc; u16 dl; };                 // union {Freq,Code}; union {Dad,Len}
struct tree_desc { ct_data* dyn_tree; int max_code; const void* stat_desc; };

struct deflate_state {
    char pad00[8];
    u8*  pending_buf;              // +0x08
    char pad0c[0x14 - 0x0c];
    u32  pending;                  // +0x14
    char pad18[0x94 - 0x18];
    ct_data dyn_ltree[573];        // +0x94
    ct_data dyn_dtree[61];         // +0x988
    ct_data bl_tree[39];           // +0xa7c
    tree_desc l_desc;              // +0xb18
    tree_desc d_desc;              // +0xb24
    tree_desc bl_desc;             // +0xb30
    char padB3C[0x1698 - 0xb3c];
    u8*  l_buf;                    // +0x1698
    u32  last_lit;                 // +0x16a0
    u16* d_buf;                    // +0x16a4
    u32  opt_len;                  // +0x16a8
    char pad16ac[0x16b8 - 0x16ac];
    u16  bi_buf;                   // +0x16b8
    int  bi_valid;                 // +0x16bc
};

extern const u8  g_01424988[];   // _dist_code    0x1424988

static void put_short(deflate_state* s, u16 w) {
    s->pending_buf[s->pending++] = (u8)w;
    s->pending_buf[s->pending++] = (u8)(w >> 8);
}

static void send_bits(deflate_state* s, int value, int length) {
    if (s->bi_valid > 16 - length) {
        s->bi_buf |= (u16)(value << s->bi_valid);
        put_short(s, s->bi_buf);
        s->bi_buf = (u16)((u32)value >> (16 - s->bi_valid));
        s->bi_valid += length - 16;
    } else {
        s->bi_buf |= (u16)(value << s->bi_valid);
        s->bi_valid += length;
    }
}

static int d_code(unsigned dist) {
    return dist < 256 ? g_01424988[dist] : g_01424988[256 + (dist >> 7)];
}

void lib_zlib_compress_block(deflate_state* s, const ct_data* ltree, const ct_data* dtree);

static unsigned bi_reverse(unsigned code, int len) {
    unsigned res = 0;
    do {
        res |= code & 1;
        code >>= 1;
        res <<= 1;
    } while (--len > 0);
    return res >> 1;
}

void lib_zlib_gen_codes(ct_data* tree, int max_code, u16* bl_count);

extern void* g_0165039c;   // 0x165039c  list of importer formats
extern void* g_01650398;   // 0x1650398  list of importer formats (B)

struct FmtDesc;

extern void* g_01424e20[16];   // 0x1424e20  A vtable
extern void* g_01424e40[16];   // 0x1424e40  B vtable

bool FUN_0087cc80(void* file, char* out, int n);

void* FUN_0087cd10(const char* name);

void* FUN_0087cd80(const char* name);

// @ 0x0087d5d0
extern "C" int FUN_0087d5d0(wchar_t* dst, int n, const wchar_t* src, const wchar_t* srcEnd) throw(...) {
    wchar_t* end = dst + n - 1;
    const wchar_t* s = src;
    if (s < srcEnd) {
        do {
            if (dst < end) {
                *dst = *s;
                dst++;
            }
            s++;
        } while (s < srcEnd);
    }
    *dst = 0;
    return (int)(srcEnd - src);
}

namespace EA { namespace Locale { int GetFieldAsString(int limit, const wchar_t* str, wchar_t* dst, int cap, wchar_t sep); } }

