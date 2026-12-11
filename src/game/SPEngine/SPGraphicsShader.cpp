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
#include <xmmintrin.h>

// unnamed retail callees and globals that name local stubs (address in the comment)
extern char g_vsProfile[];   // 0x01539eb8 ("vs_x_x")

// ---- items of slice s007776f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_psProfile[];   // 0x01539ec0 ("ps_x_x")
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

// @ 0x00777720
extern "C" void FUN_00777720(int* a, int b, int c) throw(...)
{ (void)a; (void)b; (void)c; }

// @ 0x00777740
extern "C" int FUN_00777740(int* a) throw(...)
{ (void)a; return 0; }

// @ 0x00777760
namespace SP {
bool cShaderBase::Write(EA::IO::IStream* io)
{
    uint32_t geomType = (uint32_t)m_geomType;
    uint32_t flags = m_flags;
    uint32_t elementTypes = m_elementTypes;
    uint32_t maxVS = m_maxVSVersionSupported ? (uint32_t)m_maxVSVersionSupported | 0xfffe0000 : 0;
    uint32_t maxPS = m_maxPSVersionSupported ? (uint32_t)m_maxPSVersionSupported | 0xffff0000 : 0;
    uint32_t behavior = *(const uint32_t*)&mName;   // retail keeps the behaviour flags at 0x44 (the header's mBehaviorFlags is relaid)
    EA::IO::WriteUint32(io, &flags, 1, 0);
    EA::IO::WriteUint32(io, &geomType, 1, 0);
    EA::IO::WriteUint32(io, &elementTypes, 1, 0);
    EA::IO::WriteUint32(io, &maxVS, 1, 0);
    EA::IO::WriteUint32(io, &maxPS, 1, 0);
    EA::IO::WriteUint32(io, &behavior, 1, 0);
    return true;
}
}  // namespace SP

// globals this file uses, with the values the game starts with
char g_vsProfile[8] = { 118, 115, 95, 120, 95, 120, 0, 0 };  // 0x01539eb8
