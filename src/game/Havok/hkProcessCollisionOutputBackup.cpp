// src/game/Havok/hkProcessCollisionOutputBackup.cpp -- split out of _at_010d0000.cpp. File name from evidence: Havok names each source file after its class (hkProcessCollisionOutputBackup).
// Object file: Havok/_at_010d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_010d4280();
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

// ---- items of slice s010dcd40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifdef _WIN32
#endif
typedef uint16_t hkContactPointId_s010d_cd40;
class hkVector4_s010d_cd40 { public: float x, y, z, w; };
class hkContactPoint_s010d_cd40 { public:
    hkVector4_s010d_cd40 m_position;
    hkVector4_s010d_cd40 m_separatingNormal;   // w = distance
    void setFlipped(const hkContactPoint_s010d_cd40& other);
};
struct hkProcessCdPoint_s010d_cd40 { hkContactPoint_s010d_cd40 m_contact; uint32_t m_extra[4]; };   // 0x30 bytes
struct hkProcessCollisionOutput_s010d_cd40 {
    hkProcessCdPoint_s010d_cd40* m_firstFreeContactPoint; // +0
    uint32_t m_pad0[3];
    hkContactPoint_s010d_cd40 m_toiContact;               // +0x10 (position, normal+distance)
    hkProcessCdPoint_s010d_cd40 m_contactPoints[256];     // +0x30
    uint32_t m_toiProperties;                  // +0x3030
    hkTime   m_toiTime;                        // +0x3034
    uint32_t m_pad1[2];
    uint32_t* m_potentialContacts;             // +0x3040 (0x1008 bytes copied by the backup)
};
    struct ContactPoint { uint8_t m_dimA, m_dimB; hkContactPointId_s010d_cd40 m_id; uint32_t m_allVerts; } m_contactPoints[4];
    hkVector4_s010d_cd40 m_separatingNormal;              // +0x20  (w = -1 when invalid)
};
struct hkProcessCollisionOutputBackup {
    hkProcessCdPoint_s010d_cd40* m_firstFreeContactPoint;     // +0
    uint32_t m_potentialContacts[0x402];           // +4 .. 0x100b  (0x402 dwords copied starting at +4)
    uint32_t m_toiContact[8];                      // +0x1010 .. 0x102c
    hkTime   m_toiTime;                            // +0x1030
    uint32_t m_toiProperties;                      // +0x1034
    hkProcessCollisionOutputBackup(const hkProcessCollisionOutput_s010d_cd40& out);
    hkProcessCollisionOutputBackup* restore(hkProcessCollisionOutput_s010d_cd40& out);
    hkContactPoint_s010d_cd40 m_contact;                                           // +0x10 (distance w @ +0x2c)
};
// ---- items of slice s010dcd40 end

// 0x010dd1d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s010dd1d0/s010dd1d0.cpp
hkProcessCollisionOutputBackup::hkProcessCollisionOutputBackup(const hkProcessCollisionOutput_s010d_cd40& out)
{
    m_firstFreeContactPoint = out.m_firstFreeContactPoint;
    m_toiTime = out.m_toiTime;
    const uint32_t* src = (const uint32_t*)&out.m_toiContact;
    for (int i = 0; i < 8; i++) m_toiContact[i] = src[i];
    m_toiProperties = out.m_toiProperties;
    if (out.m_potentialContacts) {
        const uint32_t* s = out.m_potentialContacts;
        uint32_t* d = (uint32_t*)this + 1;
        for (int i = 0; i < 0x402; i++) d[i] = s[i];
    }
}

// 0x010dd260: not byte-exact; the byte-exact version is the lifted one in match/slices/s010dd260/s010dd260.cpp
hkProcessCollisionOutputBackup* hkProcessCollisionOutputBackup::restore(hkProcessCollisionOutput_s010d_cd40& out)
{
    out.m_firstFreeContactPoint = m_firstFreeContactPoint;
    out.m_toiTime = m_toiTime;
    uint32_t* dst = (uint32_t*)&out.m_toiContact;
    for (int i = 0; i < 8; i++) dst[i] = m_toiContact[i];
    out.m_toiProperties = m_toiProperties;
    if (out.m_potentialContacts) {
        uint32_t* d = out.m_potentialContacts;
        const uint32_t* s = (const uint32_t*)this + 1;
        for (int i = 0; i < 0x402; i++) d[i] = s[i];
    }
    return this;
}
