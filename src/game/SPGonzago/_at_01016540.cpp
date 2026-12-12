// Functions near 0x01016540 whose own source file is not known yet.
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

typedef unsigned int   u32;

typedef unsigned char  u8;


static inline char* vpt(void* o) { return *(char**)o; }

struct Blk64 { u32 w[16]; };

struct cSPCameraControllerSolarSystem {
    // vtable-using base (cDefaultCameraController) occupies 0x00..0x67
    u8  pad_00[0x68];
    Vector3 mVec_68;                                      // +0x68 (saved/desired)
    Vector3 mVec_74;                                      // +0x74 (current)
    u8   pad_80[4];                                    // 0x80..0x83
    void* mpProperty_84;                               // +0x84 (property manager)
    u8   pad_88[8];                                    // 0x88..0x8f
    float mFloat_90;                                   // +0x90
    u8  pad_94[0x64];                                  // 0x94..0xf7
    Blk64 mBlk_f8;                                     // +0xf8 (0x40 bytes)
    u8   pad_138[4];                                   // 0x138..0x13b
    u8   mFlag_13c;                                    // +0x13c
    u8   mFlag_13d;                                    // +0x13d
    u8   pad_13e[2];                                   // 0x13e..0x13f
    u8   mFlag_140;                                    // +0x140
    u8   pad_141[0x53];                                // 0x141..0x193
    u8   mFlag_194;                                    // +0x194
    u8   pad_195[3];                                   // 0x195..0x197
    u32  mFlags_198;                                   // +0x198

    // members
    void FUN_010170e0();                               // 010170e0
    void FUN_01017170(float f);                        // 01017170 ret 4
    void FUN_010171b0(float f);                        // 010171b0 ret 4
    void FUN_01017200(void* out);                      // 01017200 ret 4
    u32  FUN_01017260();                               // 01017260
    void FUN_01017270(char b);                         // 01017270 ret 4
    void Write(void* stream);                          // 01017290 ret 4
    u8   Read(void* stream);                           // 01017300 ret 4
    float FUN_01017410(int a);                         // 01017410 ret 4
};

// @ 0x01017270
void cSPCameraControllerSolarSystem::FUN_01017270(char b)
{
    mFlag_13c = b;
    if (b == 0)
        mFlags_198 |= 2;
}

