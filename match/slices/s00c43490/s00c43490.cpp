// @ 0x00c43490
// SP::cLocomotiveObject::MoveToPointAtStandardSpeed(const cSPVector3& dest, float stopDistance,
//                                                   float acceptableStop, bool useFacing)
// Retail virtual offsets: GetPosition +0x2c, GetStandardSpeed +0xcc, SetDesiredSpeed +0xc4, SetGoal +0xdc.
#include <math.h>
#include "game/types.h"
#include "SP/cLocomotiveObject.h"

namespace SP {

extern float g_13ec4b4;   // 0x013ec4b4
extern float g_13ec4b8;   // 0x013ec4b8  1e-08f
extern float g_146cf2c;   // 0x0146cf2c

struct Vec3 { float x, y, z; };

// Retail layout of a navigation-goal request (SP::tNavigationGoal, 0x74 bytes).
struct Goal {
    int*          mpBegin;                 // +0x00
    int*          mpEnd;                   // +0x04
    int*          mpCapacity;              // +0x08
    char          pad0c[0x14 - 0x0c];
    Vec3          mDst;                    // +0x14
    float         mStopDistance;           // +0x20
    int           mWaypointType;           // +0x24
    char          pad28[0x4c - 0x28];
    unsigned char mWaypointFlags;          // +0x4c
    char          pad4d[0x50 - 0x4d];
    Vec3          mFacing;                 // +0x50
    int           mType;                   // +0x5c
    float         mAcceptableStopDistance; // +0x60
    float         mField64;                // +0x64
    float         mPrevDistance;           // +0x68
    float         mElapsed;                // +0x6c
    int           mField70;                // +0x70

    Goal(const Vec3& dest, float stopDist, float acceptable)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mDst = dest;
        mStopDistance = stopDist;
        mWaypointType = 0;
        mWaypointFlags = 0;
        mFacing.x = 0.0f;
        mFacing.y = 0.0f;
        mFacing.z = 0.0f;
        mType = 1;
        mAcceptableStopDistance = acceptable;
        mField64 = g_13ec4b4;
        mPrevDistance = g_146cf2c;
        mElapsed = 0.0f;
        mField70 = 0;
    }
    Goal(const Vec3& dest, const Vec3& facing, float stopDist, float acceptable);  // 0x00ad2a50
    ~Goal()
    {
        if (mpBegin && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
};

class cLocoRetail {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();                      // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual void SetDesiredSpeed(float speed);              // +0xc4
    virtual void vc8();
    virtual float GetStandardSpeed(int);                    // +0xcc
    virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void SetGoal(const Goal& goal);                 // +0xdc

    char         mPad04[0x270 - 0x04];
    unsigned int mMoveStatusFlags;                          // +0x270
};

struct DirectionTo : Vec3 {
    DirectionTo(const Vec3* pos, const Vec3& d)
    {
        float dx = d.x - pos->x;
        float dy = d.y - pos->y;
        float dz = d.z - pos->z;
        float inv = 1.0f / (float)sqrt(dx * dx + dy * dy + dz * dz + g_13ec4b8);
        x = dx * inv;
        y = dy * inv;
        z = dz * inv;
    }
};

void cLocomotiveObject::MoveToPointAtStandardSpeed(const cSPVector3& dest, float stopDistance,
                                                   float acceptableStop, bool useFacing)
{
    cLocoRetail* loco = (cLocoRetail*)this;
    const Vec3& d = *(const Vec3*)&dest;
    loco->SetGoal(useFacing ? Goal(d, DirectionTo(loco->GetPosition(), d), stopDistance, acceptableStop)
                            : Goal(d, stopDistance, acceptableStop));
    loco->SetDesiredSpeed(loco->GetStandardSpeed(0));
    loco->mMoveStatusFlags = 0;
}

}  // namespace SP
