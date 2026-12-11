// Citizen behavior enter (queue bit 0x2000): look up the stimulus' target and turn on the spot to face it.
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
struct OrderQueue {
    void* Play(unsigned int lo, unsigned int hi);        // 0x00bc96a0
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
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3* pPos, const Vec3* pFacing, float speed, float arg);   // 0x00c1c5c0
};
extern "C" Creature* __cdecl FUN_00d999d0(void* pRecord);   // WatchMemoryBlock
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_13ec4b8;                              // kVectorEpsilon

// @ 0x00dadbc0
bool __cdecl FUN_00dadbc0(Creature* pCreature)
{
    void* pRecord = pCreature->mpStim->mQueue.Play(0, 0x2000);
    if (pRecord) {
    Creature* pTarget = FUN_00d999d0(pRecord);
    if (pTarget) {
    Locomotion* pLoco = (Locomotion*)&pCreature->mpLoco;
    const Vec3* pPos = pLoco->GetPosition();
    const Vec3* pTargetPos = ((Locomotion*)&pTarget->mpLoco)->GetPosition();
    Vec3 d;
    d.x = pTargetPos->x - pPos->x;
    d.y = pTargetPos->y - pPos->y;
    d.z = pTargetPos->z - pPos->z;
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    float inv = 1.0f / (float)sqrt(s + g_13ec4b8);
    Vec3 dir;
    dir.x = inv * d.x;
    dir.y = inv * d.y;
    dir.z = inv * d.z;
    pCreature->MoveToPointAndFacingAtSpeed(2, pLoco->GetPosition(), &dir, 1.0f, g_1470f1c);
    return true;
    }
    }
    return false;
}
