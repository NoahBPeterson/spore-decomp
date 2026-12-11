// src/game/Havok/hkContactPoint.cpp -- split out of _at_010d0000.cpp. File name from evidence: Havok names each source file after its class (hkContactPoint).
// Object file: Havok/_at_010d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
void* hkCapsuleCapsuleAgent__create(const void* bodyA, const void* bodyB, const void* input, void* contactMgr);  // 0x010d4280
extern "C" void FUN_010d4b00();
extern "C" void FUN_010d4ed0();
extern "C" void FUN_010ebc80();
extern "C" char g_14a43a4[];
extern "C" char g_14a43b4[];
extern "C" char g_14a4654[];
extern "C" char g_14a46b8[];
extern "C" char g_14a46ec[];
extern "C" char g_14a4748[];
extern "C" char g_14a477c[];

#include "game/types.h"
#include "hkVector4.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkMonitorTimerEndTag[];           // 0x0149cc34 ("Et")
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
extern void* g_hkMemoryInstance;                 // 0x016e4178
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#pragma intrinsic(__rdtsc)

// ---- items of slice s010cfcf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkMonitorTimerEndTag[];           // 0x0149cc34 ("Et")
extern const char hkTtMultiSphereTri[];             // 0x014a4570 ("TtMultiSphereTri")
class hkContactPoint_s010c_fcf0 { public: hkVector4 m_position; hkVector4 m_separatingNormal;
    void setSeparatingNormal(const hkVector4& normal, float w);   // w = distance
    void setFlipped(const hkContactPoint_s010c_fcf0& other); };       // 0x010cecf0
extern void* g_hkMemoryInstance;                 // 0x016e4178
// ---- items of slice s010cfcf0 end

// @ 0x010d0040
void hkContactPoint_s010c_fcf0::setSeparatingNormal(const hkVector4& normal, float w)
{
    m_separatingNormal.x = normal.x;
    m_separatingNormal.y = normal.y;
    m_separatingNormal.z = normal.z;
    volatile float* normalW = &m_separatingNormal.w;
    *normalW = normal.w;
    m_separatingNormal.w = w;
}
