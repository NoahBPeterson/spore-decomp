// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::GlyphCache::SetOption (EATextCache.cpp).  The retail build has no glyph padding option.

namespace EA {
namespace Text {

class GlyphCache {
public:
    enum Option {
        kOptionDefaultSize       = 0,
        kOptionDefaultFormat     = 1,
        kOptionAutoTextureCreate = 2,
        kOptionDoubleBuffer      = 3,
        kOptionColumnCount       = 99,
        kOptionColumnValueBase   = 100
    };

    virtual void SetOptionSlot0();     // keeps the vtable pointer at +0

    void SetOption(int option, int value);        // 0x0088a000

    char         mPad0[0x54 - 4];
    unsigned int mnTextureSizeDefault;            // +0x54
    unsigned int mnTextureFormatDefault;          // +0x58
    unsigned int mnColumnCountDefault;            // +0x5c
    unsigned int mnColumnWidthsDefault[64];       // +0x60 (retail range-checks 100 entries)
    bool         mbAutoTextureCreate;             // +0x160
    bool         mbDoubleBuffer;                  // +0x161
};

// @ 0x0088a000
void GlyphCache::SetOption(int option, int value)
{
    switch (option) {
        case kOptionDefaultSize:
            mnTextureSizeDefault = (unsigned int)value;
            return;

        case kOptionDefaultFormat:
            mnTextureFormatDefault = (unsigned int)value;
            return;

        case kOptionAutoTextureCreate:
            mbAutoTextureCreate = (value != 0);
            return;

        case kOptionDoubleBuffer:
            mbDoubleBuffer = (value != 0);
            return;

        case kOptionColumnCount:
            mnColumnCountDefault = (unsigned int)value;
            return;
    }

    if ((option >= kOptionColumnValueBase) && (option < (kOptionColumnValueBase + 100)))
        mnColumnWidthsDefault[option - kOptionColumnValueBase] = (unsigned int)value;
}

} // namespace Text
} // namespace EA
