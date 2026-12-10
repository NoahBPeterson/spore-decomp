// True when the creature's behavior tree owner has an enabled input and its object has the queried component flagged.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Reg {
    unsigned char isDisabled();                          // 0x00bc3df0
};
extern "C" Reg* __stdcall FUN_00b3d4e0(int id);

struct Component { char pad[0x77]; char mFlag; };
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Component* GetComponent(unsigned int id);    // slot 3 (+0xc)
};
struct TreeBlock {
    char pad[0x1a0];
    Obj* mpObj;
};
struct Tree {
    char pad[0x600];
    TreeBlock* mpBlock;
};
struct Creature {
    char pad[0xb4c];
    Tree* mpTree;
};

// @ 0x00db2ba0
bool __cdecl FUN_00db2ba0(Creature* pCreature, int, int, int, int, int* pId)
{
    TreeBlock* pBlock = pCreature->mpTree->mpBlock;
    if (pBlock && FUN_00b3d4e0(*pId)->isDisabled() && pBlock->mpObj) {
        _ReadWriteBarrier();
        Obj* pObj = pBlock->mpObj;
        if (pObj) {
            Component* pComp = pObj->GetComponent(0x1186577);
            if (pComp && pComp->mFlag)
                return true;
        }
    }
    return false;
}
