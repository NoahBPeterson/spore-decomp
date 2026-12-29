// src/game/SPEngine/SPGraphicsShader.cpp -- migrated from slice(s) s007776f0, s00776730 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsShader.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/graphics/ActiveState.h"
#include "rw/graphics/CompiledState.h"
#include "SP/cShaderBase.h"
#include "SP/cTextureInstance.h"
#include "SP/cViewer.h"
#include "EA/IO/StreamAdapter.h"
#include <intrin.h>

// unnamed retail callees and globals that name local stubs (address in the comment)
extern char g_vsProfile[];   // 0x01539eb8 ("vs_x_x")

// ---- items of slice s007776f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
char g_psProfile[] = "ps_x_x";   // 0x01539ec0
// ---- items of slice s007776f0 end

// @ 0x007776c0
namespace SP {
char * VSProfileFromVersion(unsigned int version)
{
    int lo = (int)(version & 0xff);
    g_vsProfile[3] = (char)(version >> 8) + '0';
    char c = (char)lo;
    if (lo < 10)
        c = c + '0';
    g_vsProfile[5] = c;
    return g_vsProfile;
}
}  // namespace SP

// @ 0x007776f0
namespace SP {
char * PSProfileFromVersion(unsigned int version)
{
    int lo = (int)(version & 0xff);
    g_psProfile[3] = (char)(version >> 8) + '0';
    char c = (char)lo;
    if (lo < 10)
        c = c + '0';
    g_psProfile[5] = c;
    return g_psProfile;
}
}  // namespace SP

// The D3D9 shader object as these two forwarders call it: slot 4 is GetFunction(data, pSizeOfData).
struct ShaderVtbl_s00777720 {
    void* m_pad[4];
    void (__stdcall* m_GetFunction)(void* self, void* data, int* pSize);   // +0x10
};
struct ShaderObject_s00777720 {
    ShaderVtbl_s00777720* m_vtbl;
};

// @ 0x00777720
extern "C" void FUN_00777720(int* a, int b, int c) throw(...)
{
    ((ShaderObject_s00777720*)a)->m_vtbl->m_GetFunction(a, (void*)c, &b);
}

// @ 0x00777740
extern "C" int FUN_00777740(int* a) throw(...)
{
    ((ShaderObject_s00777720*)a)->m_vtbl->m_GetFunction(a, 0, (int*)&a);
    return (int)a;
}

static __forceinline bool WriteValue(EA::IO::IStream* io, uint32_t value) { return EA::IO::WriteUint32(io, &value, 1, 0); }

// @ 0x00777760
namespace SP {
bool cShaderBase::Write(EA::IO::IStream* io)
{
    const uint32_t geomType = (uint32_t)m_geomType;
    const uint32_t flags = m_flags;
    const uint32_t elementTypes = m_elementTypes;
    uint32_t maxVS;
    if (m_maxVSVersionSupported > 0) {
        const uint32_t version = m_maxVSVersionSupported | 0xfffe0000;
        _ReadWriteBarrier();  // Finish encoding the version before saving it across the writes.
        maxVS = version;
    } else {
        maxVS = 0;
    }
    const uint32_t maxPS = m_maxPSVersionSupported > 0 ? (uint32_t)m_maxPSVersionSupported | 0xffff0000 : 0;
    WriteValue(io, flags);
    WriteValue(io, geomType);
    WriteValue(io, elementTypes);
    WriteValue(io, maxVS);
    WriteValue(io, maxPS);
    WriteValue(io, *(const uint32_t*)&mName);   // retail keeps the behaviour flags at 0x44 (the header's mBehaviorFlags is relaid)
    return true;
}
}  // namespace SP

// globals this file uses, with the values the game starts with
char g_vsProfile[8] = { 118, 115, 95, 120, 95, 120, 0, 0 };  // 0x01539eb8
