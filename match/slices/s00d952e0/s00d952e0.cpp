// Citizen behavior enter (queue bit 0x4000): copy the stimulus' target position into the state, clear the bit, then
// turn on the spot to face the target's projection onto the planet surface and interrupt the animation.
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
    int mField18;                                        // +0x18
};
struct OrderQueue {
    StimRecord* Play(unsigned int lo, unsigned int hi);  // 0x00bc96a0
    void ClearAll(unsigned int lo, unsigned int hi);     // 0x00bc98f0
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
struct PlanetModel {
    const Vec3* DirectionToSurfacePosition(Vec3* pOut, const Vec3* pDirection);   // 0x00b815a0
};
extern "C" PlanetModel* __cdecl FUN_00b3d350();
struct State {
    Vec3 mTarget;                                        // +0
    char mFlag;                                          // +0xc
    char pad[3];
    int mField10;                                        // +0x10
};
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_13ec4b8;                              // kVectorEpsilon

// @ 0x00d952e0
bool __cdecl FUN_00d952e0(Creature* pCreature, int, int, int, int, State* pState)
{
    StimRecord* pStim = pCreature->mpStim->mQueue.Play(0x4000, 0);
    if (!pStim)
        return false;
    pState->mTarget = pStim->mPos;
    pState->mField10 = pStim->mField18;
    pCreature->mpStim->mQueue.ClearAll(0x4000, 0);
    const Vec3* pPos = ((Locomotion*)&pCreature->mpLoco)->GetPosition();
    Vec3 pos = *pPos;
    Vec3 d;
    d.x = pState->mTarget.x - pos.x;
    d.y = pState->mTarget.y - pos.y;
    d.z = pState->mTarget.z - pos.z;
    float inv = 1.0f / (float)sqrt(d.y * d.y + d.z * d.z + d.x * d.x + g_13ec4b8);
    Vec3 dir;
    dir.x = d.x * inv;
    dir.y = d.y * inv;
    dir.z = d.z * inv;
    Vec3 step;
    step.x = dir.x + pos.x;
    step.y = dir.y + pos.y;
    step.z = dir.z + pos.z;
    Vec3 out;
    const Vec3* pSurface = FUN_00b3d350()->DirectionToSurfacePosition(&out, &step);
    Vec3 surface = *pSurface;
    Vec3 e;
    e.x = surface.x - pos.x;
    e.y = surface.y - pos.y;
    e.z = surface.z - pos.z;
    float inv2 = 1.0f / (float)sqrt(e.z * e.z + e.y * e.y + e.x * e.x + g_13ec4b8);
    Vec3 dir2;
    dir2.x = inv2 * e.x;
    dir2.y = e.y * inv2;
    dir2.z = e.z * inv2;
    pCreature->MoveToPointAndFacingAtSpeed(2, &pos, &dir2, 1.0f, g_1470f1c);
    pCreature->InterruptAnimation(0x2481db0, -1, 0);
    pState->mFlag = 1;
    return true;
}
