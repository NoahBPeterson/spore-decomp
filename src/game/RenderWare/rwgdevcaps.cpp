// src/game/RenderWare/rwgdevcaps.cpp -- rw::graphics::DevCapsManager: D3D9 device capabilities
// (RenderWare Native Release/rwgdevcaps.obj).  Migrated from slices s011f7c70, s011f8bc0 and s011f8b00.

#include <string.h>
#include "game/types.h"
#include "rw/graphics/DeviceInfo.h"
struct IDirect3DDevice9; IDirect3DDevice9* g_d3dDevice;  // 0x016f89d0

typedef unsigned int uint;

// ---------------------------------------------------------------- globals
extern uint8_t  g_14f7d94[];      // 0x014f7d94  D3D9 vertex-declaration format table (6 dwords)
uint8_t  g_15d0840[59 * 4] = {0};      // 0x015d0840  D3D9 sampler/state table (59 dwords)
void (*g_15d092c_fn)(void*) = 0;  // 0x015d092c  device-caps filter callback
extern void* g_15d0930;     // 0x015d0930  deviceInfoPtr (points at the device-info block)
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(void*);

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
    GetVersionExA((void*)(t1009));
    t1013 = (int)((int)(*(int*)&g_15d0930));
    t1014 = (int)((*(int*)&v_l164[1]));
    *(int*)((char*)(t1013) + 360) = (int)(t1014);
    t1015 = (int)((int)(*(int*)&g_15d0930));
    t1016 = (int)((*(int*)&v_l164[2]));
    *(int*)((char*)(t1015) + 364) = (int)(t1016);
    t1017 = (int)((int)(*(int*)&g_15d0930));
    t1018 = (int)((*(int*)&v_l164[3]));
    *(int*)((char*)(t1017) + 368) = (int)(t1018);
    t1019 = (int)((int)(*(int*)&g_15d0930));
    t1020 = (int)((*(int*)&v_l164[4]));
    *(int*)((char*)(t1019) + 372) = (int)(t1020);
    t1021 = (int)((int)(*(int*)&g_15d0930));
    t1022 = (unsigned short)((*(unsigned short*)&v_l164[37]));
    *(unsigned short*)((char*)(t1021) + 376) = (unsigned short)(t1022);
    t1023 = (int)((int)(*(int*)&g_15d0930));
    t1024 = (unsigned short)((*(unsigned short*)((char*)&v_l164[0] + 150)));
    *(unsigned short*)((char*)(t1023) + 378) = (unsigned short)(t1024);
    t1025 = (int)((int)(*(int*)&g_15d0930));
    t1026 = (int)(t1025 + (int)380);
    t1028 = (int)((int)&v_l164[5]);
    memcpy((void*)(t1026), (const void*)(t1028), (unsigned int)((int)128));
    return;
}


// Refresh rates of one display mode: the list and its range.
static __forceinline uint MaxRate(uint a, uint b) { return a > b ? a : b; }
static __forceinline uint MinRate(uint a, uint b) { return a < b ? a : b; }
static __forceinline void AddRefreshRate(rw::graphics::DisplayMode* mode, uint rate)
{
    if (mode->numRefreshRates == 0) {
        mode->maxRefreshRate = rate;
        mode->minRefreshRate = rate;
        mode->refreshRates[mode->numRefreshRates++] = rate;
    } else if (mode->numRefreshRates < 16) {
        mode->maxRefreshRate = MaxRate(mode->maxRefreshRate, rate);
        mode->minRefreshRate = MinRate(mode->minRefreshRate, rate);
        mode->refreshRates[mode->numRefreshRates++] = rate;
    }
}

// @ 0x011f8bc0
void f011f8bc0(int* param_1, uint param_2)
{
    D3D9Enum* d3d = (D3D9Enum*)param_1;
    rw::graphics::DeviceInfo* info = (rw::graphics::DeviceInfo*)param_2;
    uint& numDisplayModes = info->numDisplayModes;
    uint count = 0;
    numDisplayModes = 0;
    for (uint f = 0; f < 6 * 4; f += 4) {
        uint format = *(uint*)(g_14f7d94 + f);
        int modes = d3d->GetAdapterModeCount(info->adapterNum, format);
        for (int m = 0; m < modes; m++) {
            _D3DDISPLAYMODE mode;
            d3d->EnumAdapterModes(info->adapterNum, format, m, (uint*)&mode);
            if (count >= 256)
                break;
            bool found = false;
            int j;
            for (j = 0; j < (int)count; j++) {
                if (info->displayModes[j].valid == 1 && info->displayModes[j].width == mode.Width && info->displayModes[j].height == mode.Height
                    && info->displayModes[j].d3dFmt == mode.Format) {
                    found = true;
                    break;
                }
            }
            if (found) {
                AddRefreshRate(&info->displayModes[j], mode.RefreshRate);
            } else {
                info->displayModes[count].valid = 1;
                info->displayModes[count].width = mode.Width;
                info->displayModes[count].height = mode.Height;
                info->displayModes[count].d3dFmt = mode.Format;
                AddRefreshRate(&info->displayModes[count], mode.RefreshRate);
                count++;
            }
        }
    }
    numDisplayModes = count;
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
// What the default filter corrects in the capabilities a card reports, by its PCI vendor and device id.
namespace rw { namespace graphics {

const uint kNoPixelShaders = 0xffff0000;      // D3DPS_VERSION(0, 0)
const uint kRasterFogTable = 0x00000100;      // D3DPRASTERCAPS_FOGTABLE
const uint kRasterWFog     = 0x00100000;      // D3DPRASTERCAPS_WFOG
const uint kBlendSrcAlpha  = 0x00000010;      // D3DPBLENDCAPS_SRCALPHA
const uint kBlendOne       = 0x00000002;      // D3DPBLENDCAPS_ONE

// @ 0x011f8dc0
DeviceInfo* DefaultDevCapFilterCallback(DeviceInfo* info)
{
    _D3DCAPS9& caps = info->devCaps;
    info->noAdditiveAlpha = ((caps.SrcBlendCaps & kBlendSrcAlpha) == 0 || (caps.DestBlendCaps & kBlendOne) == 0) ? 1 : 0;

    const uint cardId = info->cardId;
    if ((cardId & 0xffff0000) == 0x10de0000 && (cardId & 0xffff) >= 0x100)
        info->negativeFogValues = 1;

    switch (info->cardId) {
    // one texture at a time
    case 0x53335631: caps.MaxSimultaneousTextures = 1; break;
    case 0x5333883d: caps.MaxSimultaneousTextures = 1; break;
    case 0x80867800: caps.MaxSimultaneousTextures = 1; break;
    case 0x53338a01: caps.MaxSimultaneousTextures = 1; break;
    case 0x003d00d1: caps.MaxSimultaneousTextures = 1; break;
    case 0x110b0004: caps.MaxSimultaneousTextures = 1; break;

    case 0x53339102:
        caps.GuardBandLeft = 0.0f;
        caps.GuardBandRight = 0.0f;
        caps.GuardBandTop = 0.0f;
        caps.GuardBandBottom = 0.0f;
        caps.PixelShaderVersion = kNoPixelShaders;
        // and the next two
    case 0x53338a22:
        info->dxtInHw = 1;
    case 0x10de0020:
    case 0x10de0028: case 0x10de0029: case 0x10de002a: case 0x10de002b:
    case 0x10de002c: case 0x10de002d: case 0x10de002e: case 0x10de002f:
    case 0x121a0002:
    case 0x3d3d000a:
        info->noRenderToTexture = 1;
        break;

    // known cards that need nothing
    case 0x102b0520: case 0x102b0521:
        break;

    case 0x121a0001:
        caps.MaxSimultaneousTextures = 1;
        info->noRenderToTexture = 1;
        break;

    case 0x10025144:
        caps.RasterCaps &= ~(kRasterWFog | kRasterFogTable);
        break;

    case 0x10396326:
    case 0x121a0004: case 0x121a0005:
    case 0x10de0100: case 0x10de0101: case 0x10de0102: case 0x10de0103:
        break;
    case 0x121a0003:
        break;

    case 0x53338a20: case 0x53338a21:
        info->dxtInHw = 1;
        info->noRenderToTexture = 1;
        info->flipNoVsync = 0;
        break;

    case 0x10330046:
        caps.MaxSimultaneousTextures = 1;
        info->noAdditiveAlpha = 1;
        break;
    case 0x1033002a:
        caps.MaxSimultaneousTextures = 1;
        info->noAdditiveAlpha = 1;
        break;

    case 0x10024742: case 0x10024744: case 0x10024749:
    case 0x10024c42: case 0x10024c44: case 0x10024c47: case 0x10024c49:
        caps.MaxSimultaneousTextures = 1;
        caps.RasterCaps &= ~kRasterWFog;
        break;

    case 0x12d20018: case 0x12d20019:
        info->noAdditiveAlpha = 1;
        // and the next
    case 0x104c3d07:
    case 0x3d3d0009:
        caps.MaxSimultaneousTextures = 1;
        info->noSrcAlpha = 1;
        caps.RasterCaps &= ~kRasterWFog;
        break;

    // no pixel shaders
    case 0x10025157:
        caps.PixelShaderVersion = kNoPixelShaders;
        caps.RasterCaps &= ~(kRasterWFog | kRasterFogTable);
        break;
    case 0x10de0171: caps.PixelShaderVersion = kNoPixelShaders; break;
    case 0x10390330: caps.PixelShaderVersion = kNoPixelShaders; break;
    case 0x104a0010: caps.PixelShaderVersion = kNoPixelShaders; break;
    case 0x10024c57: caps.PixelShaderVersion = kNoPixelShaders; break;

    default:
        if ((cardId >= 0x10025041 && cardId <= 0x100250fe) || (cardId >= 0x10025241 && cardId <= 0x100252fe)
            || (cardId >= 0x10025341 && cardId <= 0x100253fe)) {
            caps.RasterCaps &= ~kRasterWFog;
        } else if ((cardId >= 0x1002474d && cardId <= 0x10024751) || (cardId >= 0x10024c49 && cardId <= 0x10024c53)) {
            caps.MaxSimultaneousTextures = 1;
            caps.RasterCaps &= ~kRasterWFog;
        }
        break;
    }
    return info;
}

} }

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
