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
extern "C" float g_147b9f0;                              // kMaxInterpTime
extern "C" float g_13ec4b8;                              // kVectorEpsilon

// @ 0x00d92770
bool __cdecl FUN_00d92770(Creature* pCreature, int, int, int)
{
    StimRecord* pStim = pCreature->mpStim->mQueue.Play(0x100, 0);
    const Vec3* pPos = ((Locomotion*)&pCreature->mpLoco)->GetPosition();
    Vec3 pos = *pPos;
    float dx = pStim->mPos.x - pos.x;
    float dy = pStim->mPos.y - pos.y;
    float dz = pStim->mPos.z - pos.z;
    float inv = 1.0f / (float)sqrt(dx * dx + dy * dy + dz * dz + g_13ec4b8);
    Vec3 dir;
    dir.x = dx * inv;
    dir.y = dy * inv;
    dir.z = dz * inv;
    pCreature->InterruptAnimation(0x2481db1, -1, 0);
    pCreature->MoveToPointAndFacingAtSpeed(3, &pos, &dir, 1.0f, g_147b9f0);
    return true;
}
