// Slice s00e5fa80 -- SPGonzago/SPCellGame.obj (cell stage): the point a cell's eyes look at.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast  (cell TU; no /EHsc)
#include "../../../src/game/include/cSPVector3.h"
#include "../../../src/game/include/cSPTransform.h"
#include "../../../src/game/include/SP/eLookAtTarget.h"
#include "types.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;

struct LookAtCell {                    // the head of SP::cSPCell
    unsigned int id;                   // +0x000
    bool         mAtDestination;       // +0x004
    cSPVector3   mDestination;         // +0x008
    char         pad_014[0x48 - 0x14];
    cSPTransform mTransform;           // +0x048
};

struct cObjectPool {                   // see src/game/include/SP/cObjectPool.h
    char  mStorage[0x1c];
    void* Get(uint32_t handle);        // 0x00b721d0
};

struct LookAtCellGame {                // the part of SP::cCellGame used here
    char         pad_0000[0x1c];
    cObjectPool  mCells;               // +0x001c
    char         pad_0038[0x411c - 0x38];
    unsigned int mPlayerCell;          // +0x411c
};

struct LookAtViewer {
    void FUN_007c4900(cSPVector3& start, cSPVector3& direction);   // 0x007c4900  the ray under the mouse
};
struct LookAtCameraManager {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1c(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4c(); virtual void vf50(); virtual void vf54();
    virtual LookAtViewer* GetViewer();                             // +0x58
};

extern LookAtCellGame* gCellGame;              // 0x016b3c04
extern const Vector3 gCellAxisX;               // 0x015a7c28
extern const Vector3 gCellAxisZ;               // 0x015a7c40
extern const Vector3 gCellWorldCenter;         // 0x016b3c28

LookAtCameraManager* FUN_0067dd10();                    // 0x0067dd10
cSPVector3 FUN_00e5eb20(LookAtCell* cell);              // 0x00e5eb20  the way the cell faces
cSPVector3 FUN_00e5aab0(unsigned int handle);           // 0x00e5aab0  the position of the cell with this handle

inline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vector3 operator*(const Vector3& v, float s) { Vector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline cSPVector3 operator*(const Vector3& v, const Matrix33& m)
{
    return cSPVector3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                      v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                      v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}

inline float SlopeDot(const cSPVector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float DistanceDot(const cSPVector3& a, Vector3 b) { float s = a.y * b.y; s += a.z * b.z; s += a.x * b.x; return s; }
inline float OffsetDot(cSPVector3 a, cSPVector3 b) { float s = a.y * b.y; s += a.z * b.z; s += a.x * b.x; return s; }
struct CellPlane {                     // the points p with OffsetDot(mNormal, p) + mOffset == 0
    cSPVector3 mNormal;
    float   mOffset;
    CellPlane(const Vector3& normal, const Vector3& point) { mOffset = -OffsetDot(point, normal); mNormal = normal; }
};

inline bool HitsPlane(const CellPlane& plane, const cSPVector3& start, const cSPVector3& direction, float& t)
{
    const float slope = SlopeDot(direction, plane.mNormal);
    if (slope != 0.0f) {
        t = -((DistanceDot(plane.mNormal, start) + plane.mOffset) / slope);
        if (t >= 0.0f)
            return true;
    }
    return false;
}
inline cSPVector3 Scale(const cSPVector3& v, float s) { cSPVector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline void Set(cSPVector3& o, const Vector3& v) { o.x = v.x; o.y = v.y; o.z = v.z; }
inline Vector3 Add(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline LookAtCell* CellFromHandle(LookAtCellGame* game, unsigned int handle)
{
    cObjectPool* cells = &game->mCells;
    return (LookAtCell*)cells->Get(handle);
}

// @ 0x00e5aae0  where the ray under the mouse meets the plane the cells swim in.
static __declspec(noinline) bool FUN_00e5aae0(cSPVector3& out)
{
    LookAtViewer* viewer = FUN_0067dd10()->GetViewer();
    cSPVector3 start, direction;
    viewer->FUN_007c4900(start, direction);

    const CellPlane plane(gCellAxisZ, gCellWorldCenter);
    float t;
    if (!HitsPlane(plane, start, direction, t))
        return false;
    out = Add(start, Scale(direction, t));
    return true;
}

// @ 0x00e5fc90  resolve a cell's lookat/target position from a mode selector
cSPVector3 FUN_00e5fc90(LookAtCell* cell, int target, unsigned int id)
{
    const cSPVector3& position = cell->mTransform.mTranslation;

    switch (target) {
    case 11:
        if (LookAtCell* player = CellFromHandle(gCellGame, gCellGame->mPlayerCell))
            return player->mTransform.mTranslation;
        return position;
    case 10: {
        cSPVector3 mouse;
        if (FUN_00e5aae0(mouse))
            return mouse;
        return position;
    }
    case SP::TARGET_UP:
        return position + gCellAxisZ * 10.0f;
    case SP::TARGET_FORWARD:
        return position + FUN_00e5eb20(cell) * 10.0f;
    case SP::TARGET_LEFT:
        return position + gCellAxisX * cell->mTransform.mRotation * 10.0f;
    case SP::TARGET_RIGHT:
        return position - gCellAxisX * cell->mTransform.mRotation * 10.0f;
    case SP::TARGET_DESTINATION:
        return cell->mDestination;
    case SP::TARGET_PURSUE_TARGET:
    case SP::TARGET_FLEE_TARGET:
    case SP::TARGET_OBJECT:
    case SP::TARGET_FOOD:
    case SP::TARGET_PREDATOR:
        if (CellFromHandle(gCellGame, id))
            return FUN_00e5aab0(id);
        return position + gCellAxisZ * 10.0f;
    default:
        return position;
    }
}
