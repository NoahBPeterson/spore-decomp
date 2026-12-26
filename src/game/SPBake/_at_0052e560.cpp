// src/game/SPBake/_at_0052e560.cpp -- from slice s0052e1f0.  Object file: SPBake/_at_00520000.obj.
// A file of its own: SPBake/_at_00520000.cpp declares the effect's virtuals pure, so it cannot create one.
#include "types.h"

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags,
                   const char* pFile, int line);                            // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags,
                     const char* pFile, int line);

struct cSPSkinPaintClearDescription_s0052_e1f0;

// Only the size (0x14) and the constructor; the class is laid out in SPBake/_at_00520000.cpp.
class cSPSkinPaintClearEffect_s0052_e1f0 {
public:
    cSPSkinPaintClearEffect_s0052_e1f0(cSPSkinPaintClearDescription_s0052_e1f0* desc);    // 0x0052e5b0
    uint32_t mStorage[5];
};

// Creates the effect of a description. The name is inferred.
// @ 0x0052e560
cSPSkinPaintClearEffect_s0052_e1f0* CreateClearEffect(cSPSkinPaintClearDescription_s0052_e1f0* desc)
{
    ScratchSlots<1>();
    return new ("Swarm", 0, 0, 0, 0) cSPSkinPaintClearEffect_s0052_e1f0(desc);
}
