// The collision parts of a cell model, read by the cell stage's collision code (SPCellGame.cpp, _at_00e73390.cpp).
#ifndef GAME_SPGONZAGO_CELLCOLLISIONPARTS_H
#define GAME_SPGONZAGO_CELLCOLLISIONPARTS_H
#include "game/types.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"

// One collision part (stride 0x48) inside a cell definition's part set.
struct cCollPart {
    bool unpaired;                   // +0x00 its block has no mirrored twin
    int kind;                        // +0x04 (1 and 0xc are skipped)
    cSPVector3 position;             // +0x08 local position
    cSPMatrix3 rotation;             // +0x14
    float radius;                    // +0x38
    cSPVector3 offset;               // +0x3c
};

// Part set: count at +0x00, parts from +0x04 (first part's kind lands at +0x08).
struct cPartSet {
    int count;                       // +0x00
    cCollPart parts[];
};

#endif  // GAME_SPGONZAGO_CELLCOLLISIONPARTS_H
