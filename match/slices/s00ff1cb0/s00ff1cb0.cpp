// Slice s00ff1cb0: city data record initializer (SPGonzago cCityData).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include <intrin.h>
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;

extern float g_16dad08;   // default position x
extern float g_16dad0c;   // default position y
extern float g_16dad10;   // default position z
extern u16   g_1667bac[]; // shared empty string storage (the empty vector's begin/end)
extern u16   g_1667bae[]; // end of the empty storage (capacity)

struct OrnamentVector {
    void* mBegin; void* mEnd; void* mCap;
    void reserve(u32 n);                       // 0x00ff1530
};
struct HandleVec {
    void* mBegin; void* mEnd; void* mCap;
    void reserve(u32 n);                       // 0x00ff1450
};

struct CityData {
    float mPosX, mPosY, mPosZ;     // 0x00
    float mOri[4];                 // 0x0c
    float f1c;                     // 0x1c
    u32   u20, u24;                // 0x20
    u8    mFlag;                   // 0x28
    u8    pad29[3];
    u32   u2c;                     // 0x2c
    float f30;                     // 0x30
    int   i34, i38;                // 0x34
    float f3c;                     // 0x3c
    u16*  mABegin;                 // 0x40
    u16*  mAEnd;                   // 0x44
    u16*  mACap;                   // 0x48
    u32   pad4c;
    u16*  mBBegin;                 // 0x50
    u16*  mBEnd;                   // 0x54
    u16*  mBCap;                   // 0x58
    u32   pad5c;
    u16   mSummary[14];            // 0x60
    OrnamentVector mBuildings;     // 0x7c
    u32   pad88, pad8c;
    u32   m90[3];                  // 0x90
    u32   pad9c, pada0;
    HandleVec mHandles;            // 0xa4
    u32   padb0, padb4;
    u32   uB8;
    u32   uBC, uC0;                // 0xbc

    CityData* Init();              // 0x00ff1cb0
};

// @ 0x00ff1cb0
CityData* CityData::Init()
{
    mPosX = g_16dad08;
    mPosY = g_16dad0c;
    mPosZ = g_16dad10;
    u20 = 0;
    u24 = 0;
    mFlag = 0;
    u2c = 0;
    f1c = 0.0f;
    f30 = 0.0f;
    f3c = 0.0f;
    _ReadWriteBarrier();
    i34 = -1;
    i38 = -1;
    mABegin = g_1667bac;
    mAEnd = g_1667bac;
    _ReadWriteBarrier();
    mACap = g_1667bae;
    mBBegin = g_1667bac;
    mBEnd = g_1667bac;
    mBCap = g_1667bae;
    _ReadWriteBarrier();
    mBuildings.mBegin = 0;
    mBuildings.mEnd = 0;
    mBuildings.mCap = 0;
    m90[0] = 0; m90[1] = 0; m90[2] = 0;
    mHandles.mBegin = 0; mHandles.mEnd = 0; mHandles.mCap = 0;
    uBC = 0;
    uC0 = 0;
    for (int i = 0; i < 14; i++)
        mSummary[i] = 0;
    mBuildings.reserve(10);
    mHandles.reserve(8);
    return this;
}
