// 0x00dce8c0: behaviour step -- keep the held target while it is valid, else pick a new one from the game data.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"

extern "C" char g_18c43e8[];
extern "C" void FUN_00b1e500();
extern "C" void FUN_00acdff0();
extern "C" void FUN_00d3d420();
extern "C" void FUN_00cd7d10();

struct cVec3;

struct cTarget
{
    virtual void V00();
    virtual void Release();         // slot 4
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual bool IsInvalid();       // slot 0x2c
};

struct cTargetRef
{
    cTarget* mpTarget;
    void Assign(cTarget* p);        // 0x00b5f950
};

struct cPosition
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual cVec3* GetPosition();   // slot 0x2c
};

struct cGameDataVector
{
    uint32_t mUnused0;
    uint8_t mData[1];               // list header at +4
};

struct cNounManager
{
    cGameDataVector* GetGameDataVector(void (*a)(), void (*b)(), void (*c)(), void (*d)(), char* e);  // 0x00b21340
};

struct cBehavior
{
    /* 000h */ uint8_t mPad_000[0x34];
    /* 034h */ cPosition mPosition;

    void SetTarget(cTarget* p, int a, int b);       // 0x00cac000
};

struct cFlag
{
    bool mValue;
};

cNounManager* FUN_00b3d300();                                       // 0x00b3d300
cTarget* FUN_00ac9310(void* pList, cVec3* pPos, cFlag flag);        // 0x00ac9310

// @ 0x00dce8c0
bool FUN_00dce8c0(cBehavior* pBehavior, int a2, int a3, int a4, int a5, cTargetRef* pRef)
{
    if (pRef->mpTarget)
    {
        if (pRef->mpTarget->IsInvalid())
        {
            cTarget* pOld = pRef->mpTarget;
            pRef->mpTarget = 0;
            if (pOld)
                pOld->Release();
        }
        if (pRef->mpTarget)
            return true;
    }

    cNounManager* pMgr = FUN_00b3d300();
    cGameDataVector* pVec = pMgr->GetGameDataVector(FUN_00cd7d10, FUN_00d3d420, FUN_00acdff0, FUN_00b1e500, g_18c43e8);
    cFlag flag;
    cVec3* pPos = pBehavior->mPosition.GetPosition();
    flag.mValue = false;
    cTarget* pFound = FUN_00ac9310(pVec->mData, pPos, flag);
    if (pFound && !pFound->IsInvalid())
    {
        pRef->Assign(pFound);
        pBehavior->SetTarget(pFound, 2, 0);
    }
    return true;
}
