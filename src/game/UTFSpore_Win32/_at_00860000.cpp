// src/game/UTFSpore_Win32/_at_00860000.cpp -- migrated from slice(s) s0086d090, s00866220, s00865150, s00864330 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00860000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
#include <setjmp.h>

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);
extern "C" int  FUN_00864930(int* param_1, int* param_2);
# pragma function(memset)

// ---- items of slice s00864330 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            boolean;
#define FALSE 0
#define TRUE  1
#define JCS_RGB 2
#define RGB_RED   0
#define RGB_GREEN 1
#define RGB_BLUE  2
struct jpeg_error_mgr {
    void (*error_exit)(void*);                 // 0x00
    void (*emit_message)(void*, int);          // 0x04
    void (*output_message)(void*);             // 0x08
    void (*format_message)(void*, char*);      // 0x0c
    void (*reset_error_mgr)(void*);            // 0x10
    int   msg_code;                            // 0x14
    union { int i[8]; char s[80]; } msg_parm;  // 0x18
};
struct jpeg_memory_mgr {
    void*   (*alloc_small)(void*, int, unsigned);              // 0x00
    void*   (*alloc_large)(void*, int, unsigned);              // 0x04
    void**  (*alloc_sarray)(void*, int, unsigned, unsigned);   // 0x08
    void**  (*alloc_barray)(void*, int, unsigned, unsigned);   // 0x0c
};
struct jpeg_decompress_struct {
    struct jpeg_error_mgr*  err;       // 0x00
    struct jpeg_memory_mgr* mem;       // 0x04
    int pad_08[8];                     // 0x08..0x27
    int out_color_space;               // 0x28
    int pad_2c[0x0b];                  // 0x2c..0x57
    int dither_mode;                   // 0x58
    int pad_5c[1];                     // 0x5c
    int desired_number_of_colors;      // 0x60
    int pad_64[3];                     // 0x64..0x6f
    int output_width;                  // 0x70
    int pad_74[1];                     // 0x74
    int out_color_components;          // 0x78
    int pad_7c[340];                   // 0x7c..0x5cb
    void* cquantize;                   // 0x5cc
};
struct cquantize_s {
    int    pad_00[4];                  // 0x00..0x0f
    void** sv_colormap;                // 0x10
    int    sv_actual;                  // 0x14
    unsigned char** colorindex;        // 0x18
    int    is_padded;                  // 0x1c
    int    Ncolors[4];                 // 0x20
};
#define MAXJSAMPLE 255
#define JPOOL_IMAGE 1
extern "C" int  FUN_00864930(int* param_1, int* param_2);
static const int RGB_order[3] = { RGB_GREEN, RGB_RED, RGB_BLUE };
static int output_value(struct jpeg_decompress_struct* cinfo, int ci, int j, int maxj)
{
    return (int)(((int)j * MAXJSAMPLE + maxj / 2) / maxj);
}
static int largest_input_value(struct jpeg_decompress_struct* cinfo, int ci, int j, int maxj)
{
    return (int)(((int)(2 * j + 1) * MAXJSAMPLE + maxj) / (2 * maxj));
}
// ---- items of slice s00864330 end

// ---- items of slice s00865150 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef NULL
#define NULL 0
#endif
extern "C" void FUN_008668f0(void* p, int n);           // jzero_far
struct jpeg_decompress_struct_s0086_5150 {
    struct jpeg_error_mgr*  err;       // 0x00
    struct jpeg_memory_mgr* mem;       // 0x04
    int pad_08[0x14];                  // 0x08..0x57
    int dither_mode;                   // 0x58
    int pad_5c[1];                     // 0x5c
    int desired_number_of_colors;      // 0x60
    int pad_64[3];                     // 0x64..0x6f
    int output_width;                  // 0x70
    int pad_74[1];                     // 0x74
    int out_color_components;          // 0x78
    int pad_7c[2];                     // 0x7c..0x83
    int actual_number_of_colors;       // 0x84
    u8** colormap;                     // 0x88
    int pad_8c[0x12e];                 // 0x8c..0x543
    u8* sample_range_limit;            // 0x544
    int pad_548[0x21];                 // 0x548..0x5cb
    void* cquantize;                   // 0x5cc
};
struct cquantize_s_s0086_5150 {
    void (*start_pass)(void*);                      // 0x00
    void (*color_quantize)(void*, u8**, u8**, int);  // 0x04
    void (*finish_pass)(void*);                     // 0x08
    void (*new_color_map)(void*);                   // 0x0c
    u8** sv_colormap;                               // 0x10
    int  sv_actual;                                 // 0x14
    u8** colorindex;                                // 0x18
    int  is_padded;                                 // 0x1c
    int  Ncolors[4];                                // 0x20
    int  row_index;                                 // 0x30
    int  odither[4];                                // 0x34
    short* fserrors[3];                             // 0x44
    int  pad_50[1];                                 // 0x50
    int  direction;                                 // 0x54
};
struct jpeg_decompress_struct_s0086_5150;
extern "C" void FUN_00864a20_s0086_5150(struct jpeg_decompress_struct_s0086_5150* cinfo);  // create_colormap
extern "C" void FUN_00864b90_s0086_5150(struct jpeg_decompress_struct_s0086_5150* cinfo);  // create_colorindex
extern "C" void FUN_00c2e4e0(void*);  // finish_pass_1_quant (ICF empty stub)
extern "C" void FUN_00865430(void*);  // new_color_map_1_quant
extern "C" int  FUN_00865950(struct jpeg_decompress_struct_s0086_5150*, int*, int, int); // median_cut
void FUN_00865150(struct jpeg_decompress_struct_s0086_5150*, u8**, u8**, int);
static __declspec(noinline) void FUN_00865300(struct jpeg_decompress_struct_s0086_5150*);
void FUN_00865340(struct jpeg_decompress_struct_s0086_5150*);
extern "C" void FUN_00865450(struct jpeg_decompress_struct_s0086_5150*) throw(...);
void FUN_008654f0(struct jpeg_decompress_struct_s0086_5150*, u8**, u8**, int);
void FUN_00865570(struct jpeg_decompress_struct_s0086_5150*, int*);
void FUN_00865ad0(int*, struct jpeg_decompress_struct_s0086_5150*, int);
void FUN_00865c50(struct jpeg_decompress_struct_s0086_5150*, int);
int  FUN_00865ce0(struct jpeg_decompress_struct_s0086_5150*, int, int, int, u8*);
void FUN_00865ec0(struct jpeg_decompress_struct_s0086_5150*, int, int, int, int, u8*, u8*);
void FUN_00866040(int, struct jpeg_decompress_struct_s0086_5150*, int, int);
void FUN_00866160(struct jpeg_decompress_struct_s0086_5150*, u8**, u8**, int);
// ---- items of slice s00865150 end

// ---- items of slice s00866220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00866040(void* self, int a, int b);
extern "C" void FUN_00865c50(int x);
extern "C" const uint32_t g_0141e9c0[256] = { 0, 0x77073096, 0xee0e612c, 0x990951ba, 0x76dc419, 0x706af48f, 0xe963a535, 0x9e6495a3, 0xedb8832, 0x79dcb8a4, 0xe0d5e91e, 0x97d2d988, 0x9b64c2b, 0x7eb17cbd, 0xe7b82d07, 0x90bf1d91, 0x1db71064, 0x6ab020f2, 0xf3b97148, 0x84be41de, 0x1adad47d, 0x6ddde4eb, 0xf4d4b551, 0x83d385c7, 0x136c9856, 0x646ba8c0, 0xfd62f97a, 0x8a65c9ec, 0x14015c4f, 0x63066cd9, 0xfa0f3d63, 0x8d080df5, 0x3b6e20c8, 0x4c69105e, 0xd56041e4, 0xa2677172, 0x3c03e4d1, 0x4b04d447, 0xd20d85fd, 0xa50ab56b, 0x35b5a8fa, 0x42b2986c, 0xdbbbc9d6, 0xacbcf940, 0x32d86ce3, 0x45df5c75, 0xdcd60dcf, 0xabd13d59, 0x26d930ac, 0x51de003a, 0xc8d75180, 0xbfd06116, 0x21b4f4b5, 0x56b3c423, 0xcfba9599, 0xb8bda50f, 0x2802b89e, 0x5f058808, 0xc60cd9b2, 0xb10be924, 0x2f6f7c87, 0x58684c11, 0xc1611dab, 0xb6662d3d, 0x76dc4190, 0x1db7106, 0x98d220bc, 0xefd5102a, 0x71b18589, 0x6b6b51f, 0x9fbfe4a5, 0xe8b8d433, 0x7807c9a2, 0xf00f934, 0x9609a88e, 0xe10e9818, 0x7f6a0dbb, 0x86d3d2d, 0x91646c97, 0xe6635c01, 0x6b6b51f4, 0x1c6c6162, 0x856530d8, 0xf262004e, 0x6c0695ed, 0x1b01a57b, 0x8208f4c1, 0xf50fc457, 0x65b0d9c6, 0x12b7e950, 0x8bbeb8ea, 0xfcb9887c, 0x62dd1ddf, 0x15da2d49, 0x8cd37cf3, 0xfbd44c65, 0x4db26158, 0x3ab551ce, 0xa3bc0074, 0xd4bb30e2, 0x4adfa541, 0x3dd895d7, 0xa4d1c46d, 0xd3d6f4fb, 0x4369e96a, 0x346ed9fc, 0xad678846, 0xda60b8d0, 0x44042d73, 0x33031de5, 0xaa0a4c5f, 0xdd0d7cc9, 0x5005713c, 0x270241aa, 0xbe0b1010, 0xc90c2086, 0x5768b525, 0x206f85b3, 0xb966d409, 0xce61e49f, 0x5edef90e, 0x29d9c998, 0xb0d09822, 0xc7d7a8b4, 0x59b33d17, 0x2eb40d81, 0xb7bd5c3b, 0xc0ba6cad, 0xedb88320, 0x9abfb3b6, 0x3b6e20c, 0x74b1d29a, 0xead54739, 0x9dd277af, 0x4db2615, 0x73dc1683, 0xe3630b12, 0x94643b84, 0xd6d6a3e, 0x7a6a5aa8, 0xe40ecf0b, 0x9309ff9d, 0xa00ae27, 0x7d079eb1, 0xf00f9344, 0x8708a3d2, 0x1e01f268, 0x6906c2fe, 0xf762575d, 0x806567cb, 0x196c3671, 0x6e6b06e7, 0xfed41b76, 0x89d32be0, 0x10da7a5a, 0x67dd4acc, 0xf9b9df6f, 0x8ebeeff9, 0x17b7be43, 0x60b08ed5, 0xd6d6a3e8, 0xa1d1937e, 0x38d8c2c4, 0x4fdff252, 0xd1bb67f1, 0xa6bc5767, 0x3fb506dd, 0x48b2364b, 0xd80d2bda, 0xaf0a1b4c, 0x36034af6, 0x41047a60, 0xdf60efc3, 0xa867df55, 0x316e8eef, 0x4669be79, 0xcb61b38c, 0xbc66831a, 0x256fd2a0, 0x5268e236, 0xcc0c7795, 0xbb0b4703, 0x220216b9, 0x5505262f, 0xc5ba3bbe, 0xb2bd0b28, 0x2bb45a92, 0x5cb36a04, 0xc2d7ffa7, 0xb5d0cf31, 0x2cd99e8b, 0x5bdeae1d, 0x9b64c2b0, 0xec63f226, 0x756aa39c, 0x26d930a, 0x9c0906a9, 0xeb0e363f, 0x72076785, 0x5005713, 0x95bf4a82, 0xe2b87a14, 0x7bb12bae, 0xcb61b38, 0x92d28e9b, 0xe5d5be0d, 0x7cdcefb7, 0xbdbdf21, 0x86d3d2d4, 0xf1d4e242, 0x68ddb3f8, 0x1fda836e, 0x81be16cd, 0xf6b9265b, 0x6fb077e1, 0x18b74777, 0x88085ae6, 0xff0f6a70, 0x66063bca, 0x11010b5c, 0x8f659eff, 0xf862ae69, 0x616bffd3, 0x166ccf45, 0xa00ae278, 0xd70dd2ee, 0x4e048354, 0x3903b3c2, 0xa7672661, 0xd06016f7, 0x4969474d, 0x3e6e77db, 0xaed16a4a, 0xd9d65adc, 0x40df0b66, 0x37d83bf0, 0xa9bcae53, 0xdebb9ec5, 0x47b2cf7f, 0x30b5ffe9, 0xbdbdf21c, 0xcabac28a, 0x53b39330, 0x24b4a3a6, 0xbad03605, 0xcdd70693, 0x54de5729, 0x23d967bf, 0xb3667a2e, 0xc4614ab8, 0x5d681b02, 0x2a6f2b94, 0xb40bbe37, 0xc30c8ea1, 0x5a05df1b, 0x2d02ef8d };
extern "C" const uint32_t g_0141edc0[256] = { 0, 0x191b3141, 0x32366282, 0x2b2d53c3, 0x646cc504, 0x7d77f445, 0x565aa786, 0x4f4196c7, 0xc8d98a08, 0xd1c2bb49, 0xfaefe88a, 0xe3f4d9cb, 0xacb54f0c, 0xb5ae7e4d, 0x9e832d8e, 0x87981ccf, 0x4ac21251, 0x53d92310, 0x78f470d3, 0x61ef4192, 0x2eaed755, 0x37b5e614, 0x1c98b5d7, 0x5838496, 0x821b9859, 0x9b00a918, 0xb02dfadb, 0xa936cb9a, 0xe6775d5d, 0xff6c6c1c, 0xd4413fdf, 0xcd5a0e9e, 0x958424a2, 0x8c9f15e3, 0xa7b24620, 0xbea97761, 0xf1e8e1a6, 0xe8f3d0e7, 0xc3de8324, 0xdac5b265, 0x5d5daeaa, 0x44469feb, 0x6f6bcc28, 0x7670fd69, 0x39316bae, 0x202a5aef, 0xb07092c, 0x121c386d, 0xdf4636f3, 0xc65d07b2, 0xed705471, 0xf46b6530, 0xbb2af3f7, 0xa231c2b6, 0x891c9175, 0x9007a034, 0x179fbcfb, 0xe848dba, 0x25a9de79, 0x3cb2ef38, 0x73f379ff, 0x6ae848be, 0x41c51b7d, 0x58de2a3c, 0xf0794f05, 0xe9627e44, 0xc24f2d87, 0xdb541cc6, 0x94158a01, 0x8d0ebb40, 0xa623e883, 0xbf38d9c2, 0x38a0c50d, 0x21bbf44c, 0xa96a78f, 0x138d96ce, 0x5ccc0009, 0x45d73148, 0x6efa628b, 0x77e153ca, 0xbabb5d54, 0xa3a06c15, 0x888d3fd6, 0x91960e97, 0xded79850, 0xc7cca911, 0xece1fad2, 0xf5facb93, 0x7262d75c, 0x6b79e61d, 0x4054b5de, 0x594f849f, 0x160e1258, 0xf152319, 0x243870da, 0x3d23419b, 0x65fd6ba7, 0x7ce65ae6, 0x57cb0925, 0x4ed03864, 0x191aea3, 0x188a9fe2, 0x33a7cc21, 0x2abcfd60, 0xad24e1af, 0xb43fd0ee, 0x9f12832d, 0x8609b26c, 0xc94824ab, 0xd05315ea, 0xfb7e4629, 0xe2657768, 0x2f3f79f6, 0x362448b7, 0x1d091b74, 0x4122a35, 0x4b53bcf2, 0x52488db3, 0x7965de70, 0x607eef31, 0xe7e6f3fe, 0xfefdc2bf, 0xd5d0917c, 0xcccba03d, 0x838a36fa, 0x9a9107bb, 0xb1bc5478, 0xa8a76539, 0x3b83984b, 0x2298a90a, 0x9b5fac9, 0x10aecb88, 0x5fef5d4f, 0x46f46c0e, 0x6dd93fcd, 0x74c20e8c, 0xf35a1243, 0xea412302, 0xc16c70c1, 0xd8774180, 0x9736d747, 0x8e2de606, 0xa500b5c5, 0xbc1b8484, 0x71418a1a, 0x685abb5b, 0x4377e898, 0x5a6cd9d9, 0x152d4f1e, 0xc367e5f, 0x271b2d9c, 0x3e001cdd, 0xb9980012, 0xa0833153, 0x8bae6290, 0x92b553d1, 0xddf4c516, 0xc4eff457, 0xefc2a794, 0xf6d996d5, 0xae07bce9, 0xb71c8da8, 0x9c31de6b, 0x852aef2a, 0xca6b79ed, 0xd37048ac, 0xf85d1b6f, 0xe1462a2e, 0x66de36e1, 0x7fc507a0, 0x54e85463, 0x4df36522, 0x2b2f3e5, 0x1ba9c2a4, 0x30849167, 0x299fa026, 0xe4c5aeb8, 0xfdde9ff9, 0xd6f3cc3a, 0xcfe8fd7b, 0x80a96bbc, 0x99b25afd, 0xb29f093e, 0xab84387f, 0x2c1c24b0, 0x350715f1, 0x1e2a4632, 0x7317773, 0x4870e1b4, 0x516bd0f5, 0x7a468336, 0x635db277, 0xcbfad74e, 0xd2e1e60f, 0xf9ccb5cc, 0xe0d7848d, 0xaf96124a, 0xb68d230b, 0x9da070c8, 0x84bb4189, 0x3235d46, 0x1a386c07, 0x31153fc4, 0x280e0e85, 0x674f9842, 0x7e54a903, 0x5579fac0, 0x4c62cb81, 0x8138c51f, 0x9823f45e, 0xb30ea79d, 0xaa1596dc, 0xe554001b, 0xfc4f315a, 0xd7626299, 0xce7953d8, 0x49e14f17, 0x50fa7e56, 0x7bd72d95, 0x62cc1cd4, 0x2d8d8a13, 0x3496bb52, 0x1fbbe891, 0x6a0d9d0, 0x5e7ef3ec, 0x4765c2ad, 0x6c48916e, 0x7553a02f, 0x3a1236e8, 0x230907a9, 0x824546a, 0x113f652b, 0x96a779e4, 0x8fbc48a5, 0xa4911b66, 0xbd8a2a27, 0xf2cbbce0, 0xebd08da1, 0xc0fdde62, 0xd9e6ef23, 0x14bce1bd, 0xda7d0fc, 0x268a833f, 0x3f91b27e, 0x70d024b9, 0x69cb15f8, 0x42e6463b, 0x5bfd777a, 0xdc656bb5, 0xc57e5af4, 0xee530937, 0xf7483876, 0xb809aeb1, 0xa1129ff0, 0x8a3fcc33, 0x9324fd72 };
extern "C" const uint32_t g_0141f1c0[256] = { 0, 0x1c26a37, 0x384d46e, 0x246be59, 0x709a8dc, 0x6cbc2eb, 0x48d7cb2, 0x54f1685, 0xe1351b8, 0xfd13b8f, 0xd9785d6, 0xc55efe1, 0x91af964, 0x8d89353, 0xa9e2d0a, 0xb5c473d, 0x1c26a370, 0x1de4c947, 0x1fa2771e, 0x1e601d29, 0x1b2f0bac, 0x1aed619b, 0x18abdfc2, 0x1969b5f5, 0x1235f2c8, 0x13f798ff, 0x11b126a6, 0x10734c91, 0x153c5a14, 0x14fe3023, 0x16b88e7a, 0x177ae44d, 0x384d46e0, 0x398f2cd7, 0x3bc9928e, 0x3a0bf8b9, 0x3f44ee3c, 0x3e86840b, 0x3cc03a52, 0x3d025065, 0x365e1758, 0x379c7d6f, 0x35dac336, 0x3418a901, 0x3157bf84, 0x3095d5b3, 0x32d36bea, 0x331101dd, 0x246be590, 0x25a98fa7, 0x27ef31fe, 0x262d5bc9, 0x23624d4c, 0x22a0277b, 0x20e69922, 0x2124f315, 0x2a78b428, 0x2bbade1f, 0x29fc6046, 0x283e0a71, 0x2d711cf4, 0x2cb376c3, 0x2ef5c89a, 0x2f37a2ad, 0x709a8dc0, 0x7158e7f7, 0x731e59ae, 0x72dc3399, 0x7793251c, 0x76514f2b, 0x7417f172, 0x75d59b45, 0x7e89dc78, 0x7f4bb64f, 0x7d0d0816, 0x7ccf6221, 0x798074a4, 0x78421e93, 0x7a04a0ca, 0x7bc6cafd, 0x6cbc2eb0, 0x6d7e4487, 0x6f38fade, 0x6efa90e9, 0x6bb5866c, 0x6a77ec5b, 0x68315202, 0x69f33835, 0x62af7f08, 0x636d153f, 0x612bab66, 0x60e9c151, 0x65a6d7d4, 0x6464bde3, 0x662203ba, 0x67e0698d, 0x48d7cb20, 0x4915a117, 0x4b531f4e, 0x4a917579, 0x4fde63fc, 0x4e1c09cb, 0x4c5ab792, 0x4d98dda5, 0x46c49a98, 0x4706f0af, 0x45404ef6, 0x448224c1, 0x41cd3244, 0x400f5873, 0x4249e62a, 0x438b8c1d, 0x54f16850, 0x55330267, 0x5775bc3e, 0x56b7d609, 0x53f8c08c, 0x523aaabb, 0x507c14e2, 0x51be7ed5, 0x5ae239e8, 0x5b2053df, 0x5966ed86, 0x58a487b1, 0x5deb9134, 0x5c29fb03, 0x5e6f455a, 0x5fad2f6d, 0xe1351b80, 0xe0f771b7, 0xe2b1cfee, 0xe373a5d9, 0xe63cb35c, 0xe7fed96b, 0xe5b86732, 0xe47a0d05, 0xef264a38, 0xeee4200f, 0xeca29e56, 0xed60f461, 0xe82fe2e4, 0xe9ed88d3, 0xebab368a, 0xea695cbd, 0xfd13b8f0, 0xfcd1d2c7, 0xfe976c9e, 0xff5506a9, 0xfa1a102c, 0xfbd87a1b, 0xf99ec442, 0xf85cae75, 0xf300e948, 0xf2c2837f, 0xf0843d26, 0xf1465711, 0xf4094194, 0xf5cb2ba3, 0xf78d95fa, 0xf64fffcd, 0xd9785d60, 0xd8ba3757, 0xdafc890e, 0xdb3ee339, 0xde71f5bc, 0xdfb39f8b, 0xddf521d2, 0xdc374be5, 0xd76b0cd8, 0xd6a966ef, 0xd4efd8b6, 0xd52db281, 0xd062a404, 0xd1a0ce33, 0xd3e6706a, 0xd2241a5d, 0xc55efe10, 0xc49c9427, 0xc6da2a7e, 0xc7184049, 0xc25756cc, 0xc3953cfb, 0xc1d382a2, 0xc011e895, 0xcb4dafa8, 0xca8fc59f, 0xc8c97bc6, 0xc90b11f1, 0xcc440774, 0xcd866d43, 0xcfc0d31a, 0xce02b92d, 0x91af9640, 0x906dfc77, 0x922b422e, 0x93e92819, 0x96a63e9c, 0x976454ab, 0x9522eaf2, 0x94e080c5, 0x9fbcc7f8, 0x9e7eadcf, 0x9c381396, 0x9dfa79a1, 0x98b56f24, 0x99770513, 0x9b31bb4a, 0x9af3d17d, 0x8d893530, 0x8c4b5f07, 0x8e0de15e, 0x8fcf8b69, 0x8a809dec, 0x8b42f7db, 0x89044982, 0x88c623b5, 0x839a6488, 0x82580ebf, 0x801eb0e6, 0x81dcdad1, 0x8493cc54, 0x8551a663, 0x8717183a, 0x86d5720d, 0xa9e2d0a0, 0xa820ba97, 0xaa6604ce, 0xaba46ef9, 0xaeeb787c, 0xaf29124b, 0xad6fac12, 0xacadc625, 0xa7f18118, 0xa633eb2f, 0xa4755576, 0xa5b73f41, 0xa0f829c4, 0xa13a43f3, 0xa37cfdaa, 0xa2be979d, 0xb5c473d0, 0xb40619e7, 0xb640a7be, 0xb782cd89, 0xb2cddb0c, 0xb30fb13b, 0xb1490f62, 0xb08b6555, 0xbbd72268, 0xba15485f, 0xb853f606, 0xb9919c31, 0xbcde8ab4, 0xbd1ce083, 0xbf5a5eda, 0xbe9834ed };
extern "C" const uint32_t g_0141f5c0[256];
struct Ctx;
typedef void* (__cdecl *AFn)(void*, int, int);
typedef void* (__cdecl *AFn3)(void*, int, int, int);
struct Ctx {
    void*     f00;   // +0x00  (fn ptr: the per-scan mode entry)
    void*     f04;   // +0x04  (fn ptr)
    void*     f08;   // +0x08  (fn ptr)
    void*     f0c;   // +0x0c  (fn ptr)
    int       f10;   // +0x10
    int       f14;   // +0x14
    uint32_t* f18;   // +0x18  (array of 0x20 row buffers)
    int       f1c;   // +0x1c
    int*      f20;   // +0x20  (sample buffer)
    int       f24;   // +0x24
    int*      f28;   // +0x28  (range-limit table)
};
struct Obj {
    void**   m00;    // +0x00  (points at an error-reporting object: vtbl[0] and
                     //         two int fields at +0x14 / +0x18)
    void**   alloc;  // +0x04  (allocator interface)
    uint8_t  pad08[0x50];
    int      f58;    // +0x58
    uint8_t  pad5c[4];
    int      f60;    // +0x60
    uint8_t  pad64[8];
    int      f6c;    // +0x6c
    int      f70;    // +0x70
    uint8_t  pad74[4];
    int      f78;    // +0x78
    uint8_t  pad7c[8];
    int      f84;    // +0x84
    int*     f88;    // +0x88  (int[3])
    uint8_t  pad8c[0x544 - 0x8c];
    int      f544;   // +0x544
    uint8_t  pad548[0x5cc - 0x548];
    Ctx*     ctx;    // +0x5cc
};
void FUN_00866220(Obj* self, int param_2, int* param_3, int param_4);
void FUN_008664e0(Obj* self);
void FUN_00866580(Obj* self);
void FUN_008665b0(Obj* self, int param_2);
void FUN_008666e0(Obj* self);
extern "C" void FUN_00866700(Obj* self) throw(...);
// ---- items of slice s00866220 end

// ---- items of slice s0086d090 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
typedef void (*png_free_ptr)(png_structp, png_voidp);
extern "C" void png_destroy_struct_2(png_voidp struct_ptr, png_free_ptr free_fn, png_voidp mem_ptr) throw(...);
// ---- items of slice s0086d090 end

// @ 0x00864930
extern "C" int FUN_00864930(int* pcinfo, int* Ncolors)
{
    struct jpeg_decompress_struct* cinfo = (struct jpeg_decompress_struct*)pcinfo;
    int  nc = cinfo->out_color_components;
    int  max_colors = cinfo->desired_number_of_colors;
    int  total_colors, iroot, i, j;
    boolean changed;
    long temp;

    iroot = 1;
    do {
        iroot++;
        temp = iroot;
        for (i = 1; i < nc; i++)
            temp *= iroot;
    } while (temp <= (long)max_colors);
    iroot--;

    if (iroot < 2) {
        cinfo->err->msg_code = 0x37;                 // JERR_QUANT_FEW_COLORS
        cinfo->err->msg_parm.i[0] = (int)temp;
        (*(void(__cdecl*)(struct jpeg_decompress_struct*))cinfo->err->error_exit)(cinfo);
    }

    total_colors = 1;
    for (i = 0; i < nc; i++) {
        Ncolors[i] = iroot;
        total_colors *= iroot;
    }
    do {
        changed = FALSE;
        for (i = 0; i < nc; i++) {
            j = (cinfo->out_color_space == JCS_RGB ? RGB_order[i] : i);
            temp = total_colors / Ncolors[j];
            temp *= Ncolors[j] + 1;
            if (temp > (long)max_colors)
                break;
            Ncolors[j]++;
            total_colors = (int)temp;
            changed = TRUE;
        }
    } while (changed);

    return total_colors;
}

// @ 0x00864a20
extern "C" void FUN_00864a20(struct jpeg_decompress_struct* cinfo)
{
    struct cquantize_s* cquantize = (struct cquantize_s*)cinfo->cquantize;
    int total_colors;
    unsigned char** colormap;
    int i, j, k, nci, blksize, blkdist, ptr, val;

    /* Select number of colors for each component */
    total_colors = FUN_00864930((int*)cinfo, cquantize->Ncolors);

    /* Report selected color counts */
    void* report_this;
    if (cinfo->out_color_components == 3) {
        cinfo->err->msg_parm.i[0] = total_colors;
        cinfo->err->msg_parm.i[1] = cquantize->Ncolors[0];
        cinfo->err->msg_parm.i[2] = cquantize->Ncolors[1];
        cinfo->err->msg_parm.i[3] = cquantize->Ncolors[2];
        cinfo->err->msg_code = 0x5d;
        report_this = (void*)cinfo->err->emit_message;
    } else {
        cinfo->err->msg_code = 0x5e;
        cinfo->err->msg_parm.i[0] = total_colors;
        report_this = (void*)cinfo->err;
    }
    ((void (__fastcall*)(void*, void*))cinfo->err->emit_message)
        (report_this, (void*)cinfo);

    /* Allocate and fill in the colormap. */
    colormap = (unsigned char**)((void* (__thiscall*)(void*, void*, int, unsigned, unsigned))
        cinfo->mem->alloc_sarray)
        ((void*)(size_t)cinfo->out_color_components, (void*)cinfo, JPOOL_IMAGE,
         (unsigned)total_colors, (unsigned)cinfo->out_color_components);

    blkdist = total_colors;

    for (i = 0; i < cinfo->out_color_components; i++) {
        nci = cquantize->Ncolors[i];
        blksize = blkdist / nci;
        for (j = 0; j < nci; j++) {
            val = output_value(cinfo, i, j, nci - 1);
            for (ptr = j * blksize; ptr < total_colors; ptr += blkdist) {
                for (k = 0; k < blksize; k++)
                    colormap[i][ptr + k] = (u8)val;
            }
        }
        blkdist = blksize;
    }

    cquantize->sv_colormap = (void**)colormap;
    cquantize->sv_actual = total_colors;
}

// @ 0x00864b90
extern "C" void FUN_00864b90(struct jpeg_decompress_struct* cinfo)
{
    struct cquantize_s* cquantize = (struct cquantize_s*)cinfo->cquantize;
    unsigned char* indexptr;
    int i, j, k, nci, blksize, val, pad;

    if (cinfo->dither_mode == 1 /* JDITHER_ORDERED */) {
        pad = MAXJSAMPLE * 2;
        cquantize->is_padded = TRUE;
    } else {
        pad = 0;
        cquantize->is_padded = FALSE;
    }

    cquantize->colorindex = (unsigned char**)(*cinfo->mem->alloc_sarray)
        ((void*)cinfo, JPOOL_IMAGE,
         (unsigned)(MAXJSAMPLE + 1 + pad),
         (unsigned)cinfo->out_color_components);

    blksize = cquantize->sv_actual;

    for (i = 0; i < cinfo->out_color_components; i++) {
        nci = cquantize->Ncolors[i];
        blksize = blksize / nci;
        if (pad)
            cquantize->colorindex[i] += MAXJSAMPLE;
        indexptr = cquantize->colorindex[i];
        val = 0;
        k = largest_input_value(cinfo, i, 0, nci - 1);
        for (j = 0; j <= MAXJSAMPLE; j++) {
            while (j > k)
                k = largest_input_value(cinfo, i, ++val, nci - 1);
            indexptr[j] = (u8)(val * blksize);
        }
        if (pad)
            for (j = 1; j <= MAXJSAMPLE; j++) {
                indexptr[-j] = indexptr[0];
                indexptr[MAXJSAMPLE + j] = indexptr[MAXJSAMPLE];
            }
    }
}

// @ 0x00864ce0
void* FUN_00864ce0(void* cinfo, int scale)
{
    void* p = (*(void*(**)(void*, int, int))(*(int*)((int*)cinfo + 1)))(cinfo, 1, 0x400);
    int* q = (int*)p;
    u8*  tbl = (u8*)0x0141e770;
    int  div = scale * 0x200 - 0x200;
    do {
        int i = 0;
        do {
            q[i] = (int)(((u32)tbl[i] * 0xfffffe02u + 0xfe01) / (u32)div);
            i++;
        } while (i < 0x10);
        q += 0x10;
        tbl += 0x10;
    } while ((int)tbl < 0x0141e870);
    return p;
}

// @ 0x00864d60
void FUN_00864d60(int* cinfo)
{
    int  cquantize = *(int*)((char*)cinfo + 0x5cc);
    int  ci = 0;
    int* table;
    if (0 < *(int*)((char*)cinfo + 0x78)) {
        table = (int*)(cquantize + 0x34);
        do {
            int shared = 0;
            int j = 0;
            if (0 < ci) {
                int* prevNcolors = (int*)(cquantize + 0x20);
                do {
                    if (table[-5] == *prevNcolors) {
                        shared = *(int*)(cquantize + 0x34 + j * 4);
                        break;
                    }
                    j++;
                    prevNcolors++;
                } while (j < ci);
            }
            if (shared == 0)
                shared = (int)FUN_00864ce0(cinfo, *(int*)((char*)cinfo + 0x70));
            *table = shared;
            ci++;
            table++;
        } while (ci < *(int*)((char*)cinfo + 0x78));
    }
    return;
}

// @ 0x00864db0
extern "C" void FUN_00864db0(struct jpeg_decompress_struct* cinfo, u8** input_buf, u8** output_buf, int num_rows)
{
    struct cquantize_s* cquantize = (struct cquantize_s*)cinfo->cquantize;
    u8** colorindex = cquantize->colorindex;
    int  pixcode, ci;
    u8*  ptrin;
    u8*  ptrout;
    int  row;
    unsigned int col;
    unsigned int width = cinfo->output_width;
    int  nc = cinfo->out_color_components;

    for (row = 0; row < num_rows; row++) {
        ptrin = input_buf[row];
        ptrout = output_buf[row];
        for (col = width; col > 0; col--) {
            pixcode = 0;
            for (ci = 0; ci < nc; ci++) {
                pixcode += colorindex[ci][*ptrin++];
            }
            *ptrout++ = (u8)pixcode;
        }
    }
}

// @ 0x00864e60
extern "C" void FUN_00864e60(struct jpeg_decompress_struct* cinfo, u8** input_buf, u8** output_buf, int num_rows)
{
    struct cquantize_s* cquantize = (struct cquantize_s*)cinfo->cquantize;
    int  pixcode;
    u8*  ptrin;
    u8*  ptrout;
    u8*  colorindex0 = cquantize->colorindex[0];
    u8*  colorindex1 = cquantize->colorindex[1];
    u8*  colorindex2 = cquantize->colorindex[2];
    int  row;
    unsigned int col;
    unsigned int width = cinfo->output_width;

    for (row = 0; row < num_rows; row++) {
        ptrin = input_buf[row];
        ptrout = output_buf[row];
        for (col = width; col > 0; col--) {
            pixcode  = colorindex0[*ptrin++];
            pixcode += colorindex1[*ptrin++];
            pixcode += colorindex2[*ptrin++];
            *ptrout++ = (u8)pixcode;
        }
    }
}

// @ 0x00865150
void FUN_00865150(struct jpeg_decompress_struct_s0086_5150* cinfo, u8** input_buf, u8** output_buf, int num_rows)
{
    struct cquantize_s_s0086_5150* cq = (struct cquantize_s_s0086_5150*)cinfo->cquantize;
    short** fserrors = (short**)((char*)cq + 0x44);
    int width = cinfo->output_width;
    u8* range_limit = cinfo->sample_range_limit;
    int comps = cinfo->out_color_components;

    if (num_rows <= 0)
        return;

    do {
        int ci;

        FUN_008668f0(*output_buf, width);
        ci = 0;
        if (comps > 0) {
            short** errp = fserrors;
            do {
                u8*   outptr = *output_buf;
                u8*   inptr  = *input_buf + ci;
                short* err   = *errp;
                u8*   cmap   = cq->sv_colormap[ci];
                u8*   cidx   = cq->colorindex[ci];
                int   dir, step;
                int   prev, next, carry;
                int   col;

                if (cq->direction == 0) {
                    dir = 1;
                    step = comps;
                } else {
                    outptr += width - 1;
                    inptr  += (width - 1) * comps;
                    dir = -1;
                    err += width + 1;
                    step = -comps;
                }

                prev = 0;
                next = 0;
                carry = 0;
                for (col = width; col != 0; col--) {
                    int cur = range_limit[inptr[0] + ((err[dir] + prev + 8) >> 4)];
                    int pixcode, diff;

                    inptr += step;
                    pixcode = cidx[cur];
                    *outptr += (u8)pixcode;
                    diff = cur - cmap[pixcode];

                    next += diff * 3;
                    err[0] = (short)next;
                    next = carry + diff * 5;
                    carry = diff;
                    prev = diff * 7;

                    outptr += dir;
                    err += dir;
                }
                err[0] = (short)next;
                errp++;
                ci++;
            } while (ci < comps);
        }
        output_buf++;
        input_buf++;
        cq->direction = (cq->direction == 0);
        num_rows--;
    } while (num_rows != 0);
}

// @ 0x00865300
static __declspec(noinline) void FUN_00865300(struct jpeg_decompress_struct_s0086_5150* cinfo)
{
    struct cquantize_s_s0086_5150* cq = (struct cquantize_s_s0086_5150*)cinfo->cquantize;
    int size = cinfo->output_width * 2 + 4;
    short** p = (short**)((char*)cq + 0x44);
    int i = 0;

    if (cinfo->out_color_components > 0) {
        do {
            *p = (short*)(*cinfo->mem->alloc_large)(cinfo, 1, size);
            i++;
            p++;
        } while (i < cinfo->out_color_components);
    }
}

// @ 0x00865450
extern "C" void FUN_00865450(struct jpeg_decompress_struct_s0086_5150* cinfo) throw(...)
{
    struct cquantize_s_s0086_5150* cq =
        (struct cquantize_s_s0086_5150*)(*cinfo->mem->alloc_small)(cinfo, 1, 0x58);

    cinfo->cquantize = cq;
    cq->start_pass = (void (*)(void*))FUN_00865340;
    cq->finish_pass = FUN_00c2e4e0;
    cq->new_color_map = FUN_00865430;
    cq->fserrors[0] = NULL;
    cq->odither[0] = 0;

    if (cinfo->out_color_components > 4) {
        cinfo->err->msg_code = 0x36;
        cinfo->err->msg_parm.i[0] = 4;
        (*cinfo->err->error_exit)(cinfo);
    }
    if (cinfo->desired_number_of_colors > 0x100) {
        cinfo->err->msg_code = 0x38;
        cinfo->err->msg_parm.i[0] = 0x100;
        (*cinfo->err->error_exit)(cinfo);
    }

    FUN_00864a20_s0086_5150(cinfo);
    FUN_00864b90_s0086_5150(cinfo);

    if (cinfo->dither_mode == 2)
        FUN_00865300(cinfo);
}

// @ 0x008654f0
void FUN_008654f0(struct jpeg_decompress_struct_s0086_5150* cinfo, u8** input_buf, u8** output_buf, int num_rows)
{
    struct cquantize_s_s0086_5150* cq = (struct cquantize_s_s0086_5150*)cinfo->cquantize;
    unsigned short** hist = (unsigned short**)cq->colorindex;
    unsigned width = cinfo->output_width;

    for (int row = 0; row < num_rows; row++) {
        u8* ptr = input_buf[row];
        for (unsigned col = width; col > 0; col--) {
            unsigned short* histp = &hist[ptr[0] >> 3][(ptr[1] >> 2) * 32 + (ptr[2] >> 3)];
            if (++(*histp) <= 0)
                (*histp)--;
            ptr += 3;
        }
    }
}

// @ 0x00865570
void FUN_00865570(struct jpeg_decompress_struct_s0086_5150* cinfo, int* box)
{
    struct cquantize_s_s0086_5150* cq = (struct cquantize_s_s0086_5150*)cinfo->cquantize;
    short** hist = (short**)((char*)cq + 0x18);
    int c0min = box[0], c0max = box[1];
    int c1min = box[2], c1max = box[3];
    int c2min = box[4], c2max = box[5];
    int i, j, k, found, count;

    /* minimum c0 */
    found = 0;
    for (i = c0min; i <= c0max && !found; i++) {
        short* row = hist[i];
        for (j = c1min; j <= c1max && !found; j++) {
            short* p = (short*)((char*)row + (j * 0x20 + c2min) * 2);
            for (k = c2min; k <= c2max; k++) {
                if (*p++ != 0) {
                    box[0] = i;
                    c0min = i;
                    found = 1;
                    break;
                }
            }
        }
    }
    /* maximum c0 */
    found = 0;
    for (i = c0max; i >= c0min && !found; i--) {
        short* row = hist[i];
        for (j = c1min; j <= c1max && !found; j++) {
            short* p = (short*)((char*)row + (j * 0x20 + c2min) * 2);
            for (k = c2min; k <= c2max; k++) {
                if (*p++ != 0) {
                    box[1] = i;
                    c0max = i;
                    found = 1;
                    break;
                }
            }
        }
    }
    /* minimum c1 */
    if (c1min < c1max) {
        found = 0;
        for (j = c1min; j <= c1max && !found; j++) {
            for (i = c0min; i <= c0max && !found; i++) {
                short* p = (short*)((char*)hist[i] + (j * 0x20 + c2min) * 2);
                for (k = c2min; k <= c2max; k++) {
                    if (*p++ != 0) {
                        box[2] = j;
                        c1min = j;
                        found = 1;
                        break;
                    }
                }
            }
        }
        /* maximum c1 */
        found = 0;
        for (j = c1max; j >= c1min && !found; j--) {
            for (i = c0min; i <= c0max && !found; i++) {
                short* p = (short*)((char*)hist[i] + (j * 0x20 + c2min) * 2);
                for (k = c2min; k <= c2max; k++) {
                    if (*p++ != 0) {
                        box[3] = j;
                        c1max = j;
                        found = 1;
                        break;
                    }
                }
            }
        }
    }
    /* minimum c2 */
    if (c2min < c2max) {
        found = 0;
        for (k = c2min; k <= c2max && !found; k++) {
            for (i = c0min; i <= c0max && !found; i++) {
                short* p = (short*)((char*)hist[i] + (c1min * 0x20 + k) * 2);
                for (j = c1min; j <= c1max; j++) {
                    if (*p != 0) {
                        box[4] = k;
                        c2min = k;
                        found = 1;
                        break;
                    }
                    p += 0x20;
                }
            }
        }
        /* maximum c2 */
        found = 0;
        for (k = c2max; k >= c2min && !found; k--) {
            for (i = c0min; i <= c0max && !found; i++) {
                short* p = (short*)((char*)hist[i] + (c1min * 0x20 + k) * 2);
                for (j = c1min; j <= c1max; j++) {
                    if (*p != 0) {
                        box[5] = k;
                        c2max = k;
                        found = 1;
                        break;
                    }
                    p += 0x20;
                }
            }
        }
    }

    box[6] = (c2max - c2min) * 8 * ((c2max - c2min) * 8)
           + (c1max - c1min) * 0xc * ((c1max - c1min) * 0xc)
           + (c0max - c0min) * 0x10 * ((c0max - c0min) * 0x10);

    count = 0;
    for (i = c0min; i <= c0max; i++) {
        for (j = c1min; j <= c1max; j++) {
            short* p = (short*)((char*)hist[i] + (j * 0x20 + c2min) * 2);
            for (k = c2min; k <= c2max; k++) {
                if (*p++ != 0)
                    count++;
            }
        }
    }
    box[7] = count;
}

// @ 0x00865ad0
void FUN_00865ad0(int* box, struct jpeg_decompress_struct_s0086_5150* cinfo, int idx)
{
    struct cquantize_s_s0086_5150* cq = (struct cquantize_s_s0086_5150*)cinfo->cquantize;
    short** hist = (short**)((char*)cq + 0x18);
    u8** colormap = cinfo->colormap;
    int c0min = box[0], c0max = box[1];
    int c1min = box[2], c1max = box[3];
    int c2min = box[4], c2max = box[5];
    int count = 0, sum0 = 0, sum1 = 0, sum2 = 0;
    int i, j, k;

    for (i = c0min; i <= c0max; i++) {
        int w0 = i * 8 + 4;
        for (j = c1min; j <= c1max; j++) {
            short* p = (short*)((char*)hist[i] + (j * 0x20 + c2min) * 2);
            int w1 = j * 4 + 2;
            for (k = c2min; k <= c2max; k++) {
                int v = *p++;
                int w2 = k * 8 + 4;
                if (v != 0) {
                    sum0 += w0 * v;
                    sum1 += w1 * v;
                    count += v;
                    sum2 += w2 * v;
                }
            }
        }
    }

    if (count != 0) {
        int half = count >> 1;
        colormap[0][idx] = (u8)((sum0 + half) / count);
        colormap[1][idx] = (u8)((sum1 + half) / count);
        colormap[2][idx] = (u8)((sum2 + half) / count);
    }
}

// @ 0x00865c50
void FUN_00865c50(struct jpeg_decompress_struct_s0086_5150* cinfo, int desired)
{
    int* box = (int*)(*cinfo->mem->alloc_small)(cinfo, 1, desired * 0x20);
    int n, i;

    box[0] = 0;
    box[1] = 0x1f;
    box[2] = 0;
    box[3] = 0x3f;
    box[4] = 0;
    box[5] = 0x1f;

    FUN_00865570(cinfo, box);
    n = FUN_00865950(cinfo, box, 1, desired);

    i = 0;
    if (n > 0) {
        do {
            FUN_00865ad0(box, cinfo, i);
            i++;
            box += 8;
        } while (i < n);
    }

    cinfo->actual_number_of_colors = n;
    cinfo->err->msg_code = 0x5f;
    cinfo->err->msg_parm.i[0] = n;
    (*cinfo->err->emit_message)(cinfo, 1);
}

// @ 0x00865ce0
int FUN_00865ce0(struct jpeg_decompress_struct_s0086_5150* cinfo, int green, int red, int blue, u8* out)
{
    int n = cinfo->actual_number_of_colors;
    u8* cm0 = cinfo->colormap[0];
    u8* cm1 = cinfo->colormap[1];
    u8* cm2 = cinfo->colormap[2];
    int ghi = green + 0x1c;
    int gmid = (green + ghi) >> 1;
    int rmid = (red * 2 + 0x18) >> 1;
    int bmid = (blue * 2 + 0x18) >> 1;
    int errs[256];
    int idx, minv, nout;

    minv = 0x7fffffff;
    idx = 0;
    if (n > 0) {
        do {
            int v0 = cm0[idx];
            int d0, gres, redres, bres, dist;
            int rlo;

            if (v0 < red) {
                int t = (v0 - red) * 2;
                d0 = t * t;
                rlo = red + 0x18;
            } else {
                int hi = red + 0x18;
                if (hi < v0) {
                    int t = (v0 - hi) * 2;
                    d0 = t * t;
                    rlo = red;
                } else {
                    d0 = 0;
                    if (rmid < v0)
                        rlo = red;
                    else
                        rlo = red + 0x18;
                }
            }
            redres = (v0 - rlo) * 2;

            {
                int v1 = cm1[idx];
                if (v1 < green) {
                    int t = (v1 - green) * 3;
                    d0 += t * t;
                    gres = v1 - ghi;
                } else {
                    if (ghi < v1) {
                        int t = (v1 - ghi) * 3;
                        d0 += t * t;
                        gres = v1 - green;
                    } else if (v1 <= gmid) {
                        gres = v1 - ghi;
                    } else {
                        gres = v1 - green;
                    }
                }
            }
            {
                int v2 = cm2[idx];
                int vhi = blue + 0x18;
                if (v2 < blue) {
                    d0 += (v2 - blue) * (v2 - blue);
                    bres = v2 - vhi;
                } else if (vhi < v2) {
                    d0 += (v2 - vhi) * (v2 - vhi);
                    bres = v2 - blue;
                } else if (v2 <= bmid) {
                    bres = v2 - vhi;
                } else {
                    bres = v2 - blue;
                }
            }
            dist = redres * redres + gres * 3 * gres * 3 + bres * bres;
            errs[idx] = d0;
            if (dist < minv)
                minv = dist;
            idx++;
        } while (idx < n);
    }

    nout = 0;
    for (idx = 0; idx < n; idx++) {
        if (errs[idx] <= minv) {
            out[nout] = (u8)idx;
            nout++;
        }
    }
    return nout;
}

// @ 0x00865ec0
void FUN_00865ec0(struct jpeg_decompress_struct_s0086_5150* cinfo, int c0, int c1, int c2, int ncolors, u8* list, u8* out)
{
    int colorlist[128];
    int i;

    for (i = 0; i < 128; i++)
        colorlist[i] = 0x7fffffff;

    if (ncolors > 0) {
        int idx = 0;
        do {
            u8 color = list[idx];
            u8** cmap = cinfo->colormap;
            int gdiff = c1 - cmap[1][color];
            int bdiff = c2 - cmap[2][color];
            int rdiff = (c0 - cmap[0][color]) * 2;
            int dist = bdiff * bdiff + (gdiff * 3) * (gdiff * 3) + rdiff * rdiff;
            int stepB = (bdiff + 4) * 0x10;
            int stepR = (rdiff + 8) * 0x20;
            int* p = colorlist;
            u8*  o = out;
            int  outer = 3;
            int  d = dist;

            do {
                int inner = 7;
                int v = d;
                int sg = (gdiff * 9 + 0x12) * 8;
                do {
                    int v1, v2, v3;
                    if (v < p[0]) { p[0] = v; o[0] = color; }
                    v1 = v + stepB;
                    if (v1 < p[1]) { p[1] = v1; o[1] = color; }
                    v2 = v1 + stepB + 0x80;
                    if (v2 < p[2]) { p[2] = v2; o[2] = color; }
                    v3 = v2 + stepB + 0x100;
                    if (v3 < p[3]) { p[3] = v3; o[3] = color; }
                    v += sg;
                    sg += 0x120;
                    p += 4;
                    o += 4;
                    inner--;
                } while (inner >= 0);
                d += stepR;
                stepR += 0x200;
                outer--;
            } while (outer >= 0);
            idx++;
        } while (idx < ncolors);
    }
}

// @ 0x00866040
void FUN_00866040(int green, struct jpeg_decompress_struct_s0086_5150* cinfo, int red, int blue)
{
    struct cquantize_s_s0086_5150* cq = (struct cquantize_s_s0086_5150*)cinfo->cquantize;
    short** hist = (short**)((char*)cq + 0x18);
    int r2 = (red >> 2) * 0x20 + 4;
    int b2 = (blue >> 2) * 0x20 + 4;
    int g2 = ((green >> 3) * 0x20) + 2;
    u8 list[256];
    u8 best[128];
    int n;
    short** prow;
    int roff;
    u8* pb;
    int outer;

    n = FUN_00865ce0(cinfo, g2, r2, b2, list);
    FUN_00865ec0(cinfo, r2, g2, b2, n, list, best);

    prow = hist + (red >> 2);
    roff = ((green >> 3) * 0x100 + (blue >> 2) * 4);
    pb = best;
    outer = 4;
    do {
        short* p = (short*)((char*)prow[0] + roff * 2);
        int inner = 8;
        do {
            p[0] = (short)(pb[0] + 1);
            p[1] = (short)(pb[1] + 1);
            p[2] = (short)(pb[2] + 1);
            p[3] = (short)(pb[3] + 1);
            pb += 4;
            p = (short*)((char*)p + 0x40);
            inner--;
        } while (inner != 0);
        prow++;
        outer--;
    } while (outer != 0);
}

// @ 0x00866160
void FUN_00866160(struct jpeg_decompress_struct_s0086_5150* cinfo, u8** input_buf, u8** output_buf, int num_rows)
{
    struct cquantize_s_s0086_5150* cq = (struct cquantize_s_s0086_5150*)cinfo->cquantize;
    short** hist = (short**)((char*)cq + 0x18);
    int width = cinfo->output_width;
    int row = 0;

    if (num_rows <= 0)
        return;

    do {
        u8* inptr  = input_buf[row];
        u8* outptr = output_buf[row];
        int col = width;
        if (width != 0) {
            do {
                int r = inptr[0];
                int g = inptr[1];
                int b = inptr[2];
                short* cell;
                inptr += 3;
                cell = (short*)((char*)hist[r >> 3]
                                + ((g >> 2) * 0x20 + (b >> 3)) * 2);
                if (*cell == 0)
                    FUN_00866040(g >> 2, cinfo, r >> 3, b >> 3);
                *outptr++ = (u8)(*cell - 1);
                col--;
            } while (col != 0);
        }
        row++;
    } while (row < num_rows);
}

// @ 0x00866220
void FUN_00866220(Obj* self, int param_2, int* param_3, int param_4)
{
    int iVar1, iVar2, iVar4, iVar5, iVar7, iVar8, iVar9, iVar10;
    int iVar12, iVar13, iVar14, iVar17, iVar19, iVar21;
    uint32_t uVar15, uVar18, uVar20;
    int* piVar6;
    uint8_t* pbVar11;
    int16_t* psVar16;
    uint8_t* puStack_5c;
    int iStack_54, iStack_50, iStack_4c, iStack_44, iStack_40, iStack_3c, iStack_38, iStack_24;
    int stride;
    int* piStack_48;
    Ctx* c;

    iVar2 = self->f70;
    c = self->ctx;
    iVar4 = (int)c->f18;
    iVar5 = self->f544;
    piVar6 = self->f88;
    iVar7 = piVar6[0];
    iVar8 = piVar6[1];
    iVar9 = piVar6[2];
    iVar10 = (int)c->f28;
    if (0 < param_4) {
        piStack_48 = param_3;
        iStack_24 = param_4;
        do {
            iVar12 = 0;
            pbVar11 = *(uint8_t**)((int)piStack_48 + (param_2 - (int)param_3));
            puStack_5c = (uint8_t*)*piStack_48;
            if (c->f24 == 0) {
                psVar16 = (int16_t*)c->f20;
                iStack_38 = 1;
                stride = 3;
                c->f24 = 1;
            } else {
                pbVar11 = pbVar11 + iVar2 * 3 - 3;
                puStack_5c = puStack_5c + iVar2 - 1;
                psVar16 = (int16_t*)((char*)c->f20 + (iVar2 * 3 + 3) * 2);
                iStack_38 = -1;
                stride = -3;
                c->f24 = 0;
            }
            iVar17 = 0;
            iVar14 = 0;
            iStack_3c = 0;
            iStack_40 = 0;
            iStack_44 = 0;
            iStack_4c = 0;
            iStack_50 = 0;
            iStack_54 = 0;
            for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 - 1) {
                uVar18 = *(uint8_t*)(*(int*)(iVar10 + ((psVar16[stride] + 8 + iVar17) >> 4) * 4) + (uint32_t)*pbVar11 + iVar5);
                uVar20 = *(uint8_t*)(*(int*)(iVar10 + ((psVar16[stride + 1] + 8 + iVar12) >> 4) * 4) + (uint32_t)pbVar11[1] + iVar5);
                uVar15 = *(uint8_t*)(*(int*)(iVar10 + ((psVar16[stride + 2] + 8 + iVar14) >> 4) * 4) + (uint32_t)pbVar11[2] + iVar5);
                iVar13 = (int)uVar15 >> 3;
                iVar14 = ((int)uVar20 >> 2) * 0x20 + iVar13;
                iVar17 = (int)uVar18 >> 3;
                iVar12 = *(int*)(iVar4 + iVar17 * 4);
                if (*(int16_t*)(iVar12 + iVar14 * 2) == 0) {
                    FUN_00866040(self, iVar17, iVar13);
                }
                iVar12 = (int)(*(uint16_t*)(iVar12 + iVar14 * 2) - 1);
                *puStack_5c = (char)iVar12;
                iVar19 = (int)uVar18 - *(uint8_t*)(iVar12 + iVar7);
                iVar21 = (int)uVar20 - *(uint8_t*)(iVar12 + iVar8);
                iVar13 = (int)uVar15 - *(uint8_t*)(iVar12 + iVar9);
                psVar16[0] = (int16_t)(iStack_54 + iVar19 * 3);
                iStack_54 = iStack_44 + iVar19 * 5;
                iVar17 = iVar19 * 7;
                psVar16[1] = (int16_t)(iStack_50 + iVar21 * 3);
                iStack_50 = iStack_40 + iVar21 * 5;
                iVar12 = iVar21 * 7;
                psVar16[2] = (int16_t)(iStack_4c + iVar13 * 3);
                iStack_4c = iStack_3c + iVar13 * 5;
                puStack_5c = puStack_5c + iStack_38;
                iVar14 = iVar13 * 7;
                pbVar11 = pbVar11 + stride;
                psVar16 = psVar16 + stride;
                iStack_3c = iVar13;
                iStack_40 = iVar21;
                iStack_44 = iVar19;
            }
            piStack_48 = piStack_48 + 1;
            *psVar16 = (int16_t)iStack_54;
            psVar16[1] = (int16_t)iStack_50;
            iStack_24 = iStack_24 - 1;
            psVar16[2] = (int16_t)iStack_4c;
        } while (iStack_24 != 0);
    }
    return;
}

// @ 0x008664e0
void FUN_008664e0(Obj* self)
{
    Ctx* c;
    int* piVar2;
    int* piVar5;
    int iVar1;
    int iVar4;
    uint32_t uVar3;

    c = self->ctx;
    piVar2 = (int*)((char*)((AFn)self->alloc[0])(self, 1, 0x7fc) + 0x3fc);
    c->f28 = piVar2;
    iVar4 = 0;
    uVar3 = 0;
    iVar1 = 0;
    piVar5 = piVar2;
    do {
        piVar2[uVar3] = iVar4;
        *piVar5 = iVar1;
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + -1;
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
    } while ((int)uVar3 < 0x10);
    if ((int)uVar3 < 0x30) {
        piVar5 = piVar2 + -uVar3;
        do {
            piVar2[uVar3] = iVar4;
            *piVar5 = -iVar4;
            uVar3 = uVar3 + 1;
            piVar5 = piVar5 + -1;
            iVar4 = iVar4 + (~uVar3 & 1);
        } while ((int)uVar3 < 0x30);
    }
    if ((int)uVar3 <= 0xff) {
        piVar5 = piVar2 + -uVar3;
        do {
            piVar2[uVar3] = iVar4;
            *piVar5 = -iVar4;
            uVar3 = uVar3 + 1;
            piVar5 = piVar5 + -1;
        } while ((int)uVar3 <= 0xff);
    }
    return;
}

// @ 0x00866580
void FUN_00866580(Obj* self)
{
    Ctx* c = self->ctx;

    self->f88 = (int*)c->f10;
    FUN_00865c50(c->f14);
    c->f1c = 1;
    return;
}

// @ 0x008666e0
void FUN_008666e0(Obj* self)
{
    self->ctx->f1c = 1;
    return;
}

// @ 0x00866700
extern "C" void FUN_00866700(Obj* self) throw(...)
{
    Ctx* c;
    int iVar3;

    c = (Ctx*)((AFn)self->alloc[0])(self, 1, 0x2c);
    self->ctx = c;
    c->f00 = (void*)&FUN_008665b0;
    c->f0c = (void*)&FUN_008666e0;
    c->f20 = 0;
    c->f28 = 0;
    if (self->f78 != 3) {
        *(int*)((char*)self->m00 + 0x14) = 0x2e;
        ((void(__cdecl*)(void*))self->m00[0])(self);
    }
    c->f18 = (uint32_t*)((AFn)self->alloc[0])(self, 1, 0x80);
    iVar3 = 0;
    do {
        *(void**)((char*)c->f18 + iVar3) = (void*)((AFn)self->alloc[1])(self, 1, 0x1000);
        iVar3 = iVar3 + 4;
    } while (iVar3 < 0x80);
    c->f1c = 1;
    if (self->f6c == 0) {
        c->f10 = 0;
    } else {
        iVar3 = self->f60;
        if (iVar3 < 8) {
            *(int*)((char*)self->m00 + 0x14) = 0x37;
            *(int*)((char*)self->m00 + 0x18) = 8;
            ((void(__cdecl*)(void*))self->m00[0])(self);
        }
        if (0x100 < iVar3) {
            *(int*)((char*)self->m00 + 0x14) = 0x38;
            *(int*)((char*)self->m00 + 0x18) = 0x100;
            ((void(__cdecl*)(void*))self->m00[0])(self);
        }
        c->f10 = (int)((AFn3)self->alloc[2])(self, 1, iVar3, 3);
        c->f14 = iVar3;
    }
    if (self->f58 != 0) {
        self->f58 = 2;
    }
    if (self->f58 == 2) {
        c->f20 = (int*)((AFn)self->alloc[1])(self, 1, (self->f70 + 2) * 6);
        FUN_008664e0(self);
        return;
    }
    return;
}

// @ 0x00866b80
uint32_t crc32_little(uint32_t crc, const uint8_t* buf, uint32_t len)
{
    uint32_t c = ~crc;

    while (len != 0 && (((uintptr_t)buf & 3) != 0)) {
        c = (c >> 8) ^ g_0141e9c0[(*buf ^ c) & 0xff];
        buf++;
        len--;
    }
    while (len >= 0x20) {
        uint32_t n = len >> 5;
        do {
            c = c ^ *(const uint32_t*)buf;
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff] ^ *(const uint32_t*)buf);
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff] ^ *(const uint32_t*)buf);
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff] ^ *(const uint32_t*)buf);
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff] ^ *(const uint32_t*)buf);
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff] ^ *(const uint32_t*)buf);
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff] ^ *(const uint32_t*)buf);
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff] ^ *(const uint32_t*)buf);
            buf += 4;
            len -= 0x20;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff]);
            n--;
        } while (n != 0);
    }
    while (len >= 4) {
        uint32_t n = len >> 2;
        do {
            c = c ^ *(const uint32_t*)buf;
            buf += 4;
            c = (g_0141edc0[(c >> 16) & 0xff] ^ g_0141f1c0[(c >> 8) & 0xff] ^
                 g_0141e9c0[c >> 24] ^ g_0141f5c0[c & 0xff]);
            len -= 4;
            n--;
        } while (n != 0);
    }
    while (len != 0) {
        c = (c >> 8) ^ g_0141e9c0[(*buf ^ c) & 0xff];
        buf++;
        len--;
    }
    return ~c;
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
