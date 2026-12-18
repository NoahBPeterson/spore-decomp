#include "game/types.h"

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);

struct cSPSkinPaintClearDescription;

class cSPSkinPaintClearEffect {
public:
    char mData[0x14];
    cSPSkinPaintClearEffect(cSPSkinPaintClearDescription* desc);
};

// @ 0x0052e560
cSPSkinPaintClearEffect* FUN_0052e560(cSPSkinPaintClearDescription* desc)
{
    return new ("Swarm", 0, 0, 0, 0) cSPSkinPaintClearEffect(desc);
}
