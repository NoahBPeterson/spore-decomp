// src/game/SPGonzago/SPSimulatorPlayerUFO.cpp -- migrated from slice(s) s010021a0, s00ffc230, s01000740, s00fff8e0, s00ffe130, s00ffd220, s00ffb180 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimulatorPlayerUFO.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cPlanetRecord.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPTimer.h"
#include "SP/cCity.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cCivData.h"
#include "SP/cSpatialObject.h"
#include <math.h>
#include "SP/cGonzagoTimer.h"
#include "SP/cMWModel.h"
#include <stddef.h>
#include <string.h>
#include "SP/cViewer.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cSPTimer;

// unnamed retail callees and globals (address in the comment)
extern char g_nounListUFO[];           // 0x018ebadc
extern char     g_varListUFO[];        // 0x015b6378
extern void*    g_ufoListenerVtable[]; // 0x014950d0

// ---- items of slice s00ffb180 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_nounListUFO[];           // 0x018ebadc
extern char     g_varListUFO[];        // 0x015b6378
extern void*    g_ufoListenerVtable[]; // 0x014950d0
class cOutStream;
class cSimGameData;
class cCityHall;
class tEffectHandle;
class tUFOData;
struct tPtrVector {
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
};
struct tGameDataList {
    void*      mPad00;              // +0x00
    tPtrVector mData;               // +0x04
    void*      mPad0c;              // +0x0c
    void*      mPad10;              // +0x10
};
class cGameNounManager {
public:
    uint8_t mPad00[0x54];           // +0x000
    void*   mpAvatar;               // +0x054

    tGameDataList* GetGameDataVector(void* pF1, void* pF2, void* pF3, void* pF4, void* pAlloc); // 0x00b21340
    void*          GetCurrentTerrainSphere();                                                  // 0x00f67d90
    tUFOData*      CreateNoun(void* pNoun);                                                    // 0x00b20c60
    void*          GetAvatar();                                                                // 0x00b1fdb0
};
cGameNounManager* __cdecl NounManager();        // 0x00b3d300
class tRefObject {
public:
    virtual void AddRef();                      // +0x00
    virtual void Release();                     // +0x04
};
void*          __cdecl GetPlayerEmpire();   // 0x01021300
class tCityObj {                    // a polymorphic sub-object embedded in a noun
public:
    virtual void  v00();            // +0x00
    virtual void  v04();            // +0x04
    virtual void  v08();            // +0x08
    virtual void  v0c();            // +0x0c
    virtual void  v10();            // +0x10
    virtual void  v14();            // +0x14
    virtual void  v18();            // +0x18
    virtual void  v1c();            // +0x1c
    virtual void  v20();            // +0x20
    virtual void  v24();            // +0x24
    virtual void  v28();            // +0x28
    virtual void* v2c();            // +0x2c
    virtual void* v30();            // +0x30

    int32_t FUN_008e7f80();         // 0x008e7f80
};
class tCityInner {
public:
    uint8_t  mPad00[0x5fc];         // +0x000
    uint32_t mn5fc;                 // +0x5fc visibility/flag word
};
class cCityHall {
public:
    uint8_t    mPad00[0x120];       // +0x000
    tCityObj   mObj120;             // +0x120
    uint8_t    mPad124[0x38];       // +0x124
    int32_t    mn15c;               // +0x15c owning empire
};
class cSimGameData : public tRefObject {    // vptr +0x00, AddRef +0x00, Release +0x04
public:
    virtual void    v08();          // +0x08
    virtual void    v0c();          // +0x0c
    virtual void    v10();          // +0x10
    virtual void    v14();          // +0x14
    virtual void    v18();          // +0x18
    virtual void    v1c();          // +0x1c
    virtual void    v20();          // +0x20
    virtual void    v24();          // +0x24
    virtual void    v28();          // +0x28
    virtual void    v2c();          // +0x2c
    virtual void    v30();          // +0x30
    virtual void    v34();          // +0x34
    virtual void    v38();          // +0x38
    virtual void    v3c();          // +0x3c
    virtual void    v40();          // +0x40
    virtual void    v44();          // +0x44
    virtual void    v48();          // +0x48
    virtual int32_t v4c();          // +0x4c owning empire

    uint8_t        mPad04[0x30];    // +0x004
    tCityObj       mObj34;          // +0x034
    uint8_t        mPad38[0xe8];    // +0x038
    tCityObj       mObj120;         // +0x120
    uint8_t        mPad124[0xfc];   // +0x124
    float          mf220;           // +0x220
    uint8_t        mPad224[0x48c];  // +0x224
    int32_t        mn6b0;           // +0x6b0
    uint8_t        mPad6b4[0x14];   // +0x6b4
    tCityInner*    mp6c8;           // +0x6c8
    uint8_t        mPad6cc[0x48];   // +0x6cc
    int32_t        mn714;           // +0x714 noun type

    cCityHall* GetCityHall();                               // 0x00bd9b40
    bool       FUN_00c38990(int32_t nIndex);                // 0x00c38990
    void       FUN_00c38740(float fA, double fB);           // 0x00c38740
    void       FUN_00bdbf10();                              // 0x00bdbf10
};
class tEffectHandle {
public:
    virtual void v00();             // +0x00
    virtual void Release();         // +0x04
    virtual void v08(int32_t nValue);   // +0x08
    virtual void v0c(int32_t nValue);   // +0x0c
};
class tEffectsManager {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14();             // +0x14
    virtual void v18();             // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual void v24();             // +0x24
    virtual void v28();             // +0x28
    virtual bool v2c(uint32_t nKey, int32_t nFlags, tEffectHandle** ppEffect);   // +0x2c
};
class cEffects {
public:
    void Tick(float fSeconds);      // 0x00ebe3e0
};
class tMessageServer {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14(uint32_t nKey, void* pPayload, int32_t nFlags);    // +0x14
    virtual void v18(uint32_t nKey, int32_t nA, int32_t nB, int32_t nC); // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual void v24(void* pListener, uint32_t nKey);                   // +0x24
    virtual void v28();             // +0x28
    virtual void v2c();             // +0x2c
    virtual void v30();             // +0x30
    virtual void v34();             // +0x34
    virtual void v38();             // +0x38
    virtual void v3c();             // +0x3c
    virtual void v40();             // +0x40
    virtual void v44();             // +0x44
    virtual void v48();             // +0x48
    virtual void v4c();             // +0x4c
    virtual void v50(void* pListener);  // +0x50
};
namespace EA {
namespace Messaging {
 tMessageServer* __cdecl GetServer(); 
}  // 0x00883860
}
tMessageServer* __cdecl SimTicker();                // 0x00b3d330
class tUFOData : public tRefObject {        // vptr +0x00
public:
    virtual void  v08();            // +0x08
    virtual void* v0c(uint32_t nSub);   // +0x0c

    void Init(void* pA, void* pB);  // 0x00c3e0b0
};
class cEmpireKey {
public:
    uint32_t mn00;                  // +0x00
    void SetUFOKey(void** ppKey);   // 0x00c35740
};
class tMessageThing {
public:
    void* FUN_01067e60();           // 0x01067e60
    void  FUN_01065d20();           // 0x01065d20
};
tMessageThing* __cdecl FUN_010666a0();  // 0x010666a0
class cTerrainSphere {
public:
    void FUN_00c77bf0(uint32_t nKey);   // 0x00c77bf0
    bool Check();                       // 0x00c75650
};
class tEffectsGlobal {
public:
    uint8_t       mPad00[0x4c];     // +0x000
    tEffectsManager* mp4c;          // +0x04c
    bool FUN_0067c8c0(uint32_t nKey, int32_t nValue);   // 0x0067c8c0
};
tEffectsGlobal* __cdecl FUN_0067cac0();     // 0x0067cac0
class tRenderConsumer {
public:
    virtual void v00();                             // +0x00
    virtual void v04();                             // +0x04
    virtual void v08();                             // +0x08
    virtual void v0c();                             // +0x0c
    virtual void v10(uint32_t nTimeLo, uint32_t nTimeHi, void* pValue);   // +0x10
};
class cSPSimPlanetHighLOD {
public:
    uint8_t      mPad00[0x28];      // +0x000
    tRenderConsumer* mp28;          // +0x028 render consumer (v10)
    void*        mp2c;              // +0x02c drawn UFO / message-server handle
    void*        mp30;              // +0x030 message listener
    void*        mp34;              // +0x034 listener vtable
    int32_t      mn38;              // +0x038
    int32_t      mn3c;              // +0x03c
    tUFOData*    mp40;              // +0x040 UFO game data
    uint8_t      mPad44[0x3c];      // +0x044
    cSPTimer     mTimer80;          // +0x080
    int32_t      mnA0;              // +0x0a0
    uint8_t      mPadA4[0xb4];      // +0x0a4
    bool         mb158;             // +0x158
    uint8_t      mPad159[0x57];     // +0x159
    cEffects*    mp1b0;             // +0x1b0
    uint8_t      mPad1b4[0x04];     // +0x1b4
    int32_t      mn1b8;             // +0x1b8 threshold
    tEffectHandle* mp1bc;           // +0x1bc terrain effect
    uint8_t      mPad1c0[0x1c];     // +0x1c0
    tEffectHandle* mp1dc;           // +0x1dc
    bool         mb1e0;             // +0x1e0

    void FUN_00ffb180();                                            // 0x00ffb180
    void SolarSystemUpdateNPC_UFOs(uint32_t nElapsedMS);            // 0x00ffb270
    void CheckForCityDestruction();                                 // 0x00ffb830
    void OnTick(uint32_t nTimeLo, uint32_t nTimeHi);                // 0x00ffbb20
    void Init();                                                    // 0x00ffbf60
    bool FUN_00ffbfe0();                                            // 0x00ffbfe0
    void FUN_00ffc030();                                            // 0x00ffc030
    bool CheckAndReplaceData(void* pKey, void* pB, void* pC);       // 0x00ffc160
    void CreateReplacement();                                       // 0x00ffa780
    void FUN_00ff8ad0();                                            // 0x00ff8ad0
    void FUN_00ffabc0();                                            // 0x00ffabc0
    void FUN_00ffaf20(uint32_t nTimeLo);                            // 0x00ffaf20
    void FUN_00ffa690();                                            // 0x00ffa690
    void FUN_00ffab60();                                            // 0x00ffab60
    void FUN_00ff7530(uint32_t nTimeLo, uint32_t nTimeHi);          // 0x00ff7530
    void FUN_00ffa900(cSimGameData* pNoun, int32_t nEmpire);        // 0x00ffa900
};
class cSPSimulatorPlayerUFO {
public:
    bool Write(cOutStream* pStream);    // 0x00ffbe60
};
class tIStream {
public:
    virtual void v00();                                     // +0x00
};
class tStreamInner {
public:
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual tIStream* v18();                                // +0x18
};
class cOutStream {
public:
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual void v18();                                     // +0x18
    virtual void v1c();                                     // +0x1c
    virtual tStreamInner* v20();                            // +0x20
};
bool __cdecl EA_IO_WriteUint32(tIStream* pStream, const uint32_t* pValue, int32_t nCount, int32_t nFlags); // 0x0093aa70
// ---- items of slice s00ffb180 end

// ---- items of slice s00ffd220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*        __cdecl FUN_01021260(void);   // 0x01021260 GetActivePlanet
extern "C" void*        __cdecl FUN_01021240(void);   // 0x01021240 GetPlayerCiv
extern "C" void*        __cdecl FUN_01021300(void);   // 0x01021300 GetPlayerEmpire
extern "C" void*        __cdecl FUN_0102f810(void);   // 0x0102f810
extern "C" void*        __cdecl SpaceGameGet(void);   // 0x01002bd0
extern "C" void*        __cdecl App(void);            // 0x0067dd10
extern "C" void*        __cdecl EffectsManagerPtr(void); // 0x0067ddd0
extern "C" void*        __cdecl MessageServer(void);  // 0x0067dcc0
extern "C" void*        __cdecl GetSpaceCombatTuning(void); // 0x01029940
extern "C" void*        __cdecl FUN_00b3d230(void);   // 0x00b3d230
extern "C" bool         __cdecl FUN_0102af80(int uId, void* pObj); // 0x0102af80
extern "C" uint32_t     __cdecl FUN_00932e80(const char* s, uint32_t seed, int flag); // 0x00932e80 FNV
extern "C" void         __cdecl FUN_010424c0(void* pDst, const void* pSrc); // 0x010424c0
extern "C" void*        __cdecl FUN_0059aed0(void* pOut, const void* pV, const void* pQ); // 0x0059aed0
extern "C" void*        __cdecl QuaternionFromFacingAndUp(void* pOut, const void* pFacing, const void* pUp); // 0x0069b600
extern const float kRealOne;         // 0x01485720 1.0f
extern const float kRealZero;        // 0x01485378 0.0f
extern const float kDirEps;          // 0x014950e4
extern const float kNormEps;         // 0x013ec4b8
extern const float kFive;            // 0x01486110
extern const float kThousand;        // 0x013ec5b4
extern const float kHundred;         // 0x013ec4d0
extern const float kFwdX;            // 0x016dc0c8
extern const float kFwdY;            // 0x016dc0cc
extern const float kFwdZ;            // 0x016dc0d0
extern const float kBaseX;           // 0x016dba18
extern const float kBaseY;           // 0x016dba1c
extern const float kBaseZ;           // 0x016dba20
extern uint32_t kInterplanetaryDrive; // 0x016dba90 interplanetary-drive tool key
extern uint32_t kHealthUpgrade10;  // 0x016dbebc
extern uint32_t kHealthUpgrade9;   // 0x016dbeb0
extern uint32_t kHealthUpgrade8;   // 0x016dbea4
extern uint32_t kHealthUpgrade7;   // 0x016dbe98
extern uint32_t kHealthUpgrade6;   // 0x016dbe8c
extern uint32_t kHealthUpgrade5;   // 0x016dbe80
extern uint32_t kHealthUpgrade4;   // 0x016dbe74
extern uint32_t kHealthUpgrade3;   // 0x016dbe68
extern uint32_t kHealthUpgrade2;   // 0x016dbe5c
extern uint32_t kHealthUpgrade1;   // 0x016dbe50
extern uint32_t kEnergyUpgrade10;  // 0x016dbe14
extern uint32_t kEnergyUpgrade9;   // 0x016dbe08
extern uint32_t kEnergyUpgrade8;   // 0x016dbdfc
extern uint32_t kEnergyUpgrade7;   // 0x016dbdf0
extern uint32_t kEnergyUpgrade6;   // 0x016dbde4
extern uint32_t kEnergyUpgrade5;   // 0x016dbdd8
extern uint32_t kEnergyUpgrade4;   // 0x016dbdcc
extern uint32_t kEnergyUpgrade3;   // 0x016dbdc0
extern uint32_t kEnergyUpgrade2;   // 0x016dbdb4
extern uint32_t kEnergyUpgrade1;   // 0x016dbda8
extern char g_szReticleGotoScreen[]; // 0x01495114 "UI_common_reticle_goto_screen"
extern "C" void*        __cdecl NounManager_s00ff_d220(void);    // 0x00b3d300
class tHost {
public:
    void*  __thiscall FUN_00c71e30();                              // 0x00c71e30
    void*  __thiscall FUN_00a1ad60();                              // 0x00a1ad60 GetPlayerInventory
    int    __thiscall FUN_0102f8d0(void* pA, void* pOut);          // 0x0102f8d0
    void   __thiscall FUN_00c31a00(int n);                         // 0x00c31a00
    float  __thiscall FUN_00c389f0(float f);                       // 0x00c389f0
    float  __thiscall FUN_00c75c30(uint32_t key);                  // 0x00c75c30
    float  __thiscall FUN_01005c60(int n);                         // 0x01005c60
    float  __thiscall FUN_0104be30();                              // 0x0104be30
    float  __thiscall FUN_00ce6930();                              // 0x00ce6930
    float* __thiscall FUN_0041ea70();                              // 0x0041ea70 Property::GetFloat
    void*  __thiscall FUN_005c65e0();                              // 0x005c65e0 cCivData::GetCities
    void*  __thiscall FUN_00f67d90();                              // 0x00f67d90 GetCurrentTerrainSphere
    void   __thiscall FUN_00c77bf0(uint32_t key);                  // 0x00c77bf0
    void   __thiscall FUN_00b5cde0(uint32_t key);                  // 0x00b5cde0
    void   __thiscall FUN_01017000();                              // 0x01017000
    void   __thiscall FUN_010170e0();                              // 0x010170e0
    void*  __thiscall FUN_00bce5c0();                              // 0x00bce5c0
    void   __thiscall FUN_00ffc350(const float* pV, int a, int b, int c, int d); // 0x00ffc350
    void   __thiscall FUN_00ffc6d0();                              // 0x00ffc6d0
    float  __thiscall FUN_00ffc7f0(void* pCities);                 // 0x00ffc7f0
    void   __thiscall FUN_00434040();                              // 0x00434040 XformMsg::XformMsg
};
#define VFN(obj, off) (*(void**)((char*)(*(void**)obj) + (off)))
class cSPGameDataUFO {
public:
    uint8_t mPad000[0x5ec];   // +0x000
    float   mf5ec;            // +0x5ec
    uint8_t mPad5f0[0x04];    // +0x5f0
    float   mf5f4;            // +0x5f4 facing x
    float   mf5f8;            // +0x5f8 facing y
    float   mf5fc;            // +0x5fc facing z
    uint8_t mPad600[0x04];    // +0x600
    float   mf604;            // +0x604
    uint8_t mPad608[0x04];    // +0x608
    float   mf60c;            // +0x60c
    float   mf610;            // +0x610
    float   mf614;            // +0x614
    uint8_t mPad618[0x30];    // +0x618
    SP::cSPTimer mTimer648;   // +0x648
    SP::cSPTimer mTimer668;   // +0x668
    uint8_t mPad688[0xa8];    // +0x688
    float   mf730[4];         // +0x730 quaternion
    uint8_t mPad740[0x08];    // +0x740
};
class tPlanet {
public:
    uint8_t mPad00[0x748];    // +0x000
    float   mf748;            // +0x748
    int32_t mn74c;            // +0x74c empire id
};
struct tXformVec { float x, y, z; };
struct tXformMsg {
    uint16_t mFlags;   // +0x00
    uint16_t mCount;   // +0x02
    union {
        struct { float mf04, mf08, mf0c; };  // +0x04
        tXformVec mOffset;
    };
    float    mf10;     // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mMat;  // +0x14
};
class cSPSimulatorPlayerUFO_s00ff_d220 {
public:
    void*   mpVtable;         // +0x00
    uint8_t mPad04[0x18];     // +0x04
    void*   mpPlanetRecord;   // +0x1c
    uint8_t mPad20[0x20];     // +0x20
    void*   mpGameDataUFO;    // +0x40
    uint8_t mPad44[0x04];     // +0x44
    float   mf48;             // +0x48
    float   mf4c;             // +0x4c
    uint8_t mPad50[0x08];     // +0x50
    void*   mpHitSphereBegin; // +0x58
    void*   mpHitSphereEnd;   // +0x5c
    uint8_t mPad60[0x48];     // +0x60
    void*   mpEffectA;        // +0xa8
    void*   mpEffectB;        // +0xac
    uint8_t mPadB0[0x08];     // +0xb0
    float   mfb8;             // +0xb8
    float   mfbc;             // +0xbc
    float   mfc0;             // +0xc0
    float   mfc4;             // +0xc4
    float   mfc8;             // +0xc8
    uint8_t mPadCc[0x08];     // +0xcc
    void*   mpD4;             // +0xd4
    void*   mpD8;             // +0xd8
    void*   mpDc;             // +0xdc

    float __thiscall FUN_00ffd220(int nId);
    void  __thiscall FUN_00ffd280();  // 0x00ffd280 (cSPSimulatorPlayerUFO::FUN_00ffd280)
    void  __thiscall InitForPlanet();  // 0x00ffd390 (cSPSimulatorPlayerUFO::InitForPlanet)
    void  __thiscall FUN_00ffd710(int nUid, void* pObj);  // 0x00ffd710 (cSPSimulatorPlayerUFO::FUN_00ffd710)
    void  __thiscall FUN_00ffd830(void* pPlanet);  // 0x00ffd830 (cSPSimulatorPlayerUFO::FUN_00ffd830)
    float __thiscall CalculateMaxHealth();  // 0x00ffd8e0 (cSPSimulatorPlayerUFO::CalculateMaxHealth)
    float __thiscall CalculateMaxEnergy();  // 0x00ffda80 (cSPSimulatorPlayerUFO::CalculateMaxEnergy)
    bool  __thiscall FUN_00ffdbb0();  // 0x00ffdbb0 (cSPSimulatorPlayerUFO::FUN_00ffdbb0)
    void  __thiscall FlyToPlanet(SP::cPlanet* pPlanet);  // 0x00ffdc20 (cSPSimulatorPlayerUFO::FlyToPlanet)
    void  __thiscall FUN_00ffdde0(int nKind, float fX, float fY, float fZ);  // 0x00ffdde0 (cSPSimulatorPlayerUFO::FUN_00ffdde0)
};
static void* InventoryFind(void* pInv, const uint32_t* pKey)
{
    return ((void*(__thiscall*)(void*, const uint32_t*))VFN(pInv, 0x68))(pInv, pKey);
}
// ---- items of slice s00ffd220 end

// ---- items of slice s00ffe130 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
#define VT(p) (*(void***)(p))
#define REF_ADD(p) (((void(__thiscall*)(void*))VT(p)[1])(p))
#define REF_REL(p) (((void(__thiscall*)(void*))VT(p)[2])(p))
#define REF_ASSIGN(field, src) \
    do { \
        void* _n = (src); \
        void* _o = (field); \
        if (_n != _o) { \
            if (_n) REF_ADD(_n); \
            (field) = _n; \
            if (_o) REF_REL(_o); \
        } \
    } while (0)
#define REF_CLEAR(field) \
    do { \
        void* _p = (field); \
        if (_p) { \
            (field) = 0; \
            REF_REL(_p); \
        } \
    } while (0)
#define STOP_EFFECT(p) \
    do { \
        void* _e = (p); \
        if (_e) \
            ((void(__thiscall*)(void*, int))VT(_e)[0xc / 4])(_e, 0); \
    } while (0)
#define CLEAR_EFFECT(field) \
    do { \
        void* _e = (field); \
        if (_e) { \
            (field) = 0; \
            ((void(__thiscall*)(void*))VT(_e)[1])(_e); \
        } \
    } while (0)
struct Vector3 {
    f32 x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Matrix3 { f32 m[9]; };
struct ResourceKey { u32 a, b, c; };
struct Transform {
    u16 mFlags;
    u16 mChangeCount;
    Vector3 mOffset;
    f32 mScale;
    Matrix3 mRotation;
    void ctor();  // 0x00434040
};
class cSpatialObject_s00ff_e130 {
public:
    void* mVtbl;
    const Vector3* GetPosition()
    {
        return ((const Vector3*(__thiscall*)(cSpatialObject_s00ff_e130*))VT(this)[0x2c / 4])(this);
    }
    const Quaternion* GetOrientation()
    {
        return ((const Quaternion*(__thiscall*)(cSpatialObject_s00ff_e130*))VT(this)[0x30 / 4])(this);
    }
};
struct cInventoryView {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void v70();
    virtual bool IsToolSelected(const ResourceKey* key);  // +0x74
};
class cSPGameDataUFO_s00ff_e130 {
public:
    u8 pad00[0x34];
    cSpatialObject_s00ff_e130 mSpatial;            // +0x34
    u8 pad38[0x94 - 0x38];
    Vector3 mDirection;                 // +0x94
    u8 padA0[0x718 - 0xA0];
    Vector3 mSavedPos;                  // +0x718
    u8 pad724[0x790 - 0x724];
    void* m790;                         // +0x790
    void* m794;                         // +0x794
    void* m798;                         // +0x798
    void* m79c;                         // +0x79c
    void* m7a0;                         // +0x7a0

    void* GetToolFromToolID(const ResourceKey* key);  // 0x00ff3d40
};
class cSPSimulatorSpaceGame {
public:
    cSPGameDataUFO_s00ff_e130* GetPlayerInventory();  // 0x00a1ad60
};
struct cCivData_s00ff_e130 {
    Vector3* GetCities();                  // 0x005c65e0
    u32 FUN_00801920(Vector3 pos);         // 0x00801920
};
struct CombatTuning {
    u8 pad00[8];
    void* mPropertyList;                   // +0x08
};
struct cSmoothCameraController {
    f32 CurrentDistance();                 // 0x00c373f0
};
namespace SP {
class cSPSimulatorPlayerUFO_s00ff_e130 {
public:
    u8 pad00[0x40];
    cSPGameDataUFO_s00ff_e130* mpPlayerUFO;            // +0x40
    u8 pad44[0xb0 - 0x44];
    void* mEffectB0;                       // +0xb0
    void* mEffectB4;                       // +0xb4

    void OnContextChange(int context);                                     // 0x00ffe130
    void FUN_00ffe3a0(int context);                                        // 0x00ffe3a0
    void FUN_00ffe3d0(f32 value, bool flag);                               // 0x00ffe3d0
    void SetPlanetDestinationFromOffset(f32 xOffset, f32 yOffset,
                                        bool a, bool b, bool c,
                                        bool useOrientation, bool e);      // 0x00ffe570
    void SetPlanetDestination(Vector3* pos, bool a, bool b, bool c, bool d); // 0x00ffc350
    void FUN_00ffc030();                                                   // 0x00ffc030
    void FUN_00ffca20();                                                   // 0x00ffca20
    void FUN_00ffdde0(u32 cityID);                                         // 0x00ffdde0
    void FUN_00fffdd0(bool bGain, int nAmount);                            // 0x00fffdd0
};  // namespace SP
}
bool GetPropertyAsKeyArray(void* list, u32 id, int* count, ResourceKey** array); // 0x006a0ae0
cCivData_s00ff_e130* GetCurrentStar();                    // 0x01021240
cSmoothCameraController* FUN_00c37360();       // 0x00c37360
Vector3* FUN_0059aed0_s00ff_e130(Vector3* out, const Vector3* v, const Quaternion* q); // 0x0059aed0
Matrix3* Matrix3FromQuaternion(Matrix3* out, const Quaternion* q);          // 0x0059c190
extern u32 g16dba60;
extern u32 g16dba64;
extern u32 g16dba68;
extern Vector3 g15b626c;
extern f32 g14950d4;
// ---- items of slice s00ffe130 end

// ---- items of slice s00fff8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_15b6244;      // float bits
// Camera-follow and star-visibility tuning read by the UFO's per-frame updates (retail 0x015b6220).
struct UFOTuning {
    float mMaxFollowTime;        // caps the follow step when the camera chases a target
    float mFollowRateScale;      // per-frame follow fraction in the planet view
    float mMaxFollowTimeAlt;     // same cap in the galaxy view
    float mStarFarScale[3];      // scale applied to a star's distance when it has the special property
    float mStarNearScale[3];     // same, for an ordinary star
};
extern UFOTuning gUFOTuning;
extern float gCameraDistanceScale;
extern unsigned char gForceStarUpdate;
extern void* gStarRecordUnderMouse;
extern int gLastHudInfoB, gLastHudInfoA;
struct UFOEffectTransform { rw::math::fpu::Matrix33Template<float, 0> mRotation; float mX, mY, mZ; };
extern UFOEffectTransform gUFOEffectTransform;
#define VFN_s00ff_f8e0(p, slot) (((void**)*(void**)p)[(slot)/4])
void* GetUniverseContext();                       // 0x01021080
void* FUN_00b3d4d0();                             // 0x00b3d4d0
void* SP_App();                                   // 0x0067dd10
void* FUN_0067dd50();                             // 0x0067dd50
void* SP_EffectsManager();                        // 0x0067ddd0
void* SP_SpaceGameGet();                          // 0x01002bd0
void* SP_GetActivePlanet();                       // 0x01021260
void* SP_GetActivePlanetRecord();                 // 0x010212a0
void* FUN_00fd9c60();                             // 0x00fd9c60
void* SP_MessageServer();                         // 0x0067dcc0
void  Matrix3_Assign(void*, void*);               // 0x0041cb40
void  FUN_00fff800(void*, void*, float, float, float);  // 0x00fff800
void  FUN_00fff870(void*, void*, float, float, float);  // 0x00fff870
void  FUN_00fff440(void*, int, int, int);         // 0x00fff440
int   FUN_00ac0810(int, int);                     // 0x00ac0810
// ---- items of slice s00fff8e0 end

// ---- items of slice s01000740 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float    g_013ef548;                        // 0x013ef548
#pragma warning(disable: 4100 4244 4312 4996)
class cGameDataUFO {
public:
    uint32_t pad_00[0x34 / 4];      // 0x00..0x33
    uint32_t mTransform_34;         // 0x34  (embedded transform: its vftable ptr)
    uint8_t  pad_38[0x508 - 0x38];  // 0x38..0x507
    uint32_t mTool_508;             // 0x508 (embedded tool: its vftable ptr)
    uint8_t  pad_50c[0x714 - 0x50c];// 0x50c..0x713
    int32_t  mNounType_714;         // 0x714
    float    mPosition_718[3];      // 0x718
    uint8_t  pad_724[0x76c - 0x724];// 0x724..0x76b
    int32_t  mState_76c;            // 0x76c
};
struct cSPSimulatorSpaceGame_s0100_0740 {
    void* GetPlayerInventory();          // 0xa1ad60
};
struct cSPPlayerInventory {
    void* GetToolFromToolID(const void* key);  // 0xff3d40
};
void*  SP_SpaceGameGet(const void* key);      // 0x1002bd0
int    SP_GetPlayerEmpireID();                // 0x1021090
void*  SP_NounManager();                      // 0xb3d300
void*  SP_NormalizedSafe(void* out, const void* src, int flags); // 0x449c20
#define FUN_00cd7d10 ((void*)0xcd7d10)
#define FUN_00d3d420 ((void*)0xd3d420)
#define FUN_00ad48b0 ((void*)0xad48b0)
#define FUN_00b1e500 ((void*)0xb1e500)
// ---- items of slice s01000740 end

// ---- items of slice s00ffc230 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float          g_onef;        // 0x01485720  1.0f
extern float          g_epsf;        // 0x014950e4  1.5258789e-05f
extern float          g_vecA[3];     // 0x016dba18  reference point
extern float          g_vecPrev[3];  // 0x016dc0e8  last camera point
extern unsigned       g_vecInit;     // 0x016dc0f4  camera-point initialised flag
extern void*          g_player16dba14; // 0x016dba14  current player
extern int            g_id16dba9c;   // 0x016dba9c
extern int            g_id16dbaa8;   // 0x016dbaa8
extern int            g_id16dbab4;   // 0x016dbab4
extern int            g_id16dbac0;   // 0x016dbac0
extern int            g_id16dbacc;   // 0x016dbacc
extern int            g_id16dbad8;   // 0x016dbad8
extern int            g_id16dbae4;   // 0x016dbae4
extern int            g_id16dbaf0;   // 0x016dbaf0
extern int            g_id16dbafc;   // 0x016dbafc
extern int            g_id16dbb08;   // 0x016dbb08
extern int            g_id16dbb14;   // 0x016dbb14
struct Vec3 { float x, y, z; };
void*  __cdecl FUN_01021230();                       // 0x01021230
int    __cdecl FUN_01021080();                       // 0x01021080  GetUniverseContext
void*  __cdecl FUN_01002bd0();                       // 0x01002bd0  SpaceGameGet
void*  __cdecl FUN_00b3d2a0();                       // 0x00b3d2a0  travel tuning
void*  __cdecl FUN_00b3d300(unsigned);               // 0x00b3d300  NounManager
void*  __cdecl FUN_00b3d380();                       // 0x00b3d380  GameTimeManager
void*  __cdecl FUN_00b3d4d0();                       // 0x00b3d4d0  current context
void*  __cdecl FUN_00feb9f0();                       // 0x00feb9f0  GetMissionManager
void*  __cdecl FUN_00c37360_s00ff_c230();                       // 0x00c37360  universe scale
float  __cdecl FUN_00c376b0();                       // 0x00c376b0
float  __cdecl FUN_0104be30(void* ecx);              // 0x0104be30  handler value
float  __fastcall FUN_01017240(void* self);          // 0x01017240
float  __fastcall FUN_01017220(void* self);          // 0x01017220
bool   __fastcall FUN_01017f20(void* self);          // 0x01017f20
void   __fastcall FUN_0101b9e0(void* self);          // 0x0101b9e0
void*  __fastcall FUN_00a1ad60(void* self);          // 0x00a1ad60  player inventory
int    __fastcall FUN_00bb9ae0(void* self);          // 0x00bb9ae0
void*  __fastcall FUN_00b1fdb0(void* self);          // 0x00b1fdb0  GetAvatar
float  __fastcall FUN_0102fd40(void* self);          // 0x0102fd40  colony discount
float  __fastcall FUN_0102fd90(void* self);          // 0x0102fd90  alliance discount
float  __fastcall FUN_0102fcf0(void* self);          // 0x0102fcf0  travel rate
bool   __fastcall FUN_00c772c0(void* self);          // 0x00c772c0  in-terrain-sphere test
void*  __fastcall FUN_00f67d90(void* self);          // 0x00f67d90  terrain sphere
bool   __fastcall FUN_00feba90(void* self);          // 0x00feba90  IsRunning
void*  __fastcall FUN_00c30c60(void* self);          // 0x00c30c60  player's civ
void*  __fastcall FUN_00c5f3d0(void* self);          // 0x00c5f3d0
void*  __fastcall FUN_00b8de30(void* self);          // 0x00b8de30
int    __fastcall FUN_00c8b550(void* self);          // 0x00c8b550
bool   __fastcall FUN_00ac80f0(void* self);          // 0x00ac80f0
int    __fastcall FUN_00801920(void* self);          // 0x00801920
float  __cdecl FUN_010434e0(void* a, void* b);       // 0x010434e0  distance
float  __cdecl FUN_010434c0(void* a, void* b);       // 0x010434c0  distance
float  __cdecl FUN_010434c0(void* a, float* b);      // 0x010434c0  distance to point
void   __cdecl FUN_0105c3d0(float* out, void* obj, float t);   // 0x0105c3d0
void   __cdecl FUN_0105c5d0(float* out, void* obj, float t);   // 0x0105c5d0
void   __cdecl FUN_0105f760(void* game, float a, float b);      // 0x0105f760
float  __cdecl FUN_00b0f060(float a, float b, float c);         // 0x00b0f060
int    __cdecl FUN_011e0810(float v);                           // 0x011e0810  float->int helper
struct ICloseable {
    virtual void p00();                    // +0x00
    virtual void Release();                // +0x04
    virtual void p08();                    // +0x08
    virtual void SetVisible(bool on);      // +0x0c
    virtual bool IsVisible();              // +0x10
};
struct IItemIface {
    virtual void p00();                    // +0x00
    virtual void p04();                    // +0x04
    virtual void p08();                    // +0x08
    virtual void* Get(unsigned id);        // +0x0c
};
struct InventoryItem {
    char       pad00[0x0c];
    IItemIface iface;                      // +0x0c  embedded interface (vptr)
};
struct IObj {                              // object carrying a world position
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual float* GetPos();               // +0x2c
    virtual void p30();                    // +0x30
    virtual void p34();                    // +0x34
    virtual void SetPos(float* p);         // +0x38
};
struct INounB {
    virtual void p00();                    // +0x00
    virtual void p04();                    // +0x04
    virtual void p08();                    // +0x08
    virtual void* Find(unsigned id);       // +0x0c
};
struct IMgrA {
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual void p30();
    virtual void p34();
    virtual INounB* GetNounMgr();          // +0x38
};
struct IViewer {
    void GetCameraLocationInfo();          // 0x007c3d30
};
struct IApp {
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3c();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4c();
    virtual IMgrA* GetMgrA();              // +0x50
    virtual void p54();                    // +0x54
    virtual IViewer* GetViewer(float* out, int, int, int); // +0x58
};
struct IInventory {
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3c();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4c();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5c();
    virtual void p60();
    virtual void p64();
    virtual void* FindItem(void* id);      // +0x68
};
struct IMission {
    virtual void p00();                    // +0x00
    virtual void p04();                    // +0x04
    virtual void p08();                    // +0x08
    virtual void* Get(unsigned id);        // +0x0c
};
struct IMissionMgr {
    void* GetMissionByID(unsigned id);     // 0x00fee480
};
struct ICiv {
    void* GetCities();                     // 0x005c65e0  -> this + 0x3c
};
struct IEmpire {
    bool IsColony(void* nounMgr);          // 0x00c31470
    bool HasAvatar(void* avatar);          // 0x00c31bf0
};
struct Timer {
    void Reset();                          // 0x00bc3170
};
struct Sub508 {
    void f(int arg);                       // 0x00bfc470
};
struct SpaceGame {
    char          pad00[0x34];
    IObj          view;                    // +0x34  embedded view object (vptr)
    char          pad38[0x508 - 0x38];
    Sub508        sub508;                  // +0x508
    char          pad509[0x608 - 0x509];
    unsigned char b608;                    // +0x608
    char          pad609[0x624 - 0x609];
    unsigned char b624;                    // +0x624
    char          pad625[0x688 - 0x625];
    unsigned char b688;                    // +0x688
    unsigned char b689;                    // +0x689
    char          pad68a[0x6d0 - 0x68a];
    Timer         t6d0;                    // +0x6d0
    char          pad6d1[0x6f0 - 0x6d1];
    Timer         t6f0;                    // +0x6f0
    char          pad6f1[0x718 - 0x6f1];
    union {
        struct { float posX; float posY; float posZ; };
        struct Vec3View {
            float x, y, z;
            float LengthSquared() const { return x * x + y * y + z * z; }
        } pos;                                                     // +0x718
    };
    char          pad724[0x740 - 0x724];
    float         offX;                    // +0x740
    float         offY;                    // +0x744
    float         offZ;                    // +0x748
    unsigned char mode74c;                 // +0x74c
    char          pad74d[0x760 - 0x74d];
    void*         p760;                    // +0x760

    void  MoveTo(float* p);                // 0x00c381e0
    void  setup(int a, int b);             // 0x00c389c0
    float time();                          // 0x00c3ae70
    void  update();                        // 0x00c3b3f0
    bool  testA();                         // 0x00c37170
    bool  testB();                         // 0x00c372b0
    void  launch(float* p);                // 0x00c3be70
};
struct StarRecord {
    char           pad00[0x04];
    unsigned       flags;                  // +0x04
    char           pad08[0x0a - 0x08];
    unsigned short counter;                // +0x0a
    float          f0c;                    // +0x0c
    float          f10;                    // +0x10
    float          f14;                    // +0x14
    float          f18;                    // +0x18
    char           pad1c[0x64 - 0x1c];
    IItemIface*    p64;                    // +0x64
};
namespace SP {
struct cSPSimulatorPlayerUFO_s00ff_c230 {
    char        pad00[0x1c];
    void*       mHandler;                  // +0x1c  auto-message handler
    char        pad20[0x40 - 0x20];
    SpaceGame*  mpGame;                    // +0x40
    char        pad44[0x58 - 0x44];
    StarRecord** mpStars;                  // +0x58  array of star-record pointers
    char        pad5c[0xa8 - 0x5c];
    ICloseable* pA8;                       // +0xa8
    ICloseable* pAC;                       // +0xac
    ICloseable* pB0;                       // +0xb0
    ICloseable* pB4;                       // +0xb4
    char        padb8[0xd8 - 0xb8];
    int         pD8;                       // +0xd8
    ICloseable* pDC;                       // +0xdc

    void  SetPlanetDestination(float* dest, unsigned char a, unsigned char b,
                               unsigned char c, unsigned char d);
    void  CalcMaxTravelDistance();  // 0x00ffc6d0 (SP::cSPSimulatorPlayerUFO::CalcMaxTravelDistance)
    float ScaledTravelTime(void* param);
    bool  CanReach(ICiv* civ);
    void  Update(float param);
    void  GetStarRecordUnderMouse();  // 0x00fff8e0 (SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse)
};
}
// ---- items of slice s00ffc230 end

// Closest attempt, same size. The tag store now sits inside the second
// virtual call, one instruction early: before `mov ecx, eax` instead of
// after `mov eax, [edx+0x18]`.

// ---- items of slice s010021a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void operator_delete__(void* p);   // 0x00f47380
extern "C" void FUN_01043500(uint32_t id, int z);
extern "C" int FUN_01021090();
extern "C" uint32_t FNV1_String8(const char* s, uint32_t seed, int n);   // 0x00932e80
extern "C" void FUN_01041c50(const char* s, uint32_t id, int z);
extern "C" void FUN_01017000(void* p);
extern "C" void* operator_new(uint32_t size, const char* file, uint32_t line, uint32_t a, void* alloc, uint32_t tag);   // 0x00f473a0
extern float DAT_013fec70;                          // 1460.0f
extern float DAT_01477fc0;                          // 300.0f
extern float DAT_013ef54c;                          // 1.1f
extern "C" void PositionPosseMembers();             // 0x0102be20
extern "C" void KillSetiEffects(uint32_t sound, void* at);   // 0x00435ed0
struct Vector3_s0100_21a0 {
    float x, y, z;
    Vector3_s0100_21a0() {}
    Vector3_s0100_21a0(const Vector3_s0100_21a0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct IVisualEffect {
    virtual void v0();
    virtual void Release();            // +4
    virtual void v2(int);              // +8
    virtual void v3(int);              // +0xc
    virtual void v4();
    virtual void v5();
    virtual void v6(void*);            // +0x18
};
struct EffectRef {
    IVisualEffect* p;
    IVisualEffect** AsPPTypeParam();   // 0x00a16f40
};
struct EffectsManagerT {
virtual void e0();
virtual void e1();
virtual void e2();
virtual void e3();
virtual void e4();
virtual void e5();
virtual void e6();
virtual void e7();
virtual void e8();
virtual void e9();
    virtual void e10();
    virtual bool GetEffect(uint32_t id, int arg, IVisualEffect** out);   // +0x2c
};
struct XformMsg {
    uint32_t d[14];
    XformMsg();   // 0x00434040
    void SetPos(Vector3_s0100_21a0* p);           // 0x00571d40
};
struct Star {
    char pad[0x28];
    int kind;
    bool FUN_00b8d970();               // 0x00b8d970
};
struct StarVec {
    Star** begin;
    Star** end;
    int size() const { return end - begin; }
};
struct Civ {
    Vector3_s0100_21a0* GetPos();                 // 0x005c65e0
    int GetAvatar();                   // 0x00b1fdb0
    int FUN_00bb9ae0();                // 0x00bb9ae0
    StarVec* FUN_00bba790();           // 0x00bba790
};
struct Empire {
    int FUN_00c30cb0();                // 0x00c30cb0
    void FUN_00c31a00(int);            // 0x00c31a00
};
struct StarEmpire {
    char pad[0x84];
    int f84;
    bool FUN_00c30910();               // 0x00c30910
};
struct IRel {
virtual void r0();
virtual void r1();
virtual void r2();
virtual void r3();
virtual void r4();
virtual void r5();
virtual void r6();
virtual void r7();
virtual void r8();
virtual void r9();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
virtual void r17();
virtual void r18();
virtual void r19();
virtual void r20();
virtual void r21();
virtual void r22();
virtual void r23();
virtual void r24();
virtual void r25();
virtual void r26();
virtual void r27();
virtual void r28();
virtual void r29();
virtual void r30();
virtual void r31();
virtual void r32();
virtual void r33();
virtual void r34();
virtual void r35();
virtual void r36();
virtual void r37();
virtual void r38();
virtual void r39();
virtual void r40();
virtual void r41();
virtual void r42();
virtual void r43();
virtual void r44();
virtual void r45();
virtual void r46();
virtual void r47();
    virtual void Free();               // +0xc0
};
struct PlanetRef {
    IRel* p;
    IRel** AsPPTypeParam();            // 0x00ae9790
};
struct StarMgr {
    StarEmpire* GetEmpireByID(int id);          // 0x00ba9370
    void FUN_00bb57b0(Civ* c, int z);           // 0x00bb57b0
    void GetOrActivatePlanet(Star* s, IRel** out);   // 0x00bb59b0
    int FUN_00885c90();                         // 0x00885c90
};
struct RelMgr {
    float RecordEvent(int a, int b, uint32_t ev, float amount);   // 0x00d06240
};
struct SimUniverse {
    char pad0[0x150]; float grobCap;
    char pad1[0x174 - 0x154]; float empireCap;
    void AdjustAwareness(int id, int mode);     // 0x01014a80
    int FUN_010107b0(int id);                   // 0x010107b0
};
extern SimUniverse* gSimUniverse;               // 0x016dc798
struct TerrainSphere {
    bool FUN_00c772c0(uint32_t id);             // 0x00c772c0
    void FUN_00c77bf0(uint32_t id);             // 0x00c77bf0
    void FUN_00c7ba90(Civ* c);                  // 0x00c7ba90
};
struct NounMgr {
    TerrainSphere* GetCurrentTerrainSphere();   // 0x00f67d90
};
struct GameTime { char pad[0x48]; uint8_t pauseBits; };
struct IObj3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Do(int v); };
struct B3d470 {
    char pad[0x34];
    IObj3* f34;
    void FUN_01036940(Vector3_s0100_21a0 v);               // 0x01036940
};
struct B3d360 {
    void FUN_00b7dec0();                        // 0x00b7dec0
    void FUN_00b7daf0(IRel* p);                 // 0x00b7daf0
};
struct Rec1021230 { char pad[0x44]; char f44; Vector3_s0100_21a0* FUN_00c8b360(); };   // 0x00c8b360
struct Owner {
    char pad0[0x508];
    struct Sub508 {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
        virtual void Apply(float v, int a, int b, void* c, int d);   // +0x18
    } sub508;
    char pad1[0x74c - 0x50c];
    char b74c;
    char pad2[0x7f4 - 0x74d];
    float f7f4;
    float FUN_00c389f0(float v);                // 0x00c389f0
    void FUN_00c3c360(Civ* c);                  // 0x00c3c360
};
struct Tuning {
    float GetTravelFuelCost();                  // 0x0102feb0
    float FUN_0102fe60();                       // 0x0102fe60
};
struct StarMap {
    void FilterHelperRebuildAll();   // 0x01048ce0
};
struct MsgServer {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
    virtual void Post(uint32_t id, int a, int b, int c);   // +0x18
};
struct CivVec {
    Civ** mpBegin;
    Civ** mpEnd;
    Civ** Begin() { return mpBegin; }
    Civ** End() { return mpEnd; }
};
struct Holder { char pad[0x68]; CivVec civs; };
struct Tribe { void FUN_00fe5430(int a, int b); };      // 0x00fe5430
struct SpaceGame_s0100_21a0 {
    char pad[0x30];
    Holder* f30;
    Tribe* GetPlayerTribe();                    // 0x00bfc5f0
};
struct Viewer;
struct IQ { virtual void q0(); virtual void q1(); virtual void q2(); virtual void* Query(uint32_t id); };   // +0xc
struct IL2 {
virtual void l0();
virtual void l1();
virtual void l2();
virtual void l3();
virtual void l4();
virtual void l5();
virtual void l6();
virtual Viewer* GetViewer();
virtual void l8();
virtual void l9();
virtual void l10();
virtual void l11();
virtual void l12();
virtual void l13();
virtual void l14();
virtual void l15();
    virtual IQ* GetNode(uint32_t id);           // +0x40
};
struct AppObj {   // SP::App(): vtable slot 20 (+0x50)
virtual void x0();
virtual void x1();
virtual void x2();
virtual void x3();
virtual void x4();
virtual void x5();
virtual void x6();
virtual void x7();
virtual void x8();
virtual void x9();
virtual void x10();
virtual void x11();
virtual void x12();
virtual void x13();
virtual void x14();
virtual void x15();
virtual void x16();
virtual void x17();
virtual void x18();
virtual void x19();
    virtual IL2* GetL2();                       // +0x50
};
struct TestSys { char pad[0x70]; void* listNext; };
extern TestSys* g_015fd928;                     // 0x015fd928
struct SetNode {
    SetNode* right;
    SetNode* left;
    SetNode* parent;
    uint32_t color;
    uint32_t value;
};
struct SetIter {
    SetNode* node;
    SetIter() {}
    SetIter(const SetIter& o) : node(o.node) {}
};
struct InsertRet {
    SetIter it;
    bool inserted;
    InsertRet() {}
};
struct Tag {};
struct UIntSet {
    uint32_t alloc;
    SetNode* aRight;
    SetNode* aLeft;
    SetNode* aParent;
    uint8_t aColor;
    uint32_t size;
    uint32_t mAllocator;
    UIntSet() { aRight = (SetNode*)&aRight; aLeft = (SetNode*)&aRight; aParent = 0; aColor = 0; size = 0; }
    SetIter find(const uint32_t& key);                          // 0x00e5c780
    InsertRet DoInsertValue(const uint32_t& key, Tag t);        // 0x00a17a70
    void DoNukeSubtree(SetNode* n);                             // 0x009a9600
    SetNode* end() { return (SetNode*)&aRight; }
    SetNode* begin() { return aLeft; }
    ~UIntSet();
};
inline UIntSet::~UIntSet()
{
    SetNode* n = aParent;
    while (n) {
        DoNukeSubtree(n->right);
        SetNode* l = n->left;
        operator_delete__(n);
        n = l;
    }
}
extern "C" GameTime* FUN_00b3d380_s0100_21a0();
extern "C" Civ* FUN_01021240_s0100_21a0();
extern "C" Empire* FUN_01021300_s0100_21a0();
extern "C" NounMgr* FUN_00b3d300();
extern "C" StarMgr* FUN_00b3d2a0_s0100_21a0();
extern "C" RelMgr* FUN_00b3d2c0();
extern "C" bool FUN_00c8bb00(Civ* c);
extern "C" Rec1021230* FUN_01021230_s0100_21a0();
extern "C" B3d470* FUN_00b3d470();
extern "C" void FUN_010219b0(Civ* c, int z);
extern "C" StarMap* FUN_01046fc0();
extern "C" Tuning* FUN_0102f810_s0100_21a0();
extern "C" B3d360* FUN_00b3d360();
extern "C" SetNode* RBTreeIncrement(SetNode* n);   // 0x00921580
extern "C" EffectsManagerT* FUN_0067ddd0();
extern "C" SpaceGame_s0100_21a0* FUN_01002bd0_s0100_21a0();
extern "C" MsgServer* FUN_0067dcc0();
extern "C" AppObj* FUN_0067dd10();
struct Cls {
    char pad0[0x40];
    Owner* owner;                  // +0x40
    EffectRef eff;                 // +0x44

    int FUN_00ffc4e0(Civ* a, Civ* b);       // 0x00ffc4e0
    bool FUN_00ffdbb0();                    // 0x00ffdbb0
    void FUN_01001360(Vector3_s0100_21a0* p);          // 0x01001360
    void Run(Civ* target);
};
struct TerrainSphereFull { char pad[0x124c]; int mMaxMembers; };   // +0x124c
struct ListBuf {                                    // EASTL intrusive list root/node (player+0x70)
    ListBuf* mpNext;                                // +0x00
    ListBuf* mpPrev;                                // +0x04
    int      mValue;                                // +0x08
};
struct EmpireView {                                 // SP::cEmpire (view)
    char pad0[0x58];
    int  mArchetype;                                // +0x58
    char pad1[0x84 - 0x5c];
    int  mId;                                       // +0x84
    int  GetWeaponryLevel();                        // 0x00c317a0
    int  GetUFOKey();                               // 0x00c326b0
    void* GetPollinator(uint32_t prop, int key);    // 0x0067cb30
};
struct Pollinator { void UpdateProperty(uint32_t prop, int key); };   // 0x0060d860
struct EventLogT { void PostFeedbackEvent(int a, int b, int c, int d, int e, int f); };   // 0x00dd8640
extern "C" EventLogT* FUN_00b3d3e0();               // SP::EventLog
struct GUFOInner {                                  // sub-object at ufo+0x34
virtual void i0();
virtual void i1();
virtual void i2();
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
virtual void i8();
virtual void i9();
    virtual void i10();
    virtual void* Slot2c(float a, float b);         // vtable +0x2c
};
struct GameDataUFO {                                // SP::cSPGameDataUFO
virtual void u0();
virtual void u1();
virtual void u2();
virtual void u3();
virtual void u4();
virtual void u5();
virtual void u6();
virtual void u7();
virtual void u8();
virtual void u9();
virtual void u10();
virtual void u11();
virtual void u12();
virtual void u13();
virtual void u14();
virtual void u15();
virtual void u16();
virtual void u17();
virtual void u18();
    virtual int GetEmpireId();                      // vtable +0x4c
    char pad2[0x34 - 0x04];
    GUFOInner inner34;                              // +0x34
    void SetDestination(Vector3_s0100_21a0* p);                // 0x00c3bfe0
    void PopToDestination();                        // 0x00c37e60
    void FUN_00c3aa40(Vector3_s0100_21a0* dir, void* orient);  // 0x00c3aa40
};
struct PlanetModelT {                               // SP::cPlanetModel
    void MakeRandomWorldPosition(Vector3_s0100_21a0* out, void* a);   // 0x00b81780
    void* BuildSurfaceOrientation(void* out, Vector3_s0100_21a0* p);  // 0x00b7f190
};
extern "C" PlanetModelT* FUN_00b3d350();            // SP::PlanetModel
struct PlanetObj {                                  // SP::cSPLivingUniverse active planet
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
    virtual void p10();
    virtual Vector3_s0100_21a0* GetPos();                      // vtable +0x2c
};
extern "C" PlanetObj* FUN_01021260_s0100_21a0();               // SP::cSPLivingUniverse::GetActivePlanet
struct Viewer {                                     // SP::cViewer
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    void GetCameraLocationInfo(int a, Vector3_s0100_21a0* out, int b, int c);   // 0x007c3d30
};
struct AT {                                         // EA::Audio::SystemAT
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
    virtual void* Slot20();                         // vtable +0x20
};
extern "C" AT* GetSystemAT();                       // EA::Audio::GetSystemAT
struct UIFinder { void FUN_0106b500(); };           // 0x0106b500
extern "C" UIFinder* FUN_010666a0(void* ufo);       // 0x010666a0
extern "C" GameDataUFO* AddHighLODAlliedUFO(EmpireView* emp, int a, int count);   // 0x0102b1d0
struct PlayerUFO {                                  // SP::cSPSimulatorPlayerUFO
    char pad[0x70];
    ListBuf mPosse;                                 // +0x70
    void  FUN_01001700(int id, int b);              // 0x01001700
    void* AddPosseMember(int param_2, char param_3);   // 0x010027b0
};
// ---- items of slice s010021a0 end

// @ 0x00ffbe60
bool cSPSimulatorPlayerUFO::Write(cOutStream* pStream)
{
    tStreamInner* __restrict holder = pStream->v20();
    uint32_t value = 0x02f011e8;
    tIStream* sink = holder->v18();
    EA_IO_WriteUint32(sink, &value, 1, 0);
    SP::cVarListSerializer serializer((char*)this - 8,
        reinterpret_cast<SP::cDataSerializerGeneric*>(g_varListUFO),
        SP::cVarListSerializer::kSignature);
    return serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(pStream));
}

// @ 0x00ffbf60
void cSPSimPlanetHighLOD::Init()
{
    void* pListener = this != 0 ? (void*)((uint8_t*)this + 0x10) : 0;
    tMessageServer* pServer = EA::Messaging::GetServer();
    mp2c = (void*)pServer;
    mp30 = pListener;
    mp34 = g_ufoListenerVtable;
    mn38 = 1;
    mn3c = 0;
    if (pServer != 0 && pListener != 0)
        pServer->v24(pListener, 0x057f3749);
    SimTicker()->v50(this);
}

// @ 0x00ffbfe0
bool cSPSimPlanetHighLOD::FUN_00ffbfe0()
{
    uint64_t nElapsed = mTimer80.GetElapsedTime();
    return nElapsed > (uint64_t)mnA0;
}

// @ 0x00ffc030
void cSPSimPlanetHighLOD::FUN_00ffc030()
{
    cTerrainSphere* pSphere = (cTerrainSphere*)NounManager()->GetCurrentTerrainSphere();
    pSphere->FUN_00c77bf0(0x05c2d1ab);
    tEffectsGlobal* pEffects = FUN_0067cac0();
    if (pEffects->mp4c != 0 && ((uint32_t*)pEffects->mp4c)[2] == (uint32_t)0x43c18587)
    {
        pEffects->FUN_0067c8c0(0x43c18587, 1);
        FUN_010666a0()->FUN_01065d20();
    }
    mTimer80.Restart();
}

// @ 0x00ffc160
bool cSPSimPlanetHighLOD::CheckAndReplaceData(void* pKey, void* pB, void* pC)
{
    cEmpireKey* pOwnKey = (cEmpireKey*)GetPlayerEmpire();
    if (pKey != 0)
        pOwnKey->SetUFOKey(&pKey);

    tUFOData* pNoun = NounManager()->CreateNoun(g_nounListUFO);
    tUFOData* pNew = pNoun != 0 ? (tUFOData*)pNoun->v0c(0xb033b403) : 0;

    tUFOData* pOld = mp40;
    if (pNew != pOld)
    {
        if (pNew != 0)
            pNew->AddRef();
        mp40 = pNew;
        if (pOld != 0)
            pOld->Release();
    }

    tUFOData* pData = mp40;
    pData->Init(0, GetPlayerEmpire());
    SimTicker()->v50(this);

    void* pListener = (void*)((uint8_t*)this + 0x10);
    tMessageServer* pServer = EA::Messaging::GetServer();
    mp2c = (void*)pServer;
    mp30 = pListener;
    mp34 = g_ufoListenerVtable;
    mn38 = 1;
    mn3c = 0;
    if (pServer != 0 && pListener != 0)
        pServer->v24(pListener, 0x057f3749);
    return true;
}

// @ 0x00ffc230
void __fastcall FUN_00ffc230(SP::cSPSimulatorPlayerUFO_s00ff_c230* p)
{
    if (p->pDC != 0) {
        ICloseable* obj = p->pDC;
        p->pDC = 0;
        obj->Release();
    }
    if (p->pB0 != 0 && p->pB0->IsVisible())
        p->pB0->SetVisible(true);
    if (p->pB4 != 0 && p->pB4->IsVisible())
        p->pB4->SetVisible(true);
    p->mpGame->sub508.f(0);
    p->mpGame->t6d0.Reset();
    p->mpGame->setup(1, 0);
    p->mpGame->t6f0.Reset();
}

// @ 0x00ffc350
void SP::cSPSimulatorPlayerUFO_s00ff_c230::SetPlanetDestination(float* dest, unsigned char a, unsigned char b, unsigned char c, unsigned char d)
{
    float dot = dest[0] * dest[0] + dest[1] * dest[1] + dest[2] * dest[2];
    if (!(g_epsf > dot) && mpGame->testA()) {
        IApp*  app  = (IApp*)App();
        IMgrA* mgr  = app->GetMgrA();
        INounB* noun = mgr->GetNounMgr();
        void*  found = noun ? noun->Find(0x303154cd) : 0;

        SpaceGame* g = mpGame;
        volatile float dist2 = g->pos.LengthSquared();
        if (found == 0 || sqrt(dist2) <= FUN_01017240(found)) {
            mpGame->launch(dest);
            mpGame->b608 = a;
            mpGame->b624 = b;
            mpGame->b688 = c;
            mpGame->b689 = d;
            if (found != 0)
                FUN_0101b9e0(found);
        }
    }
}

// @ 0x00ffc490
float __stdcall FUN_00ffc490(ICiv* a, ICiv* b)
{    float f = FUN_010434e0(a->GetCities(), b->GetCities());
    float one = 1.0f;
    return *(f > one ? &f : &one);}

// @ 0x00ffc4e0
void __stdcall FUN_00ffc4e0(ICiv* self, void* nounMgr)
{
    void*  empire = FUN_01021300();
    float  discount;
    if (empire != 0) {
        if (((IEmpire*)empire)->IsColony(nounMgr)) {
            discount = FUN_0102fd40(FUN_0102f810());
        } else if (FUN_00bb9ae0(nounMgr) == 5) {
            void* avatar = FUN_00b1fdb0(nounMgr);
            if (((IEmpire*)empire)->HasAvatar(avatar))
                discount = FUN_0102fd90(FUN_0102f810());
            else
                discount = g_onef;
        } else {
            discount = g_onef;
        }
    } else {
        discount = g_onef;
    }

    void* cities2 = ((ICiv*)nounMgr)->GetCities();
    void* cities1 = self->GetCities();
    float dist    = FUN_010434e0(cities1, cities2);
    float chosen  = dist > g_onef ? dist : g_onef;
    float product = FUN_0102fcf0(FUN_0102f810()) * discount * chosen;
    FUN_011e0810(product);
}

// @ 0x00ffc5b0
int __fastcall FUN_00ffc5b0(SP::cSPSimulatorPlayerUFO_s00ff_c230* p)
{
    if (p->mpGame->testB()) {
        float* pos = p->mpGame->view.GetPos();
        float  d   = sqrt(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]);
        return d > FUN_00c376b0() ? 1 : 0;
    }

    IApp*  app  = (IApp*)App();
    IMgrA* mgr  = app->GetMgrA();
    INounB* noun = mgr->GetNounMgr();
    if (noun != 0) {
        void* found = noun->Find(0x303154cd);
        if (found != 0) {
            void*     tm = FUN_00b3d380();
            SpaceGame* g = ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)g_player16dba14)->mpGame;
            float x = g->posX, y = g->posY, z = g->posZ;
            if (((*(unsigned char*)((char*)tm + 0x48)) & 1) == 0) {
                float limit = FUN_01017220(found);
                float d     = sqrt(x * x + y * y + z * z);
                if (limit < d) {
                    if (FUN_01017f20(found))
                        return 1;
                }
            }
        }
    }
    return 0;
}

// @ 0x00ffc6d0
void SP::cSPSimulatorPlayerUFO_s00ff_c230::CalcMaxTravelDistance()
{
    void* sg = FUN_01002bd0();
    if (sg != 0) {
        IInventory* inv = (IInventory*)FUN_00a1ad60(sg);
        if (inv != 0) {
            void* item = 0;
            if (item == 0) item = inv->FindItem(&g_id16dbb14);
            if (item == 0) item = inv->FindItem(&g_id16dbb08);
            if (item == 0) item = inv->FindItem(&g_id16dbafc);
            if (item == 0) item = inv->FindItem(&g_id16dbaf0);
            if (item == 0) item = inv->FindItem(&g_id16dbae4);
            if (item == 0) item = inv->FindItem(&g_id16dbad8);
            if (item == 0) item = inv->FindItem(&g_id16dbacc);
            if (item == 0) item = inv->FindItem(&g_id16dbac0);
            if (item == 0) item = inv->FindItem(&g_id16dbab4);
            if (item == 0) item = inv->FindItem(&g_id16dbaa8);
            if (item == 0) item = inv->FindItem(&g_id16dba9c);
            if (item != 0) {
                mHandler = ((InventoryItem*)item)->iface.Get(0x707459f0);
                return;
            }
        }
    }
    mHandler = 0;
}

// @ 0x00ffc7f0
float SP::cSPSimulatorPlayerUFO_s00ff_c230::ScaledTravelTime(void* param)
{
    if (mHandler == 0) {
        CalcMaxTravelDistance();
        if (mHandler == 0)
            return 0.0f;
    }
    float t = FUN_0104be30(mHandler);

    void* nounMgr = FUN_00b3d300(0x61f1454);
    void* sphere  = FUN_00f67d90(nounMgr);
    if (!FUN_00c772c0(sphere)) {
        void* info = FUN_00b3d2a0();
        float d    = FUN_010434e0(param, &g_vecA);
        if (d < *(float*)((char*)info + 0x1d0)) {
            void* info2 = FUN_00b3d2a0();
            float a     = *(float*)((char*)info2 + 0x1c8);
            if (a < t) {
                float r = FUN_00b0f060(*(float*)((char*)info + 0x1cc),
                                       *(float*)((char*)info + 0x1d0), d);
                return r * (t - a) + a;
            }
        }
    }
    return t;
}

// @ 0x00ffc8d0
bool SP::cSPSimulatorPlayerUFO_s00ff_c230::CanReach(ICiv* civ)
{
    if (FUN_00feba90(FUN_00feb9f0())) {
        void*  planet  = FUN_01021240();
        void*  pcities = ((ICiv*)planet)->GetCities();
        void*  ccities = civ->GetCities();
        float  f1      = ScaledTravelTime(pcities);
        float  f2      = ScaledTravelTime(ccities);
        float  mx      = f1 > f2 ? f1 : f2;
        float  sq      = mx * mx;
        float  d1      = FUN_010434c0(ccities, pcities);
        SpaceGame* g   = mpGame;
        if (g->mode74c == 0) {
            float d2 = FUN_010434c0(civ->GetCities(), &g->posX);
            if (sq < d1)
                return false;
            if (sq < d2)
                return false;
            return true;
        }
        if (sq < d1)
            return false;
        return true;
    }

    void*  mission = ((IMissionMgr*)FUN_00feb9f0())->GetMissionByID(0x7bdbb97d);
    void*  x;
    if (mission == 0)
        x = 0;
    else
        x = ((IMission*)mission)->Get(0x422227e);

    void* empire = FUN_00c30c60(FUN_01021300());
    if (civ == empire)
        return true;
    if (x != 0) {
        void* a = FUN_00c5f3d0(x);
        void* b = FUN_00b8de30(a);
        if (civ == b)
            return true;
    }
    return false;
}

// @ 0x00ffca20
void __fastcall FUN_00ffca20(SP::cSPSimulatorPlayerUFO_s00ff_c230* p)
{
    if (p->pA8 != 0 && p->pA8->IsVisible()) {
        p->pA8->SetVisible(true);
        if (p->pA8 != 0) {
            ICloseable* obj = p->pA8;
            p->pA8 = 0;
            obj->Release();
        }
    }
    if (p->pAC != 0 && p->pAC->IsVisible()) {
        p->pAC->SetVisible(true);
        if (p->pAC != 0) {
            ICloseable* obj = p->pAC;
            p->pAC = 0;
            obj->Release();
        }
    }
}

// @ 0x00ffcab0
void SP::cSPSimulatorPlayerUFO_s00ff_c230::Update(float param)
{
    mpGame->update();
    int ctx = FUN_01021080();

    if (ctx == 0) {
        mpGame->MoveTo(g_vecA);
        return;
    }

    if (ctx == 1) {
        void* planet = FUN_01021260();
        if (planet == 0)
            return;
        float t = mpGame->time();
        Vec3  p;
        FUN_0105c3d0(&p.x, planet, t);
        SpaceGame* g = mpGame;
        if (g->mode74c == 0) {
            void* target = g->p760;
            if (target == 0 || planet == target) {
                float* pp = ((IObj*)planet)->GetPos();
                float  dx = pp[0] - g->posX;
                float  dy = pp[1] - g->posY;
                float  dz = pp[2] - g->posZ;
                float  scale = sqrt(dx * dx + dy * dy + dz * dz) /
                               *(float*)((char*)FUN_00c37360_s00ff_c230() + 0x114);
                float k;
                if (scale <= g_epsf) {
                    k = g_onef;
                } else {
                    float r = (float)(int)param / scale;
                    k = r >= g_onef ? g_onef : r;
                }
                Vec3 out;
                out.x = (p.x - g->offX) * k + g->offX;
                out.y = (p.y - g->offY) * k + g->offY;
                out.z = (p.z - g->offZ) * k + g->offZ;
                g->MoveTo(&out.x);
                return;
            }
            Vec3 q;
            FUN_0105c3d0(&q.x, target, t);
            float* tp = ((IObj*)target)->GetPos();
            float* pp = ((IObj*)planet)->GetPos();
            float dx0 = pp[0] - tp[0];
            float dy0 = pp[1] - tp[1];
            float dz0 = pp[2] - tp[2];
            g = mpGame;
            float* p2 = ((IObj*)planet)->GetPos();
            float ex = p2[0] - g->posX;
            float ey = p2[1] - g->posY;
            float ez = p2[2] - g->posZ;
            float frac = g_onef - sqrt(ex * ex + ey * ey + ez * ez) /
                                     sqrt(dx0 * dx0 + dy0 * dy0 + dz0 * dz0);
            if (frac <= 0.0f)
                frac = 0.0f;
            if (frac >= g_onef)
                frac = g_onef;
            Vec3 out;
            out.x = q.x + (p.x - q.x) * frac;
            out.y = q.y + (p.y - q.y) * frac;
            out.z = q.z + (p.z - q.z) * frac;
            g->MoveTo(&out.x);
        } else {
            g->MoveTo(&p.x);
            void* info = FUN_00b3d4d0();
            if (*(int*)((char*)info + 0x2c) != 1 && *(int*)((char*)info + 0x2c) != 2) {
                float k = t < gUFOTuning.mMaxFollowTime ? t : gUFOTuning.mMaxFollowTime;
                FUN_0105f760(mpGame, k, param);
                SpaceGame* gg = mpGame;
                Vec3 out;
                out.x = gg->posX + gg->offX;
                out.y = gg->posY + gg->offY;
                out.z = gg->posZ + gg->offZ;
                gg->view.SetPos(&out.x);
            }
        }
        return;
    }

    if (ctx == 2) {
        void* x = FUN_01021230();
        if (x == 0)
            return;
        if (FUN_00c8b550(x) == 2)
            return;
        float t = mpGame->time();
        Vec3  p;
        FUN_0105c5d0(&p.x, *(void**)((char*)x + 0x48), t);
        SpaceGame* g = mpGame;
        if (g->mode74c == 0) {
            float r = (float)(int)param * gUFOTuning.mFollowRateScale;
            float k = r >= g_onef ? g_onef : r;
            Vec3 out;
            out.x = (p.x - g->offX) * k + g->offX;
            out.y = (p.y - g->offY) * k + g->offY;
            out.z = (p.z - g->offZ) * k + g->offZ;
            g->MoveTo(&out.x);
            return;
        }
        g->MoveTo(&p.x);
        void* info = FUN_00b3d4d0();
        if (!FUN_00ac80f0(info)) {
            float k = t < gUFOTuning.mMaxFollowTimeAlt ? t : gUFOTuning.mMaxFollowTimeAlt;
            FUN_0105f760(mpGame, k, param);
            SpaceGame* gg = mpGame;
            Vec3 out;
            out.x = gg->posX + gg->offX;
            out.y = gg->posY + gg->offY;
            out.z = gg->posZ + gg->offZ;
            gg->view.SetPos(&out.x);
        }
    }
}

// @ 0x00ffd000
void SP::cSPSimulatorPlayerUFO_s00ff_c230::GetStarRecordUnderMouse()
{
    if ((g_vecInit & 1) == 0) {
        g_vecInit |= 1;
        g_vecPrev[0] = g_vecA[0];
        g_vecPrev[1] = g_vecA[1];
        g_vecPrev[2] = g_vecA[2];
    }

    IApp* app = (IApp*)App();
    float cam[3];
    IViewer* viewer = app->GetViewer(cam, 0, 0, 0);
    viewer->GetCameraLocationInfo();

    float dx = g_vecPrev[0] - cam[0];
    float dy = g_vecPrev[1] - cam[1];
    float dz = g_vecPrev[2] - cam[2];
    if (0.001f <= dx * dx + dy * dy + dz * dz || gForceStarUpdate != 0) {
        g_vecPrev[0] = cam[0];
        g_vecPrev[1] = cam[1];
        g_vecPrev[2] = cam[2];
        int off = 0;
        do {
            StarRecord* sr = mpStars[off / 4];
            if (((sr->flags >> 15) & 1) == 0)
                return;
            float ex = cam[0] - sr->f0c;
            float ey = cam[1] - sr->f10;
            float ez = cam[2] - sr->f14;
            float dist = sqrt(ex * ex + ey * ey + ez * ez);
            float val;
            void* found = 0;
            if (sr->p64 != 0)
                found = sr->p64->Get(0x3e4353b);
            if (sr->p64 == 0 || found == 0 || FUN_00801920(found) != 1) {
                float hi = gUFOTuning.mStarNearScale[0] * dist;
                float mid = gUFOTuning.mStarNearScale[1] * dist;
                float lo = gUFOTuning.mStarNearScale[2];
                if (mid > lo)
                    lo = mid;
                val = hi < lo ? hi : lo;
            } else {
                float hi = gUFOTuning.mStarFarScale[0] * dist;
                float mid = gUFOTuning.mStarFarScale[1] * dist;
                float lo = gUFOTuning.mStarFarScale[2];
                if (mid > lo)
                    lo = mid;
                val = hi < lo ? hi : lo;
            }
            sr->counter = sr->counter + 1;
            off += 4;
            sr->f18 = val;
        } while (off < 4000);
    }
}

// @ 0x00ffd280
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffd280()
{
    void* pObj = ((tHost*)((tHost*)FUN_01021260())->FUN_00c71e30());
    float fLocal = 0.0f;
    int nId = ((tHost*)FUN_0102f810())->FUN_0102f8d0(pObj, &fLocal);
    if (fLocal > kRealZero) {
        ((tHost*)FUN_01021300())->FUN_00c31a00(-nId);
        ((tHost*)mpGameDataUFO)->FUN_00c389f0(fLocal);
    }
}

// @ 0x00ffd390
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::InitForPlanet()
{
    float vUp[3];
    float vPos[3];
    float vConj[4];
    float vRes[3];
    float vFacing[3];
    float vQuat[4];

    vUp[0] = kRealOne;
    vUp[1] = kRealOne;
    vUp[2] = 0.0f;

    tHost* pApp = (tHost*)App();
    tHost* pA = (tHost*)((void*(__thiscall*)(void*))VFN(pApp, 0x50))(pApp);
    void* pB = ((void*(__thiscall*)(void*))VFN(pA, 0x38))(pA);
    if (pB != 0) {
        void* pC = ((void*(__thiscall*)(void*, uint32_t))VFN(pB, 0x0c))(pB, 0x303154cc);
        if (pC != 0) {
            FUN_010424c0(vPos, (char*)pC + 0x68);

            void* pPlanet = FUN_01021260();
            void* pQuat = ((void*(__thiscall*)(void*))VFN(pPlanet, 0x30))(pPlanet);
            float q0 = *(float*)((char*)pQuat + 0x00);
            float q1 = *(float*)((char*)pQuat + 0x04);
            float q2 = *(float*)((char*)pQuat + 0x08);
            float q3 = *(float*)((char*)pQuat + 0x0c);
            float fInv = kRealOne / (q3 * q3 + q2 * q2 + q1 * q1 + q0 * q0);
            vConj[3] = q3 * fInv;
            vConj[1] = -(q1 * fInv);
            vConj[2] = -(q2 * fInv);
            vConj[0] = -(q0 * fInv);
            FUN_0059aed0(vRes, vPos, vConj);
            if (sqrtf(vRes[0] * vRes[0] + vRes[1] * vRes[1] + vRes[2] * vRes[2]) > kDirEps) {
                vUp[0] = vRes[0];
                vUp[1] = vRes[1];
                vUp[2] = vRes[2];
            }
        }
    }

    float fNorm = kRealOne / sqrtf(vUp[0] * vUp[0] + vUp[1] * vUp[1] + vUp[2] * vUp[2] + kNormEps);
    vUp[0] = fNorm * vUp[0];
    vUp[1] = vUp[1] * fNorm;
    vUp[2] = vUp[2] * fNorm;

    ((tHost*)this)->FUN_00ffc350(vUp, 0, 1, 0, 0);

    float f0 = vUp[2] * kFwdY - vUp[1] * kFwdZ;
    float f1 = kFwdZ * vUp[0] - vUp[2] * kFwdX;
    float f2 = vUp[1] * kFwdX - kFwdY * vUp[0];
    vFacing[0] = f2 * vUp[1] - f1 * vUp[2];
    vFacing[1] = vUp[2] * f0 - f2 * vUp[0];
    vFacing[2] = f1 * vUp[0] - vUp[1] * f0;

    QuaternionFromFacingAndUp(vQuat, vFacing, vUp);

    cSPGameDataUFO* pData = (cSPGameDataUFO*)mpGameDataUFO;
    pData->mf730[0] = vQuat[0];
    pData->mf730[1] = vQuat[1];
    pData->mf730[2] = vQuat[2];
    pData->mf730[3] = vQuat[3];
    pData->mf5f4 = vFacing[0];
    pData->mf5f8 = vFacing[1];
    pData->mf5fc = vFacing[2];

    pData->mTimer648.Restart();
    pData->mf604 = 0.0f;
    pData->mf5ec = 0.0f;
    pData->mTimer668.Reset();
    pData->mf60c = kBaseX;
    pData->mf610 = kBaseY;
    pData->mf614 = kBaseZ;

    ((tHost*)FUN_00b3d230())->FUN_00b5cde0(0x1103193);

    tHost* pApp2 = (tHost*)App();
    tHost* pA2 = (tHost*)((void*(__thiscall*)(void*))VFN(pApp2, 0x50))(pApp2);
    void* pB2 = ((void*(__thiscall*)(void*))VFN(pA2, 0x38))(pA2);
    if (pB2 != 0) {
        void* pC2 = ((void*(__thiscall*)(void*, uint32_t))VFN(pB2, 0x0c))(pB2, 0x303154cd);
        if (pC2 != 0)
            ((tHost*)pC2)->FUN_010170e0();
    }
}

// @ 0x00ffd710
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffd710(int nUid, void* pObj)
{
    if (mpD4 != 0) {
        void* pA = ((void*(__thiscall*)(void*))VFN(mpD4, 0x08))(mpD4);
        ((void(__thiscall*)(void*, int))VFN(pA, 0x54))(pA, 0);
    }

    if (pObj == 0)
        goto lbReleaseD8;
    {
        void* pA = ((void*(__thiscall*)(void*))VFN(pObj, 0x08))(pObj);
        ((void(__thiscall*)(void*, int))VFN(pA, 0x54))(pA, 1);
        void* pKey = ((void*(__thiscall*)(void*))VFN(pObj, 0x0c))(pObj);
        if (!FUN_0102af80(nUid, pKey))
            goto lbReleaseD8;
        void* pOld = mpD8;
        if (pObj == pOld)
            goto lbD4;
        ((void(__thiscall*)(void*))VFN(pObj, 0x60))(pObj);
        mpD8 = pObj;
        if (pOld == 0)
            goto lbD4;
        ((void(__thiscall*)(void*))VFN(pOld, 0x64))(pOld);
    }
    goto lbD4;

lbReleaseD8:
    {
        void* pOld = mpD8;
        if (pOld != 0) {
            mpD8 = 0;
            ((void(__thiscall*)(void*))VFN(pOld, 0x64))(pOld);
        }
    }

lbD4:
    {
        void* pOld = mpD4;
        if (pObj != pOld) {
            if (pObj != 0)
                ((void(__thiscall*)(void*))VFN(pObj, 0x60))(pObj);
            mpD4 = pObj;
            if (pOld != 0)
                ((void(__thiscall*)(void*))VFN(pOld, 0x64))(pOld);
        }
    }

    if (mpD4 != 0 && mpDc != 0) {
        if (mpD4 != 0) {
            void* pO = ((void*(__thiscall*)(void*, uint32_t))VFN(mpD4, 0x5c))(mpD4, 0x436f315);
            if (pO != 0 && ((tHost*)pO)->FUN_00bce5c0() == mpDc)
                return;
        }
        void* pHold = mpDc;
        if (pHold != 0) {
            mpDc = 0;
            ((void(__thiscall*)(void*))VFN(pHold, 0x04))(pHold);
        }
    }
}

// @ 0x00ffd830
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffd830(void* pPlanet)
{
    tPlanet* pNew = (tPlanet*)pPlanet;

    if (pNew != 0) {
        cSPGameDataUFO* pData = (cSPGameDataUFO*)mpGameDataUFO;
        int32_t nEmpire = ((int32_t(__thiscall*)(void*))VFN(pData, 0x4c))(pData);
        if (pNew->mn74c == nEmpire && pNew->mf748 >= kHundred)
            return;
    }

    void* pOld = mpDc;
    if (pNew != pOld) {
        if (pNew != 0)
            ((void(__thiscall*)(void*))VFN(pNew, 0x00))(pNew);
        mpDc = pNew;
        if (pOld != 0)
            ((void(__thiscall*)(void*))VFN(pOld, 0x04))(pOld);
    }

    if (mpD4 != 0 && mpDc != 0) {
        if (mpD4 != 0) {
            void* pO = ((void*(__thiscall*)(void*, uint32_t))VFN(mpD4, 0x5c))(mpD4, 0x436f315);
            if (pO != 0 && ((tHost*)pO)->FUN_00bce5c0() == mpDc)
                return;
        }
        FUN_00ffd710(0, 0);
    }
}

// @ 0x00ffd8e0
float __thiscall cSPSimulatorPlayerUFO_s00ff_d220::CalculateMaxHealth()
{
    float fScale = kRealOne;
    float fBonus;

    void* pInv = ((tHost*)SpaceGameGet())->FUN_00a1ad60();
    if (pInv != 0) {
        void* pItem = InventoryFind(pInv, &kHealthUpgrade10);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade9);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade8);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade7);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade6);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade5);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade4);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade3);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade2);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade1);
        if (pItem != 0) {
            char* pSub = (char*)pItem + 0x0c;
            void* pRes = ((void*(__thiscall*)(void*, uint32_t))VFN(pSub, 0x0c))(pSub, 0x707459f0);
            fScale = ((tHost*)pRes)->FUN_0104be30();
        }
    }

    uint8_t* pFlags = (uint8_t*)((char*)SpaceGameGet() + 0xc4);
    if ((*pFlags & 8) != 0) {
        fScale = ((tHost*)SpaceGameGet())->FUN_01005c60(3) * fScale;
    }

    float fRate = ((tHost*)((tHost*)NounManager_s00ff_d220())->FUN_00f67d90())->FUN_00c75c30(0xc045ed0d);
    fScale = fRate * fScale;
    fBonus = kThousand;

    void* pTun = GetSpaceCombatTuning();
    void** ppSpace = (void**)((char*)pTun + 0x08);
    void* pSpace = *ppSpace;
    if (pSpace != 0) {
        void* pProp;
        if (((bool(__thiscall*)(void*, uint32_t, void**))VFN(pSpace, 0x24))(pSpace, 0x2fa794e, &pProp)) {
            if (*(uint16_t*)((char*)pProp + 0x12) == 0x0d) {
                fBonus = *((tHost*)pProp)->FUN_0041ea70();
            }
        }
    }
    return fBonus * fScale;
}

// @ 0x00ffda80
float __thiscall cSPSimulatorPlayerUFO_s00ff_d220::CalculateMaxEnergy()
{
    volatile float fScale = kRealOne;

    void* pInv = ((tHost*)SpaceGameGet())->FUN_00a1ad60();
    if (pInv != 0) {
        void* pItem = InventoryFind(pInv, &kEnergyUpgrade10);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade9);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade8);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade7);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade6);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade5);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade4);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade3);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade2);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade1);
        if (pItem != 0) {
            char* pSub = (char*)pItem + 0x0c;
            void* pRes = ((void*(__thiscall*)(void*, uint32_t))VFN(pSub, 0x0c))(pSub, 0x707459f0);
            fScale = ((tHost*)pRes)->FUN_0104be30();
        }
    }

    uint8_t* pFlags = (uint8_t*)SpaceGameGet() + 0xc4;
    if ((*pFlags & 1) != 0) {
        float fAdd = ((tHost*)SpaceGameGet())->FUN_01005c60(0);
        return (fAdd * fScale) * kHundred;
    }
    return fScale * kHundred;
}

// @ 0x00ffdbb0
bool __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffdbb0()
{
    if (mpPlanetRecord != 0)
        goto haveRecord;
    ((tHost*)this)->FUN_00ffc6d0();
    if (mpPlanetRecord != 0)
        goto haveRecord;
    mf48 = 0.0f;
    mf4c = kFive;
    return false;
haveRecord:
    {
        void* pCities = ((tHost*)FUN_01021240())->FUN_005c65e0();
        mf48 = ((tHost*)this)->FUN_00ffc7f0(pCities);
        mf4c = ((tHost*)mpPlanetRecord)->FUN_00ce6930();
        float fMax = ((tHost*)mpPlanetRecord)->FUN_0104be30();
        return mf48 < fMax;
    }
}

// @ 0x00ffdc20
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FlyToPlanet(SP::cPlanet* pPlanet)
{
    void* pInv = ((tHost*)SpaceGameGet())->FUN_00a1ad60();
    if (((bool(__thiscall*)(void*, uint32_t))VFN(pInv, 0x74))(pInv, (uint32_t)&kInterplanetaryDrive)) {
        ((SP::cSPGameDataUFO*)mpGameDataUFO)->SetDestination(pPlanet);
        ((cSPGameDataUFO*)mpGameDataUFO)->mTimer648.Reset();
        ((tHost*)((tHost*)NounManager_s00ff_d220())->FUN_00f67d90())->FUN_00c77bf0(0x56e2b88);

        uint32_t nKey = FUN_00932e80(g_szReticleGotoScreen, 0x811c9dc5, 1);

        struct tFlyLocals { void* pHandle; tXformMsg msg; };
        tFlyLocals loc;
        loc.pHandle = 0;
        tXformMsg& msg = loc.msg;
        void* pEm = EffectsManagerPtr();
        if (loc.pHandle != 0) {
            void* pOld = loc.pHandle;
            loc.pHandle = 0;
            ((void(__thiscall*)(void*))VFN(pOld, 0x04))(pOld);
        }
        if (((bool(__thiscall*)(void*, uint32_t, int, void**))VFN(pEm, 0x2c))(pEm, nKey, 0, &loc.pHandle)) {
            msg.mFlags = 0;
            msg.mCount = 0;
            msg.mf04 = gUFOEffectTransform.mX;
            msg.mf08 = gUFOEffectTransform.mY;
            msg.mf0c = gUFOEffectTransform.mZ;
            msg.mf10 = kRealOne;
            msg.mMat.Assign(gUFOEffectTransform.mRotation);

            void* pPos = ((void*(__thiscall*)(void*))VFN(pPlanet, 0x2c))(pPlanet);
            msg.mOffset = *(tXformVec*)pPos;
            msg.mFlags |= 4;
            msg.mCount++;

            ((void(__thiscall*)(void*, tXformMsg*))VFN(loc.pHandle, 0x18))(loc.pHandle, &msg);
            ((void(__thiscall*)(void*, int))VFN(loc.pHandle, 0x08))(loc.pHandle, 0);
        }

        tHost* pApp = (tHost*)App();
        tHost* pA = (tHost*)((void*(__thiscall*)(void*))VFN(pApp, 0x50))(pApp);
        void* pB = ((void*(__thiscall*)(void*, uint32_t))VFN(pA, 0x40))(pA, 0x1103192);
        if (pB != 0) {
            void* pC = ((void*(__thiscall*)(void*, uint32_t))VFN(pB, 0x0c))(pB, 0x303154cc);
            if (pC != 0)
                ((tHost*)pC)->FUN_01017000();
        }

        void* pMsg = MessageServer();
        ((void(__thiscall*)(void*, uint32_t, int, int, int))VFN(pMsg, 0x18))(pMsg, 0x490d429, 0, 0, 0);

        if (loc.pHandle != 0)
            ((void(__thiscall*)(void*))VFN(loc.pHandle, 0x04))(loc.pHandle);
    }
}

// @ 0x00ffdde0
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffdde0(int nKind, float fX, float fY, float fZ)
{
    {
        void* pE = mpEffectA;
        if (pE != 0 && ((bool(__thiscall*)(void*))VFN(pE, 0x10))(pE)) {
            void* pE2 = mpEffectA;
            ((void(__thiscall*)(void*, int))VFN(pE2, 0x0c))(pE2, 1);
            if (mpEffectA != 0) {
                mpEffectA = 0;
                ((void(__thiscall*)(void*))VFN(pE2, 0x04))(pE2);
            }
        }
    }
    {
        void* pE = mpEffectB;
        if (pE != 0 && ((bool(__thiscall*)(void*))VFN(pE, 0x10))(pE)) {
            void* pE2 = mpEffectB;
            ((void(__thiscall*)(void*, int))VFN(pE2, 0x0c))(pE2, 1);
            if (mpEffectB != 0) {
                mpEffectB = 0;
                ((void(__thiscall*)(void*))VFN(pE2, 0x04))(pE2);
            }
        }
    }

    uint32_t nKey1;
    uint32_t nKey2;
    switch (nKind) {
    case 4:  nKey1 = 0x03d6ef4d; nKey2 = 0;                  break;
    case 5:  nKey1 = 0x03d6ef59; nKey2 = 0;                  break;
    case 6:  nKey1 = 0x03d6ef67; nKey2 = 0;                  break;
    case 7:  nKey1 = 0x03d6ef59; nKey2 = 0x03d6ef59;         break;
    case 8:  nKey1 = 0x03d6ef59; nKey2 = 0x03d6ef59 - 0x0c;  break;
    case 9:  nKey1 = 0x03d6ef59; nKey2 = 0x03d6ef59 + 0x0e;  break;
    case 10: nKey1 = 0x03d6ef4d; nKey2 = 0x03d6ef4d;         break;
    case 11: nKey1 = 0x03d6ef4d; nKey2 = 0x03d6ef4d + 0x1a;  break;
    case 12: nKey1 = 0x03d6ef67; nKey2 = 0x03d6ef67;         break;
    default: return;
    }

    tXformMsg msgA;
    msgA.mf04 = gUFOEffectTransform.mX;
    msgA.mf08 = gUFOEffectTransform.mY;
    msgA.mf0c = gUFOEffectTransform.mZ;
    msgA.mCount = 0;
    msgA.mf10 = kRealOne;
    msgA.mMat.Assign(gUFOEffectTransform.mRotation);
    msgA.mFlags = 0;
    msgA.mf08 = fX;
    msgA.mFlags |= 4;
    msgA.mCount += 2;
    msgA.mf04 = fY;
    msgA.mf0c = fZ;
    msgA.mf10 = mfb8;

    tHost* pEm = (tHost*)EffectsManagerPtr();
    {
        void* pOld = mpEffectA;
        if (pOld != 0) {
            mpEffectA = 0;
            ((void(__thiscall*)(void*))VFN(pOld, 0x04))(pOld);
        }
    }
    if (((bool(__thiscall*)(void*, uint32_t, int, void**))VFN(pEm, 0x2c))(pEm, nKey1, 0, &mpEffectA)) {
        if (nKey2 != 0) {
            tHost* pEm2 = (tHost*)EffectsManagerPtr();
            {
                void* pOld = mpEffectB;
                if (pOld != 0) {
                    mpEffectB = 0;
                    ((void(__thiscall*)(void*))VFN(pOld, 0x04))(pOld);
                }
            }
            if (((bool(__thiscall*)(void*, uint32_t, int, void**))VFN(pEm2, 0x2c))(pEm2, nKey2, 0, &mpEffectB)) {
                tXformMsg msgB;
                ((tHost*)&msgB)->FUN_00434040();
                msgB.mf04 = fY + mfc0;
                msgB.mf08 = fX + mfc4;
                msgB.mf0c = fZ + mfc8;
                msgB.mf10 = mfbc;
                msgB.mFlags |= 4;
                msgB.mCount += 2;
                ((void(__thiscall*)(void*, tXformMsg*))VFN(mpEffectB, 0x14))(mpEffectB, &msgB);
                ((void(__thiscall*)(void*, int))VFN(mpEffectB, 0x08))(mpEffectB, 0);

                msgA.mFlags |= 4;
                msgA.mCount++;
                msgA.mf04 = fY - mfc0;
                msgA.mf08 = fX - mfc4;
                msgA.mf0c = fZ - mfc8;
            }
        }
        ((void(__thiscall*)(void*, tXformMsg*))VFN(mpEffectA, 0x14))(mpEffectA, &msgA);
        ((void(__thiscall*)(void*, int))VFN(mpEffectA, 0x08))(mpEffectA, 0);
    }
}

// @ 0x00ffe130
void SP::cSPSimulatorPlayerUFO_s00ff_e130::OnContextChange(int context)
{
    SP::cSPSimulatorPlayerUFO_s00ff_e130* self = this;
    cSPGameDataUFO_s00ff_e130* state = self->mpPlayerUFO;

    REF_CLEAR(state->m7a0);
    REF_ASSIGN(state->m79c, state->m7a0);
    REF_ASSIGN(state->m798, state->m79c);

    cSPGameDataUFO_s00ff_e130* inventory =
        ((cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();

    ResourceKey* keys = 0;
    int count = 0;

    switch (context) {
    case 0: {
        CombatTuning* tuning = (CombatTuning*)GetSpaceCombatTuning();
        void** list = &tuning->mPropertyList;
        GetPropertyAsKeyArray(*list, 0x6170854, &count, &keys);
        break;
    }
    case 1: {
        CombatTuning* tuning = (CombatTuning*)GetSpaceCombatTuning();
        void** list = &tuning->mPropertyList;
        GetPropertyAsKeyArray(*list, 0x5877fb5, &count, &keys);
        self->FUN_00ffca20();
        break;
    }
    case 2: {
        CombatTuning* tuning = (CombatTuning*)GetSpaceCombatTuning();
        void** list = &tuning->mPropertyList;
        GetPropertyAsKeyArray(*list, 0x5877fc0, &count, &keys);
        cCivData_s00ff_e130* civ = GetCurrentStar();
        self->FUN_00ffdde0(civ->FUN_00801920(*civ->GetCities()));
        break;
    }
    }

    ResourceKey selected = { g16dba60, g16dba64, g16dba68 };
    for (int i = count - 1; i >= 0; --i) {
        if (((cInventoryView*)inventory)->IsToolSelected(&keys[i]))
            selected = keys[i];
    }

    if (selected.a != g16dba60 || selected.b != g16dba64 ||
        selected.c != g16dba68) {
        void* tool = inventory->GetToolFromToolID(&selected);
        REF_ASSIGN(state->m798, tool);
    }

    REF_ASSIGN(state->m790, state->m798);
}

// @ 0x00ffe3a0
void SP::cSPSimulatorPlayerUFO_s00ff_e130::FUN_00ffe3a0(int context)
{
    void* server = MessageServer();
    ((void(__thiscall*)(void*, u32, int, int, int))VT(server)[0x18 / 4])(
        server, 0x490d429, 0, 0, 0);
    this->OnContextChange(context);
}

// @ 0x00ffe3d0
void SP::cSPSimulatorPlayerUFO_s00ff_e130::FUN_00ffe3d0(f32 value, bool flag)
{
    void** field;

    if (flag) {
        STOP_EFFECT(this->mEffectB4);

        if (value <= 0.0f) {
            STOP_EFFECT(this->mEffectB0);
            return;
        }

        field = &this->mEffectB0;
        if (!*field) {
            void* mgr = EffectsManagerPtr();
            CLEAR_EFFECT(*field);
            ((void(__thiscall*)(void*, u32, int, void**))VT(mgr)[0x2c / 4])(
                mgr, 0x7a564da0, 0, field);
        }
    } else {
        STOP_EFFECT(this->mEffectB0);

        if (value <= 0.0f) {
            STOP_EFFECT(this->mEffectB4);
            return;
        }

        field = &this->mEffectB4;
        if (!*field) {
            void* mgr = EffectsManagerPtr();
            CLEAR_EFFECT(*field);
            ((void(__thiscall*)(void*, u32, int, void**))VT(mgr)[0x2c / 4])(
                mgr, 0x2796d2d5, 0, field);
        }
    }

    if (!*field)
        return;

    if (!((bool(__thiscall*)(void*))VT(*field)[0x10 / 4])(*field))
        ((void(__thiscall*)(void*, int))VT(*field)[8 / 4])(*field, 0);

    ((void(__thiscall*)(void*, int, const f32*, int))VT(*field)[0x44 / 4])(
        *field, 4, &value, 1);

    Matrix3 scratch;
    Transform msg;
    msg.ctor();

    cSPGameDataUFO_s00ff_e130* ufo = this->mpPlayerUFO;
    msg.mOffset = *ufo->mSpatial.GetPosition();
    msg.mFlags |= 4;
    msg.mChangeCount++;

    Matrix3* mat = Matrix3FromQuaternion(&scratch, ufo->mSpatial.GetOrientation());
    msg.mRotation = *mat;
    msg.mFlags |= 2;
    msg.mChangeCount++;

    ((void(__thiscall*)(void*, Transform*))VT(*field)[0x18 / 4])(*field, &msg);
}

// @ 0x00ffe570
void SP::cSPSimulatorPlayerUFO_s00ff_e130::SetPlanetDestinationFromOffset( f32 xOffset, f32 yOffset, bool a, bool b, bool c, bool useOrientation, bool e)
{
    void* app = App();
    void* mode = ((void*(__thiscall*)(void*))VT(app)[0x50 / 4])(app);
    void* world = ((void*(__thiscall*)(void*))VT(mode)[0x38 / 4])(mode);
    if (!world)
        return;

    void* obj = ((void*(__thiscall*)(void*, u32))VT(world)[0xc / 4])(
        world, 0x303154cd);
    if (!obj)
        return;

    cSPGameDataUFO_s00ff_e130* data = (cSPGameDataUFO_s00ff_e130*)obj;
    Vector3 dir;

    if (useOrientation) {
        cSpatialObject_s00ff_e130* spatial = &this->mpPlayerUFO->mSpatial;
        FUN_0059aed0_s00ff_e130(&dir, &g15b626c, spatial->GetOrientation());
    } else {
        f32 inv = 1.0f / sqrtf(data->mDirection.x * data->mDirection.x +
                              data->mDirection.y * data->mDirection.y +
                              data->mDirection.z * data->mDirection.z);
        dir.x = data->mDirection.x * inv;
        dir.y = data->mDirection.y * inv;
        dir.z = data->mDirection.z * inv;
    }

    Vector3 base = dir;
    cSmoothCameraController* camera = FUN_00c37360();
    f32 angle = camera->CurrentDistance() * g14950d4;

    cSPGameDataUFO_s00ff_e130* ufo = this->mpPlayerUFO;
    Vector3 axis;
    axis.x = ufo->mSavedPos.y * dir.z - ufo->mSavedPos.z * dir.y;
    axis.y = ufo->mSavedPos.z * dir.x - ufo->mSavedPos.x * dir.z;
    axis.z = ufo->mSavedPos.x * dir.y - ufo->mSavedPos.y * dir.x;

    f32 invAxis = 1.0f / sqrtf(axis.x * axis.x + axis.y * axis.y +
                               axis.z * axis.z);
    f32 half1 = angle * yOffset * 0.5f;
    f32 sin1 = sinf(half1);
    f32 cos1 = cosf(half1);
    Quaternion q1;
    q1.x = axis.x * invAxis * sin1;
    q1.y = axis.y * invAxis * sin1;
    q1.z = axis.z * invAxis * sin1;
    q1.w = cos1;

    Vector3 rotated;
    FUN_0059aed0_s00ff_e130(&rotated, &ufo->mSavedPos, &q1);

    f32 half2 = angle * xOffset * 0.5f;
    f32 sin2 = sinf(half2);
    f32 cos2 = cosf(half2);
    Quaternion q2;
    q2.x = base.x * sin2;
    q2.y = base.y * sin2;
    q2.z = base.z * sin2;
    q2.w = cos2;

    Vector3 dest;
    FUN_0059aed0_s00ff_e130(&dest, &rotated, &q2);

    this->SetPlanetDestination(&dest, a, b, c, e);
    this->FUN_00ffc030();
}

// @ 0x00fff8e0
void* cSPSimulatorPlayerUFO_GetStarRecordUnderMouse(void* self)
{
    char* t = (char*)self;
    bool bVar4 = true;
    int ctx = (int)((int(__cdecl*)())GetUniverseContext)();
    if (ctx == 2) {
        void* p = FUN_00b3d4d0();
        int st = *(int*)((char*)p + 0x2c);
        if (st != 1 && st != 2) {
            void* app = SP_App();
            void* q = ((void*(__thiscall*)(void*))VFN_s00ff_f8e0(app, 0x50))(app);
            void* r = ((void*(__thiscall*)(void*, int))VFN_s00ff_f8e0(q, 0x40))(q, 0x1103192);
            if (r != 0) {
                void* m = ((void*(__thiscall*)(void*, int))VFN_s00ff_f8e0(r, 0xc))(r, 0x303154cc);
                if (m != 0) {
                    void* hud = FUN_0067dd50();
                    int info = ((int(__thiscall*)(void*))VFN_s00ff_f8e0(hud, 0x1c))(hud);
                    void* rec = *(void**)(t + 0x40);
                    if (*(unsigned char*)((char*)rec + 0x74c) == 0
                        || *(int*)((char*)info + 8) != gLastHudInfoA
                        || *(int*)((char*)info + 0xc) != gLastHudInfoB
                        || *(float*)((char*)m + 0) != 0.0f) {
                        gLastHudInfoA = *(int*)((char*)info + 8);
                        gLastHudInfoB = *(int*)((char*)info + 0xc);
                        float fv = ((float(__thiscall*)(void*))VFN_s00ff_f8e0(m, 0x5c))(m);
                        *(float*)&g_15b6244 = fv;
                    } else {
                        bVar4 = false;
                        if (gForceStarUpdate == 0)
                            return gStarRecordUnderMouse;
                    }
                }
            }
        } else {
            gLastHudInfoB = -1;
            gLastHudInfoA = -1;
        }
    } else {
        gLastHudInfoB = -1;
        gLastHudInfoA = -1;
    }
    if (bVar4) {
        gStarRecordUnderMouse = 0;
        void* app = SP_App();
        void* q = ((void*(__thiscall*)(void*))VFN_s00ff_f8e0(app, 0x50))(app);
        void* v = ((void*(__thiscall*)(void*))VFN_s00ff_f8e0(q, 0x1c))(q);
        float a[8] = {0};
        FUN_00fff800(v, v, 0, 0, 0);
        float dx = a[4] - a[0], dy = a[5] - a[1], dz = a[6] - a[2];
        float dist = dx * dx + dy * dy + dz * dz;
        (void)dist;
        (void)0;
    }
    return gStarRecordUnderMouse;
}

// @ 0x00fffc90
void FUN_00fffc90(int* param_1, int* param_2, int* param_3, float f1, float f2, float f3)
{
    FUN_00fff800(param_1, param_2, f1, f2, f3);
    for (int* it = param_2; it < param_3; ++it) {
        if (FUN_00ac0810(*it, *param_1)) {
            int* old = (int*)*it;
            if (old != 0)
                ((void(__thiscall*)(void*))VFN_s00ff_f8e0(old, 0))(old);
            int* src = (int*)*param_1;
            if (src != old) {
                if (src != 0)
                    ((void(__thiscall*)(void*))VFN_s00ff_f8e0(src, 0))(src);
                *it = (int)src;
                if (old != 0)
                    ((void(__thiscall*)(void*, int))VFN_s00ff_f8e0(old, 4))(old, 1);
            }
            FUN_00fff440(param_1, 0, (int)param_2 - (int)param_1 >> 2, 0);
            if (old != 0)
                ((void(__thiscall*)(void*, int))VFN_s00ff_f8e0(old, 4))(old, 1);
        }
    }
    FUN_00fff870(param_1, param_2, f1, f2, f3);
}

extern "C" char g_13f09b4[];                      // "Simulator"
extern "C" char g_13ef094[];                      // vtable of the ref-count base
extern "C" char g_13f585c[];                      // vtable of the wide string (first)
extern "C" char g_13f5858[];                      // vtable of the wide string (second)
extern "C" wchar_t g_1667bac[2];                  // the empty string
extern "C" wchar_t g_1468898[];                   // L"%lc%lc%ls"
extern "C" void __cdecl FUN_00881ae0(long long nValue, wchar_t* pBuffer, uint32_t nSize);   // 0x00881ae0 (EA::Locale::SetNumberString)
extern "C" void* __cdecl FUN_0041e050(void* pDestination, const wchar_t* pFormat, ...);     // 0x0041e050 (WStr_Format)
struct tRefWString {                              // a ref-counted wide string object
    void*    mpVtblA;                             // +0x00
    void*    mpVtblB;                             // +0x04
    int      mRefCount;                           // +0x08
    wchar_t* mpBegin;                             // +0x0c
    wchar_t* mpEnd;                               // +0x10
    wchar_t* mpCapacity;                          // +0x14
    uint32_t mField18;                            // +0x18
};

// @ 0x00fffdd0
void SP::cSPSimulatorPlayerUFO_s00ff_e130::FUN_00fffdd0(bool bGain, int nAmount)
{
    uint32_t nKey = 0;
    switch (FUN_01021080()) {
    case 0: nKey = 0xb2b0ae6a; break;
    case 1: nKey = 0x92d2d44f; break;
    case 2: nKey = 0x3e43e2d6; break;
    default: break;
    }
    void* pEffect = 0;
    void* pEm = EffectsManagerPtr();
    if (((bool(__thiscall*)(void*, uint32_t, int, void**))VFN(pEm, 0x2c))(pEm, nKey, 0, &pEffect)) {
        ((void(__thiscall*)(void*, int))VFN(pEffect, 0x08))(pEffect, 0);

        tXformMsg msg;
        msg.mFlags = 0;
        msg.mCount = 0;
        msg.mf04 = gUFOEffectTransform.mX;
        msg.mf08 = gUFOEffectTransform.mY;
        msg.mf0c = gUFOEffectTransform.mZ;
        msg.mf10 = kRealOne;
        msg.mMat.Assign(gUFOEffectTransform.mRotation);

        msg.mOffset = *(const tXformVec*)mpPlayerUFO->mSpatial.GetPosition();
        msg.mFlags |= 4;
        msg.mCount++;

        Matrix3 rotation;
        msg.mMat = *(const rw::math::fpu::Matrix33Template<float, 0>*)
            Matrix3FromQuaternion(&rotation, mpPlayerUFO->mSpatial.GetOrientation());
        msg.mFlags |= 2;
        msg.mCount++;
        ((void(__thiscall*)(void*, tXformMsg*))VFN(pEffect, 0x14))(pEffect, &msg);

        wchar_t szAmount[16];
        FUN_00881ae0((long long)nAmount, szAmount, 0x10);
        tRefWString* pText = (tRefWString*)operator_new(0x1c, g_13f09b4, 0, 0, 0, 0);
        if (pText) {
            pText->mpVtblB = g_13ef094;
            pText->mRefCount = 0;
            pText->mpVtblA = g_13f585c;
            pText->mpVtblB = g_13f5858;
            pText->mpBegin = g_1667bac;
            pText->mpEnd = g_1667bac;
            pText->mpCapacity = g_1667bac + 1;
            ((void(__thiscall*)(void*))VFN(pText, 0x00))(pText);
        }
        FUN_0041e050(&pText->mpBegin, g_1468898, bGain ? 0x2692 : 0x268a, 0x2b, szAmount);
        ((void(__thiscall*)(void*, int, void*))VFN(pEffect, 0x4c))(pEffect, 8, pText);
        if (pText)
            ((void(__thiscall*)(void*))VFN(pText, 0x04))(pText);
    }
    if (pEffect != 0)
        ((void(__thiscall*)(void*, int))VFN(pEffect, 0x04))(pEffect, 1);
}

// @ 0x01000000
void cSPSimulatorPlayerUFO_AutoAddSpiceToCargo(void* self, int param_2)
{
    char* t = (char*)self;
    (void)t;
    int empire = (int)((int(__cdecl*)())GetUniverseContext)();
    (void)empire;
    (void)param_2;
}

struct cPlanetCamAnchor {                  // the active planet as the camera trigger sees it
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual float* GetPosition();               // +0x2c
    virtual float* GetOrientation();            // +0x30
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual float GetNearRadius();              // +0x70
    virtual float GetFarRadius();               // +0x74
};
struct cActionTarget_s01000520 {            // the trigger target: position, orientation and two radii
    float mPosition[3];                         // 0x00
    float mOrientation[4];                      // 0x0c
    float mNearRadius;                          // 0x1c
    float mFarRadius;                           // 0x20
    float mPad24[2];                            // 0x24
    void* mpOwner;                              // 0x2c
    void Init(const float* pPosition, const float* pOrientation);   // 0x00ad79d0 (ret 8)
    void Destroy();                             // 0x00ad7ad0
};
struct cTriggerMgr_s01000520 {
    void PostAction(uint32_t nId, cActionTarget_s01000520* pTarget, int nFlag);   // 0x00ae09b0 (ret 0xc)
};
struct cPlanetRecordCheck {
    bool FUN_00bba100();                        // 0x00bba100
};
struct cSpaceGameCheck {
    int FUN_01004c00();                         // 0x01004c00 (count of creatures in state 8)
};
struct cEditorModeStop {
    void StopEditorPlay();                      // 0x00fdc490
};
struct cMessageServer_s01000520 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Post(uint32_t nId, int a, int b, int c);   // +0x18
};
struct cSPSimulatorPlayerUFO_s01000520 {
    void AutoAddSpiceToCargo(void* pPlanet);    // 0x01000000
    void OnPlanetMoveDone();                    // 0x01000520
};

// @ 0x01000520
void cSPSimulatorPlayerUFO_s01000520::OnPlanetMoveDone()
{
    cPlanetCamAnchor* pPlanet = (cPlanetCamAnchor*)SP_GetActivePlanet();
    cPlanetRecordCheck* pRecord = (cPlanetRecordCheck*)SP_GetActivePlanetRecord();
    if (pPlanet != 0 && pRecord != 0) {
        ((cEditorModeStop*)FUN_00fd9c60())->StopEditorPlay();
        AutoAddSpiceToCargo(pPlanet);
        if (((cSpaceGameCheck*)SP_SpaceGameGet())->FUN_01004c00() == 0 && pRecord->FUN_00bba100()) {
            float position[3];
            float* pPosition = pPlanet->GetPosition();
            position[0] = pPosition[0];
            position[1] = pPosition[1];
            position[2] = pPosition[2];
            float orientation[4];
            float* pOrientation = pPlanet->GetOrientation();
            orientation[0] = pOrientation[0];
            orientation[1] = pOrientation[1];
            orientation[2] = pOrientation[2];
            orientation[3] = pOrientation[3];
            cActionTarget_s01000520 target;
            target.Init(position, orientation);
            target.mFarRadius = pPlanet->GetNearRadius();
            target.mNearRadius = pPlanet->GetFarRadius();
            ((cTriggerMgr_s01000520*)FUN_00b3d4d0())->PostAction(0x5f848353, &target, 0);
            FUN_01041c50("SPG_RareDetector", 0x5b1c895, 0);
            target.Destroy();
        }
    }
    ((cMessageServer_s01000520*)SP_MessageServer())->Post(0x490d429, 0, 0, 0);
}

// @ 0x01000dc0
void FUN_01000dc0(void)
{
    void* sg = SP_SpaceGameGet((void*)0x16dbf04);
    void* inv = ((cSPSimulatorSpaceGame_s0100_0740*)sg)->GetPlayerInventory();
    void* tool = ((cSPPlayerInventory*)inv)->GetToolFromToolID((void*)0x16dbf04);
    if (tool == 0) return;
    if (((bool(__thiscall*)(void*))0x104ff10)(tool)) return;

    int empireID = SP_GetPlayerEmpireID();

    void* nm = SP_NounManager();
    char* vec = (char*)((void*(__thiscall*)(void*, void*, void*, void*, void*, void*))0xb21340)
                    (nm, FUN_00cd7d10, FUN_00d3d420, FUN_00ad48b0, FUN_00b1e500, (void*)0x18ebadc);
    void** begin = *(void***)(vec + 4);
    int count = (int)((*(char**)(vec + 8) - (char*)begin) >> 2);

    for (int i = 0; i < count; ++i) {
        cGameDataUFO* noun = (cGameDataUFO*)begin[i];
        if (noun == 0) continue;
        if (noun->mNounType_714 != 3) continue;
        if (((int(__thiscall*)(void*))VT(noun)[0x4c / 4])(noun) != empireID) continue;

        void* toolp = &noun->mTool_508;
        float buf[3];
        void* t = SP_NormalizedSafe(buf, noun->mPosition_718, 0);
        ((void(__thiscall*)(void*, float, int, int, void*, int))VT(toolp)[0x18 / 4])
            (toolp, g_013ef548, -1, 0, t, 0);
        return;
    }
}

// @ 0x010021a0
void Cls::Run(Civ* target)
{
    if (!target)
        return;
    if (FUN_00b3d380_s0100_21a0()->pauseBits & 1)
        return;
    Civ* cur = FUN_01021240_s0100_21a0();
    if (cur == target)
        return;
    bool flag = (owner->b74c == 0);
    int cost = FUN_00ffc4e0(cur, target);
    Empire* emp = FUN_01021300_s0100_21a0();
    if (!emp)
        return;
    if (!g_015fd928 || g_015fd928->listNext == &g_015fd928->listNext) {
        if (cost > emp->FUN_00c30cb0()) {
            FUN_01043500(0x3e7e341, 0);
            return;
        }
    }
    FUN_01043500(0x3e7e349, 0);
    emp->FUN_00c31a00(-cost);
    TerrainSphere* sphere = FUN_00b3d300()->GetCurrentTerrainSphere();
    if (sphere->FUN_00c772c0(0x5f1f0bc))
        sphere->FUN_00c77bf0(0x5f1f0ca);
    int playerId = FUN_01021090();
    if (cur->FUN_00bb9ae0() == 5 && cur->GetAvatar() != playerId) {
        StarEmpire* se = FUN_00b3d2a0_s0100_21a0()->GetEmpireByID(cur->GetAvatar());
        if (se && !se->FUN_00c30910() && gSimUniverse->FUN_010107b0(se->f84) == 3)
            FUN_00b3d2c0()->RecordEvent(cur->GetAvatar(), playerId, 0x5b942d0, 1.0f);
    }
    sphere = FUN_00b3d300()->GetCurrentTerrainSphere();
    if (FUN_00c8bb00(cur))
        sphere->FUN_00c7ba90(cur);
    FUN_01021230_s0100_21a0()->f44 = 1;
    IObj3** pf34 = &FUN_00b3d470()->f34;
    (*pf34)->Do(0);
    FUN_010219b0(target, 0);
    IVisualEffect* e0 = eff.p;
    if (e0)
        e0->v3(1);
    uint32_t hash = FNV1_String8("UI_common_reticle_goto_screen", 0x811c9dc5, 1);
    EffectsManagerT* em = FUN_0067ddd0();
    if (em->GetEffect(hash, 0, eff.AsPPTypeParam())) {
        XformMsg msg;
        msg.SetPos(target->GetPos());
        eff.p->v6(&msg);
        eff.p->v2(0);
    }
    Vector3_s0100_21a0 pos(*target->GetPos());
    FUN_00b3d470()->FUN_01036940(pos);
    if (flag && FUN_00ffdbb0())
        FUN_01041c50("SPG_TravelNearCore", 0x5f776d6, 0);
    FUN_01001360(target->GetPos());
    FUN_01046fc0()->FilterHelperRebuildAll();
    Owner* o = owner;
    if (o->f7f4 > 0.0f) {
        o->FUN_00c389f0(-FUN_0102f810_s0100_21a0()->GetTravelFuelCost());
    } else {
        o->sub508.Apply(FUN_0102f810_s0100_21a0()->FUN_0102fe60(), -1, 5, (void*)0x16dba18, 0);
    }
    owner->FUN_00c3c360(target);
    FUN_00b3d2a0_s0100_21a0()->FUN_00bb57b0(target, 0);
    FUN_00b3d360()->FUN_00b7dec0();
    StarVec* stars = target->FUN_00bba790();
    for (int i = 0; i < stars->size(); i++) {
        Star* s = stars->begin[i];
        if (s->kind != 0 && s->kind != 1 && !s->FUN_00b8d970()) {
            PlanetRef ref;
            ref.p = 0;
            FUN_00b3d2a0_s0100_21a0()->GetOrActivatePlanet(s, ref.AsPPTypeParam());
            FUN_00b3d360()->FUN_00b7daf0(ref.p);
            if (ref.p)
                ref.p->Free();
        }
    }
    int myAvatar = target->GetAvatar();
    int pid = FUN_01021090();
    int stmp = FUN_00b3d2a0_s0100_21a0()->FUN_00885c90();
    SimUniverse* univ = gSimUniverse;
    float grobCap = univ->grobCap;
    float empireCap = univ->empireCap;
    UIntSet set;
    {
        Holder* h = FUN_01002bd0_s0100_21a0()->f30;
        CivVec& v = h->civs;
        for (Civ** it = v.Begin(); it != v.End(); ++it) {
            Civ* c = *it;
            int av = c->GetAvatar();
            if (av != myAvatar && av != pid) {
                uint32_t key = av;
                if (set.find(key).node == set.end()) {
                    float d = FUN_010434e0(c->GetPos(), target->GetPos());
                    float cap = (av == stmp) ? grobCap : empireCap;
                    if (cap >= d)
                        set.DoInsertValue(key, Tag());
                }
            }
        }
    }
    for (SetNode* n = set.begin(); n != set.end(); n = RBTreeIncrement(n))
        univ->AdjustAwareness(n->value, 4);
    if (myAvatar != -1 && myAvatar != pid)
        univ->AdjustAwareness(myAvatar, 2);
    FUN_0067dcc0()->Post(0x55bd8f7, 0, 0, 0);
    FUN_0067dcc0()->Post(0x6174b67, 0, 0, 0);
    if (FUN_01002bd0_s0100_21a0()) {
        if (FUN_01002bd0_s0100_21a0()->GetPlayerTribe())
            FUN_01002bd0_s0100_21a0()->GetPlayerTribe()->FUN_00fe5430(0x16, 1);
    }
    IQ* q = FUN_0067dd10()->GetL2()->GetNode(0x1103192);
    if (q) {
        void* r = q->Query(0x303154cc);
        if (r)
            ((tHost*)r)->FUN_01017000();
    }
}

// @ 0x010027b0
void* PlayerUFO::AddPosseMember(int param_2, char param_3)
{
    TerrainSphereFull* ts = (TerrainSphereFull*)FUN_00b3d300()->GetCurrentTerrainSphere();
    int maxMembers = ts->mMaxMembers;
    if (maxMembers == 0)
        return 0;

    int playerEmpireId = FUN_01021090();

    int count = 0;
    for (ListBuf* n = mPosse.mpNext; n != &mPosse; n = n->mpNext)
        ++count;

    bool doAdd = true;
    EmpireView* chosen = 0;
    if (count > 0 && maxMembers <= count) {
        doAdd = false;
        for (ListBuf* n = mPosse.mpNext; n != &mPosse; n = n->mpNext) {
            EmpireView* emp = (EmpireView*)FUN_00b3d2a0_s0100_21a0()->GetEmpireByID(n->mValue);
            if (emp != 0 && emp->mId != playerEmpireId) {
                if (chosen != 0) {
                    int empLvl = emp->GetWeaponryLevel();
                    int chosenLvl = chosen->GetWeaponryLevel();
                    if (chosenLvl <= empLvl)
                        continue;
                }
                chosen = emp;
            }
        }
        if (chosen != 0) {
            doAdd = true;
            FUN_01001700(chosen->mId, 0);
            if (param_3 != 0)
                FUN_00b3d3e0()->PostFeedbackEvent(0x36d582f0, 0x131a9f54, 0, 0, 1, 0);
        }
    }

    GameDataUFO* ufo = 0;
    if (doAdd) {
        ListBuf* node = (ListBuf*)operator_new(0xc, "Simulator", 0, 0, (void*)0x13ebb38, 0xd1);
        node->mValue = param_2;
        node->mpNext = mPosse.mpNext;
        node->mpPrev = mPosse.mpPrev;
        mPosse.mpPrev->mpNext = node;
        mPosse.mpPrev = node;

        EmpireView* emp2 = (EmpireView*)FUN_00b3d2a0_s0100_21a0()->GetEmpireByID(param_2);
        int cnt2 = 0;
        for (ListBuf* n = mPosse.mpNext; n != &mPosse; n = n->mpNext)
            ++cnt2;
        ufo = AddHighLODAlliedUFO(emp2, 0, cnt2);
        PositionPosseMembers();
        if (param_3 != 0 && param_2 != playerEmpireId)
            FUN_00b3d3e0()->PostFeedbackEvent(0xa0c7000a, 0x131a9f54, 0, 0, 1, 0);

        if (FUN_01021090() != ufo->GetEmpireId()) {
            int key = emp2->GetUFOKey();
            Pollinator* pol = (Pollinator*)emp2->GetPollinator(0x27ef0ff0, key);
            pol->UpdateProperty(0x27ef0ff0, key);
        }

        int ctx = FUN_01021080();
        if (ctx == 0) {
            PlanetModelT* model = FUN_00b3d350();
            void* r = ufo->inner34.Slot2c(DAT_01477fc0, DAT_013fec70);
            Vector3_s0100_21a0 p0;
            model->MakeRandomWorldPosition(&p0, r);
            Vector3_s0100_21a0 scr;
            scr.x = p0.x * DAT_013ef54c;
            scr.y = p0.y * DAT_013ef54c;
            scr.z = p0.z * DAT_013ef54c;
            uint32_t orient[4];
            void* o = model->BuildSurfaceOrientation(orient, &p0);
            ufo->FUN_00c3aa40(&scr, o);
        } else if (ctx == 1) {
            Viewer* viewer = FUN_0067dd10()->GetL2()->GetViewer();
            Vector3_s0100_21a0 cam;
            viewer->GetCameraLocationInfo(0, &cam, 0, 0);
            PlanetObj* act = FUN_01021260_s0100_21a0();
            Vector3_s0100_21a0 scr;
            scr.x = cam.x * gCameraDistanceScale;
            scr.y = cam.y * gCameraDistanceScale;
            scr.z = cam.z * gCameraDistanceScale;
            Vector3_s0100_21a0* base = act->GetPos();
            Vector3_s0100_21a0 dst;
            dst.x = base->x + scr.x;
            dst.y = base->y + scr.y;
            dst.z = base->z + scr.z;
            ufo->SetDestination(&dst);
            ufo->PopToDestination();
        } else if (ctx == 2) {
            Rec1021230* r2 = FUN_01021230_s0100_21a0();
            ufo->SetDestination(r2->FUN_00c8b360());
            ufo->PopToDestination();
        }

        if (emp2 != 0) {
            uint32_t sound = 0;
            switch (emp2->mArchetype) {
            case 0: sound = 0x99422df0; break;
            case 1: sound = 0xd3feb879; break;
            case 2: sound = 0x350cfd88; break;
            case 3: sound = 0x51d62aab; break;
            case 4: sound = 0xf628f0e1; break;
            case 5: sound = 0x8b050578; break;
            case 6: sound = 0xdb4ad9f1; break;
            case 7: sound = 0xb07352e1; break;
            case 8: sound = 0x2b67bd78; break;
            default:
                if ((void*)FUN_01021300_s0100_21a0() == (void*)emp2)
                    sound = 0xb261f252;
                break;
            }
            AT* at = GetSystemAT();
            KillSetiEffects(sound, at != 0 ? at->Slot20() : 0);
        }
        FUN_010666a0(ufo)->FUN_0106b500();
    }
    return ufo;
}

// Retail initial values (0x015b6220, 0x015b6254, 0x015b7434, 0x015b6248, 0x016dc018, 0x016dc0f8).
UFOTuning gUFOTuning = { 3.0f, 0.01f, 3.0f, { 0.03f, 0.015f, 0.1f }, { 0.3f, 0.02f, 0.3f } };
float gCameraDistanceScale = 5.0f;
unsigned char gForceStarUpdate = 0;
void* gStarRecordUnderMouse = 0;
int gLastHudInfoB = -1, gLastHudInfoA = -1;
UFOEffectTransform gUFOEffectTransform;
