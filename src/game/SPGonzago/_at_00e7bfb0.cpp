// SPGonzago/SPCellGame.obj: refresh one cell's scale interpolator and advance its animation timer.
#include "game/types.h"
#include "SP/cSPCell.h"

extern char* gCellGame;                                  // 0x016b3c04  SP::cCellGame*
extern const float kPermEpsilon;                         // 0x014908cc
extern const float kDirectionEpsilon;                    // 0x014851ec  (2^-16)
extern const float C_13f9428;                            // 0x013f9428  (0.001f)

void FUN_01042570(float* pPosition, float* pVelocity, float target, float maxSpeed, float maxAccel, float dt);   // 0x01042570
void FUN_01042500(float* pValue, float target, float rate, float dt);                                           // 0x01042500
void FUN_00e780a0(int handle, unsigned char flag, float a3, int a4);                                            // 0x00e780a0

// Returns false (and resets through 0x00e780a0) when the scale collapses and the cell is not the avatar.
// @ 0x00e7bfb0
bool FUN_00e7bfb0(SP::cSPCell* cell, float dt)
{
    SP::cSPCell* __restrict rp = cell;
    float t = dt * 1000.0f;
    float scale = rp->mTransform.mScale;
    FUN_01042570(&scale, &rp->mScaleSpeed, rp->mDesiredScale, rp->mScaleSpeedMax, kPermEpsilon, t);
    if (kDirectionEpsilon > scale && rp->id != *(int*)(gCellGame + 0x411c)) {
        FUN_00e780a0(rp->id, 0, dt, 0);
        return false;
    }
    rp->mTransform.mModificationCount = (unsigned short)(rp->mTransform.mModificationCount + 1);
    rp->mTransform.mScale = scale;
    FUN_01042500(&rp->mAlpha, rp->mDesiredAlpha, C_13f9428, t);
    return true;
}
