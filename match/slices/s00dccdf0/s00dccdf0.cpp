// 0x00dccdf0: trade-route behaviour check -- the foreign city must exist and be a different owner.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"

extern "C" char g_147c86c[];    // "(30) TR: bad foreign city"

struct cResult
{
    void* mpValue;
    uint32_t mUnused4;
    uint8_t mFlag;
};

struct cCity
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
    virtual bool IsInvalid();       // slot 0x2c
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual int GetOwner();         // slot 0x4c
};

struct cTarget
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual cCity* QueryInterface(uint32_t id);     // slot 0xc
};

struct cLink
{
    cTarget* mpTarget;
};

struct cBehavior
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
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual int GetOwner();         // slot 0x4c

    cLink* GetLink();                       // 0x00ca71d0
    void SetError(const char* text);        // 0x00ca7250
    void SetState(uint32_t state);          // 0x00ca80e0
    void Finish();                          // 0x00caa900
};

void FUN_00dc51c0(cBehavior* pBehavior, cCity* pCity);  // 0x00dc51c0
void FUN_00dcc610(cBehavior* pBehavior);                // 0x00dcc610

// @ 0x00dccdf0
bool FUN_00dccdf0(cBehavior* pBehavior, int a2, int a3, int a4, int a5, cResult* pOut)
{
    if (pOut)
    {
        pOut->mpValue = 0;
        pOut->mFlag = 0;
    }
    pOut->mpValue = 0;
    pOut->mFlag = 0;

    cTarget* pTarget = pBehavior->GetLink()->mpTarget;
    if (pTarget)
    {
        cCity* pCity = pTarget->QueryInterface(0xee9b2232);
        if (pCity && !pCity->IsInvalid() && pBehavior->GetOwner() != pCity->GetOwner())
        {
            FUN_00dc51c0(pBehavior, pCity);
            pBehavior->SetState(0x12);
            FUN_00dcc610(pBehavior);
            return true;
        }
    }
    pBehavior->SetError(g_147c86c);
    pBehavior->Finish();
    return false;
}
