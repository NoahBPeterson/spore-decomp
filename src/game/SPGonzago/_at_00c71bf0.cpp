// Functions near 0x00c71bf0 whose own source file is not known yet.
#include <intrin.h>
#include "types.h"
#include "sse_helpers.h"
#include <math.h>
#include <string.h>
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};

struct PlanetData;
struct CPlanet;
struct PlanetSimObject;

namespace SP { struct cDataSerializerGeneric; }
struct PlanetSerializationInfo {
    uint32_t mId;
    uint32_t mDataSize;
    bool mbSerialized;
    void* mpBinderContext;
    SP::cDataSerializerGeneric* mpSerializer;
};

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
    void* fn_00b8dad0();
    bool  fn_00b8dac0();
    void* fn_00b8da70();
    void  fn_00b8d910();
    void  fn_00b8d920(int b);
    void  fn_00b8dde0(int a, int b);
    void* fn_00b8d8e0(void* out);
    bool  fn_00b8e040(uint32_t key);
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

    void FUN_00c71bf0(void* out);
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
    if (mpPlanet != 0 && ((::SimCivObject_c7_s00b8_dab0*)mpPlanet)->GetRecordType() == 5) {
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

struct SgFlags_s00c71f00 {
    uint32_t mBits;
    uint32_t Test(uint32_t mask) const { return mBits & mask; }
};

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

// @ 0x00c72540
extern "C" uint32_t* FUN_00c72540(uint32_t* begin, uint32_t* end, uint32_t* key) throw(...)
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

extern SP::cDataSerializerGeneric gPlanetSerializerList; // 0x01578890

