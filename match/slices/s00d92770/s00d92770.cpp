// Citizen behavior update: face the stimulus position stored in the chieftain-style stimulus record (queue bit
// 0x100): compute the unit direction from the creature to it, interrupt the animation and turn on the spot.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

#include <math.h>
#pragma intrinsic(sqrt)

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
};
struct StimRecord {
    char pad[0xc];
    Vec3 mPos;                                           // +0xc
};
struct OrderQueue {
    StimRecord* Play(unsigned int lo, unsigned int hi);  // 0x00bc96a0
};
struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};
struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xb4c - 0xc4];
    StimOwner* mpStim;                                   // +0xb4c
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3* pPos, const Vec3* pFacing, float speed, float arg);   // 0x00c1c5c0
};

struct Vec3_s00d9_2770 {
    float x, y, z;
    Vec3_s00d9_2770(const Vec3_s00d9_2770& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00d9_2770& operator-=(const Vec3_s00d9_2770& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3_s00d9_2770& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00d9_2770 operator*(float s) const { return Vec3_s00d9_2770(*this) *= s; }
};
static inline float InverseLength_s00d9_2770(const Vec3_s00d9_2770& v)
{
    return 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
}
static inline Vec3_s00d9_2770 Normalize_s00d9_2770(const Vec3_s00d9_2770& v)
{
    const float inverse = InverseLength_s00d9_2770(v);
    return v * inverse;
}

// @ 0x00d92770
bool __cdecl FUN_00d92770(Creature* pCreature, int, int, int)
{
    const StimRecord* pStimulus = pCreature->mpStim->mQueue.Play(0x100, 0);
    const Vec3_s00d9_2770 position(*(const Vec3_s00d9_2770*)((Locomotion*)&pCreature->mpLoco)->GetPosition());
    const Vec3_s00d9_2770& target = *(const Vec3_s00d9_2770*)&pStimulus->mPos;
    Vec3_s00d9_2770 delta(target);
    delta -= position;
    const Vec3_s00d9_2770 facing = Normalize_s00d9_2770(delta);
    pCreature->InterruptAnimation(0x2481db1, -1, 0);
    pCreature->MoveToPointAndFacingAtSpeed(3, (const Vec3*)&position, (const Vec3*)&facing, 1.0f, 6.0f);
    return true;
}
