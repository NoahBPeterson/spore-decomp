// SP::sCellSetOrientationHandle (SPGonzago/SPCellGame.obj): sets the orientation of the cell a handle names.
// In its own file: with this body in view, the /LTCG build of 0x00e7e130 in SPCellGame.cpp no longer matches.
#include "game/types.h"
#include "cSPQuaternion.h"
#include "SP/cObjectPool.h"

namespace SP {
struct cSPCell;
void sCellSetOrientation(cSPCell& cell, const cSPQuaternion& orient);   // 0x00e5e850
}

struct CellStage_s00e5ed20 {
    char        pad0000[0x1c];
    cObjectPool mCells;            // +0x001c
};
extern char* gCellGame;                        // 0x016b3c04  SP::cCellGame*

// @ 0x00e5ed20
namespace SP {
void sCellSetOrientationHandle(int handle, const cSPQuaternion& orient)
{
    cObjectPool& cells = ((CellStage_s00e5ed20*)gCellGame)->mCells;
    cSPCell* cell = (cSPCell*)cells.Get(handle);
    if (cell)
        sCellSetOrientation(*cell, orient);
}
}
