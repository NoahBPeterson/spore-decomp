// Constants the files of this directory share, with the values the game starts with.

extern const char g_listLockToken[4] = { -1, -1, -1, -1 };  // 0x0149219c
extern const char g_mutexName[4] = { -1, -1, -1, -1 };  // 0x0149219c
extern "C" const unsigned int FCC_RIFF[16] = { 0x46464952u, 0x20495641u, 0x5453494cu, 0x6c726468u, 0x68697661u, 0x6c727473u, 0x68727473u, 0x66727473u, 0x4b4e554au, 0x69766f6du, 0x67706a6du, 0x47504a4du, 0x73646976u, 0x73647561u, 0x73747874u, 0x31786469u };  // 0x015b179c
extern "C" unsigned int g_pMutexTag[13] = { 0xffffffffu, 0x7f7fffffu, 0x3c8efa35u, 0x42652ee1u, 0x402df854u, 0x40490fdbu, 0x3fc90fdbu, 0x3f490fdbu, 0x34000000u, 0x7f800000u, 0, 0x7ff00000u, 0x437f0000u };  // 0x01493900
extern "C" unsigned int g_bitMask_14923e8[128] = { 0, 1, 3, 7, 0xfu, 0x1fu, 0x3fu, 0x7fu, 0xffu, 0x1ffu, 0x3ffu, 0x7ffu, 0xfffu, 0x1fffu, 0x3fffu, 0x7fffu, 0xffffu, 0x1ffffu, 0x3ffffu, 0x7ffffu, 0xfffffu, 0x1fffffu, 0x3fffffu, 0x7fffffu, 0xffffffu, 0x1ffffffu, 0x3ffffffu, 0x7ffffffu, 0xfffffffu, 0x1fffffffu, 0x3fffffffu, 0x7fffffffu, 0xffffffffu, 0, 0x330033u, 0x330033u, 0, 0, 0x660066u, 0x660066u, 0, 0, 0x9a009au, 0x9a009au, 0, 0, 0xcd00cdu, 0xcd00cdu, 0, 0, 0x800080u, 0x800080u, 0, 0, 0x10001u, 0x10001u, 0, 0, 0x9a00cdu, 0x330066u, 0, 0, 0x660033u, 0xcd009au, 0, 0, 0, 0xff0000u, 0, 0, 0x33009au, 0x6600cdu, 0, 0, 0xcd0066u, 0x9a0033u, 0x68747541u, 0x69746e65u, 0x444d4163u, 0, 0x756e6547u, 0x49656e69u, 0x6c65746eu, 0, 0x365056u, 0, 0xffff0000u, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 5, 0x9fu, 0, 0, 0x10007u, 0xa591u, 0, 0, 0x2000bu, 0xad948cu, 0, 0, 0x30013u, 0xb09b8c87u, 0, 0, 0x40023u, 0x9d8d8682u, 0xb4u, 0, 0xa0043u, 0x8c858281u };  // 0x014923e8
extern "C" { unsigned int DAT_016d9584[66]; }  // 0x016d9584
extern "C" { unsigned int DAT_016d968c[1]; }  // 0x016d968c
extern "C" { unsigned int DAT_016d9690[128]; }  // 0x016d9690

#include "AVIUtils.h"
namespace rw {
namespace movie {
const unsigned AVIUtils::FCC_RIFF = 'FFIR';
const unsigned AVIUtils::FCC_LIST = 'TSIL';
const unsigned AVIUtils::FCC_movi = 'ivom';
const unsigned AVIUtils::FCC_idx1 = '1xdi';
const unsigned AVIUtils::AVIHEADERFLAG_HASINDEX = 0x10;
const unsigned AVIUtils::AVIHEADERFLAG_ISINTERLEAVED = 0x100;
const unsigned AVIUtils::AVIHEADERFLAG_COPYRIGHTED = 0x20000;
const unsigned AVIUtils::AVIINDEXFLAG_KEYFRAME = 0x10;
const unsigned AVIUtils::AVIINDEXFLAG_NOTIME = 0x100;
const unsigned short AVIUtils::TCC_chunkTypeDIBbits = 'bd';
const unsigned short AVIUtils::TCC_chunkTypeDIBcompressed = 'cd';
const unsigned short AVIUtils::TCC_chunkTypePaletteChange = 'cp';
const unsigned short AVIUtils::TCC_chunkTypeWaveBytes = 'bw';
}
}

extern "C" { void (*DAT_016d9580)(int, int, int, int, int, int, int); }  // 0x016d9580

// Constants whose users must load them from memory, as the original does: a value the compiler sees is folded in
extern const unsigned int DAT_01492b3c = 0x93ac92e1u;   // 0x01492b3c
extern const unsigned int DAT_01492b40 = 0xcc9c27d6u;   // 0x01492b40
extern const unsigned int DAT_01492b44 = 0x8ceb77aau;   // 0x01492b44
extern const unsigned int DAT_01492b4c = 0x4487d2f7u;   // 0x01492b4c
extern const unsigned int DAT_01492b50 = 0xf6efdc8au;   // 0x01492b50
extern const unsigned int DAT_01492b54 = 0x2cc9b8f4u;   // 0x01492b54
extern const unsigned int DAT_01492b58 = 0xfdefddadu;   // 0x01492b58
extern "C" const char kGraphicsAllocTag[] = "Graphics";  // 0x013eb8a4
