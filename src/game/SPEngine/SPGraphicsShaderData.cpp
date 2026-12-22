// src/game/SPEngine/SPGraphicsShaderData.cpp -- migrated from slice(s) s007776f0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsShaderData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/graphics/EmbeddedState.h"

struct ShaderStackEntry13 {                 // 8 bytes
    unsigned short mKey;
    short mPad;
    void* mValue;
};
struct ShaderRecord13 {                     // header of one shader-data record (8 bytes)
    unsigned short mKey;                    // +0x00 (0 ends the list)
    unsigned short mOffset;                 // +0x02
    unsigned short mSize;                   // +0x04
    unsigned short mPad;                    // +0x06
};
extern "C" ShaderStackEntry13 g_shaderStack[];      // 0x016312f0
int g_shaderDataStackTop = 0;                       // 0x01632bf0
extern void* g_shaderDataValues[];                   // 0x016f65a8

static __forceinline bool SameKey(const unsigned short& a, const unsigned short& b) { return a == b; }
// @ 0x00777b50
namespace SP {
void SetShaderData(rw::graphics::EmbeddedState * a)
{
    if (g_shaderDataStackTop <= 0)
        return;
    unsigned int flags = a->m_softStateDirty;
    if (!(flags & 8))
        return;
    unsigned char* p = reinterpret_cast<unsigned char*>((reinterpret_cast<unsigned int>(a) + 0x2b) & 0xfffffff0u);
    if (flags & 1)
        p += 0x40;
    if (flags & 0x100000)
        p += (*reinterpret_cast<unsigned short*>(p + 0xc) + 2) * 12;
    ShaderRecord13* rec = reinterpret_cast<ShaderRecord13*>(p);
    p += 8;
    while (!SameKey(0, rec->mKey)) {
        if (rec->mSize > 0)
            p += rec->mSize + rec->mOffset;
        else
            p += 4;
        g_shaderStack[g_shaderDataStackTop].mKey = rec->mKey;
        g_shaderStack[g_shaderDataStackTop].mValue = g_shaderDataValues[rec->mKey];
        ++g_shaderDataStackTop;
        rec = reinterpret_cast<ShaderRecord13*>(p);
        p += 8;
    }
}
}  // namespace SP
