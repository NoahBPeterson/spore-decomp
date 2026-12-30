// Hand-written declarations for the movement functions defined in SPGonzago/SPCreatureBase.cpp.
// The retail jump call takes five arguments. The development build declares a two-argument overload.
#pragma once

struct Vec3f;

class cSPCreatureBase_s00c1_8b40 {
public:
    bool TryJumpToTarget(int strength, const Vec3f* target, const Vec3f* velocity, float radius, bool force); // 0x00c190e0
};

struct cSPCreatureBase_s00c1_bad0 {
    void MoveToPointAtSpeed(void* mode, Vec3f* point, float stopDistance, float speed); // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void* mode, Vec3f* point, Vec3f* facing, float stopDistance, float speed); // 0x00c1c5c0
};
