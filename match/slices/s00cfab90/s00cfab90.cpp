// Slice s00cfab90: 0x00CFAB90..0x00CFB660.
//  0x00cfab90  FUN_00cfab90  (598 B)
//  0x00cfadf0  FUN_00cfadf0  (584 B)
//  0x00cfb040  FUN_00cfb040  ( 99 B)
//  0x00cfb0b0  FUN_00cfb0b0  (138 B)
//  0x00cfb140  FUN_00cfb140  (374 B)
//  0x00cfb2c0  FUN_00cfb2c0  (848 B)
//  0x00cfb610  SP::cCivModeStrategy::GetNumberedCity  ( 70 B)
//  0x00cfb660  SP::cCivModeStrategy::FinishMaxLoad    (548 B)
//
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
extern "C" void FUN_00cd7d10();
extern "C" void FUN_00d3d420();

#include "types.h"

// Game-data vector returned by cGameNounManager::GetGameDataVector.
struct tVecData {
    int     m00;         // +0x00
    void*   mItems[2];   // +0x04  begin, +0x08  end
};

struct cGameNounManager {
    tVecData* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340
    void*     CreateNoun(void* id);                                            // 0x00b20c60
};

struct cCivModeStrategy {
    void* GetNumberedCity(int index);    // 0x00cfb610
};

void* NounManager();   // 0x00b3d300

// ---------------------------------------------------------------- 0x00cfab90

// @ 0x00cfab90
void FUN_00cfab90(void) {}

// ---------------------------------------------------------------- 0x00cfadf0

// @ 0x00cfadf0
void FUN_00cfadf0(void) {}

// ---------------------------------------------------------------- 0x00cfb040

// @ 0x00cfb040
void FUN_00cfb040(void) {}

// ---------------------------------------------------------------- 0x00cfb0b0

// @ 0x00cfb0b0
void FUN_00cfb0b0(void) {}

// ---------------------------------------------------------------- 0x00cfb140

extern "C" double __cdecl sqrt(double);
struct Vec3_s00cf_b140 {
    float x, y, z;
    Vec3_s00cf_b140(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00cf_b140(const Vec3_s00cf_b140& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00cf_b140& operator-=(const Vec3_s00cf_b140& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3_s00cf_b140& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00cf_b140 operator-(const Vec3_s00cf_b140& o) const { return Vec3_s00cf_b140(*this) -= o; }
    Vec3_s00cf_b140 operator*(float s) const { return Vec3_s00cf_b140(*this) *= s; }
};
struct Community_s00cf_b140 {
    char pad000[0x120];
    char mPlan[4];                                              // +0x120
};
struct City_s00cf_b140 {
    Vec3_s00cf_b140 GetTarget(float* pRadius);                               // 0x00bd7f70
    Community_s00cf_b140* GetCommunity();                               // 0x00bd9b40
};
struct Cities_s00cf_b140 {
    City_s00cf_b140** mpBegin;
    City_s00cf_b140** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    City_s00cf_b140* operator[](int i) const { return mpBegin[i]; }
};
struct CityData_s00cf_b140 {
    int mType;
    Cities_s00cf_b140 mCities;                                          // +0x04
};
struct Spatial_s00cf_b140 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void SetPosition(const Vec3_s00cf_b140& position);               // +0x38
};
struct Vehicle_s00cf_b140 {
    char pad00[0x34];
    Spatial_s00cf_b140 mSpatial;                                        // +0x34
    void SetPlan(void* pPlan);                                  // 0x00cb6dc0
};
struct Noun_s00cf_b140 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual Vehicle_s00cf_b140* Cast(unsigned type);                    // +0x0c
};
struct Planet_s00cf_b140 {
    Vec3_s00cf_b140 MakeRandomWorldPosition(const Vec3_s00cf_b140& center, float minimum, float maximum);   // 0x00b81780
};
Planet_s00cf_b140* GetPlanet_s00cf_b140();                                      // 0x00b3d350
struct Strategy_s00cf_b140 {
    void FUN_00cfb140(int);
};

// @ 0x00cfb140
void Strategy_s00cf_b140::FUN_00cfb140(int)
{
    cGameNounManager* pNouns = (cGameNounManager*)NounManager();
    Cities_s00cf_b140& cities = ((CityData_s00cf_b140*)pNouns->GetGameDataVector((void*)FUN_00cd7d10, (void*)FUN_00d3d420, (void*)FUN_00acdff0, (void*)FUN_00b1e500, (void*)0x018c43e8))->mCities;
    float radius;
    const Vec3_s00cf_b140 center = cities[0]->GetTarget(&radius);
    const int count = cities.size();
    for (int i = 1; i < count; ++i) {
        cGameNounManager* pManager = (cGameNounManager*)NounManager();
        Noun_s00cf_b140* pNoun = (Noun_s00cf_b140*)pManager->CreateNoun((void*)0x049cec61);
        Vehicle_s00cf_b140* pVehicle = pNoun ? pNoun->Cast(0x049cec5c) : 0;
        const Vec3_s00cf_b140 position = GetPlanet_s00cf_b140()->MakeRandomWorldPosition(center, 0.0f, radius);
        const float x = position.x;
        float inverse = 0.0f;
        float square = position.z * position.z;
        square += position.y * position.y;
        square += x * x;
        inverse = 1.0f / (float)sqrt(square + 1.0e-8f);
        const Vec3_s00cf_b140 normal(x * inverse, position.y * inverse, position.z * inverse);
        pVehicle->mSpatial.SetPosition(position - normal * 2.0f);
        Community_s00cf_b140* pCommunity = cities[i]->GetCommunity();
        pVehicle->SetPlan(pCommunity ? pCommunity->mPlan : 0);
    }
}

// ---------------------------------------------------------------- 0x00cfb2c0

// @ 0x00cfb2c0
void FUN_00cfb2c0(void) {}

// ---------------------------------------------------------------- 0x00cfb610

// @ 0x00cfb610
void* cCivModeStrategy::GetNumberedCity(int index)
{
    cGameNounManager* nm = (cGameNounManager*)NounManager();
    tVecData* v = nm->GetGameDataVector((void*)FUN_00cd7d10, (void*)FUN_00d3d420,
                                        (void*)FUN_00acdff0, (void*)FUN_00b1e500,
                                        (void*)0x018c43e8);
    void** items = (void**)&v->mItems[0];
    if (index < (void**)items[1] - (void**)items[0])
        return ((void**)items[0])[index];
    return 0;
}

// ---------------------------------------------------------------- 0x00cfb660

// @ 0x00cfb660
void FUN_00cfb660(void) {}