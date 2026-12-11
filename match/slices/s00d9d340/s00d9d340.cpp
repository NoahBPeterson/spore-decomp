// Behavior test for a fire target (queue bit 0x1000): report failure when it names no target creature; succeed and
// record the target when it is farther away than the squared minimum distance.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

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
};
struct Result {
    void* GetAny();                                      // 0x00d997e0
    char pad[8];
    Creature* mpTarget;                                  // +8
    char pad2[0x18 - 0xc];
    int mField18;
    int mField1c;
};
extern "C" void* __cdecl FUN_00d999d0(void* pRecord);    // WatchMemoryBlock
extern "C" Creature* __cdecl FUN_00d994c0(void* pBlock); // FireTarget
extern "C" bool __cdecl FUN_00da6270(Creature* pCreature, int reason);
extern "C" float g_145b9c0;

// @ 0x00d9d340
float __cdecl FUN_00d9d340(Creature* pCreature, int, int, int, Result* pResult, char* pFound)
{
    void* pRecord = pCreature->mpStim->mQueue.Play(0x1000, 0);
    if (pRecord) {
    Creature* pTarget = FUN_00d994c0(FUN_00d999d0(pRecord));
    if (!pTarget) {
        FUN_00da6270(pCreature, 0x15);
        return 0.0f;
    }
    const Vec3* pPos = ((Locomotion*)&pCreature->mpLoco)->GetPosition();
    const Vec3* pTargetPos = ((Locomotion*)&pTarget->mpLoco)->GetPosition();
    float dx = pTargetPos->x - pPos->x;
    float dy = pTargetPos->y - pPos->y;
    float dz = pTargetPos->z - pPos->z;
    float s = dx * dx;
    s += dy * dy;
    s += dz * dz;
    if (s > g_145b9c0) {
        if (pResult)
            pResult->GetAny();
        pResult->mpTarget = pTarget;
        pResult->mField18 = 0xf;
        pResult->mField1c = 2;
        *pFound = 1;
        return 1.0f;
    }
    }
    return 0.0f;
}
