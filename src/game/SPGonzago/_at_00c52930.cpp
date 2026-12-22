// Functions near 0x00c52930 whose own source file is not known yet.
#include "types.h"
#include "EA/ResourceMan/Key.h"
using EA::ResourceMan::Key;

typedef unsigned char  u8;
typedef unsigned int   u32;


extern Key gEmptyKey;                                       // 0x016907d4

inline bool operator!=(const Key& a, const Key& b)
{
    return a.mInstance != b.mInstance || a.mType != b.mType || a.mGroup != b.mGroup;
}

class cSPMissionFetch {
public:
    u8  mPad0000[0x1f0];
    int mState1f0;                          // 0x1f0
    int mTag1f4;                            // 0x1f4 (signed: the switch is a signed compare)
    Key mFetchArtifactCargoItemID;          // 0x1f8
    u8  mPad0204[0x0c];                     // 0x204
    Key mFetchPlantSpeciesKey;              // 0x210
    Key mFetchAnimalSpeciesKey;             // 0x21c
    Key mFetchCommodityKey;                 // 0x228
    void* mpSamples234;                     // 0x234
    void* mpSamples238;                     // 0x238

    bool HasPickedFetchItem();
};
