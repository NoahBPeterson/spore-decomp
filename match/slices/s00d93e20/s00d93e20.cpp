// Citizen behavior enter: take the nearest free slot on the city's action circle, reserve it and walk to it
// facing along the circle, sprinting. Fails when the creature has no circle or the circle has no free slot.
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
struct Creature;
struct Slot {
    char pad[0xc];
    Vec3 mPos;                                           // +0xc
    void Reserve(Creature* pCreature);                   // 0x00afa030
};
struct ActionCircle {
    char pad[0x14];
    Vec3 mCenter;                                        // +0x14
    char pad2[0x64 - 0x20];
    Slot* FindClosestFreeSlotPtr(const Vec3* pPos);      // 0x00afad70
};
struct City {
    char pad[0x220];
    ActionCircle* mpCircles;                             // +0x220
    char pad2[0xa44 - 0x224];
    int mCircleIndex;                                    // +0xa44
};
struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xfb8 - 0xc4];
    City* mpCity;                                        // +0xfb8
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3* pPos, const Vec3* pFacing, float speed, float arg);   // 0x00c1c5c0
    void SetSprinting(int on);                           // 0x00c1ad10
};
struct State {
    char mFlag;
    char pad[3];
    int mCircle;                                         // +4
};
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_13ec4b8;                              // kVectorEpsilon

// @ 0x00d93e20
bool __cdecl FUN_00d93e20(Creature* pCreature, int, int, int, int, State* pState)
{
    if (pState)
        pState->mCircle = -1;
    pState->mCircle = pCreature->mpCity->mCircleIndex;
    if (pState->mCircle == -1)
        return false;
    ActionCircle* pCircle = (ActionCircle*)((char*)pCreature->mpCity->mpCircles + pState->mCircle * 0x64);
    Slot* pSlot = pCircle->FindClosestFreeSlotPtr(((Locomotion*)&pCreature->mpLoco)->GetPosition());
    if (pSlot) {
    pSlot->Reserve(pCreature);
    pCreature->InterruptAnimation(0x2481db0, -1, 0);
    Vec3 d;
    d.x = pCircle->mCenter.x - pSlot->mPos.x;
    d.y = pCircle->mCenter.y - pSlot->mPos.y;
    d.z = pCircle->mCenter.z - pSlot->mPos.z;
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    float inv = 1.0f / (float)sqrt(s + g_13ec4b8);
    Vec3 dir;
    dir.x = d.x * inv;
    dir.y = d.y * inv;
    dir.z = d.z * inv;
    pCreature->MoveToPointAndFacingAtSpeed(2, &pSlot->mPos, &dir, 1.0f, g_1470f1c);
    pCreature->SetSprinting(1);
    pState->mFlag = 1;
    return true;
    }
    return false;
}
