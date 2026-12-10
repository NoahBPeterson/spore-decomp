// 0x00dc9430: vehicle repark attempt (cVehicle) and the repark-and-reposition handler 0x00dcbe50.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"
#include <math.h>

extern "C" float g_14763b0;
extern "C" float g_13ef54c;
extern "C" char g_137e8e0[];

struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(z * z + y * y + x * x); }
};

struct cSPTimer
{
    bool IsRunning();               // 0x00feba90
    uint64_t GetElapsedTime();      // 0x00bc3190
    void Stop();                    // 0x00bc3110
    void Restart();                 // 0x00bc3130
};

struct cContext
{
    /* 000h */ uint8_t mPad_000[0x20];
    /* 020h */ float mValue;
};

struct cVehicle;

// The transform member of a vehicle (embedded at +0x34).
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
    virtual Vec3* GetPosition();                        // slot 0x2c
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
    virtual float GetRadius();                          // slot 0x74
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
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void SetTarget(void* pOut, float value);    // slot 0xe4 (index 57)
    cContext* GetContext();                             // 0x00c41ec0
    Vec3* GetPositionTable();                           // 0x00c420d0
};

// Object with a QueryInterface-style vtable slot at 0xb8 (index 46).
struct cQueryable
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

struct cVehicle
{
    /* 000h */ uint8_t mPad_000[0x34];
    /* 034h */ cTransform mTransform;
    /* 038h */ uint8_t mPad_038[0x2a4 - 0x38];
    /* 2a4h */ uint32_t mFlags;

    cSPTimer* GetTimer();                                       // 0x00c9e9d0
    float* GetWanderPoint(Vec3& out);                           // 0x00c9fdc0
    void SetPositionCriteria(Vec3 pos, float a, float b);       // 0x00c9fb40
    void PlaySomething();                                       // 0x00c9eea0
};

bool FUN_00dc8f30(cVehicle* pVeh, void* pOut);

struct cVehicleList
{
    cQueryable** mpBegin;
    cQueryable** mpEnd;
};

// @ 0x00dc9430
void AttemptRepark(cVehicle* pVeh)
{
    cSPTimer* pTimer = pVeh->GetTimer();
    if (pTimer->IsRunning())
    {
        if (pTimer->GetElapsedTime() <= 250)
            return;
    }

    Vec3 pos;
    if (FUN_00dc8f30(pVeh, &pos))
    {
        pTimer->Stop();
        cTransform* pXform = &pVeh->mTransform;
        float value = pXform->GetContext()->mValue;
        pXform->SetTarget(&pos, value);
        return;
    }

    pTimer->Restart();
    if (pVeh->mFlags & 2)
    {
        pVeh->GetWanderPoint(pos);
        cTransform* pXform = &pVeh->mTransform;
        cVehicleList* pList = (cVehicleList*)pXform->GetPositionTable();
        cQueryable** pEnd = pList->mpEnd;
        for (cQueryable** it = pList->mpBegin; it != pEnd; ++it)
        {
            cQueryable* pObj = *it;
            if (!pObj)
                continue;
            cVehicle* pOther = pObj->QueryInterface(g_137e8e0);
            if (!pOther)
                continue;
            cTransform* pOtherXform = &pOther->mTransform;
            const Vec3* pPos = pOtherXform->GetPosition();
            Vec3 d = *pPos - pos;
            float dist = sqrtf(d.z * d.z + d.y * d.y + d.x * d.x);
            float r = pOtherXform->GetRadius();
            if (pXform->GetRadius() + r > dist)
                pOther->PlaySomething();
        }
    }
}

// @ 0x00dcbe50
bool FUN_00dcbe50(cVehicle* pVeh)
{
    cTransform* pXform = &pVeh->mTransform;
    float radius = pXform->GetRadius();
    pVeh->SetPositionCriteria(*pXform->GetPosition(), radius * g_13ef54c, radius * g_14763b0);
    AttemptRepark(pVeh);
    return true;
}
