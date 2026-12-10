// Behavior exit: play the end animation unless the state is 3, release the order slot and the stimuli bit 0x800,
// free the three ref vectors in the state, detach the body effect and destroy the vectors.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct OrderQueue {
    void ClearAll(unsigned int lo, unsigned int hi);     // 0x00bc98f0
};
struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};
struct OrderManager {
    void DeactivateSlot(int slot);                       // 0x00bca040
};
struct RefVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void Release(void** pBegin, void** pEnd);            // 0x00e25bd0 (ret 8)
    void Destroy();                                      // 0x00ae6970
};
struct Creature {
    char pad[0xb48];
    OrderManager* mpOrders;                              // +0xb48
    StimOwner* mpStim;                                   // +0xb4c
    int PlayAnimation(unsigned int id, int a, int b);    // 0x00c12190
    bool DetachBodyEffectById(void* pId, void* pFlag);   // 0x00c15150
};
struct State {
    int mState;
    char pad[0x14 - 4];
    void* mpEffect;                                      // +0x14
    int mSlot;                                           // +0x18
    char pad2[0x24 - 0x1c];
    RefVector mVecA;                                     // +0x24
    char pad3[0x44 - 0x30];
    RefVector mVecB;                                     // +0x44
    char pad4[0x5c - 0x50];
    RefVector mVecC;                                     // +0x5c
};
extern "C" void __cdecl FUN_00d38d80(char);
extern "C" void __cdecl FUN_00d3bdb0(char);

// @ 0x00d8fb20
void __cdecl FUN_00d8fb20(Creature* pCreature, int, int, int, int, State* pState)
{
    if (pState->mState != 3)
        pCreature->PlayAnimation(0x265d18d, 1, -1);
    pCreature->mpOrders->DeactivateSlot(pState->mSlot);
    pCreature->mpStim->mQueue.ClearAll(0x800, 0);
    pState->mVecA.Release((void**)pState->mVecA.mpBegin, (void**)pState->mVecA.mpEnd);
    pState->mVecB.Release((void**)pState->mVecB.mpBegin, (void**)pState->mVecB.mpEnd);
    pState->mVecC.Release((void**)pState->mVecC.mpBegin, (void**)pState->mVecC.mpEnd);
    FUN_00d38d80(0);
    FUN_00d3bdb0(0);
    if (pState->mpEffect) {
        pCreature->DetachBodyEffectById(pState->mpEffect, 0);
        pState->mpEffect = 0;
    }
    pState->mVecC.Destroy();
    pState->mVecB.Destroy();
    pState->mVecA.Destroy();
}
