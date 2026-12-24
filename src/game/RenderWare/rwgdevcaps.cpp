// src/game/RenderWare/rwgdevcaps.cpp -- rw::graphics::DevCapsManager: D3D9 device capabilities
// (RenderWare Native Release/rwgdevcaps.obj).  Migrated from slices s011f7c70, s011f8bc0 and s011f8b00.

#include <string.h>
#include "game/types.h"
#include "rw/graphics/DeviceInfo.h"
struct IDirect3DDevice9; IDirect3DDevice9* g_d3dDevice;  // 0x016f89d0

typedef unsigned int uint;

// ---------------------------------------------------------------- globals
extern uint8_t  g_14f7d94[];      // 0x014f7d94  D3D9 vertex-declaration format table (6 dwords)
extern uint8_t  g_15d0840[];      // 0x015d0840  D3D9 sampler/state table (59 dwords)
extern void    (*g_15d092c_fn)(void*);  // 0x015d092c  device-caps filter callback
extern void*    g_15d0930;        // 0x015d0930  deviceInfoPtr (points at the device-info block)
extern "C" unsigned char g_013cc0e0[];  // 0x013cc0e0  kernel32 GetVersionExA, IAT slot
extern "C" unsigned char g_015d0930[];  // 0x015d0930  deviceInfoPtr
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);   // msvcr90, IAT slot 0x013cc4a0

struct D3D9Enum {
    virtual int __stdcall s0();
    virtual int __stdcall s1();
    virtual int __stdcall s2();
    virtual int __stdcall s3();
    virtual int __stdcall s4();
    virtual int __stdcall s5();
    virtual int __stdcall GetAdapterModeCount(uint adapter, uint format);                       // +0x18
    virtual int __stdcall EnumAdapterModes(uint adapter, uint format, int mode, uint* out);    // +0x1c
};

// D3DADAPTER_IDENTIFIER9, packed to 4 bytes by d3d9types.h
#pragma pack(push, 4)
struct AdapterIdentifier
{
    char     m_driver[0x200];
    char     m_description[0x200];      // +0x200
    char     m_deviceName[0x20];        // +0x400
    union {
        struct { uint32_t m_driverVersionLow, m_driverVersionHigh; };
        __int64 m_driverVersion;
    };                                  // +0x420
    uint32_t m_vendorId;                // +0x428
    uint32_t m_deviceId;                // +0x42c
    uint32_t m_subSysId;                // +0x430
    uint32_t m_revision;                // +0x434
    uint32_t m_deviceIdentifier[4];     // +0x438
    uint32_t m_whqlLevel;               // +0x448
};
#pragma pack(pop)

// D3DDEVICE_CREATION_PARAMETERS
struct CreationParameters
{
    uint32_t m_adapterOrdinal;
    uint32_t m_deviceType;
    void*    m_focusWindow;
    uint32_t m_behaviorFlags;
};

#define g_deviceInfo ((rw::graphics::DeviceInfo*)g_15d0930)

// @ 0x011f8b00  (DevCapsManager::GetNonD3DDeviceInfo) -- lifted from retail's machine code, byte-exact
extern "C" void __cdecl FUN_011f8b00(void)
{
    int t1006;
    int v_l164[39];
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    unsigned short t1022;
    int t1023;
    unsigned short t1024;
    int t1025;
    int t1026;
    int t1028;
    t1006 = (int)((int)&v_l164);
    memset((void*)(t1006), (int)((int)0), (unsigned int)((int)156));
    t1009 = (int)((int)&v_l164);
    (*(int*)&v_l164[0]) = (int)((int)156);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc0e0))((unsigned int)(t1009));
    t1013 = (int)((int)(*(int*)g_015d0930));
    t1014 = (int)((*(int*)&v_l164[1]));
    *(int*)((char*)(t1013) + 360) = (int)(t1014);
    t1015 = (int)((int)(*(int*)g_015d0930));
    t1016 = (int)((*(int*)&v_l164[2]));
    *(int*)((char*)(t1015) + 364) = (int)(t1016);
    t1017 = (int)((int)(*(int*)g_015d0930));
    t1018 = (int)((*(int*)&v_l164[3]));
    *(int*)((char*)(t1017) + 368) = (int)(t1018);
    t1019 = (int)((int)(*(int*)g_015d0930));
    t1020 = (int)((*(int*)&v_l164[4]));
    *(int*)((char*)(t1019) + 372) = (int)(t1020);
    t1021 = (int)((int)(*(int*)g_015d0930));
    t1022 = (unsigned short)((*(unsigned short*)&v_l164[37]));
    *(unsigned short*)((char*)(t1021) + 376) = (unsigned short)(t1022);
    t1023 = (int)((int)(*(int*)g_015d0930));
    t1024 = (unsigned short)((*(unsigned short*)((char*)&v_l164[0] + 150)));
    *(unsigned short*)((char*)(t1023) + 378) = (unsigned short)(t1024);
    t1025 = (int)((int)(*(int*)g_015d0930));
    t1026 = (int)(t1025 + (int)380);
    t1028 = (int)((int)&v_l164[5]);
    memcpy((void*)(t1026), (const void*)(t1028), (unsigned int)((int)128));
    return;
}


// @ 0x011f8bc0
void f011f8bc0(int* param_1, uint param_2)
{
    extern uint8_t g_14f7d94[];
    uint offset = 0;
    uint count = 0;
    uint* dst;
    uint elem[6];
    int n, i, j;
    uint used, lo, hi;
    uint* scan;
    uint* e;
    uint fmt;
    *(uint*)(param_2 + 0x40c) = 0;
    do {
        fmt = *(uint*)(g_14f7d94 + offset);
        n = ((D3D9Enum*)param_1)->GetAdapterModeCount(*(uint*)(param_2 + 0x148), fmt);
        i = 0;
        dst = (uint*)(count * 0x5c + 0x428 + param_2);
        if (0 < n) {
            do {
                int matched = 0;
                ((D3D9Enum*)param_1)->EnumAdapterModes(*(uint*)(param_2 + 0x148), fmt, i, elem);
                if (0xff < count) break;
                j = 0;
                if (0 < (int)count) {
                    scan = (uint*)(param_2 + 0x414);
                    do {
                        if ((((scan[-1] == 1) && (*scan == elem[0])) && (scan[1] == elem[1])) &&
                            (scan[4] == elem[5])) {
                            e = (uint*)(j * 0x5c + 0x410 + param_2);
                            used = e[6];
                            if (used == 0) {
                                e[3] = elem[3];
                                e[4] = elem[3];
                                e[7] = elem[3];
                                e[6] = e[6] + 1;
                            } else if (used < 0x10) {
                                lo = e[3]; hi = e[4];
                                if (lo <= elem[3]) lo = elem[3];
                                e[3] = lo;
                                if (elem[3] <= hi) hi = elem[3];
                                e[4] = hi;
                                e[7 + used] = elem[3];
                                e[6] = e[6] + 1;
                            }
                            matched = 1;
                            break;
                        }
                        j++;
                        scan += 0x17;
                    } while (j < (int)count);
                }
                if (!matched) {
                    uint rec;
                    dst[-6] = 1;
                    dst[-5] = elem[0];
                    dst[-4] = elem[1];
                    dst[-1] = elem[5];
                    rec = *dst;
                    if (rec == 0) {
                        dst[-3] = elem[3];
                        dst[-2] = elem[3];
                        dst[rec + 1] = elem[3];
                        *dst = *dst + 1;
                    } else if (rec < 0x10) {
                        lo = dst[-3]; hi = dst[-2];
                        if (lo <= elem[3]) lo = elem[3];
                        dst[-3] = lo;
                        if (elem[3] <= hi) hi = elem[3];
                        dst[-2] = hi;
                        dst[rec + 1] = elem[3];
                        *dst = *dst + 1;
                    }
                    count++;
                    dst += 0x17;
                }
                i++;
            } while (i < n);
        }
        offset += 4;
        if (0x17 < offset) {
            *(uint*)(param_2 + 0x40c) = count;
            return;
        }
    } while (true);
}

// ---------------------------------------------------------------- 0x011f8d60
// Binds the per-stage sampler state objects, skipping any the device refuses.
// @ 0x011f8d60
void f011f8d60(int* param_1, int param_2)
{
    int* slot = (int*)(param_2 + 0x6010);
    uint i = 0;
    do {
        *slot = 0;
        int obj = *(int*)(g_15d0840 + i);
        if (obj != 0) {
            int* self = param_1;
            int rc = (*(int(__stdcall**)(int*, int, int, int, int, int, int))(*(int*)self + 0x28))
                         (self, *(int*)(param_2 + 0x148), 1, *(int*)(param_2 + 0x408), 0, 3, obj);
            if (rc == 0) *slot = obj;
        }
        i += 4;
        slot++;
    } while (i < 0xec);
}

// ---------------------------------------------------------------- 0x011f8dc0
// Vendor/device-id driven capability overrides for the D3D9 device the game shipped against.
// The id is first classified into one of the actions below (a comparison tree), then the action's
// stores are made on the device-info block.
enum DevCapAction {
    kActNone,            // nothing more
    kActSet14c,          // +0x14c = 1
    kActSet150And14c,    // +0x150 = 1, +0x14c = 1
    kActSetS3Family,     // +0x74/+0x7c/+0x78/+0x80 = 0, +0xcc = 0xffff0000, then kActSet150And14c
    kActColorKey,        // +0xcc = 0xffff0000
    kActSet98,           // +0x98 = 1
    kActSet98Set160,     // +0x98 = 1, +0x160 = 1, clear bit 20 of +0x24
    kActSet98Set15c,     // +0x98 = 1, +0x15c = 1
    kActSet98ClrBit20,   // +0x98 = 1, clear bit 20 of +0x24
    kActClrBit20,        // clear bit 20 of +0x24
    kActClrBit24,        // clear bit 24 of +0x24
    kActColorKeyClr24,   // +0xcc = 0xffff0000, clear bit 24 of +0x24
    kActSet98Set14c,     // +0x98 = 1, +0x14c = 1
    kActSet15cSet98Set160,   // +0x15c = 1, then kActSet98Set160
    kActSet150Set14cClr154   // +0x150 = 1, +0x14c = 1, +0x154 = 0
};

// ids not listed in the tree: the ATI ranges
static DevCapAction ClassifyDefault(uint id)
{
    if ((0x10025041 <= id && id <= 0x100250fe) || (0x10025241 <= id && id <= 0x100252fe) ||
        (0x10025341 <= id && id <= 0x100253fe))
        return kActClrBit20;
    if (0x1002474d <= id && id <= 0x10024751)
        return kActSet98ClrBit20;
    if (0x10024c49 <= id && id <= 0x10024c53)
        return kActSet98ClrBit20;
    return kActNone;
}

static DevCapAction ClassifyDevCapId(uint id)
{
    if (id < 0x10de0021) {
        if (id == 0x10de0020)
            return kActSet14c;
        if (0x10025144 < id) {
            if (id < 0x10390331) {
                if (id == 0x10390330)
                    return kActColorKey;
                if (id < 0x1033002b) {
                    if (id == 0x1033002a)
                        return kActSet98Set15c;
                    if (id == 0x10025157)
                        return kActColorKeyClr24;
                    if ((0x102b051f < id) && (id < 0x102b0522))
                        return kActNone;
                } else if (id == 0x10330046) {
                    return kActSet98Set15c;
                }
            } else {
                if (id == 0x10396326)
                    return kActNone;
                if (id == 0x104a0010)
                    return kActColorKey;
                if (id == 0x104c3d07)
                    return kActSet98Set160;
            }
            return ClassifyDefault(id);
        }
        if (id == 0x10025144)
            return kActClrBit24;
        if (0x10024c42 < id) {
            switch (id) {
            case 0x10024c44: case 0x10024c47: case 0x10024c49:
                return kActSet98ClrBit20;
            case 0x10024c57:
                return kActColorKey;
            default:
                return ClassifyDefault(id);
            }
        }
        if (id == 0x10024c42)
            return kActSet98ClrBit20;
        if (id < 0x10024745) {
            if (id == 0x10024744)
                return kActSet98ClrBit20;
            if (id == 0x3d00d1)
                return kActSet98;
            if (id == 0x10024742)
                return kActSet98ClrBit20;
        } else if (id == 0x10024749) {
            return kActSet98ClrBit20;
        }
        return ClassifyDefault(id);
    }
    if (id < 0x3d3d000a) {
        if (id == 0x3d3d0009)
            return kActSet98Set160;
        if (id < 0x121a0002) {
            if (id == 0x121a0001)
                return kActSet98Set14c;
            if (id < 0x10de0172) {
                if (id == 0x10de0171)
                    return kActColorKey;
                switch (id) {
                case 0x10de0028: case 0x10de0029: case 0x10de002a: case 0x10de002b:
                case 0x10de002c: case 0x10de002d: case 0x10de002e: case 0x10de002f:
                    return kActSet14c;
                case 0x10de0100: case 0x10de0101: case 0x10de0102: case 0x10de0103:
                    return kActNone;
                }
            } else if (id == 0x110b0004) {
                return kActSet98;
            }
        } else if (id < 0x121a0006) {
            if (0x121a0003 < id)
                return kActNone;
            if (id == 0x121a0002)
                return kActSet14c;
            if (id == 0x121a0003)
                return kActNone;
        } else if ((0x12d20017 < id) && (id < 0x12d2001a)) {
            return kActSet15cSet98Set160;
        }
        return ClassifyDefault(id);
    }
    if (0x53338a21 < id) {
        if (id == 0x53338a22)
            return kActSet150And14c;
        if (id == 0x53339102)
            return kActSetS3Family;
        if (id == 0x80867800)
            return kActSet98;
        return ClassifyDefault(id);
    }
    if (0x53338a1f < id)
        return kActSet150Set14cClr154;
    if (id < 0x5333883e) {
        if (id == 0x5333883d)
            return kActSet98;
        if (id == 0x3d3d000a)
            return kActSet14c;
        if (id == 0x53335631)
            return kActSet98;
    } else if (id == 0x53338a01) {
        return kActSet98;
    }
    return ClassifyDefault(id);
}

// @ 0x011f8dc0
int f011f8dc0(int param_1)
{
    uint id = *(uint*)(param_1 + 0x134);
    *(uint*)(param_1 + 0x15c) =
        (((*(uint8_t*)(param_1 + 0x2c) & 0x10) == 0) || ((*(uint8_t*)(param_1 + 0x30) & 2) == 0)) ? 1 : 0;
    if (((id & 0xffff0000) == 0x10de0000) && (0xff < (id & 0xffff)))
        *(uint*)(param_1 + 0x164) = 1;

#define CLR24  (*(uint*)(param_1 + 0x24) &= 0xffeffeff)
#define CLR25  (*(uint*)(param_1 + 0x24) &= 0xffefffff)

// The original jumps to a handful of shared action blocks.  The comparison tree below is
// kept inline and picks an action; the shared stores are emitted once, in the tail dispatch.
// Every action code is a PCI id the tree itself compares against, so no new immediate appears.
#define ACT_NONE         0
#define ACT_COMMON       0xffff0000u
#define ACT_14C          0x10de0020u
#define ACT_CC           0x10390330u
#define ACT_98_15C       0x1033002au
#define ACT_CC_CLR24     0x10025157u
#define ACT_CLR24        0x10025144u
#define ACT_98_CLR25     0x10024c44u
#define ACT_98           0x5333883du
#define ACT_98_160       0x104c3d07u
#define ACT_98_14C       0x121a0001u
#define ACT_15C_98_160   0x12d20017u
#define ACT_S3           0x53339102u
#define ACT_150_14C      0x53338a22u
#define ACT_150_14C_154  0x53338a1fu
#define ACT_CLR25        0x10025041u

    uint act = ACT_COMMON;
    do {
        if (id < 0x10de0021) {
            if (id == 0x10de0020) { act = ACT_14C; break; }
            if (0x10025144 < id) {
                if (id < 0x10390331) {
                    if (id == 0x10390330) { act = ACT_CC; break; }
                    if (id < 0x1033002b) {
                        if (id == 0x1033002a) { act = ACT_98_15C; break; }
                        if (id == 0x10025157) { act = ACT_CC_CLR24; break; }
                        if ((0x102b051f < id) && (id < 0x102b0522)) { act = ACT_NONE; break; }
                    } else if (id == 0x10330046) { act = ACT_98_15C; break; }
                } else {
                    if (id == 0x10396326) { act = ACT_NONE; break; }
                    if (id == 0x104a0010) { act = ACT_CC; break; }
                    if (id == 0x104c3d07) { act = ACT_98_160; break; }
                }
                break;
            }
            if (id == 0x10025144) { act = ACT_CLR24; break; }
            if (0x10024c42 < id) {
                switch (id) {
                case 0x10024c44: case 0x10024c47: case 0x10024c49: act = ACT_98_CLR25; break;
                case 0x10024c57: act = ACT_CC; break;
                }
                break;
            }
            if (id == 0x10024c42) { act = ACT_98_CLR25; break; }
            if (id < 0x10024745) {
                if (id == 0x10024744) { act = ACT_98_CLR25; break; }
                if (id == 0x3d00d1) { act = ACT_98; break; }
                if (id == 0x10024742) { act = ACT_98_CLR25; break; }
            } else if (id == 0x10024749) { act = ACT_98_CLR25; break; }
            break;
        } else {
            if (id < 0x3d3d000a) {
                if (id == 0x3d3d0009) { act = ACT_98_160; break; }
                if (id < 0x121a0002) {
                    if (id == 0x121a0001) { act = ACT_98_14C; break; }
                    if (id < 0x10de0172) {
                        if (id == 0x10de0171) { act = ACT_CC; break; }
                        switch (id) {
                        case 0x10de0028: case 0x10de0029: case 0x10de002a: case 0x10de002b:
                        case 0x10de002c: case 0x10de002d: case 0x10de002e: case 0x10de002f:
                            act = ACT_14C; break;
                        case 0x10de0100: case 0x10de0101: case 0x10de0102: case 0x10de0103:
                            act = ACT_NONE; break;
                        }
                    } else if (id == 0x110b0004) { act = ACT_98; break; }
                } else if (id < 0x121a0006) {
                    if (0x121a0003 < id) { act = ACT_NONE; break; }
                    if (id == 0x121a0002) { act = ACT_14C; break; }
                    if (id == 0x121a0003) { act = ACT_NONE; break; }
                } else if ((0x12d20017 < id) && (id < 0x12d2001a)) {
                    act = ACT_15C_98_160; break;
                }
            } else {
                if (0x53338a21 < id) {
                    if (id != 0x53338a22) {
                        if (id != 0x53339102) {
                            if (id == 0x80867800) { act = ACT_98; break; }
                            break;
                        }
                        act = ACT_S3; break;
                    }
                    act = ACT_150_14C; break;
                }
                if (0x53338a1f < id) { act = ACT_150_14C_154; break; }
                if (id < 0x5333883e) {
                    if (id == 0x5333883d) { act = ACT_98; break; }
                    if (id == 0x3d3d000a) { act = ACT_14C; break; }
                    if (id == 0x53335631) { act = ACT_98; break; }
                } else if (id == 0x53338a01) { act = ACT_98; break; }
            }
        }
    } while (false);

    if (act == ACT_COMMON) {
        // case_10024c45
        if (((0x10025041 <= id) && (id <= 0x100250fe)) ||
            ((0x10025241 <= id) && (id <= 0x100252fe)) ||
            ((0x10025341 <= id) && (id <= 0x100253fe))) act = ACT_CLR25;
        else if ((0x1002474d <= id) && (id <= 0x10024751)) act = ACT_98_CLR25;
        else if ((0x10024c49 <= id) && (id <= 0x10024c53)) act = ACT_98_CLR25;
        else act = ACT_NONE;
    }

    switch (act) {
    case ACT_14C: *(uint*)(param_1 + 0x14c) = 1; break;
    case ACT_CC: *(uint*)(param_1 + 0xcc) = 0xffff0000; break;
    case ACT_98_15C: *(uint*)(param_1 + 0x98) = 1; *(uint*)(param_1 + 0x15c) = 1; break;
    case ACT_CC_CLR24: *(uint*)(param_1 + 0xcc) = 0xffff0000; CLR24; break;
    case ACT_CLR24: CLR24; break;
    case ACT_98_CLR25: *(uint*)(param_1 + 0x98) = 1; CLR25; break;
    case ACT_98: *(uint*)(param_1 + 0x98) = 1; break;
    case ACT_98_160: *(uint*)(param_1 + 0x98) = 1; *(uint*)(param_1 + 0x160) = 1; CLR25; break;
    case ACT_98_14C: *(uint*)(param_1 + 0x98) = 1; *(uint*)(param_1 + 0x14c) = 1; break;
    case ACT_15C_98_160:
        *(uint*)(param_1 + 0x15c) = 1; *(uint*)(param_1 + 0x98) = 1;
        *(uint*)(param_1 + 0x160) = 1; CLR25; break;
    case ACT_S3:
        *(uint*)(param_1 + 0x74) = 0;
        *(uint*)(param_1 + 0x7c) = 0;
        *(uint*)(param_1 + 0x78) = 0;
        *(uint*)(param_1 + 0x80) = 0;
        *(uint*)(param_1 + 0xcc) = 0xffff0000;
        *(uint*)(param_1 + 0x150) = 1;
        *(uint*)(param_1 + 0x14c) = 1;
        break;
    case ACT_150_14C: *(uint*)(param_1 + 0x150) = 1; *(uint*)(param_1 + 0x14c) = 1; break;
    case ACT_150_14C_154:
        *(uint*)(param_1 + 0x150) = 1; *(uint*)(param_1 + 0x14c) = 1; *(uint*)(param_1 + 0x154) = 0; break;
    case ACT_CLR25: CLR25; break;
    }
    return param_1;

#undef CLR24
#undef CLR25
#undef ACT_NONE
#undef ACT_COMMON
#undef ACT_14C
#undef ACT_CC
#undef ACT_98_15C
#undef ACT_CC_CLR24
#undef ACT_CLR24
#undef ACT_98_CLR25
#undef ACT_98
#undef ACT_98_160
#undef ACT_98_14C
#undef ACT_15C_98_160
#undef ACT_S3
#undef ACT_150_14C
#undef ACT_150_14C_154
#undef ACT_CLR25
}

// ---------------------------------------------------------------- 0x011f9250
// PDB: rw::graphics::DevCapsManager::GetD3DDeviceCaps
// @ 0x011f9250 FUN_011f9250
__declspec(noinline) void* __cdecl FUN_011f9250(int* device, char* message)
{
    void* d3d = 0;
    memset(g_deviceInfo, 0, 0x183f * sizeof(uint32_t));
    CreationParameters parameters;
    memset(&parameters, 0, sizeof(parameters));
    AdapterIdentifier identifier;
    memset(&identifier, 0, sizeof(identifier));
    g_deviceInfo->valid = 0;
    g_deviceInfo->adapterNum = 0;
    if (device == 0) {
        if (message != 0)
            sprintf(message, "pDevice is NULL\n");
        return 0;
    }
    int hr = (*(int(__stdcall**)(int*, void**))(*device + 0x18))(device, &d3d);
    if (hr != 0) {
        if (message != 0)
            sprintf(message, "IDirect3DDevice9_GetDirect3D failed: err = 0x%x\n", hr);
        return 0;
    }
    (*(uint32_t(__stdcall**)(void*))(*(char**)d3d + 8))(d3d);
    hr = (*(int(__stdcall**)(int*, CreationParameters*))(*device + 0x24))(device, &parameters);
    if (hr != 0) {
        if (message != 0)
            sprintf(message, "IDirect3DDevice9_GetCreationParameters failed: err = 0x%x\n", hr);
        return 0;
    }
    g_deviceInfo->adapterNum = parameters.m_adapterOrdinal;
    hr = (*(int(__stdcall**)(void*, uint32_t, uint32_t, AdapterIdentifier*))(*(char**)d3d + 0x14))(d3d, g_deviceInfo->adapterNum, 0, &identifier);
    if (hr != 0) {
        if (message != 0)
            sprintf(message, "IDirect3D9_GetAdapterIdentifier failed: err = 0x%x\n", hr);
        return 0;
    }
    g_deviceInfo->vendorId = identifier.m_vendorId;
    g_deviceInfo->deviceId = identifier.m_deviceId;
    g_deviceInfo->cardId = (identifier.m_vendorId << 16) | (identifier.m_deviceId & 0xffff);
    g_deviceInfo->DriverVersionLowPart = identifier.m_driverVersionLow;
    g_deviceInfo->DriverVersionHighPart = identifier.m_driverVersionHigh;
    strcpy(g_deviceInfo->cardName, identifier.m_description);
    f011f8bc0((int*)d3d, (uint)g_15d0930);
    (*(int(__stdcall**)(int*, uint32_t, void*))(*device + 0x20))(device, 0, &g_deviceInfo->currentMode);
    f011f8d60((int*)d3d, (int)g_15d0930);
    hr = (*(int(__stdcall**)(int*, void*))(*device + 0x1c))(device, g_15d0930);
    if (hr != 0) {
        if (message != 0)
            sprintf(message, "IDirect3DDevice9_GetDeviceCaps failed: err = 0x%x\n", hr);
        return 0;
    }
    g_deviceInfo->valid = 1;
    return g_15d0930;
}

// ---------------------------------------------------------------- 0x011f94a0
// PDB: rw::graphics::DevCapsManager::GenerateDevCaps
// @ 0x011f94a0
uint32_t f011f94a0(uint32_t param_1)
{
    int rc = (int)FUN_011f9250((int*)((void*)g_d3dDevice), (char*)param_1);
    if (rc == 0) {
        uint8_t* p = (uint8_t*)g_15d0930;
        for (int i = 0x183f; i != 0; i--) *(uint32_t*)p = 0, p += 4;
        return 0;
    }
    FUN_011f8b00();
    if (g_15d092c_fn != 0) {
        g_15d092c_fn(g_15d0930);
    }
    return 1;
}
