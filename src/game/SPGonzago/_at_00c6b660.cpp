// Functions near 0x00c6b660 whose own source file is not known yet.
#include "types.h"
#include <math.h>

#pragma warning(disable : 4100)

typedef unsigned char  u8;

extern "C" {
void* __cdecl FUN_00b3d3c0();                  // 0x00b3d3c0 (planet-manager pre-step)
void* __cdecl SP_PlanetModel();                // 0x00b3d350 SP::PlanetModel()
void  __fastcall FUN_00b88420(void* planet);   // 0x00b88420 (thiscall: planet in ecx)
float __cdecl FUN_00572a10(float lo, float hi);          // 0x00572a10 RandomFloatRange
void* __cdecl FUN_0059aed0(void* out, const void* a, const void* b); // 0x0059aed0 mat3*vec3
void  __fastcall FUN_00c6b5b0(void* ecxHerd);            // 0x00c6b5b0 SP::cHerd::FindWateringHole
void** __fastcall FUN_00c6bd60(void* self);              // 0x00c6bd60 list node recycler
void  __cdecl FUN_00f47380(void* p);                     // 0x00f47380 operator delete
void  __fastcall FUN_00b63890(void* timer);               // 0x00b63890 cGonzagoTimer ctor
void  __fastcall FUN_00b638b0(void* timer);               // 0x00b638b0 cGonzagoTimer dtor
void  __fastcall FUN_00b18660(void* gameData);            // 0x00b18660 cGameData ctor
void  __fastcall FUN_00b184c0(void* gameData);            // 0x00b184c0 cGameData dtor
void  __fastcall FUN_00926640(void* self);                // 0x00926640 FixedAllocatorBase dtor
void  __fastcall FUN_00ae6970(void* vec);                 // 0x00ae6970 eastl/sp_vector dtor
float __cdecl FUN_00694fe0(void* out, const void* vec2); // 0x00694fe0 cTypedValueToStringT<Vector2>::Write
void* __cdecl FUN_0093c5a0(void* out, int name, int n);  // 0x0093c5a0 EA::ConvertToString16
void* __cdecl FUN_0093c6d0(void* out, const void* in);   // 0x0093c6d0 EA::ConvertToString16
void  __cdecl FUN_0056e2d0(void* dst, const void* src);  // 0x0056e2d0 eastl::wstring copy ctor
void  __cdecl FUN_00579a90(void* self, int n);           // 0x00579a90 eastl::wstring::range_initialize
char  __cdecl FUN_00ac8050(void* ser, int nameChar, void* elem);   // 0x00ac8050 write list<ref>
char  __cdecl FUN_00ae5530(void* ser, int nameChar, void* elem, const wchar_t* cls); // 0x00ae5530 write list<Key>
}

extern float gZeroF;        // 0x01485378  0.0f

namespace SP {

void** __cdecl FUN_00c6ae70(void** first, void** last, void** out, char (__cdecl* pred)(void*)); // 0x00c6ae70 copy_if

struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };

class RefObj
{
  public:
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual bool IsValid();             // +0x2c
};

class ISpatial
{
  public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();          // +0x2c
};

}  // namespace SP

namespace SP {

class cHerd
{
  public:
    cHerd();                             // 0x00c6c110
    ~cHerd();                            // 0x00c6bde0
    // 0x00c6b660
    float* GuardLocation(Vec3* out, int index);
    // 0x00c6b8e0
    int ClaimEmptyGuardLocation(float unused, Vec3* out);
    // 0x00c6ba20
    void SetPosition(const Vec3* pos);
    // 0x00c6bdc0
    Vec3* GetWateringHolePosition();

    ISpatial* NestSpatial() { return reinterpret_cast<ISpatial*>(mpNest); }
    const Vec3* OwnPosition() { return reinterpret_cast<const Vec3*>(this); }

    unsigned char pad000[0x34];
    Vec3 mInitialPosition;               // 0x34
    unsigned char pad040[0x54 - 0x40];
    void** mpEggsBegin;                  // 0x54
    void** mpEggsEnd;                    // 0x58
    unsigned char pad05c[0x80 - 0x5c];
    int   mCurrentFeedingGrounds;        // 0x80  (= -1)
    u8    mb084;                         // 0x84
    u8    mbShouldEvolve;                // 0x85  (= 1)
    unsigned char pad086[0x94 - 0x86];
    float mDNAEvolutionThreshold;        // 0x94
    unsigned char pad098[0xa4 - 0x98];
    void* mpSpeciesProfile;              // 0xa4
    unsigned char pad0a8[0x108 - 0xa8];
    float mTerritoryRadius;              // 0x108
    int   mNumGuardsPerLocation;         // 0x10c
    int   mNumGuards;                    // 0x110  (= 1)
    float mGuardMinRadius;               // 0x114  (= 10.0f)
    float mGuardMaxRadius;               // 0x118  (= 15.0f)
    unsigned char pad11c[0x120 - 0x11c];
    int   mNumGuardLocations;            // 0x120
    int   mActivateBrainLevel;           // 0x124
    unsigned char pad128[0x130 - 0x128];
    unsigned char mGonzagoTimer130[0x20];// 0x130
    float mScaleMultiplier;              // 0x150
    float mHitpointOverride;             // 0x154
    float mDamageMultiplier;             // 0x158
    unsigned char pad15c[0x160 - 0x15c];
    void* mpNest;                        // 0x160
    RefObj* mpHerdMom;                   // 0x164
    unsigned char pad168[0x190 - 0x168];
    u8    mbExtinction;                  // 0x190
    u8    mbBestFriends;                 // 0x191
    u8    mbTransientHerd;               // 0x192
    void* mpEggLayer;                    // 0x194
    u8    mbEggsInNest;                  // 0x198
    unsigned char pad199[0x1a0 - 0x199];
    unsigned char mGonzagoTimer1a0[0x20];// 0x1a0
    unsigned char mChangeFeedingGrounds[0x20]; // 0x1c0
    int*  mValidLocationsBegin;          // 0x1e0
    int*  mValidLocationsEnd;            // 0x1e4
    int*  mValidLocationsCap;            // 0x1e8
    unsigned char pad1ec[0x1f4 - 0x1ec];
    u8*   mLocationStatusBegin;          // 0x1f4
    u8*   mLocationStatusEnd;            // 0x1f8
    u8*   mLocationStatusCap;            // 0x1fc
    unsigned char pad200[0x208 - 0x200];
    u8    mbCheckedForWateringHole;      // 0x208
    unsigned char pad209[0x20c - 0x209];
    Vec3  mWateringHolePosition;         // 0x20c
};

}  // namespace SP

// @ 0x00c6bd10
void** __cdecl FUN_00c6bd10(void** first, void** last, char (__cdecl* pred)(void*))
{
    for (; first != last; ++first) {
        if (pred(*first))
            break;
    }
    if (first != last)
        return SP::FUN_00c6ae70(first + 1, last, first, pred);
    return first;
}

void** __fastcall FUN_00c6bd60(void* self);

