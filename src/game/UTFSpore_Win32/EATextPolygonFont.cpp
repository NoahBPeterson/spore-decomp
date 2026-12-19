// src/game/UTFSpore_Win32/EATextPolygonFont.cpp -- migrated from slice(s) s0071f410 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextPolygonFont.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontDescription.h"

namespace EA {
namespace Text {
class PolygonFont : public Font {
 public:
  virtual bool GetFontDescription(FontDescription& fontDescription);    // slot 11

  uint32_t mUnknown048;                                        // 0x048
  FontDescription mFontDescription;                            // 0x04c
};
}  // namespace Text
}  // namespace EA

// ---- items of slice s0071f410 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vertex3D {
    uint32_t m[6];
};
// ---- items of slice s0071f410 end

// @ 0x00720250
Vertex3D* CopyVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* dest)
{
    while (first != last) {
        *dest = *first;
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x008924d0
bool EA::Text::PolygonFont::GetFontDescription(FontDescription& fontDescription)
{
    fontDescription = mFontDescription;
    return true;
}

// ---- items of slice s00892970 begin (local stand-ins for the glyph hashtable iterator)
struct il2c_I { int m0; int m1; il2c_I(int a0, int a1) : m0(a0), m1(a1) {} };
struct il2c_R { int m0; int m1; il2c_R(const il2c_I& o) : m0(o.m0), m1(o.m1) {} il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00892970 { il2c_R FUN_00892970(int a8); };
// ---- items of slice s00892970 end

// @ 0x00892970
il2c_R D_00892970::FUN_00892970(int a8)
{
    int t1002;
    int t1003;
    int t1007;
    unsigned int t1009;
    int t1010;
    int t1011;
    int t1;
    int t1012;
    int t5;
    int t1013;
    int t1016;
    int t1018;
    t1002 = (int)(*(unsigned short*)((char*)((int)(a8))));
    t1003 = (int)((unsigned short)(t1002));
    t1007 = (int)(*(int*)((char*)((int)(this)) + 8));
    t1010 = (int)(*(int*)((char*)((int)(this)) + 4));
    t1009 = (unsigned int)((unsigned int)(t1003) % (unsigned int)(t1007));
    t1011 = (int)(*(int*)((char*)(t1010) + ((int)(t1009))*4));
    t1 = (int)((int)(t1009) * (int)4);
    t1012 = (int)(t1010 + t1);
    if (t1011 != (int)0) {
        do {
            if ((unsigned short)(t1002) == (unsigned short)*(unsigned short*)((char*)(t1011))) {
                break;
            }
            t1011 = (int)(*(int*)((char*)(t1011) + 8));
        } while (t1011 != (int)0);
    }
    return il2c_R((t1011 != 0 ? il2c_I(t1011, t1012) : il2c_I(((int)(*(int*)((char*)(((int)(t1010 + ((int)(t1007 * (int)4)))))))), ((int)(t1010 + ((int)(t1007 * (int)4)))))));
}

// ---- items of slice s00893480 begin (local stand-in for the glyph vector)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

struct GlyphVec_s0089_3480 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    void* mpAllocator;
    uint32_t pad;

    void insert(uint16_t* pos, unsigned n, const uint16_t& v);   // 0x008931d0 (fill-insert)
    void resize(unsigned n);
};
// ---- items of slice s00893480 end

// @ 0x00893480
void GlyphVec_s0089_3480::resize(unsigned n)
{
    unsigned sz = (unsigned)(mpEnd - mpBegin);
    if (n > sz) {
        uint16_t v = 0;
        insert(mpEnd, n - sz, v);
    } else {
        uint16_t* f = mpBegin + n;
        uint16_t* l = mpEnd;
        memcpy(f, l, (char*)mpEnd - (char*)l);
        mpEnd -= (l - f);
    }
}
