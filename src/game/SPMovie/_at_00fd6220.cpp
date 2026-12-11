// Functions near 0x00fd6220 whose own source file is not known yet.
#include <string.h>

#pragma function(memset)

typedef unsigned char u8;

extern "C" void (*g_vp6_emms)(void);      // 0x016d9418

struct ScanBufs {
    int            pad00[20];   // 0x00..0x4f
    u8*            buf0;        // 0x50
    u8*            buf1;        // 0x54
    u8*            raw0;        // 0x58
    u8*            raw1;        // 0x5c
};

struct Vp6Ctx {
    u8   pad0000[0xf4];
    ScanBufs* scan;             // 0x0f4
    u8*  frame;                 // 0x0f8
    u8   b0fc[0x124 - 0x0fc];   // 0x0fc
    int  br[6];                 // 0x124
    int  f13c;                  // 0x13c
    int  f140;                  // 0x140
    int  f144;                  // 0x144
    int  f148;                  // 0x148
    int  f14c;                  // 0x14c
    int  f150;                  // 0x150
    int  f154;                  // 0x154
    int  f158;                  // 0x158
    int  f15c;                  // 0x15c
    u8   pad0160[0x168 - 0x160];
    int  f168;                  // 0x168
    u8   pad016c[0x194 - 0x16c];
    int  f194;                  // 0x194
    int  f198;                  // 0x198
    int  f19c;                  // 0x19c
    u8   pad01a0[0x1bc - 0x1a0];
    int  f1bc;                  // 0x1bc
    int  f1c0;                  // 0x1c0
    int  f1c4;                  // 0x1c4
    int  f1c8;                  // 0x1c8
    u8   pad01cc[0x32c - 0x1cc];
    int  f32c;                  // 0x32c
    u8   pad0330[0x238c - 0x330];
    int  f238c;                 // 0x238c
    u8   pad2390[0x39a3 - 0x2390];
    u8   f39a3[0x3b45 - 0x39a3];// 0x39a3
    u8   f3b45[0x3b62 - 0x3b45];// 0x3b45
    u8   f3b62;                 // 0x3b62
};

#define EX1(SRC, DST) \
    { s16 v = SRC; int x; if (v < 0) x = 0; else if (v > 0xff) x = 0xff; else x = v; DST = (u8)x; }
#define EXPAND8(SRC, DST) \
    EX1(SRC[0], DST[0]) EX1(SRC[1], DST[1]) EX1(SRC[2], DST[2]) EX1(SRC[3], DST[3]) \
    EX1(SRC[4], DST[4]) EX1(SRC[5], DST[5]) EX1(SRC[6], DST[6]) EX1(SRC[7], DST[7])

#define A8(B) \
    p[B-2] = (s16)((u16)src[0] + (u16)pred[B+0]); \
    p[B-1] = (s16)((u16)src[1] + (u16)pred[B+1]); \
    p[B+0] = (s16)((u16)src[2] + (u16)pred[B+2]); \
    p[B+1] = (s16)((u16)src[3] + (u16)pred[B+3]); \
    p[B+2] = (s16)((u16)src[4] + (u16)pred[B+4]); \
    p[B+3] = (s16)((u16)src[5] + (u16)pred[B+5]); \
    p[B+4] = (s16)((u16)src[6] + (u16)pred[B+6]); \
    p[B+5] = (s16)((u16)src[7] + (u16)pred[B+7]);

#define ADD32(A) \
    (A)[0] += pred[0];   (A)[1] += pred[1];   (A)[2] += pred[2];   (A)[3] += pred[3]; \
    (A)[4] += pred[4];   (A)[5] += pred[5];   (A)[6] += pred[6];   (A)[7] += pred[7]; \
    (A)[8] += pred[8];   (A)[9] += pred[9];   (A)[10] += pred[10]; (A)[11] += pred[11]; \
    (A)[12] += pred[12]; (A)[13] += pred[13]; (A)[14] += pred[14]; (A)[15] += pred[15]; \
    (A)[16] += pred[16]; (A)[17] += pred[17]; (A)[18] += pred[18]; (A)[19] += pred[19]; \
    (A)[20] += pred[20]; (A)[21] += pred[21]; (A)[22] += pred[22]; (A)[23] += pred[23]; \
    (A)[24] += pred[24]; (A)[25] += pred[25]; (A)[26] += pred[26]; (A)[27] += pred[27]; \
    (A)[28] += pred[28]; (A)[29] += pred[29]; (A)[30] += pred[30]; (A)[31] += pred[31];

#define DQ(J, OFF) \
    { int v = (s[J-1] * *(int*)((u8*)g_vp6_deq + i + OFF) + 0x80) >> 8; \
      v += *(int*)((u8*)g_vp6_deq + i + OFF + 4); \
      if (v > 0xff) v = 0xff; else if (v < 1) v = 1; \
      d[J-1] = (u8)v; }

// @ 0x00fd6a50
extern "C" void vp6_frame_info(Vp6Ctx* ctx, int* out)
{
    out[0] = ctx->f150;
    out[1] = ctx->f154;
    out[2] = ctx->f158;
    out[3] = (int)((unsigned)ctx->f150 >> 1);
    out[4] = (int)((unsigned)ctx->f154 >> 1);
    out[5] = ctx->f15c;
    out[6] = (ctx->f158 + 1) * 0x30 + ctx->f1c4 + ctx->f194;
    out[7] = ctx->f198 + (ctx->f15c + 1) * 0x18 + ctx->f1c4;
    out[8] = ctx->f19c + (ctx->f15c + 1) * 0x18 + ctx->f1c4;
    out[9] = ctx->f1c4 + ctx->f194;
    g_vp6_emms();
}

extern "C" int vp6_decode_frame(Vp6Ctx* ctx, int off);

