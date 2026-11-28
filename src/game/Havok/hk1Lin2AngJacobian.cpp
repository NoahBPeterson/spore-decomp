// src/game/Havok/hk1Lin2AngJacobian.cpp -- split out of _at_010a0000.cpp. File name from evidence: Havok names each source file after its class (hk1Lin2AngJacobian).
// Object file: Havok/_at_010a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkThreadMemoryTlsIndex;    // 0x016E4174
extern unsigned long g_hkMonitorStreamCurrentTls; // 0x016E42A4
extern unsigned long g_hkMonitorStreamEndTls;     // 0x016E42A8
extern const char* const hkNullName;    // 0
extern const char* const g_monitorStreamEndMarker;      // 0x0143CD94
#include <stddef.h>
#include <intrin.h>
#include <math.h>
#include <string.h>
#include <windows.h>

// ---- items of slice s010a22b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
typedef float hkReal;
extern unsigned long g_hkThreadMemoryTlsIndex;    // 0x016E4174
extern unsigned long g_hkMonitorStreamCurrentTls; // 0x016E42A4
extern unsigned long g_hkMonitorStreamEndTls;     // 0x016E42A8
extern const char* const hkNullName;    // 0
extern const char* const g_monitorStreamEndMarker;      // 0x0143CD94
// ---- items of slice s010a22b0 end

// ---- items of slice s010a32c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct __declspec(align(16)) hkVector4_s010a_32c0 { float x, y, z, w; };
// ---- items of slice s010a32c0 end

// ---- items of slice s010a3ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#if defined(_WIN32)
#endif
struct hkJacobianElement;
// ---- items of slice s010a3ed0 end

// ---- items of slice s010a6860 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010a6860 end

// ---- items of slice s010a8b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010a8b90 end

// ---- items of slice s010a98c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct hk1Lin2AngJacobian {
    char pad[0x30];
    hkJacobianElement* next(int i);      // 0x010aa040
};
// ---- items of slice s010a98c0 end

// ---- items of slice s010aa5f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010a_a5f0 {
public:
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
};
// ---- items of slice s010aa5f0 end

// ---- items of slice s010ab2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010ab2d0 end

// ---- items of slice s010abb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s010a_bb90
{
public:
	float x, y, z, w;
};
// ---- items of slice s010abb90 end

// ---- items of slice s010aed40 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s010aed40 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_ReadWriteBarrier)
// ---- items of slice s0109f870 end

// @ 0x010aa040
hkJacobianElement* hk1Lin2AngJacobian::next(int i)
{
    return (hkJacobianElement*)((char*)this + i * 0x30);
}
