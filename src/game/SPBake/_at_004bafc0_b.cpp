// Functions near 0x004bafc0 whose own source file is not known yet.
#include "types.h"

struct IRefCounted {
    virtual void v0();       // +0
    virtual void Release();  // +4
};

static inline void ReleaseRef(IRefCounted* p) {
    if (p)
        p->Release();
}

bool FUN_004bafc0(int* param_1, int* param_2);

const wchar_t* GetTypeExtension(uint32_t type) {
    switch (type) {
    case 0x2399be55: return L"bld";
    case 0x24682294: return L"vcl";
    case 0x2b978c46: return L"crt";
    case 0x3d97a8e4: return L"cll";
    case 0x476a98c7: return L"ufo";
    case 0x438f6347: return L"flr";
    default: return 0;
    }
}

extern "C" const wchar_t* FUN_004bb510(int type) throw(...) {
    switch (type) {
    case (int)0xdfad9f51: return L"Cell"; break;
    case (int)0x9ea3031a: return L"AnimalCreature"; break;
    case 0x372e2c04: return L"TribeCreature"; break;
    case (int)0xccc35c46: return L"CivCreature"; break;
    case 0x65672ade: return L"SpaceCreature"; break;
    case 0x4178b8e8: return L"AdventurerCreature"; break;
    case (int)0x99e92f05: return L"BuildingCityHall"; break;
    case 0x4e3f7777: return L"BuildingHouse"; break;
    case (int)0xbdd15f3d: return L"BuildingFarm"; break;
    case 0x47c10953: return L"BuildingFactory"; break;
    case 0x72c49181: return L"BuildingEntertainment"; break;
    case 0x7d433fad: return L"VehicleMilitaryLand"; break;
    case (int)0x8f963dcb: return L"VehicleMilitaryWater"; break;
    case 0x441cd3e6: return L"VehicleMilitaryAir"; break;
    case (int)0xf670aa43: return L"VehicleEconomicLand"; break;
    case 0x2a5147a9: return L"VehicleEconomicWater"; break;
    case 0x1a4e0708: return L"VehicleEconomicAir"; break;
    case (int)0x9ad7d4aa: return L"VehicleCulturalLand"; break;
    case 0x1f2a25b6: return L"VehicleCulturalWater"; break;
    case 0x449c040f: return L"VehicleCulturalAir"; break;
    case (int)0xbc1041e6: return L"VehicleColonyLand"; break;
    case (int)0xc15695da: return L"VehicleColonyWater"; break;
    case 0x2090a11b: return L"VehicleColonyAir"; break;
    case (int)0xc0b74287: return L"VehicleHarvester"; break;
    case (int)0x98e03c0d: return L"UFO"; break;
    case (int)0xbcd73e89: return L"FloraSmall"; break;
    case (int)0xb8669ec9: return L"FloraMedium"; break;
    case 0x37148141: return L"FloraLarge"; break;
    default: return L"UnknownModelType"; break;
    }
    return 0;
}

uint32_t FUN_004bb860(uint32_t type);

extern uint32_t g_modelTypeVerbDefault;  // 0x015d81a4
// @ 0x004bba50
uint32_t FUN_004bba50(int type) {
    switch (type) {
    case (int)0x99e92f05: return 2;
    case 0x4e3f7777: return 3;
    case (int)0xbdd15f3d: return 4;
    case 0x47c10953: return 5;
    case 0x72c49181: return 7;
    case 0x7d433fad: return 2;
    case (int)0x8f963dcb: return 3;
    case 0x441cd3e6: return 4;
    case (int)0xf670aa43: return 5;
    case 0x2a5147a9: return 6;
    case 0x1a4e0708: return 7;
    case (int)0x9ad7d4aa: return 8;
    case 0x1f2a25b6: return 9;
    case 0x449c040f: return 10;
    case (int)0xbc1041e6: return 0xb;
    case (int)0xc15695da: return 0xc;
    case 0x2090a11b: return 0xd;
    case (int)0xc0b74287: return 1;
    case (int)0xbcd73e89: return 1;
    case (int)0xb8669ec9: return 2;
    case 0x37148141: return 3;
    default: return 0;
    }
    return g_modelTypeVerbDefault;
}

extern "C" uint32_t FUN_004bbc70(uint32_t type, uint8_t useSpecial) throw(...) {
    if (useSpecial && type == 0x366a930d)
        return 0x8a;
    switch (type) {
    case 0x3d97a8e4: return 0x61;
    case 0x2b978c46: return 0x62;
    case 0x2399be55: return 0x63;
    case 0x24682294: return 0x64;
    case 0x476a98c7: return 0x65;
    case 0x438f6347: return 0x66;
    case 0x04f684a4: return 0xc0;
    default: return 1;
    }
}

uint32_t GetTypeForCategory(uint32_t code, uint8_t useSpecial);

// @ 0x004bbf10
bool FUN_004bbf10(int type) {
    switch (type) {
    case 0x4178b8e8:
    case 0xccc35c46:
    case 0x372e2c04:
    case 0x65672ade:
        return true;
    default:
        return false;
    }
}

// Globals this file owns
uint32_t g_modelTypeVerbDefault;   // 0x015d81a4
