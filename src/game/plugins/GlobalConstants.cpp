// Constants the files of this directory share, with the values the game starts with.

extern "C" unsigned int g_tbl_014bb508[1] = { 0x50364c30u };  // 0x014bb508
extern "C" unsigned int g_14f8eb4[40] = { 0xdef00000u, 0x47ed9c6du, 0xda4df1aau, 0x35c2b8fu, 0xa36d02f2u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xa36d02e4u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xa36d02e3u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xa36d02f5u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xa36d02f4u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xa36d02e2u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xa36d02e1u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xa36d02e0u, 0x11cfc9f3u, 0x4544c7bfu, 0x5453u, 0xbf798031u, 0x4da2483au, 0x645d99aau, 0x9736edu };  // 0x014f8eb4
extern "C" unsigned int g_015bc450[5] = { 0, 0, 0x52636830u, 1, 1 };  // 0x015bc450
extern "C" unsigned int g_tab014b23e0[128] = { 0x40000000u, 0x40400000u, 0x40a00000u, 0x40e00000u, 0x41300000u, 0x41500000u, 0x41880000u, 0x41980000u, 0x41b80000u, 0x41e80000u, 0x41f80000u, 0x42140000u, 0x42240000u, 0x422c0000u, 0x423c0000u, 0x42540000u, 0x426c0000u, 0x42740000u, 0x42860000u, 0x428e0000u, 0x42920000u, 0x429e0000u, 0x42a60000u, 0x42b20000u, 0x42c20000u, 0x42ca0000u, 0x42ce0000u, 0x42d60000u, 0x42da0000u, 0x42e20000u, 0x42fe0000u, 0x43030000u, 0x43090000u, 0x430b0000u, 0x43150000u, 0x43170000u, 0x431d0000u, 0x43230000u, 0x43270000u, 0x432d0000u, 0x43330000u, 0x43350000u, 0x433f0000u, 0x43410000u, 0x43450000u, 0x43470000u, 0x43530000u, 0x435f0000u, 0x43630000u, 0x43650000u, 0x43690000u, 0x436f0000u, 0x43710000u, 0x437b0000u, 0x43808000u, 0x43838000u, 0x43868000u, 0x43878000u, 0x438a8000u, 0x438c8000u, 0x438d8000u, 0x43928000u, 0x43998000u, 0x439b8000u, 0x439c8000u, 0x439e8000u, 0x43a58000u, 0x43a88000u, 0x43ad8000u, 0x43ae8000u, 0x43b08000u, 0x43b38000u, 0x43b78000u, 0x43ba8000u, 0x43bd8000u, 0x43bf8000u, 0x43c28000u, 0x43c68000u, 0x43c88000u, 0x43cc8000u, 0x43d18000u, 0x43d28000u, 0x43d78000u, 0x43d88000u, 0x43db8000u, 0x43dd8000u, 0x43e08000u, 0x43e48000u, 0x43e68000u, 0x43e78000u, 0x43e98000u, 0x43ef8000u, 0x43f38000u, 0x43f58000u, 0x43f98000u, 0x43fb8000u, 0x43fe8000u, 0x44024000u, 0x4402c000u, 0x44074000u, 0x4408c000u, 0x440b4000u, 0x440cc000u, 0x440e4000u, 0x440ec000u, 0x44104000u, 0x4412c000u, 0x44144000u, 0x4415c000u, 0x44164000u, 0x4417c000u, 0x44194000u, 0x441a4000u, 0x441ac000u, 0x441dc000u, 0x44204000u, 0x4420c000u, 0x4421c000u, 0x44234000u, 0x4424c000u, 0x44254000u, 0x44284000u, 0x44294000u, 0x442ac000u, 0x442cc000u, 0x442f4000u, 0x44314000u, 0x4433c000u };  // 0x014b23e0
float g_013f1f04 = 120.0f;                        // 0x013f1f04
extern "C" float g_13ef548 = 1000000.0f;          // 0x013ef548
extern const float gRates_0113d7b0[7] = { 22050.0f, 24000.0f, 32000.0f, 44100.0f, 48000.0f, 0.0f, 0.0f };  // 0x014c2f6c
extern const int gLayouts_0113d7b0[6] = { 0, 1, 2, 3, 0, 0 };                                              // 0x014c2f88
extern const unsigned char gLayoutChannels_0113d7b0[6] = { 1, 2, 4, 6, 8, 2 };                             // 0x014c2fa0
unsigned int g_14c2fb8[4] = { 0x00000001u, 0x00100000u, 0xaa000080u, 0x719b3800u };  // 0x014c2fb8  KSDATAFORMAT_SUBTYPE_PCM

// ISO 11172-3 / 13818-3 layer III tables.
namespace rw { namespace audio { namespace core {
extern const signed char DAT_014cb344[16] = { 0, 0, 0, 0, 3, 1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4 };  // 0x014cb344  slen1
extern const signed char DAT_014cb354[16] = { 0, 1, 2, 3, 0, 1, 2, 3, 1, 2, 3, 1, 2, 3, 2, 3 };  // 0x014cb354  slen2
}}}
extern "C" const unsigned char DAT_014cb368[72] = {  // 0x014cb368  scalefactor bands per partition
    6, 5, 5, 5,    9, 9, 9, 9,    6, 9, 9, 9,
    6, 5, 7, 3,    9, 9, 12, 6,   6, 9, 12, 6,
    11, 10, 0, 0,  18, 18, 0, 0,  15, 18, 0, 0,
    7, 7, 7, 0,    12, 12, 12, 0, 6, 15, 12, 0,
    6, 6, 6, 3,    12, 9, 9, 6,   6, 12, 9, 6,
    8, 8, 5, 0,    15, 12, 9, 0,  6, 18, 9, 0 };
