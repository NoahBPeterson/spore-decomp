// Functions near 0x00c709d0 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
#include "SP/cPlanet.h"
#include <math.h>
#include <intrin.h>
struct cKey3;
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    void FUN_00b8dfe0(int);  // 0x00b8dfe0
    void FUN_00b8dde0(cKey3*, int);  // 0x00b8dde0
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};

#define SqrtF(x) ((float)sqrt((double)(x)))

struct PlanetData;
struct cPlanet_s00c8_30f0;
struct IntVec { int* begin; int* end; int* cap; };
struct MinMax { float mn, mx; };

struct RandomLCG;

struct ArtifactEntry {
    uint32_t mKey;
    uint32_t mData04[3];
    short mId;
    uint16_t mData12;
    uint32_t mData14[6];
};

struct PlanetData {
    void* GetCommContext_00ce6950();     // 0x00ce6950 thiscall (cStarRecordRef::GetCommContext)
    virtual int AddRef();          // +0x0
    virtual int Release();         // +0x4
    char pad_08[0x28 - 4];
    uint32_t mField28;             // +0x28
    uint32_t mField2C;             // +0x2c
    char pad_2d[0x44 - 0x30];
    float mPosX;                   // +0x44
    float mPosY;                   // +0x48
    float mPosZ;                   // +0x4c
    char pad_50[0x98 - 0x50];
    uint8_t mField98;              // +0x98
    char pad_99[0xb0 - 0x99];
    float mB0;                     // +0xb0
    float mB4;                     // +0xb4
    float mB8;                     // +0xb8
    uint32_t* mpBC;                // +0xbc
    uint32_t* mpC0;                // +0xc0
    char pad_c4[0xd0 - 0xc4];
    uint32_t* mpD0;                // +0xd0
    uint32_t* mpD4;                // +0xd4
    char pad_d8[0x124 - 0xd8];
    int mField124;                 // +0x124
    char pad_128[0x134 - 0x128];
    ArtifactEntry* mpArtifactsBegin;  // +0x134
    ArtifactEntry* mpArtifactsEnd;    // +0x138
    char pad_13c[0x15c - 0x13c];
    uint32_t mp15C;               // +0x15c
    uint32_t mp160;               // +0x160
    char pad_164[0x170 - 0x164];
    uint32_t mp170;               // +0x170
    uint32_t mp174;               // +0x174

    void* fn_00b8dec0(int i);
    void* fn_00b8de30();
    void  fn_00b8df80(int i);
    void* fn_00b8dad0();
    bool  fn_00b8dac0();
    int   fn_00b8da70();
    void  fn_00b8d920(int b);    void  fn_00b8d910();
};

struct cPlanet_s00c8_30f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int  v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();

    char pad_68[0x68 - 4];
    void* mp68;                    // +0x68
    char pad_6c[0xa6 - 0x6c];
    uint8_t mFieldA6;              // +0xa6
    char pad_a7[0xd4 - 0xa7];      // +0xd4 cGameData subobject
    void* mpGD_vptr;               // +0xd4
    char pad_d8[0x100 - 0xd8];
    void* mp100;                   // +0x100
    char pad_104[0x108 - 0x104];
    void* mpCommon;                // +0x108
    char pad_10c[0x13c - 0x10c];
    PlanetData* mpPlanet;          // +0x13c
    uint32_t mField140;            // +0x140
    char pad_144[0x154 - 0x144];
    void* mp154;                   // +0x154
    uint32_t mField158;            // +0x158
    char pad_15c[0x184 - 0x15c];
    float mField184;               // +0x184
    void* mp188;                   // +0x188
    void* mp18c;                   // +0x18c
    char pad_190[0x1bc - 0x190];
    uint32_t mField1BC;            // +0x1bc
    char pad_1c0[0x1c4 - 0x1c0];
    uint32_t mField1C4;            // +0x1c4

    float GetAtmosphereScore();
    void  FUN_00c70a00(float f);
    float GetTemperatureScore();
    void  FUN_00c70a50(float f);
    int   FUN_00c70a70();
    void  FUN_00c70aa0(float f);
    bool  FUN_00c70b20(int a, int b);    bool  FUN_00c70b50();
    void  FUN_00c70bc0(int v);
    int   FUN_00c70c10();
    int   FUN_00c70c90();
    bool  FUN_00c70d10(uint32_t* key);
    bool  FUN_00c70d40(uint32_t* key);
    int   FUN_00c70d70(uint32_t* key);
    int   GetTechLevel();
    void  FUN_00c70fb0();
    int   FUN_00c70fd0(int a);
    PlanetData* FUN_00c71040(int a);
    int   FUN_00c710c0();
    int   FUN_00c71120();
    void  FUN_00c711e0(int id);
    void  FUN_00c71370(int id);
    void  FUN_00c713c0(int a);
    void  FUN_00c713f0();
    bool  FUN_00c71400(int i);
    cPlanet_s00c8_30f0* FUN_00c71430(int i, char on);
    float FUN_00c71470();
    void  FUN_00c71560(uint32_t mask);
    void  FUN_00c71680();
    void  FUN_00c71750(PlanetData* p);
    void  FUN_00c71910();
    void  FUN_00c719d0(int mode);
    void* FUN_00c71570();
    int   FUN_00c70880();
    void  fn_00c8b2e0();
};

void*  __stdcall TerraformingManager_00b3d430(void* p);
struct TerraformingMgr { void F670(); };

uint32_t* eastl_find_00ac0d80(uint32_t* first, uint32_t* last, uint32_t* key);
namespace SP { void   CalculateWaterScoreRange(void* out, float a, float b); }
struct SimCivObject_c7;
struct WorldObject_c7;
bool   SimCivObject_IsHomePlanetOfPlayer(SimCivObject_c7* self, WorldObject_c7* pObj, char flag);

int    SimCivObject_Func705c0(SimCivObject_c7* self, int amount);

struct RandomLCG { uint32_t RandomUint32Uniform(int n); };

// @ 0x00c709d0
float cPlanet_s00c8_30f0::GetAtmosphereScore()
{    return mpPlanet != 0 ? mpPlanet->mB0 : 0.5f;}

// @ 0x00c70a00
void cPlanet_s00c8_30f0::FUN_00c70a00(float f) { mpPlanet->mB0 = f; }

// @ 0x00c70a20
float cPlanet_s00c8_30f0::GetTemperatureScore()
{    return mpPlanet != 0 ? mpPlanet->mB4 : 0.5f;}

// @ 0x00c70a50
void cPlanet_s00c8_30f0::FUN_00c70a50(float f) { mpPlanet->mB4 = f; }

// @ 0x00c70a70
int cPlanet_s00c8_30f0::FUN_00c70a70()
{
    if (mpPlanet != 0 && mpPlanet->mB8 >= 0.0f) return 1;
    return 0;
}

// @ 0x00c70aa0
void cPlanet_s00c8_30f0::FUN_00c70aa0(float f)
{
    if (mpPlanet != 0) {
        MinMax mm;
        SP::CalculateWaterScoreRange(&mm, mpPlanet->mB0, mpPlanet->mB4);
        f = SseClamp(f, mm.mn, mm.mx);
        mpPlanet->mB8 = f;
    }
}

// @ 0x00c70b20
bool cPlanet_s00c8_30f0::FUN_00c70b20(int a, int b)
{
    if (a == 0) return false;
    PlanetData* pd = mpPlanet;
    return SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7*)pd, (WorldObject_c7*)a, (char)b);
}

// @ 0x00c70bc0
void cPlanet_s00c8_30f0::FUN_00c70bc0(int v) { if (mpPlanet != 0) mpPlanet->mField124 = v; }

struct SpeciesKey {
    uint32_t instance;
    uint32_t type;
    uint32_t group;
};

// @ 0x00c70d10
bool cPlanet_s00c8_30f0::FUN_00c70d10(uint32_t* key)
{
    PlanetData* pd = mpPlanet;
    uint32_t* last = pd->mpD4;
    return eastl_find_00ac0d80(pd->mpD0, last, key) != last;
}

// @ 0x00c70e00
int cPlanet_s00c8_30f0::GetTechLevel()
{
    PlanetData* pd = mpPlanet;
    if (pd != 0) return ((::SimCivObject_c7_s00b8_dab0*)pd)->GetRecordType();
    return 1;
}

float __cdecl FUN_00c70e20(PlanetData* pd, int mode);

// @ 0x00c70fb0
void cPlanet_s00c8_30f0::FUN_00c70fb0()
{
    PlanetData* pd = mpPlanet;
    ((TerraformingMgr*)TerraformingManager_00b3d430(pd))->F670();
    _ReadWriteBarrier();
}

// @ 0x00c70fd0
int cPlanet_s00c8_30f0::FUN_00c70fd0(int a)
{
    if (mp154 == 0) return 0;
    PlanetData* pd = mpPlanet;
    return SimCivObject_Func705c0((SimCivObject_c7*)pd, a);
}

// @ 0x00c710c0
int cPlanet_s00c8_30f0::FUN_00c710c0()
{
    IntVec& v = *(IntVec*)&mpPlanet->mp15C;
    return (int)(v.end - v.begin);
}

// @ 0x00c71120
int cPlanet_s00c8_30f0::FUN_00c71120()
{
    IntVec& v = *(IntVec*)&mpPlanet->mp170;
    return (int)(v.end - v.begin);
}

// @ 0x00c71160  SP::RemoveArtifact
void __cdecl RemoveArtifact_00c71160(PlanetData* planet, const uint32_t* key, int id);

// @ 0x00c71370
void cPlanet_s00c8_30f0::FUN_00c71370(int id)
{
    PlanetData* pd = mpPlanet;
    int n = (int)(pd->mp174 - pd->mp170) >> 2;
    int i = 0;
    _ReadWriteBarrier();
    if (n > 0) {
        uint32_t* e = (uint32_t*)pd->mp170;
        do {
            if (*e == (uint32_t)id) { ((::cPlanetModel_s00b8_d190*)mpPlanet)->FUN_00b8dfe0(i); return; }
            ++i; ++e;
        } while (i < n);
    }
}

// @ 0x00c713c0
void cPlanet_s00c8_30f0::FUN_00c713c0(int a) { if (mpPlanet != 0) ((::cPlanetModel_s00b8_d190*)mpPlanet)->FUN_00b8dde0((cKey3*)a, 0); }

// @ 0x00c71430
cPlanet_s00c8_30f0* cPlanet_s00c8_30f0::FUN_00c71430(int i, char on)
{
    if ((unsigned)i < 5) {
        uint32_t bit = 1u << (i & 0x1f);
        if (on) mField1BC |= bit;
        else    mField1BC &= ~bit;
    }
    return this;
}

// @ 0x00c71560
void cPlanet_s00c8_30f0::FUN_00c71560(uint32_t mask) { mpPlanet->mField2C &= mask; }

// Link aliases: other stand-in classes used by callers of the same retail functions.
struct WideObj {
    float GetScaleY();  // 0x00c709d0
    float GetScaleX();  // 0x00c70a20
};
float WideObj::GetScaleY() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    return self->mpPlanet != 0 ? self->mpPlanet->mB0 : 0.5f;
}
float WideObj::GetScaleX() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    return self->mpPlanet != 0 ? self->mpPlanet->mB4 : 0.5f;
}

struct TObj {
    void F_c70a00(float f);  // 0x00c70a00
    void F_c70a50(float f);  // 0x00c70a50
    void F_c70aa0(float f);  // 0x00c70aa0
    char F_c70a70();         // 0x00c70a70
};
void TObj::F_c70a00(float f) { ((cPlanet_s00c8_30f0*)this)->mpPlanet->mB0 = f; }
void TObj::F_c70a50(float f) { ((cPlanet_s00c8_30f0*)this)->mpPlanet->mB4 = f; }
void TObj::F_c70aa0(float f) {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    if (self->mpPlanet != 0) {
        MinMax mm;
        SP::CalculateWaterScoreRange(&mm, self->mpPlanet->mB0, self->mpPlanet->mB4);
        f = SseClamp(f, mm.mn, mm.mx);
        self->mpPlanet->mB8 = f;
    }
}
char TObj::F_c70a70() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    if (self->mpPlanet != 0 && self->mpPlanet->mB8 >= 0.0f) return 1;
    return 0;
}

struct cPlanet_s00b8_c330 { float GetTemperature(); };  // 0x00c70a20
float cPlanet_s00b8_c330::GetTemperature() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    return self->mpPlanet != 0 ? self->mpPlanet->mB4 : 0.5f;
}
struct cPlanet { float GetLavaSomething(); };  // stand-in for _at_00b40000.cpp's cPlanet
float cPlanet::GetLavaSomething() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    return self->mpPlanet != 0 ? self->mpPlanet->mB4 : 0.5f;
}

struct cEmpire_1057bd0;
struct cPlanetContext_1057bd0 {
    bool IsUnlockedFor(cEmpire_1057bd0*, int);  // 0x00c70b20
    int  GetTechLevel();                        // 0x00c70e00
};
bool cPlanetContext_1057bd0::IsUnlockedFor(cEmpire_1057bd0* empire, int b) {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    if ((int)empire == 0) return false;
    return SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7*)self->mpPlanet,
                                             (WorldObject_c7*)empire, (char)b);
}

int cPlanetRecordType(cPlanet_s00c8_30f0* self) {
    PlanetData* pd = self->mpPlanet;
    if (pd != 0) return ((::SimCivObject_c7_s00b8_dab0*)pd)->GetRecordType();
    return 1;
}
int cPlanetContext_1057bd0::GetTechLevel() {
    return cPlanetRecordType((cPlanet_s00c8_30f0*)this);
}
struct Planet { int F00c70e00(); };
int Planet::F00c70e00() { return cPlanetRecordType((cPlanet_s00c8_30f0*)this); }
struct cPlanet_s00d5_6c30__action { int GetToolMode(); };
int cPlanet_s00d5_6c30__action::GetToolMode() { return cPlanetRecordType((cPlanet_s00c8_30f0*)this); }
struct cPlanet_s0106_5c30 { int GetToolMode(); };
int cPlanet_s0106_5c30::GetToolMode() { return cPlanetRecordType((cPlanet_s00c8_30f0*)this); }
struct SimCtx { int GetCityEconomy(); };
int SimCtx::GetCityEconomy() { return cPlanetRecordType((cPlanet_s00c8_30f0*)this); }
struct PlanetTool { int GetToolMode(); };
int PlanetTool::GetToolMode() { return cPlanetRecordType((cPlanet_s00c8_30f0*)this); }
SP::eTechLevel SP::cPlanet::GetTechLevel() const {
    return (SP::eTechLevel)cPlanetRecordType((cPlanet_s00c8_30f0*)this);
}

struct Terraforming { void* GetTerraformScore(); };  // 0x00c70fb0
void* Terraforming::GetTerraformScore() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    ((TerraformingMgr*)TerraformingManager_00b3d430(self->mpPlanet))->F670();
    _ReadWriteBarrier();
    return 0;
}
namespace SP { namespace {
struct cPlanetH474b0 { int Count(); };  // 0x00c70fb0
int cPlanetH474b0::Count() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    ((TerraformingMgr*)TerraformingManager_00b3d430(self->mpPlanet))->F670();
    _ReadWriteBarrier();
    return 0;
}
} }
namespace SP {
struct cPlanet_s0102_5840 { unsigned int GetSeed(); };  // 0x00c70fb0
unsigned int cPlanet_s0102_5840::GetSeed() {
    cPlanet_s00c8_30f0* self = (cPlanet_s00c8_30f0*)this;
    ((TerraformingMgr*)TerraformingManager_00b3d430(self->mpPlanet))->F670();
    _ReadWriteBarrier();
    return 0;
}
}

struct StarWorld { int count(); };  // 0x00c710c0
int StarWorld::count() {
    IntVec& v = *(IntVec*)&((cPlanet_s00c8_30f0*)this)->mpPlanet->mp15C;
    return (int)(v.end - v.begin);
}
struct cSpawner { int CountSpawns(); };  // 0x00c71120
int cSpawner::CountSpawns() {
    IntVec& v = *(IntVec*)&((cPlanet_s00c8_30f0*)this)->mpPlanet->mp170;
    return (int)(v.end - v.begin);
}
struct ResourceKey;
struct cPlanet_s00fd_eac0 { void SetPlanetKey(const ResourceKey*); };  // 0x00c713c0
void cPlanet_s00fd_eac0::SetPlanetKey(const ResourceKey* a) {
    ((::cPlanetModel_s00b8_d190*)((cPlanet_s00c8_30f0*)this)->mpPlanet)->FUN_00b8dde0((cKey3*)a, 0);
}
struct cPlanet_s00fe_2ec0 { void Fn430(int, int); };  // 0x00c71430
void cPlanet_s00fe_2ec0::Fn430(int i, int on) {
    ((cPlanet_s00c8_30f0*)this)->FUN_00c71430(i, (char)on);
}
struct cEventLog { void SetStoryFlag(int, int); };  // 0x00c71430
void cEventLog::SetStoryFlag(int i, int on) {
    ((cPlanet_s00c8_30f0*)this)->FUN_00c71430(i, (char)on);
}

// Stand-in free-function names used by callers of 0x00c710c0.
int __cdecl GetCityHallIcon() { return 0; }
void* __cdecl GetNodeParent(void* p) { return p; }

