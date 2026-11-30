// cCivModeStrategy::OnVehicleCreated (0x00cf8ec0): called when the player buys a vehicle.  Raises a one-time event once
// the civilization owns more vehicles than the difficulty's threshold, and sends a telemetry item.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "types.h"

// The copy constructor makes cl pass the position by value through x87.
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};

struct ResourceKey {
    uint32_t mInstance, mType, mGroup;
    ResourceKey(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};

struct cPlayer {
    int  GetDifficultyLevel();                       // 0x00c75420
    bool AddOneTimeEventFlag(const ResourceKey& key);  // 0x00c78420
};

struct cCivilization {
    int FUN_00bf0c50();                              // vehicle count
};

struct cGameNounManager {
    cPlayer*       GetPlayer();                      // 0x00f67d90
    cCivilization* GetPlayerCivilization();          // 0x00b25fb0
};
cGameNounManager* __cdecl SP_NounManager();          // 0x00b3d300

struct cTelemetryItem {
    uint32_t mUnknown00[3];
    int*     mpData;                                 // +0x0c

    void SetDataSize(int size);                      // 0x007eb820
};

void* operator new(size_t size, const char* name, int flags, int debugFlags, const char* file, int line);  // 0x00f473a0

struct cSimSingleton {                               // 0xc8 bytes
    uint32_t mUnknown00[0xc8 / 4];

    cSimSingleton();                                 // 0x00ae5c30
    cTelemetryItem* FUN_00ae37c0(int id, Vector3 position);

    static cSimSingleton* Get();
};

extern cSimSingleton* g_167a60c;                     // 0x0167a60c

inline cSimSingleton* cSimSingleton::Get()
{
    if (g_167a60c == 0)
        g_167a60c = new ("Simulator/SimSingleton", 0, 0, 0, 0) cSimSingleton;
    return g_167a60c;
}

struct cSpatialObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& GetPosition() const;      // +0x2c
};

struct cVehicle {
    uint32_t       mUnknown00[0x34 / 4];
    cSpatialObject mSpatial;                         // +0x34
    uint32_t       mUnknown38[(0xb1c - 0x38) / 4];
    int            mFieldB1c;                        // +0xb1c
    int            mFieldB20;                        // +0xb20
};

struct cCivModeStrategy {
    void OnVehicleCreated(cVehicle* vehicle);
};

// @ 0x00cf8ec0
void cCivModeStrategy::OnVehicleCreated(cVehicle* vehicle)
{
    int threshold = 1;
    switch (SP_NounManager()->GetPlayer()->GetDifficultyLevel()) {
    case 0:
        threshold = 5;
        break;
    case 1:
        threshold = 3;
        break;
    case 2:
        threshold = 1;
        break;
    }

    cPlayer* player = SP_NounManager()->GetPlayer();
    if (player != 0 && SP_NounManager()->GetPlayerCivilization()->FUN_00bf0c50() > threshold)
        player->AddOneTimeEventFlag(ResourceKey(0x521f703, 0, 0xaa9a8ed7));

    cTelemetryItem* item = cSimSingleton::Get()->FUN_00ae37c0(0, vehicle->mSpatial.GetPosition());
    item->SetDataSize(11);
    item->mpData[9] = vehicle->mFieldB20;
    item->mpData[10] = vehicle->mFieldB1c;
}
