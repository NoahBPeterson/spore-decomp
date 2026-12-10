// SP::CitizenTree::Protest_Activate: take the nearest free slot of the city's protest action circle (at +0x70),
// walk to it facing the protest centre (or snap there when flag 1 is set and run a path query), then equip tool
// effect 0xb and count one more protester.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

#include <math.h>
#pragma intrinsic(sqrt)

struct Vec3 { float x, y, z; };

struct PathQuery {
    void* mpResult;       // +0x00 vector of results (begin)
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    int mUnk0c;           // +0x0c
    int mUnk10;           // +0x10
    Vec3 mWeights;        // +0x14
    float mScale;         // +0x20
    int mField24;         // +0x24
    char mUnk28[0x4c - 0x28];
    char mFlag;           // +0x4c
    char mPad4d[3];
    float mDir[3];        // +0x50
    int mField5c;         // +0x5c
    float mRange;         // +0x60
    float mAvoidScale;    // +0x64
    float mMaxDist;       // +0x68
    float mField6c;       // +0x6c
    int mField70;         // +0x70
};
struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d();
    virtual void SetPosition(const Vec3* pPos);          // slot 0xe (+0x38)
    virtual void SetOrientation(const void* pOrientation);   // slot 0xf (+0x3c)
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36();
    virtual void RunQuery(PathQuery* pQuery);            // slot 0x37 (+0xdc)
};
struct Creature;
struct Slot {
    char pad[0xc];
    Vec3 mPos;                                           // +0xc
    void Reserve(Creature* pCreature);                   // 0x00afa030
};
struct ActionCircle {
    Slot* FindClosestFreeSlotPtr(const Vec3* pPos);      // 0x00afad70
};
struct City {
    char pad[0x70];
    ActionCircle mProtestCircle;                         // +0x70
    char pad2[0x84 - 0x71];
    Vec3 mCentre;                                        // +0x84
    char pad3[0xa38 - 0x90];
    int mProtesterCount;                                 // +0xa38
};
struct PlanetModel {
    const void* BuildSurfaceOrientation2(const Vec3* a, const Vec3* b, const Vec3* c);   // 0x00b7f250
};
extern "C" PlanetModel* __cdecl FUN_00b3d350();
struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xfb8 - 0xc4];
    City* mpCity;                                        // +0xfb8
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3* pPos, const Vec3* pFacing, float speed, float arg);   // 0x00c1c5c0
    void SetCurrentToolEffect(int effect, unsigned int id);   // 0x00c24f40
};
extern "C" void __cdecl FUN_00f47380(void*);             // operator delete
extern "C" Vec3 g_169f20c;
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_1485720;                              // 1.0f
extern "C" float g_13ec4b4;                              // kAvoidDistanceScale
extern "C" float g_13ec4b8;                              // kVectorEpsilon
extern "C" float g_147c0f4;

// @ 0x00d959d0
bool __cdecl FUN_00d959d0(Creature* pCreature, int, int, unsigned int flags, int, int* pResult)
{
    Locomotion* pLoco = (Locomotion*)&pCreature->mpLoco;
    Slot* pSlot = pCreature->mpCity->mProtestCircle.FindClosestFreeSlotPtr(pLoco->GetPosition());
    if (!pSlot)
        return false;
    pSlot->Reserve(pCreature);
    City* pCity = pCreature->mpCity;
    Vec3 d;
    d.z = pCity->mCentre.z - pSlot->mPos.z;
    d.x = pCity->mCentre.x - pSlot->mPos.x;
    d.y = pCity->mCentre.y - pSlot->mPos.y;
    float inv = 1.0f / (float)sqrt(d.z * d.z + d.x * d.x + d.y * d.y + g_13ec4b8);
    Vec3 dir;
    dir.x = inv * d.x;
    dir.y = inv * d.y;
    dir.z = d.z * inv;
    if (flags & 1) {
        pLoco->SetPosition(&pSlot->mPos);
        pLoco->SetOrientation(FUN_00b3d350()->BuildSurfaceOrientation2(&d, &pSlot->mPos, &dir));
        PathQuery query;
        query.mWeights.x = g_169f20c.x;
        query.mWeights.y = g_169f20c.y;
        query.mWeights.z = g_169f20c.z;
        query.mScale = g_1485720;
        query.mpResult = 0;
        query.mpEnd = 0;
        query.mpCap = 0;
        query.mField24 = 0;
        query.mFlag = 0;
        query.mDir[0] = 0.0f;
        query.mDir[1] = 0.0f;
        query.mDir[2] = 0.0f;
        query.mField5c = 0;
        query.mRange = g_1470f1c;
        query.mAvoidScale = g_13ec4b4;
        query.mMaxDist = g_147c0f4;
        query.mField6c = 0.0f;
        query.mField70 = 0;
        pLoco->RunQuery(&query);
        if (query.mpResult && ((int*)query.mpResult)[-1])
            FUN_00f47380(query.mpResult);
    } else {
        pCreature->InterruptAnimation(0x2481db0, -1, 0);
        pCreature->MoveToPointAndFacingAtSpeed(2, &pSlot->mPos, &dir, 1.0f, g_1470f1c);
    }
    pCreature->SetCurrentToolEffect(0xb, (unsigned int)-1);
    *pResult = 0;
    ++pCreature->mpCity->mProtesterCount;
    return true;
}
