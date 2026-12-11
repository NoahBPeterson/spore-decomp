// Behavior test for a fire target: when the stimulus (queue bit 0x10000) names no target creature, report the
// failure (citizens only) or clear the bit; when the target is farther than twice the creature's speed plus a
// margin, record it as the active target and succeed.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual float GetSpeed();                            // slot 0x1d (+0x74)
};
struct OrderQueue {
    void* Play(unsigned int lo, unsigned int hi);        // 0x00bc96a0
    void ClearAll(unsigned int lo, unsigned int hi);     // 0x00bc98f0
};
struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};
struct Creature {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual unsigned int GetType();                      // slot 8 (+0x20)
    char pad[0xc0 - 4];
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
    int mField20;
};
extern "C" void* __cdecl FUN_00d999d0(void* pRecord);    // WatchMemoryBlock
extern "C" Creature* __cdecl FUN_00d994c0(void* pBlock); // FireTarget
extern "C" bool __cdecl FUN_00da6270(Creature* pCreature, int reason);
extern "C" float g_14853bc;

// @ 0x00d9cb50
float __cdecl FUN_00d9cb50(Creature* pCreature, int, int, int, Result* pResult, char* pFound)
{
    void* pRecord = pCreature->mpStim->mQueue.Play(0x10000, 0);
    if (pRecord) {
    Creature* pTarget = FUN_00d994c0(FUN_00d999d0(pRecord));
    if (!pTarget) {
        if (pCreature->GetType() == 0x18eb4b7) {
            Creature* pSelf = pCreature->GetType() == 0x18eb4b7 ? pCreature : 0;
            FUN_00da6270(pSelf, 0x1a);
            return 0.0f;
        }
        pCreature->mpStim->mQueue.ClearAll(0x10000, 0);
        return 0.0f;
    }
    const Vec3* pPos = ((Locomotion*)&pCreature->mpLoco)->GetPosition();
    const Vec3* pTargetPos = ((Locomotion*)&pTarget->mpLoco)->GetPosition();
    Vec3 d;
    d.x = pTargetPos->x - pPos->x;
    d.y = pTargetPos->y - pPos->y;
    d.z = pTargetPos->z - pPos->z;
    float reach = ((Locomotion*)&pCreature->mpLoco)->GetSpeed() * 2.0f + g_14853bc;
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    if (s > reach * reach) {
        if (pResult)
            pResult->GetAny();
        pResult->mpTarget = pTarget;
        pResult->mField18 = 0x1e;
        pResult->mField1c = 2;
        pResult->mField20 = 0x190;
        *pFound = 1;
        return 1.0f;
    }
    }
    return 0.0f;
}
