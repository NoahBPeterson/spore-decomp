// Functions near 0x008981f0 whose own source file is not known yet.
#include "types.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"


struct LayoutSettings981f0 {
    unsigned char  pad000[0x0f8];
    EA::Text::TextStyle mTextStyleDefault;       // +0x0f8
    unsigned char  pad370[0x00c];           // sizeof(LayoutSettings) == 0x37c
};

struct TextStyleVec981f0 {
    EA::Text::TextStyle** mpBegin;               // +0x00 (the inline pool follows)
    unsigned char    pad04[0x34];
};


// @ 0x008981f0
void EA::Text::Typesetter::SetDefaultTextStyle(const EA::Text::TextStyle* style)
{
    if (style) {
        mLayoutSettings.mTextStyleDefault = *style;
        *mTextStyleArray.mpBegin = &mLayoutSettings.mTextStyleDefault;
        mpCurrentTextStyle = (EA::Text::TextStyle *)*mTextStyleArray.mpBegin;
    }
}
