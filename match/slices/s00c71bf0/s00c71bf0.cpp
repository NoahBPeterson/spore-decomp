// Slice s00c71bf0: SP::cPlanet / cVisiblePlanet (retail).
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1472414[];
extern "C" char g_1472428[];
extern "C" char g_1472480[];
extern "C" char g_13f09b4[];   // "Simulator"
extern "C" char g_13ebb38[];   // allocator flags

#include <intrin.h>
#include "types.h"
#include "sse_helpers.h"
#include <math.h>
#include <string.h>

struct PlanetData;
struct CPlanet;
struct PlanetSimObject;
struct IntVec2 { int* begin; int* end; int* cap; };
struct MinMax { float mn, mx; };
struct CtorScratch { float f0, f1, f2, f3, f4, f5, f6, f7, f8; };
struct Mat3 { float f0,f1,f2,f3,f4,f5,f6,f7,f8;     void Matrix3_Assign_0041cb40(void* src);
};
struct Vec3 { float x,y,z; };
// cSPVector3 as a return value: the user-declared copy constructor makes it travel through a hidden result pointer.
struct Vec3Value : Vec3 {
    Vec3Value(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3Value(const Vec3Value& o) { x = o.x; y = o.y; z = o.z; }
};
struct Quat4 { float x,y,z,w; };
// cSPTransform: retail has the flags pair + translation + scale BELOW the 9-float
// rotation (the Matrix33 ctor is given &mRotation == base+0x14) and is 0x38 bytes.
struct SPTransform {
    uint16_t mFlags;        // +0x00
    uint16_t mModCount;     // +0x02
    Vec3     mTranslation;  // +0x04  (x,y,z)
    float    mScale;        // +0x10
    Mat3     mRotation;     // +0x14  (9 floats, ends at +0x37)
    void cSPTransform_BackTransformPoint_004ff6d0(void* p);

    void SetRotation(const Mat3& m)    { mRotation = m; ++mModCount; mFlags |= 2; }
    void SetScale(float s)             { mScale = s; ++mModCount; }
    void SetTranslation(const Vec3& t) { mTranslation = t; mFlags |= 4; ++mModCount; }
};

namespace SP { struct cDataSerializerGeneric; }
struct PlanetSerializationInfo {
    uint32_t mId;
    uint32_t mDataSize;
    bool mbSerialized;
    void* mpBinderContext;
    SP::cDataSerializerGeneric* mpSerializer;
};
// Retail cVarListSerializer layout, matching the canonical 0xa14-byte class.
struct SerBuf {
    PlanetSerializationInfo mDataSerializationInfos[128];
    int mSerializableVarCount;
    int mSerializedVarCount;
    uint32_t mSignature;
    void* mpObject;
    SP::cDataSerializerGeneric* mpSerializerList;

    SerBuf(const void*, SP::cDataSerializerGeneric*, uint32_t); // 0x00692f90
    bool Read(void* stream); // 0x00693e10
};

extern float g_01693efc, g_01693f00, g_01693f04;
extern float g_016944e0;
extern float g_01471064;
extern float g_0147256c;
extern float g_015787fc;
extern void* g_bgSimManager_016dda8c;
extern void* g_dummyMat_016944bc;
extern void* g_dummyVec_015787e4;
extern uint32_t g_016941dc;
extern float g_01578c18;                       // 0x01578c18 kScale


struct PlanetData {
    virtual int AddRef(); virtual int Release();
    char pad_08[0x28 - 4];
    uint32_t mField28;             // +0x28
    uint32_t mField2C;             // +0x2c
    char pad_30[0x98 - 0x30];
    uint8_t mField98;              // +0x98
    char pad_99[0x9c - 0x99];
    float m9C;                     // +0x9c
    float mA0;                     // +0xa0
    float mA4;                     // +0xa4
    float mA8;                     // +0xa8
    char pad_ac[0xb0 - 0xac];
    float mB0, mB4, mB8;           // +0xb0, +0xb4, +0xb8
    char pad_c4[0xd0 - 0xbc];      // +0xbc .. +0xcf
    uint32_t* mpD0; uint32_t* mpD4;
    char pad_d8[0x124 - 0xd8];
    int mField124;
    char pad_128[0x15c - 0x128];
    uint32_t mp15C, mp160;
    char pad_164[0x170 - 0x164];
    uint32_t mp170, mp174;

    void* fn_00b8de30();
    void* fn_00b8dec0(int i);
    void  fn_00b8df80(int i);
    void  fn_00b8dfe0(int i);
    int   fn_00b8dab0();
    void* fn_00b8dad0();
    bool  fn_00b8dac0();
    void* fn_00b8da70();
    void  fn_00b8d910();
    void  fn_00b8d920(int b);
    void  fn_00b8dde0(int a, int b);
    void* fn_00b8d8e0(void* out);
    bool  fn_00b8e040(uint32_t key);
};

struct HasSlots {
    virtual void h00(); virtual void h04(); virtual void h08(); virtual void h0c();
    virtual void h10(); virtual void h14(); virtual void h18(); virtual void h1c();
    virtual void h20(); virtual void h24(); virtual void h28(); virtual void h2c();
    virtual void h30(); virtual void h34(); virtual void h38(); virtual void h3c();
    virtual void h40(); virtual void h44(); virtual void h48();
    virtual void* h4c();           // +0x4c
};

struct CPlanet {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int  v2c();
    virtual void* v30();
    virtual void v34(); virtual void v38();
    virtual void v3c(void* p);     // +0x3c

    char pad_04[0xa6 - 4];
    uint8_t mFieldA6;              // +0xa6
    char pad_a7[0xd4 - 0xa7];
    void* mpGDvptr;                // +0xd4
    char pad_d8[0x108 - 0xd8];
    void* mpCommon;                // +0x108
    char pad_10c[0x138 - 0x10c];
    void* mp138;                   // +0x138
    PlanetData* mpPlanet;          // +0x13c
    uint32_t mField140;            // +0x140
    uint32_t mField144;            // +0x144
    char pad_148[0x154 - 0x148];
    PlanetSimObject* mp154;        // +0x154
    uint32_t mField158;            // +0x158
    void* mStr15C;                 // +0x15c
    void* mStr160;                 // +0x160
    void* mStr164;                 // +0x164
    char pad_168[0x16c - 0x168];
    uint32_t mField16C;            // +0x16c
    char pad_170[0x184 - 0x170];
    float mField184;               // +0x184
    void* mp188;                   // +0x188
    void* mp18c;                   // +0x18c
    char pad_190[0x1b8 - 0x190];
    uint8_t mField1B8;             // +0x1b8
    char pad_1b9[0x1bc - 0x1b9];
    uint32_t mField1BC;            // +0x1bc

    Vec3Value FUN_00c71bf0();
    float FUN_00c71d30();
    void  FUN_00c71da0(float f);
    void* FUN_00c71e30();
    void* FUN_00c71e70();
    void  FUN_00c72190(float a);
    bool  FUN_00c72370();
    void  FUN_00c723d0();
    void  FUN_00c72450(int a, int b);
    void* FUN_00c72470(int free);
    void* ctor_00c725a0();
    void  FUN_00c72770(float f);
    void* FUN_00c729b0(void* out, uint32_t* key);
    void  FUN_00c72a10(void* v, uint32_t tail);
    void  FUN_00c72a70(void* pos, void* value);
    bool  FUN_00c72b80(void* p);
    void  fn_00c8a420();
};

// ---------------------------------------------------------------- free calls
void*  cSPLivingUniverse_GetActivePlanet_01021260();
void*  cSPLivingUniverse_GetPlayerEmpire_01021300();
void*  StarManager_00b3d2a0(void* p);
void*  NounManager_00b3d300();
void*  NounManager_CreateNoun_00b20c60(void* mgr, uint32_t id);
struct StarMgrT {
    void* cStarManager_GetEmpireByID_00ba9370(void* id);
};
struct EmpireT {
    void* cEmpire_GetHomePlanet_00c31730();
};
void*  FUN_00ba6dc0_00(void* sm);
void   FUN_00b3d3d0_00(void* p, int a);
void   FUN_00b3d2a0v(void* p);
void   FUN_00b184c0_00(void* p);
void   cGameData_dtor_00b184c0(void* p);
struct GameDataT {
    void cGameData_ctor_00b18660();
};
bool   cGameData_Read_00b18600(void* p, void* s);
struct SpatialT {
    void cSpatialObject_ctor_00c89630();
};
void   FUN_00c8a420_00(void* p);
void   FUN_00c8b2e0_00(void* p);
bool   FUN_00c88b00_00(void* p);
void   FUN_00c8b2e0(CPlanet* p);
void   operator_delete_00f47380(void* p);
void*  operator_new_00f473a0(int size, const char* file, int a, int b, int c, int d);
void   FUN_00f48a80_00();
void*  FUN_00f48a80();
void   FUN_00c7e280_00(void* p);
void   FUN_00c82f00_00(void* p);
float* Matrix3FromQuaternion_0059c190(void* out, void* q);
void*  FUN_00453b20_00(void* out, void* vec, float z);
void   FUN_00478db0_00(void* self, void* v);   // 0x00478db0 __thiscall(self, arg)
void   FUN_00c75c30_00();
void*  FUN_01029790_00();
void   FUN_0102f810_00(int a);
void   FUN_0102f810(int a);
struct TuningT {
    float FUN_0102f8c0_00(int a);
};
void   FUN_01005c60_00(int a);
struct CivT {
    float FUN_00bf6fa0_00(int a);
};
void   FUN_00c70110_00(void* pp, void* v);
void   FUN_00b96f40_00(void* p, int a);
void   WString_Assign_00423650(void* self, void* begin, void* end);  // 0x00423650 __thiscall(self, first, last)
struct TimerT {
    void cGonzagoTimer_ctor_00b63890();
};
void   FUN_00fc20e0(void* out, float a, float b);
struct SpeciesT {
    int FUN_00801920_00();
};
void*  FUN_004554f0(void* a, void* b, void* c);
void*  FUN_00ba2e50(void* begin, void* end, void* key, int policy);
void   FUN_0102f810v();
void*  FUN_01029900_00();                    // 0x01029900 GetMaxSpicePerColony(this)
void*  FUN_0102fad0_00();                    // 0x0102fad0 GetSpiceProductionMultiplier(this)
void*  FUN_0102fa80_00();                    // 0x0102fa80 GetSpiceProductionHomeworldMultiplier(this)
void*  FUN_0102fb20_00();                    // 0x0102fb20 GetSpiceProductionStorageMultiplier(this)
void*  SpaceGameGet_01002bd0();              // 0x01002bd0
void*  GetCurrentTerrainSphere_00f67d90();   // 0x00f67d90
void   FUN_00692f90_00();                    // 0x00692f90 cVarListSerializer ctor
bool   FUN_00693e10_00();                    // 0x00693e10 cVarListSerializer::Read
void   FUN_00badab0_00();                    // 0x00badab0
void   FUN_00b8e040v();
struct CityDataT {
    float FUN_00fd9410_00();  // 0x00fd9410 (thiscall 0-stack-arg getter: st0 = *(float*)(this+0x1c))
    void FUN_00ff0350_00(float v);  // 0x00ff0350 cCityData::AddValue (thiscall, 1 float stack arg)
};

// ================================================================ definitions

// Matrix33 copy constructor (0x0041cb40, an inline header function in retail, so the compiler sees that it keeps no pointer).
__declspec(noinline) void Mat3::Matrix3_Assign_0041cb40(void* src)
{
    const Mat3& m = *(const Mat3*)src;
    f0 = m.f0; f1 = m.f1; f2 = m.f2;
    f3 = m.f3; f4 = m.f4; f5 = m.f5;
    f6 = m.f6; f7 = m.f7; f8 = m.f8;
}
// cSPTransform::BackTransformPoint (0x004ff6d0), also an inline header function in retail: world space -> local space.
__declspec(noinline) void SPTransform::cSPTransform_BackTransformPoint_004ff6d0(void* p)
{
    Vec3& v = *(Vec3*)p;
    v.x -= mTranslation.x;
    v.y -= mTranslation.y;
    v.z -= mTranslation.z;
    if (mScale != 1.0f) {
        float inv = 1.0f / mScale;
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
    if (mFlags & 2) {
        const Mat3& r = mRotation;
        float x = r.f0 * v.x + r.f1 * v.y + r.f2 * v.z;
        float y = r.f3 * v.x + r.f4 * v.y + r.f5 * v.z;
        float z = r.f6 * v.x + r.f7 * v.y + r.f8 * v.z;
        v.x = x;
        v.y = y;
        v.z = z;
    }
}

// @ 0x00c71bf0
Vec3Value CPlanet::FUN_00c71bf0()
{
    void* active = cSPLivingUniverse_GetActivePlanet_01021260();
    if (active == this)
        return Vec3Value(g_01693efc, g_01693f00, g_01693f04);

    Mat3 scratch;
    SPTransform tr;
    tr.mFlags = 0;
    tr.mModCount = 0;
    tr.mRotation.Matrix3_Assign_0041cb40(&g_dummyMat_016944bc);

    void* q = ((void*(__thiscall*)(void*))(*(void***)active)[0x30 / 4])(active);
    tr.SetRotation(*(const Mat3*)Matrix3FromQuaternion_0059c190(&scratch, q));
    tr.SetScale(g_01578c18);
    tr.SetTranslation(*((const Vec3*(__thiscall*)(void*))(*(void***)active)[0x2c / 4])(active));

    Vec3Value pt = *((const Vec3Value*(__thiscall*)(void*))(*(void***)this)[0x2c / 4])(this);
    tr.cSPTransform_BackTransformPoint_004ff6d0(&pt);
    return pt;
}

// @ 0x00c71d30
float CPlanet::FUN_00c71d30()
{
    PlanetData* pd = mpPlanet;
    if (pd == 0) return 0.5f;
    float v = pd->mB8;
    if (v >= 0.0f) return v;
    void* o = FUN_00f48a80();
    float local;
    void* r = pd->fn_00b8d8e0(&local);
    ((void(__thiscall*)(void*, void*))(*(void***)o)[2])(o, r);
    return local;
}

// @ 0x00c71da0
void CPlanet::FUN_00c71da0(float f)
{
    PlanetData* pd = mpPlanet;
    if (pd != 0 && pd->mB8 >= 0.0f) {
        MinMax mm;
        FUN_00fc20e0(&mm, pd->mB0, pd->mB4);
        float scale = SseClamp(f, mm.mn, mm.mx);
        mpPlanet->mB8 = scale;
    }
}

// Descriptive declaration-only view of the embedded empire-ID interface at +0xd4.
// Its slot is confirmed from the retail call; no complete class identity is asserted.
struct PlanetEmpireIDView_s00c7_1e30 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48();
    virtual uint32_t GetEmpireID() const; // slot 19, +0x4c
};
namespace SP {
class cEmpire;
class cStarManager {
public:
    cEmpire* GetEmpireByID(unsigned int empireID) const; // 0x00ba9370
};
}
SP::cStarManager* GetPlanetStarManager_s00c7_1e30(); // 0x00b3d2a0

// @ 0x00c71e30
void* CPlanet::FUN_00c71e30()
{
    if (mpPlanet != 0 && mpPlanet->fn_00b8dab0() == 5) {
        return GetPlanetStarManager_s00c7_1e30()->GetEmpireByID(
            reinterpret_cast<PlanetEmpireIDView_s00c7_1e30*>(&mpGDvptr)->GetEmpireID());
    }
    return 0;
}

struct PlanetSimObject {
    virtual void AddRef();                         // +0x00
    virtual void Release();                        // +0x04
    virtual void v08();
    virtual PlanetSimObject* Cast(uint32_t type);  // +0x0c
    void FUN_00c7e280(CPlanet* planet);            // 0x00c7e280
    void FUN_00c82f00();                           // 0x00c82f00
};
struct PlanetNounManager {
    PlanetSimObject* CreateNoun(uint32_t type);    // 0x00b20c60
};
inline PlanetSimObject* CastPlanetSim(PlanetSimObject* n) {
    return n ? n->Cast(0x3572e6c) : 0;
}
inline void AssignPlanetSim(PlanetSimObject*& dst, PlanetSimObject* r) {
    PlanetSimObject* old = dst;
    if (r != old) {
        if (r != 0) r->AddRef();
        dst = r;
        if (old != 0) old->Release();
    }
}

// @ 0x00c71e70
void* CPlanet::FUN_00c71e70()
{
    if (mp154 == 0) {
        PlanetNounManager* mgr = (PlanetNounManager*)NounManager_00b3d300();
        PlanetSimObject* noun = mgr->CreateNoun(0x3572e72);
        AssignPlanetSim(mp154, CastPlanetSim(noun));
        mp154->FUN_00c7e280(this);
        mp154->FUN_00c82f00();
    }
    return mp154;
}

struct SgFlags_s00c71f00 {
    uint32_t mBits;
    uint32_t Test(uint32_t mask) const { return mBits & mask; }
};
// @ 0x00c71f00
float __cdecl FUN_00c71f00(float m, float b, float maxSpice, char hw, char storage, char param7, float param8, int planet, char param10)
{
    void* colony = FUN_01029790_00();
    float cap = (float)((int(__thiscall*)(void*))FUN_01029900_00)(colony);
    void* econ = (void*)((void*(__cdecl*)())FUN_0102f810v)();
    m = ((float(__thiscall*)(void*))FUN_0102fad0_00)(econ) * m * 0.0166666675f;
    if (hw != 0) {
        void* e2 = (void*)((void*(__cdecl*)())FUN_0102f810v)();
        m = ((float(__thiscall*)(void*))FUN_0102fa80_00)(e2) * m;
    } else if (planet > 4) {
        m = (4.5f / (float)planet) * m;
    }
    m = m * maxSpice;
    if (param7 != 0) {
        void* e3 = (void*)((void*(__cdecl*)())FUN_0102f810v)();
        cap = ((float(__thiscall*)(void*))FUN_0102fb20_00)(e3) * cap;
    }
    if (storage != 0) {
        if (((SgFlags_s00c71f00*)((char*)SpaceGameGet_01002bd0() + 0xc4))->Test(0x400)) {
            float v = ((float(__thiscall*)(void*, int))FUN_01005c60_00)(SpaceGameGet_01002bd0(), 10);
            m = v * m;
        }
    }
    m = ((float(__thiscall*)(void*, int))FUN_00c75c30_00)(
            ((void*(__thiscall*)(void*))GetCurrentTerrainSphere_00f67d90)(NounManager_00b3d300()), 0xcde375c9)
        * m * param8;
    if (param10 == 0 && (m + b) > cap) {
        m = cap - b;
    }
    return m;
}

// @ 0x00c72030
float __cdecl FUN_00c72030(void* civ)
{
    void* planet = cSPLivingUniverse_GetActivePlanet_01021260();
    void* sortRes = ((PlanetData*)*(void**)((char*)planet + 0x13c))->fn_00b8de30();
    int arch = ((SpeciesT*)sortRes)->FUN_00801920_00();

    int u4;
    switch (arch) {
    case 4: case 10: case 11: u4 = 1; break;
    case 5: case 7: case 8: case 9: u4 = 2; break;
    case 6: case 12: u4 = 0; break;
    default: u4 = 0; break;
    }

    void* tuning = (void*)((void*(__cdecl*)())FUN_0102f810v)();
    float fVar10 = ((TuningT*)tuning)->FUN_0102f8c0_00(u4);

    void* empire = 0;
    int local8 = 0;
    {
        void* mpPlanet = *(void**)((char*)planet + 0x13c);
        if (mpPlanet != 0 && ((PlanetData*)mpPlanet)->fn_00b8dab0() == 5) {
            void* gd = (char*)planet + 0xd4;
            void* u = ((void*(__thiscall*)(void*))(*(void***)gd)[0x13])(gd);
            void* sm = ((void*(__cdecl*)())StarManager_00b3d2a0)();
            empire = ((StarMgrT*)sm)->cStarManager_GetEmpireByID_00ba9370(u);
            if (empire != 0) {
                if (*(void**)((char*)planet + 0x13c) ==
                    ((EmpireT*)empire)->cEmpire_GetHomePlanet_00c31730()) {
                    void* pe = cSPLivingUniverse_GetPlayerEmpire_01021300();
                    local8 = 1;
                    if (empire != pe) local8 = 0;
                }
            }
        }
    }

    int uStackc = 0;
    if (empire != 0) {
        void* pe = cSPLivingUniverse_GetPlayerEmpire_01021300();
        uStackc = 1;
        if (empire != pe) uStackc = 0;
    }

    int count = 1;
    {
        void* mp = *(void**)((char*)planet + 0x13c);
        if (*(int*)((char*)mp + 0x15c) != *(int*)((char*)mp + 0x160)) {
            void* e = ((PlanetData*)mp)->fn_00b8dec0(0);
            count = (*(int*)((char*)e + 0x40) - *(int*)((char*)e + 0x3c)) >> 2;
        }
    }

    float mc = ((CivT*)civ)->FUN_00bf6fa0_00(0);
    return FUN_00c71f00(mc, 0.0f, 900.0f, (char)local8, (char)uStackc, 0, fVar10, count, 1);
}

// @ 0x00c72190
void CPlanet::FUN_00c72190(float a)
{
    if (mField1B8 != 0) return;

    void* sortRes = mpPlanet->fn_00b8de30();
    int arch = ((SpeciesT*)sortRes)->FUN_00801920_00();
    int u4;
    switch (arch) {
    case 4: case 10: case 11: u4 = 1; break;
    case 5: case 7: case 8: case 9: u4 = 2; break;
    case 6: case 12: u4 = 0; break;
    default: u4 = 0; break;
    }

    void* tuning = (void*)((void*(__cdecl*)())FUN_0102f810v)();
    float fVar9 = ((TuningT*)tuning)->FUN_0102f8c0_00(u4);

    int local_1c = 0;
    int uStack_18 = 0;
    {
        PlanetData* mp = mpPlanet;
        if (mp != 0 && mp->fn_00b8dab0() == 5) {
            void* gd = (char*)this + 0xd4;
            void* u = ((void*(__thiscall*)(void*))(*(void***)gd)[0x13])(gd);
            void* sm = ((void*(__cdecl*)())StarManager_00b3d2a0)();
            void* emp = ((StarMgrT*)sm)->cStarManager_GetEmpireByID_00ba9370(u);
            if (emp != 0) {
                if (mpPlanet == ((EmpireT*)emp)->cEmpire_GetHomePlanet_00c31730()) {
                    PlanetData* mp2 = mpPlanet;
                    local_1c = 1;
                    void* hp = ((EmpireT*)emp)->cEmpire_GetHomePlanet_00c31730();
                    uStack_18 = 1;
                    if (mp2 != hp) uStack_18 = 0;
                }
            }
        }
    }

    uint8_t uVar2 = (uint8_t)mpPlanet->fn_00b8e040(g_016941dc);

    PlanetData* mp = mpPlanet;
    int iVar4 = (int)((int)mp->mp160 - (int)mp->mp15C) >> 2;
    for (int iStack_20 = 0; iStack_20 < iVar4; ++iStack_20) {
        PlanetData* iVar6 = (PlanetData*)mpPlanet->fn_00b8dec0(iStack_20);
        int iVar8 = (*(int*)((char*)iVar6 + 0x40) - *(int*)((char*)iVar6 + 0x3c)) >> 2;
        for (int iVar7 = 0; iVar7 < iVar8; ++iVar7) {
            void* elem = *(void**)(*(int*)((char*)iVar6 + 0x3c) + iVar7 * 4);
            int iVar1 = *(int*)((char*)elem + 0x2c);
            float fVar10 = ((CityDataT*)elem)->FUN_00fd9410_00();
            fVar10 = FUN_00c71f00((float)iVar1, fVar10, a, (char)uStack_18, (char)local_1c,
                                  (char)uVar2, fVar9, iVar8, 0);
            ((CityDataT*)elem)->FUN_00ff0350_00(fVar10);
        }
    }
}

// @ 0x00c72370
bool CPlanet::FUN_00c72370()
{
    return FUN_00c71e30() == cSPLivingUniverse_GetPlayerEmpire_01021300();
}

// @ 0x00c723d0
void CPlanet::FUN_00c723d0()
{
    void* p = mp138;
    if (p != 0) {
        void* inner = *(void**)p;
        ((void(__thiscall*)(void*, void*, int))(*(void***)inner)[0x16c / 4])(inner, p, 0);
        void** slot = (void**)((char*)mp138 + 0x64);
        void* q = *slot;
        if (q != 0) {
            *slot = 0;
            ((void(__thiscall*)(void*))(*(void***)q)[1])(q);
        }
        p = mp138;
        if (p != 0) {
            mp138 = 0;
            int rc = *(int*)((char*)p + 0x40);
            if (rc > 1) {
                *(int*)((char*)p + 0x40) = rc - 1;
            } else {
                bool f = (bool)(((*(unsigned*)((char*)p + 4)) >> 31) & 1);
                void* inner2 = *(void**)p;
                ((void(__thiscall*)(void*, void*, bool))(*(void***)inner2)[0x170 / 4])(inner2, p, f);
            }
        }
    }
}

// @ 0x00c72450
void CPlanet::FUN_00c72450(int a, int b)
{
    FUN_00c723d0();
    ((void(__thiscall*)(void*, void*))FUN_00478db0_00)((char*)this + 0x138, (void*)a);
    (void)b;
}

// @ 0x00c72470
void* CPlanet::FUN_00c72470(int free)
{
    *(void**)this = (void*)g_1472480;
    *(void**)((char*)this + 0xd4) = (void*)g_1472428;
    *(void**)((char*)this + 0xd8) = (void*)g_1472414;
    _ReadWriteBarrier();
    void* q = mpCommon;
    if (q != 0) ((void(__thiscall*)(void*))(*(void***)q)[0xc0 / 4])(q);
    ((void(__thiscall*)(void*))cGameData_dtor_00b184c0)((char*)this + 0xd4);
    ((void(__thiscall*)(void*))FUN_00c8a420_00)(this);
    if (free & 1) operator_delete_00f47380(this);
    return this;
}

// @ 0x00c72540
uint32_t* FUN_00c72540(uint32_t* begin, uint32_t* end, uint32_t* key)
{
    int n = (int)((char*)end - (char*)begin) / 0xb0;
    if (n > 0) {
        const uint32_t value = *key;
        do {
            int half = n >> 1;
            uint32_t* mid = (uint32_t*)((char*)begin + (size_t)half * 0xb0);
            if (*mid < value) {
                begin = (uint32_t*)((char*)mid + 0xb0);
                n = n - half - 1;
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return begin;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" char g_14725d8[];
extern "C" char g_1472580[];
extern "C" char g_1472570[];
extern "C" wchar_t g_1667bac[];
struct NameString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    void Init(wchar_t* p) { mpCapacity = p + 1; mpBegin = p; mpEnd = p; }
};

// @ 0x00c725a0
void* CPlanet::ctor_00c725a0()
{
    char* self = (char*)this;
    ((SpatialT*)self)->cSpatialObject_ctor_00c89630();
    ((GameDataT*)(self + 0xd4))->cGameData_ctor_00b18660();
    *(void**)self = (void*)g_14725d8;
    *(void**)(self + 0xd4) = (void*)g_1472580;
    *(void**)(self + 0xd8) = (void*)g_1472570;
    *(uint32_t*)(self + 0x108) = 0;
    CtorScratch local;
    void* m = FUN_00453b20_00(&local, &g_dummyVec_015787e4, 0.0f);
    ((Mat3*)(self + 0x10c))->Matrix3_Assign_0041cb40(m);
    *(uint32_t*)(self + 0x130) = 0;
    *(uint32_t*)(self + 0x134) = 0;
    *(uint32_t*)(self + 0x138) = 0;
    *(uint32_t*)(self + 0x13c) = 0;
    *(uint32_t*)(self + 0x144) = 0;
    *(float*)(self + 0x148) = g_01693efc;
    *(float*)(self + 0x14c) = g_01693f00;
    *(float*)(self + 0x150) = g_01693f04;
    *(uint32_t*)(self + 0x154) = 0;
    *(uint32_t*)(self + 0x158) = 0;
    ((NameString*)(self + 0x15c))->Init(g_1667bac);
    *(uint32_t*)(self + 0x170) = 0;
    *(uint32_t*)(self + 0x174) = 0;
    *(uint32_t*)(self + 0x178) = 0;
    *(float*)(self + 0x184) = 0.0f;
    *(uint32_t*)(self + 0x188) = 0;
    *(uint32_t*)(self + 0x18c) = 0;
    _ReadWriteBarrier();
    *(uint8_t*)(self + 0x190) = 1;
    ((TimerT*)(self + 0x198))->cGonzagoTimer_ctor_00b63890();
    *(uint8_t*)(self + 0x1b8) = 0;
    *(uint32_t*)(self + 0x1bc) = 0;
    *(uint32_t*)(self + 0x1c0) = 0;
    _ReadWriteBarrier();
    *(uint8_t*)(self + 0xa6) = 0;
    *(uint32_t*)(self + 0x1c4) = 0xffd3d3d3;
    return self;
}

// @ 0x00c72770
void CPlanet::FUN_00c72770(float f)
{
    PlanetData* pd = mpPlanet;
    if (pd == 0 || pd->mField98 != 0) {
        ((void(__thiscall*)(void*, void*))(*(void***)this)[0x3c / 4])(this, &g_015787fc);
        return;
    }

    float angle = ((f / pd->mA8) * g_016944e0) *
                  (*(float*)((char*)g_bgSimManager_016dda8c + 0x14)) * g_01471064;

    float s = sinf(angle);
    float c = cosf(angle);

    float t1 = pd->m9C * s;
    float t2 = pd->mA0 * s;
    float t3 = pd->mA4 * s;

    float* q = ((float*(__thiscall*)(void*))(*(void***)this)[0x30 / 4])(this);
    float qx = q[0], qy = q[1], qz = q[2], qw = q[3];

    float f10 = (qx * c + qw * t1) + (qz * t2 - qy * t3);
    float fc  = (qy * c + qw * t2) + (qx * t3 - qz * t1);
    float f8  = (qz * c + qw * t3) + (qy * t1 - qx * t2);
    float f4  = qw * c - ((qy * t2 + qz * t3) + qx * t1);

    float r = 1.0f / sqrtf((((f4 * f4 + f10 * f10) + fc * fc) + f8 * f8));

    Quat4 out;
    out.x = r * f10;
    out.y = r * fc;
    out.z = r * f8;
    out.w = r * f4;
    ((void(__thiscall*)(void*, void*))(*(void***)this)[0x3c / 4])(this, &out);
}

// @ 0x00c729b0
void* CPlanet::FUN_00c729b0(void* out, uint32_t* key)
{
    void* begin = *(void**)this;
    void* end = *(void**)((char*)this + 4);
    int policy = (int)*((uint8_t*)this + 0x14);
    void* res = FUN_00ba2e50(begin, end, key, policy);
    if (res != end) {
        uint32_t* r = (uint32_t*)res;
        bool less;
        if (key[0] != r[0]) less = key[0] < r[0];
        else if (key[2] != r[2]) less = key[2] < r[2];
        else less = key[1] < r[1];
        if (!less) {
            *(void**)out = res;
            *(void**)((char*)out + 4) = (char*)res + 0x10;
            return out;
        }
    }
    *(void**)out = res;
    *(void**)((char*)out + 4) = res;
    return out;
}

// @ 0x00c72a10
void CPlanet::FUN_00c72a10(void* v, uint32_t tail)
{
    int* p = (int*)v;
    if (p[0] != p[1]) {
        if (p != (int*)((char*)this + 0x15c))
            ((void(__thiscall*)(void*, void*, void*))WString_Assign_00423650)((char*)this + 0x15c, (void*)p[0], (void*)p[1]);
        mField16C = 0;
        return;
    }
    mField16C = tail;
    if (mStr15C != mStr160) {
        *(uint16_t*)mStr15C = 0;
        mStr160 = mStr15C;
    }
}

// @ 0x00c72a70
void CPlanet::FUN_00c72a70(void* p2, void* p3)
{
    uint32_t* begin = *(uint32_t**)this;
    uint32_t* end   = *(uint32_t**)((char*)this + 4);
    uint32_t* cap   = *(uint32_t**)((char*)this + 8);
    uint32_t* pos   = (uint32_t*)p2;
    uint32_t* val   = (uint32_t*)p3;

    if (end != cap) {
        uint32_t* v = val;
        if (v >= pos && v < end) v = v + 2;
        if (end != 0) {
            end[0] = end[-2];
            end[1] = end[-1];
        }
        uint32_t* dst = end;
        uint32_t* src = end - 2;
        if (src != pos) {
            do {
                src -= 2; dst -= 2;
                dst[0] = src[0];
                dst[1] = src[1];
            } while (src != pos);
        }
        pos[0] = v[0];
        pos[1] = v[1];
        *(uint32_t**)((char*)this + 4) = end + 2;
        return;
    }

    int n = (int)((char*)end - (char*)begin) / 8;
    int newcap = n != 0 ? n * 2 : 1;
    uint32_t* nb = newcap != 0 ? (uint32_t*)operator_new_00f473a0(newcap * 8, g_13f09b4, 0, 0, (int)g_13ebb38, 0xd1) : 0;
    uint32_t* mid = (uint32_t*)FUN_004554f0(begin, pos, nb);
    if (mid != 0) {
        mid[0] = val[0];
        mid[1] = val[1];
    }
    uint32_t* ne = (uint32_t*)FUN_004554f0(pos, end, mid + 2);
    if (begin != 0) operator_delete_00f47380(begin);
    *(uint32_t**)this = nb;
    *(uint32_t**)((char*)this + 4) = ne;
    *(uint32_t**)((char*)this + 8) = (uint32_t*)((char*)nb + (size_t)newcap * 8);
}

extern SP::cDataSerializerGeneric gPlanetSerializerList; // 0x01578890
struct PlanetReadBases {
    bool ReadGameData(void* stream); // 0x00b18600
    bool ReadSpatial(void* stream); // 0x00c88b00
};
struct PlanetReadStarManager {
    void* FindPlanet(void* id); // 0x00ba6dc0
    void RegisterPlanet(void* planet); // 0x00badab0
};
PlanetReadStarManager* GetPlanetReadStarManager(); // 0x00b3d2a0

// @ 0x00c72b80
bool CPlanet::FUN_00c72b80(void* p)
{
    char* self = (char*)this;
    bool ok = reinterpret_cast<PlanetReadBases*>(self + 0xd4)->ReadGameData(p)
        && reinterpret_cast<PlanetReadBases*>(self)->ReadSpatial(p);
    SerBuf buf(this, &gPlanetSerializerList, 0x1a80d26);
    ok = ok && buf.Read(p);
    if (ok) {
        void* newP = GetPlanetReadStarManager()->FindPlanet(*(void**)(self + 0x140));
        void* oldP = *(void**)(self + 0x13c);
        if (newP != oldP) {
            if (newP != 0) ((void(__thiscall*)(void*))(*(void***)newP)[0])(newP);
            *(void**)(self + 0x13c) = newP;
            if (oldP != 0) ((void(__thiscall*)(void*))(*(void***)oldP)[1])(oldP);
        }
        GetPlanetReadStarManager()->RegisterPlanet(self);
        FUN_00c72a10(self + 0x15c, *(uint32_t*)(self + 0x16c));
    }
    return ok;
}
