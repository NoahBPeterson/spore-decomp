// src/game/SPEngine/VAQFEDetect.cpp -- migrated from slice(s) s007c5a90 by tools/migrate/rewrite.py
// Object file: SPEngine/VAQFEDetect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cCameraManager.h"

// ---- items of slice s007c5a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
// ---- items of slice s007c5a90 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) int __stdcall GetVersionExW(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatusEx(void*);
extern "C" __declspec(dllimport) unsigned int __stdcall GetSystemDirectoryW(wchar_t*, unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);   // 0x011e073e
extern "C" wchar_t* __cdecl wcscat(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscat)
extern "C" int __stdcall GetFileVersionInfoW(const wchar_t* path, u32 handle, u32 size, void* data);          // 0x011e171a
extern "C" int __stdcall VerQueryValueW(const void* data, const wchar_t* subBlock, void** buf, u32* len); // 0x011e1714

struct OsVersionInfoW {
    u32 dwOSVersionInfoSize, dwMajorVersion, dwMinorVersion, dwBuildNumber, dwPlatformId;
    wchar_t szCSDVersion[128];
};
struct MemoryStatusEx {
    u32 dwLength, dwMemoryLoad;
    unsigned long long ullTotalPhys, ullAvailPhys, ullTotalPageFile, ullAvailPageFile, ullTotalVirtual, ullAvailVirtual,
        ullAvailExtendedVirtual;
};
struct FixedFileInfo {
    u32 dwSignature, dwStrucVersion, dwFileVersionMS, dwFileVersionLS;
};

// @ 0x007c5f50
namespace  {
bool IsVistaKB940105Required()
{
    OsVersionInfoW osvi;
    memset(&osvi, 0, sizeof(osvi));
    osvi.dwOSVersionInfoSize = sizeof(osvi);
    GetVersionExW(&osvi);
    if (osvi.dwMajorVersion == 6 && osvi.dwMinorVersion == 0 && osvi.dwBuildNumber <= 6000) {
        MemoryStatusEx ms;
        memset(&ms, 0, sizeof(ms));
        ms.dwLength = sizeof(ms);
        GlobalMemoryStatusEx(&ms);
        if (!((u32)(ms.ullTotalVirtual >> 32) > 0) && (u32)ms.ullTotalVirtual < 0xfffe0000) {
            wchar_t path[260];
            GetSystemDirectoryW(path, 0x208);
            wcscat(path, L"\\drivers\\");
            wcscat(path, L"dxgkrnl.sys");
            unsigned char data[2048];
            if (GetFileVersionInfoW(path, 0, sizeof(data), data)) {
                FixedFileInfo* info;
                u32 len;
                if (VerQueryValueW(data, L"\\", (void**)&info, &len) && len == 0x34 && info->dwSignature == 0xfeef04bd) {
                    if (info->dwFileVersionMS > 0x60000)
                        return false;
                    if (info->dwFileVersionMS == 0x60000 && info->dwFileVersionLS >= 0x177050a8)
                        return false;
                    return true;
                }
            }
        }
    }
    return false;
}
}  // namespace 
