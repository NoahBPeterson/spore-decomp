// EA::Text::OutlineFont::IsCharSupported -- flags: /O2 /MD /Gy /TP /arch:SSE /GS- /fp:fast
#include "game/types.h"

struct FontBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool IsCharSupported(wchar_t c, unsigned script);   // slot 15 (+0x3c)
};

typedef unsigned int u32;

struct Bitset64 {
    u32 mWords[2];
    bool test(u32 i) const {
        if (i < 64)
            return (mWords[i >> 5] & (1u << (i & 0x1f))) != 0;
        return false;
    }
};

namespace EA {
namespace Text {

struct OutlineFont : FontBase {
    uint8_t  mPad04[0x14];                                 // +0x004
    Bitset64 mSupportedScriptSet;                          // +0x018
    uint8_t  mPad20[0x13c];                                // +0x020
    char*    mpFaceData;                                   // +0x15c
    int      mGlyphOut;                                    // +0x160
    bool IsCharSupported(wchar_t c, unsigned script);      // 0x00891430
};

}
}

extern "C" int FF_GlyphExists(char* p, int ch, unsigned flags, int* out);   // 0x008c20d0

// @ 0x00891430
bool EA::Text::OutlineFont::IsCharSupported(wchar_t c, unsigned script)
{
    if (c < 0x0080)
        return true;

    switch (script) {
        case (unsigned)-1:
            if (c == 0xffff)
                return true;
            break;
        case 0:
        case 0x15:
        case 0x1e:
            break;
        default:
            if (!mSupportedScriptSet.test(script))
                return false;
            break;
    }

    return FF_GlyphExists(mpFaceData, (unsigned short)c, 0, &mGlyphOut) != 0;
}
