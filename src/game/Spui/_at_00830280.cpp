// Its own file: beside RefreshImageInfoShadows (SPUIStdDrawable.cpp) cl sees which registers it leaves alone.
#include "game/types.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"

// @ 0x00830280
void EA::UTFWin::cDropShadowDescriptor::SetSize(unsigned int size)
{
    mSize = size;
    switch (size) {
    case 1: mSizeY = 1.0f; mSizeX = 1.0f; return;
    case 2: mSizeY = 2.0f; mSizeX = 2.0f; return;
    case 3: mSizeY = 3.0f; mSizeX = 3.0f; return;
    case 4: mSizeY = 4.0f; mSizeX = 4.0f; return;
    case 5: mSizeY = 5.0f; mSizeX = 5.0f; return;
    case 6: mSizeY = 6.0f; mSizeX = 6.0f; return;
    case 7: mSizeY = 7.0f; mSizeX = 7.0f; return;
    case 8: mSizeY = 8.0f; mSizeX = 8.0f; return;
    case 9: mSizeY = 9.0f; mSizeX = 9.0f; return;
    }
}
