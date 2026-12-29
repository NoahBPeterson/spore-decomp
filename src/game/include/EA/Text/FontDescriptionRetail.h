// Hand-written (not generated): EA::Text::FontDescription with retail's layout, whose operator== UTFSpore_Win32/_at_00880000.cpp
// defines under this name.  Declared once so that callers in other files can name it.
#ifndef GAME_EA_TEXT_FONTDESCRIPTIONRETAIL_H
#define GAME_EA_TEXT_FONTDESCRIPTIONRETAIL_H

namespace RT {
struct FontDescription_s0088b500 {
    wchar_t mFamily[32];
    float   mfSize;
    int     mStyle;
    float   mfWeight;
    float   mfStretch;
    int     mPitch;
    int     mVariant;
    int     mSmooth;
    int     mEffect;
    char    mEffectParams[0x74 - 0x60];
    bool operator==(const FontDescription_s0088b500& fd) const;     // 0x0088b500
};
}

#endif
