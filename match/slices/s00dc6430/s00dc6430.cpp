// 0x00dc6430: nudge a vehicle's transform toward a point (formation callback).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"
#include <math.h>

extern "C" float g_1485378;
extern "C" float g_13ec4d0;
extern "C" float g_1470f1c;
extern "C" char g_137e8e0[];

struct Vec3
{
    float x, y, z;
};

struct cTransform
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
    virtual Vec3* GetPosition();                       // slot 0x2c
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void SetValue(float v);                        // slot 0xc4
    virtual void V50();
    virtual float GetValue(int which);                     // slot 0xcc
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void MoveSlow(const Vec3* pTarget, float a, float b, int c);   // slot 0xe0
    virtual void MoveStep(const Vec3* pTarget, float a);   // slot 0xe4
    virtual void MoveFast(const Vec3* pTarget, float a, float b);   // slot 0xe8
};

struct cVehicle
{
    /* 000h */ uint8_t mPad_000[0x34];
    /* 034h */ cTransform mTransform;
    /* 038h */ uint8_t mPad_038[0x2a4 - 0x38];
    /* 2a4h */ uint32_t mFlags;
};

struct cObject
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
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual cVehicle* QueryInterface(const void* pTypeId);   // slot 0xb8
};

// @ 0x00dc6430
extern "C" void FUN_00dc6430(cObject* pObj, const Vec3* pTarget, float a3, float a4, int a5, float a6)
{
    if (!pObj)
        return;
    cVehicle* pVeh = pObj->QueryInterface(g_137e8e0);
    if (!pVeh || (pVeh->mFlags & 4))
        return;

    cTransform* pXform = &pVeh->mTransform;
    if (a3 > g_1485378)
    {
        pXform->MoveFast(pTarget, a3, a4);
    }
    else
    {
        const Vec3* pPos = pXform->GetPosition();
        float dx = pPos->x - pTarget->x;
        float dy = pPos->y - pTarget->y;
        float dz = pPos->z - pTarget->z;
        float dist = (float)sqrt((dx * dx + dz * dz) + dy * dy);
        if (dist < g_13ec4d0)
            pXform->MoveSlow(pTarget, 1.0f, g_1470f1c, 0);
        else
            pXform->MoveStep(pTarget, 1.0f);
    }
    pXform->SetValue(pXform->GetValue(0) * a6);
}
