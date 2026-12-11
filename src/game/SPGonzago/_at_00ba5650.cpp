// Functions near 0x00ba5650 whose own source file is not known yet.
#include "types.h"

typedef unsigned int uint;

#pragma warning(disable: 4100)

struct PlanetObj {
    char pad00[0xac];
    char mFlagAC;        // +0xac
    char padAD[0x1d4 - 0xad];
    int  mField1D4;      // +0x1d4
    uint AllocID(char b);                             // 0x00ba6630
    char SomeIsTrue();                                // 0x00bb9c60
};
int __stdcall FUN_00ba6460(PlanetObj* obj);                           // 0x00ba6460

#define RNG(n) (((RandomLC*)&g_sMathRandom)->RandomUint32Uniform(n))

void* __cdecl FUN_00ba57f0(int* coords, int modeType);                // 0x00ba57f0

struct TelemetryRecord {
    int   mClock;      // +00
    int   mKey1;       // +04
    int   mKey0;       // +08
    int   mKey2;       // +0c
    int   mModeType;   // +10
    void* mComm;       // +14
    int   mKind;       // +18
    int   mColorID;    // +1c
    int   mValue;      // +20
    int   mPlanetID;   // +24
    int   mFlags;      // +28
    float mParam;      // +2c
};

static inline TelemetryRecord* RecOf(void* rec)
{
    return (TelemetryRecord*)(*(void**)((char*)rec + 0x0c));
}

void* __cdecl FUN_00ba5650(int* coords, int modeType);

void* __cdecl FUN_00ba57f0(int* coords, int modeType);

// @ 0x00ba6440
uint __stdcall FUN_00ba6440(uint id)
{
    if (id == 0xffffffffu)
        return id | 0;
    return id & 0xffffff;
}

int __stdcall FUN_00ba6460(PlanetObj* obj);

// @ 0x00ba6630
uint PlanetObj::AllocID(char b)
{
    uint v = (uint)mField1D4++;
    if (b != 0)
        v |= 0x80000000u;
    return v;
}

// @ 0x00ba6650
extern "C" uint __cdecl FUN_00ba6650(uint v) throw(...)
{
    return v >> 31;
}

void __stdcall FUN_00ba6660(int obj);

