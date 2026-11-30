// SP::cLocomotiveObject::OnPathCompleted(bool) -- 0x00c44760
//
// Overrides the virtual of the second base, SP::cAStarClient at +0xd4, so it is entered with `this`
// pointing at that base.
//
// Flags: /O2 /Ob1 /MD /Gy /TP /EHs- /GS- /arch:SSE
#include "game/types.h"

typedef unsigned int u32;

// A three-float point.  The copy constructor makes the element copy use x87 (fld/fstp), as the
// original's inlined push_back does.
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};

struct Waypoint {                 // 0x3c bytes
    float mFields[15];
};

struct WaypointVector {
    Waypoint* mpBegin;
    Waypoint* mpEnd;
    Waypoint* mpCapacity;

    bool empty() const { return mpBegin == mpEnd; }
};

void EaFree(void* p);             // 0x00f47380 operator delete[]
inline void* operator new(unsigned int, void* p) { return p; }

// SP::tNavigationGoal as a self-contained request: waypoint vector plus the destination data,
// 0x74 bytes.  Its out-of-line constructor builds it from the queued waypoints and its
// destructor frees the copied waypoint block.
struct PathRequest {              // 0x74 bytes; first word is the waypoint array
    Waypoint* mpBegin;
    u32       mRest[28];
    PathRequest(const WaypointVector& v);                         // 0x00c1bad0
    ~PathRequest() { if (mpBegin && ((int*)mpBegin)[-1] != 0) EaFree(mpBegin); }
};

// Global list of anchor points the parts/locomotion code appends to (0x0168e81c).
class cVector3Vector {
public:
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;

    void DoInsertValue(Vector3* position, const Vector3& value);  // 0x004b5ad0

    void push_back(const Vector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Vector3(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

extern cVector3Vector gVec168e81c;    // 0x0168e81c

#define PV(n) virtual void pv##n();

// Primary base: 49 virtual slots, 0xd4 bytes.
struct cSpatialObject {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48)

    char mPad004[0xd0];                                            // +0x004
};

// Second base, at +0xd4.
struct cAStarClient {
    virtual void* AsInterface(u32 id);                             // +0x00
    virtual void OnPathCompleted(bool completed);                  // +0x04

    void* mQueueEntry;                                             // +0x04
};

class cLocomotiveObject : public cSpatialObject, public cAStarClient {
public:
    enum eMoveStatusFlags {
        kWaitingForPath = 4,
        kLastPathFailed = 8,
    };

    virtual void SetDesiredSpeed(float speed, bool forced);        // +0xc4
    PV(50)
    virtual float GetDesiredSpeed();                               // +0xcc
    PV(52) PV(53) PV(54)
    virtual void SetGoal(const PathRequest& goal);                 // +0xdc
    virtual void OnPathCompleted(bool completed);                  // cAStarClient

    char           mPad0DC[0xcc];    // +0x0dc
    Vector3        mPrStart;         // +0x1a8
    Vector3        mPrEnd;           // +0x1b4
    char           mPad1C0[0xb0];    // +0x1c0
    u32            mMoveStatusFlags; // +0x270
    char           mPad274[0x244];   // +0x274
    WaypointVector mPathInQueue;     // +0x4b8
};

// @ 0x00c44760
void cLocomotiveObject::OnPathCompleted(bool completed)
{
    if (completed) {
        if (mPathInQueue.empty())
            return;

        mMoveStatusFlags &= ~(u32)kWaitingForPath;

        cLocomotiveObject* object = this;
        object->SetGoal(PathRequest(mPathInQueue));
        object->SetDesiredSpeed(GetDesiredSpeed(), true);
    } else {
        mMoveStatusFlags = kLastPathFailed;

        gVec168e81c.push_back(mPrStart);
        gVec168e81c.push_back(mPrEnd);
    }
}
