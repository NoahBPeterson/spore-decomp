// Behavior test: 1.0 when this creature is the closest of the stimulus' creatures to the stimulus' target
// (fires the failure event when the target cannot be found), else 0.0.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
};
struct Member {
    char mActive;
    char pad[3];
    struct Creature* mpCreature;                         // +4
    int pad8;
};
struct TreeBlock {
    char pad[0x18];
    unsigned int mCount;                                 // +0x18
    char pad2[0x20 - 0x1c];
    Member mMembers[1];                                  // +0x20 (stride 0xc)
    char pad3[0x1ac - 0x2c];
    int mField1ac;
};
struct Tree {
    char pad[0x600];
    TreeBlock* mpBlock;                                  // +0x600
};
struct OrderQueue {
    void* Play(unsigned int lo, unsigned int hi);        // 0x00bc96a0
};
struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
    char pad2[0x600 - 8 - 1];
    TreeBlock* mpBlock;                                  // +0x600
};
struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xb4c - 0xc4];
    StimOwner* mpStim;                                   // +0xb4c
};
extern "C" void* __cdecl FUN_00d999d0(void* pRecord);    // WatchMemoryBlock
extern "C" Creature* __cdecl FUN_00d99500(void* pBlock);
extern "C" bool __cdecl FUN_00da6270(Creature* pCreature, int reason);

// @ 0x00d9c5a0
float __cdecl FUN_00d9c5a0(Creature* pCreature)
{
    void* pRecord = pCreature->mpStim->mQueue.Play(0x8000000, 0);
    if (pRecord) {
        Creature* pTarget = FUN_00d99500(FUN_00d999d0(pRecord));
        if (!pTarget) {
            FUN_00da6270(pCreature, 0x14);
        } else {
            TreeBlock* pBlock = pCreature->mpStim->mpBlock;
            if (pBlock && pBlock->mField1ac == 0) {
                const Vec3* pTargetPos = ((Locomotion*)&pTarget->mpLoco)->GetPosition();
                const Vec3* pPos = ((Locomotion*)&pCreature->mpLoco)->GetPosition();
                float dx = pPos->x - pTargetPos->x;
                float dy = pPos->y - pTargetPos->y;
                float dz = pPos->z - pTargetPos->z;
                float myDist = dx * dx + dy * dy;
                myDist += dz * dz;
                for (unsigned int i = 0; i < pBlock->mCount; ++i) {
                    Member* pMember = &pBlock->mMembers[i];
                    if (pMember->mActive) {
                        Creature* pMem = pMember->mpCreature;
                        if (pMem == pCreature)
                            continue;
                        const Vec3* pOther = ((Locomotion*)&pMem->mpLoco)->GetPosition();
                        float ox = pOther->x - pTargetPos->x;
                        float oy = pOther->y - pTargetPos->y;
                        float oz = pOther->z - pTargetPos->z;
                        if (myDist > ox * ox + oy * oy + oz * oz)
                            return 0.0f;
                    }
                }
                return 1.0f;
            }
        }
    }
    return 0.0f;
}
