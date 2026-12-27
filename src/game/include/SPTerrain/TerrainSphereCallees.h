// Hand-written (not generated): members of stand-in classes that SPTerrain/SPTerrainStateMgr.cpp and
// UTFSpore_Win32/_at_00930000.cpp define, for the code of the terrain sphere.
#ifndef GAME_SPTERRAIN_TERRAINSPHERECALLEES_H
#define GAME_SPTERRAIN_TERRAINSPHERECALLEES_H

struct cCamera_s00fbf570;

struct cTerrainStateMgr_s00fbf570 {      // SPTerrain/SPTerrainStateMgr.cpp
    void Update(cCamera_s00fbf570* camera, int unused, int lightArg);   // 0x00fbf570
};
namespace EA {
struct Variant_s0093_d740 {              // UTFSpore_Win32/_at_00930000.cpp
    bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned int width, unsigned int isAtomic) throw();   // 0x0093dd80
};
}

#endif
