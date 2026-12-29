// Slice s00eb3c70: Spore object state / mode-transition routines.  These four functions
// used to be naked __asm/_emit transcriptions (not allowed); below are the decompiled
// bodies.  Behaviour follows the original instruction stream; the switch in FUN_00eb3c70
// dispatches on a mode (0..4) and each arm rewrites the cached orientation/bounds block,
// the new mode always landing in +0x14.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
//
// Constants the originals load out of read-only .rdata, spelled inline with the address
// they came from:
//   0x01485720 = 1.0f (_HK_REAL_ONE)   0x0148866c = 0.15f   0x01488670 = 0.0225f
//   0x01473c70 = 10.0f                 0x013eb1bc = -1.0f
#include "types.h"

#define F4(p, off) (*(float*)((char*)(p) + (off)))
#define U4(p, off) (*(unsigned*)((char*)(p) + (off)))
#define U1(p, off) (*(unsigned char*)((char*)(p) + (off)))

// The CRT math entry points are declared here rather than pulled in through <math.h>
// (the slice uses no other part of it); /O2 intrinsifies both, and float<->double
// conversions are exact, so the values are unchanged.
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sqrt(double);
#define ABSF(x) ((float)fabs(x))

// --- callees ----------------------------------------------------------------
void* __cdecl FUN_00472b80(void* dst, const void* src, float w);   // 0x00472b80

// __thiscall-shaped externals: the sub-object travels in ecx.  They are declared on a
// dummy holder because cl rejects __thiscall on free functions (C3865); declarations
// only, never defined here.
struct ExtEB {
    void ClearSpine(void);             // 0x00eb2eb0
    void ClearM(void);                 // 0x0069d090
    void ClearV(void);                 // 0x0069d100
    void ClearQ(void);                 // 0x0069d150
    void RectInit(const float* src);   // 0x00572600
};


// The mode setter is __thiscall(int): `this` in ecx, the mode on the stack.
struct ObjEB3C70 {
    void FUN_00eb3c70(int mode);       // 0x00eb3c70
};

// @ 0x00eb3c70  ObjEB3C70::FUN_00eb3c70
__declspec(noinline) void ObjEB3C70::FUN_00eb3c70(int mode)
{
    char* p = (char*)this;

    switch (mode)
    {
    case 0:
        if (U4(p, 0x14) != 0)
            F4(p, 0xF0) = 0.0f;
        F4(p, 0xEC) = F4(p, 0xF0);
        {
            float tmp[4];
            unsigned* q = (unsigned*)FUN_00472b80(tmp, p + 0x188, 0.0f);   // the quaternion it returns
            // copied as dwords: leaves the SSE file alone
            U4(p, 0x140) = q[0];
            U4(p, 0x144) = q[1];
            U4(p, 0x148) = q[2];
            U4(p, 0x14C) = q[3];
        }
        F4(p, 0x130) = F4(p, 0x140);
        F4(p, 0x134) = F4(p, 0x144);
        F4(p, 0x138) = F4(p, 0x148);
        F4(p, 0x13C) = F4(p, 0x14C);
        break;

    case 1:
        F4(p, 0xEC) = F4(p, 0xF0);              // +0x2c <- +0x30 was copied above the fold
        F4(p, 0x2C) = F4(p, 0x30);
        F4(p, 0x18) = F4(p, 0x1C);
        F4(p, 0x6C) = F4(p, 0x54);
        F4(p, 0x70) = F4(p, 0x58);
        F4(p, 0x74) = F4(p, 0x5C);
        F4(p, 0x130) = F4(p, 0x140);
        F4(p, 0x134) = F4(p, 0x144);
        F4(p, 0x138) = F4(p, 0x148);
        F4(p, 0x13C) = F4(p, 0x14C);
        U4(p, 0xA4) = U4(p, 0x8C);
        U4(p, 0xA8) = U4(p, 0x90);
        U4(p, 0xAC) = U4(p, 0x94);
        F4(p, 0xF8) = 0.0f;
        F4(p, 0x38) = 0.0f;
        F4(p, 0x24) = 0.0f;
        F4(p, 0x160) = 0.0f;
        F4(p, 0xB4) = 0.0f;
        F4(p, 0xD0) = 0.0f;
        F4(p, 0x7C) = 0.0f;
        break;

    case 2:
        U4(p, 0x54) = U4(p, 0x178);             // axis = reference axis
        U4(p, 0x6C) = U4(p, 0x178);
        U4(p, 0x58) = U4(p, 0x17C);
        U4(p, 0x70) = U4(p, 0x17C);
        U4(p, 0x5C) = U4(p, 0x180);
        U4(p, 0x74) = U4(p, 0x180);
        F4(p, 0xF0) = 0.0f;
        F4(p, 0xEC) = 0.0f;
        F4(p, 0xF8) = 0.0f;
        F4(p, 0x30) = 0.0f;
        F4(p, 0x34) = 0.0f;
        F4(p, 0x2C) = 0.0f;
        F4(p, 0x38) = 0.0f;
        F4(p, 0x1C) = 0.0f;
        F4(p, 0x20) = 0.0f;
        F4(p, 0x18) = 0.0f;
        F4(p, 0x24) = 0.0f;
        F4(p, 0x44) = 0.0f;
        F4(p, 0x48) = 0.0f;
        F4(p, 0x40) = 0.0f;
        F4(p, 0x4C) = 0.0f;
        F4(p, 0x7C) = 0.0f;
        F4(p, 0x130) = F4(p, 0x140);
        F4(p, 0x134) = F4(p, 0x144);
        F4(p, 0x138) = F4(p, 0x148);
        F4(p, 0x13C) = F4(p, 0x14C);
        F4(p, 0x160) = 0.0f;
        {
            // The original evaluates this in x87 (fld/fmul/fadd/fsqrt); 0x007F control word
            // means every step rounds to single, so keeping it in x87 reproduces it bit for bit.
            double x = F4(p, 0x54);
            double y = F4(p, 0x58);
            double z = F4(p, 0x5C);
            F4(p, 0x1AC) = (float)sqrt((x * x + y * y) + z * z);
        }
        break;

    case 3:
        U4(p, 0x6C) = U4(p, 0x54);
        U4(p, 0x70) = U4(p, 0x58);
        U4(p, 0x74) = U4(p, 0x5C);
        F4(p, 0x7C) = 0.0f;
        break;

    case 4:
        if (U4(p, 0x14) == 0)
        {
            U4(p, 0x54) = U4(p, 0x178);
            U4(p, 0x6C) = U4(p, 0x178);
            U4(p, 0x58) = U4(p, 0x17C);
            U4(p, 0x70) = U4(p, 0x17C);
            F4(p, 0xF0) = 0.0f;
            F4(p, 0xEC) = 0.0f;
            U4(p, 0x5C) = U4(p, 0x180);
            U4(p, 0x74) = U4(p, 0x180);
        }
        else
        {
            int prev = U4(p, 0x14);
            if (prev == 2 || prev == 3)
            {
                U4(p, 0x54) = U4(p, 0x178);
                U4(p, 0x6C) = U4(p, 0x178);
                U4(p, 0x58) = U4(p, 0x17C);
                U4(p, 0x70) = U4(p, 0x17C);
                F4(p, 0xEC) = 0.0f;
                F4(p, 0xF0) = 0.0f;
                U4(p, 0x5C) = U4(p, 0x180);
                U4(p, 0x74) = U4(p, 0x180);
                F4(p, 0x4C) = 0.0f;
                F4(p, 0x40) = 0.0f;
                F4(p, 0x48) = 0.0f;
                F4(p, 0x44) = 0.0f;
                F4(p, 0x24) = 0.0f;
                F4(p, 0x18) = 0.0f;
                F4(p, 0x20) = 0.0f;
                F4(p, 0x1C) = 0.0f;
                F4(p, 0x38) = 0.0f;
                F4(p, 0x2C) = 0.0f;
                F4(p, 0x34) = 0.0f;
                F4(p, 0x30) = 0.0f;
                {
                    float tmp[4];
                    ((ExtEB*)(p + 0x140))->RectInit((const float*)FUN_00472b80(tmp, p + 0x188, 0.0f));
                }
                F4(p, 0x130) = F4(p, 0x140);
                F4(p, 0x134) = F4(p, 0x144);
                F4(p, 0x138) = F4(p, 0x148);
                F4(p, 0x13C) = F4(p, 0x14C);
            }
        }
        break;
    }

    U4(p, 0x14) = (unsigned)mode;
}
