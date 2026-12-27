// src/game/SPGonzago/SPCityTerritory.cpp -- split out of _at_00be0000.cpp. File name from evidence: dev build: cCityTerritory is in SPGonzago/SPCityTerritory.obj (17 of 17 methods).
// Object file: SPGonzago/_at_00be0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1468e0c[];
extern "C" char g_1468e20[];
extern "C" char g_1468e90[];
extern "C" char g_1567e48[];

#include "game/types.h"
#include "SP/cVehicle.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include <math.h>
#include <intrin.h>
#include <stdlib.h>
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCityTerritory.h"
#include "SP/cCityWalls.h"
#include <stddef.h>
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/LoadSaveHelp.h"
#include "EA/Text/Typesetter.h"
#include "Simulator/cSpatialObject.h"
typedef EA::Text::Typesetter::Object Object;
void* FUN_01029790();  // 0x01029790
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cSpatialObject_s00c8_84f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Cast_00c884f0(unsigned int) const;  // 0x00c884f0
};
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { class cIModelWorld; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
inline SP::cIObjectDatabaseOStream& DbStream(void* s) { return *(SP::cIObjectDatabaseOStream*)s; }

// ---- items of slice s00bea930 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00bea930 end

// ---- items of slice s00beb6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IObj { virtual void AddRef(); virtual void Release(); };
struct ISub34 {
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
    virtual Vector3* v2c();                       // 0x2c  position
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
    virtual void v5c(void* arg);                  // 0x5c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual float v70();                          // 0x70
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual void v90();
    virtual void v94(void* arg);                  // 0x94
};
namespace EA { namespace IO { bool WriteUint32(IStream* stream, const uint32_t* data, uint32_t count, int endian); } }  // 0x0093aa70
namespace SP { struct cGameData_s00b1_81d0 { cGameData_s00b1_81d0(); }; }  // cGameData as SPGameData.cpp defines it
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };  // cSpatialObject as SPSpatialObject.cpp defines it
struct GameDataBase {                       // cGameData
    bool  Write(void* s);                   // 0x00b18590
    bool  Read(void* s);                    // 0x00b18600
};
struct SpatialBase {                        // cSpatialObject
    bool  Read(void* s);                    // 0x00c88b00
};
struct ColonyTuning {                       // cSPSpaceColonyTuning
    float GetTerritoryRadius();             // 0x01029820
};
struct PropReg {                            // 0x00695b40
};
struct cCityTerritory {
    void*   vfptr0;                    // 0x000
    void*   vfptr1;                    // 0x004
    uint8_t pad_008[0x2c - 8];
    void*   vfptr_rc;                  // 0x02c
    uint8_t pad_030[0x34 - 0x30];
    uint8_t sub34[1];                  // 0x034  cSpatialObject
    uint8_t pad_035[0x108 - 0x35];
    uint8_t m108;                      // 0x108
    uint8_t pad_109[3];
    float   m10c;                      // 0x10c
    uint8_t m110;                      // 0x110
    uint8_t m111;                      // 0x111
    uint8_t pad_112[0x274 - 0x112];
    uint8_t mBuildingLinks[14][14];    // 0x274
    uint8_t pad_338[0x344 - 0x338];
    uint32_t mStyle;                   // 0x344

    ISub34* Sub() { return (ISub34*)sub34; }

    cCityTerritory* ctor();                        // 0x00beb950
    void* AsInterface(uint32_t id);                // 0x00beb9c0
    bool  InitFromDefinition(void* a);             // 0x00beb9f0
    void  ApplyTo(void* obj);                      // 0x00beba10
    void  UpdateRadius();                          // 0x00beba70
    bool  Write(void* stream);                     // 0x00beba90
    bool  Read(void* stream);                      // 0x00bebad0
    void  Shutdown();                              // 0x00bebbd0
    uint32_t Overlaps(cCityTerritory* other);      // 0x00bebc10
    void* AsInterface2(uint32_t id);               // 0x00bebd40
    uint32_t SetPoliticalID(uint32_t id);          // 0x00bebd70
    void  SetRadius();                             // 0x00bebd90
    bool  WriteSerializableObjectCheck(void* stream);  // 0x00bebe50
    bool  PostDataLoad(void* stream);              // 0x00bebf50
};
// ---- items of slice s00beb6d0 end

// ---- items of slice s00bec890 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void Release(void* o) { if (o) ((void (**)(void*)) (*(void***)o))[1](o); }
// ---- items of slice s00bec890 end

// ---- items of slice s00bed920 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00bed920 end

// ---- items of slice s00bee450 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00bee450 end

// ---- items of slice s00beeb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);   // thunk 0x011e073e
#pragma function(memset)
// ---- items of slice s00beeb70 end

// ---- items of slice s00befc40 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00befc40 end

// @ 0x00beb950
cCityTerritory* cCityTerritory::ctor()
{
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    ((SpatialObjS_s00b308f0*)sub34)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    *(void**)sub34      = (void*)g_1468e90;
    m110                = 0;
    m111                = 0;
    vfptr0              = (void*)g_1468e20;
    vfptr1              = (void*)g_1468e0c;
    m108                = 1;
    m10c                = 100.0f;
    return this;
}

// @ 0x00beb9c0
void* cCityTerritory::AsInterface(uint32_t id)
{
    void* r;
    if (id == 0x2450023) {
        r = this;
    } else {
        r = ((cGameData_s00b1_8460*)this)->AsInterface(id);
        if (r == 0)
            r = ((cSpatialObject_s00c8_84f0*)sub34)->Cast_00c884f0(id);
    }
    return r;
}

// @ 0x00beb9f0
bool cCityTerritory::InitFromDefinition(void* a)
{
    ((::ProfileParent*)a)->AddChild((unsigned int)(this), (void const*)((void*)g_1567e48), L"cGameData");
    return true;
}

// @ 0x00beba10
void cCityTerritory::ApplyTo(void* obj)
{
    uint32_t s = *(uint32_t*)sub34;
    void* v = (*(void* (__thiscall*)(void*))*(void**)(*(uint32_t*)obj + 0x2c))(obj);
    (*(void (__thiscall*)(void*, void*))*(void**)(s + 0x38))(sub34, v);
    uint32_t secondTable = *(uint32_t*)sub34;
    void* w = (*(void* (__thiscall*)(void*))*(void**)(*(uint32_t*)obj + 0x30))(obj);
    (*(void (__thiscall*)(void*, void*))*(void**)(secondTable + 0x3c))(sub34, w);
}

// @ 0x00beba70
void cCityTerritory::UpdateRadius()
{
    uint32_t vt = *(uint32_t*)this;
    float r = ((ColonyTuning*)FUN_01029790())->GetTerritoryRadius();
    (*(void (__thiscall*)(void*, float))*(void**)(vt + 0x60))(this, r);
}

// @ 0x00beba90
bool cCityTerritory::Write(void* stream)
{
    bool a = ((GameDataBase*)this)->Write(stream);
    bool b = ((SP::cSpatialObject*)sub34)->SP::cSpatialObject::Write(DbStream(stream));
    if (b && a)
        return true;
    return false;
}

// @ 0x00bebad0
bool cCityTerritory::Read(void* stream)
{
    bool a = ((GameDataBase*)this)->Read(stream);
    bool b = ((SpatialBase*)sub34)->Read(stream);
    if (b && a)
        return true;
    return false;
}

// @ 0x00bebbd0
void cCityTerritory::Shutdown()
{
    ((Simulator::cSpatialObject*)sub34)->sub_b2e0();
    void* p = vfptr_rc;
    if (p) {
        vfptr_rc = 0;
        ((IObj*)p)->Release();
    }
}

// @ 0x00bebc10
uint32_t cCityTerritory::Overlaps(cCityTerritory* other)
{
    ISub34* os = (ISub34*)((char*)other + 0x34);
    Vector3* a = os->v2c();
    Vector3* b = Sub()->v2c();
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float dist = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
    float lim  = os->v70() + m10c;
    if (dist < lim)
        return true;
    return false;
}

// @ 0x00bebd40
void* cCityTerritory::AsInterface2(uint32_t id)
{
    if (id == 0xed7fc07)
        return this;
    void* r = ((cGameData_s00b1_8460*)this)->AsInterface(id);
    if (r == 0)
        r = ((cSpatialObject_s00c8_84f0*)sub34)->Cast_00c884f0(id);
    return r;
}

// @ 0x00bebd70
uint32_t cCityTerritory::SetPoliticalID(uint32_t id)
{
    (*(void (__thiscall*)(void*, uint32_t))*(void**)(*(uint32_t*)sub34 + 0x5c))(sub34, id);
    return id;
}

// @ 0x00bebd90
void cCityTerritory::SetRadius()
{
    void* w = SP::GonzagoModelWorld();
    (*(void (__thiscall*)(void*, int, int))*(void**)(*(uint32_t*)w + 0x18))(w, 0, 2);
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }

struct il2c_vc0_s00bebe50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bebe50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00bebe50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00bebe50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_0156f588[];
struct C_00b18590_s00bebe50 { int FUN_00b18590(unsigned int); };
// @ 0x00bebe50
bool cCityTerritory::WriteSerializableObjectCheck(void* stream)
{
    int v_l2588[2];
    int t1027;
    bool t1028;
    unsigned char v_l2590;
    char v_l2589;
    int v_l2580[645];
    int t1008 = (int)this;
    il2c_vc0_s00bebe50* __restrict rq1 = (il2c_vc0_s00bebe50*)stream;
    (v_l2588[1]) = t1008;
    int t1010 = (int)rq1->s8();
    int t1014 = t1010;
    il2c_vc1_s00bebe50* __restrict rq2 = (il2c_vc1_s00bebe50*)t1010;
    (v_l2588[0]) = 249035783;
    int t1016 = (int)rq2->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1016, (unsigned int const *)((unsigned int)&v_l2588), 1, 0);
    int t1024 = (int)((C_00b18590_s00bebe50*)t1008)->FUN_00b18590((unsigned int)stream);
    if ((unsigned char)t1024 == (unsigned char)0 || (t1027 = (int)(t1008 + 52), t1028 = ((SP::cSpatialObject*)t1027)->SP::cSpatialObject::Write(DbStream(stream)), v_l2590 = (unsigned char)1, (unsigned char)t1028 == (unsigned char)0)) {
    bool& t1028_r = t1028;
        v_l2590 = 0;
    }
    int t1031 = t1008 + 628;
    (v_l2588[0]) = 14;
    do {
        int t1032 = 0;
        do {
            int t1036 = (int)((il2c_vc2_s00bebe50*)stream)->s8();
            unsigned char t1040 = (unsigned char)(*(unsigned char*)((char*)t1032 + t1031));
            int t1043 = (int)((il2c_vc3_s00bebe50*)t1036)->s6();
            *(unsigned char*)&(v_l2589) = (unsigned char)(unsigned char)((int)t1040 != 0);
            EA::IO::StreamWrite((EA::IO::IStream *)t1043, (void const *)((unsigned int)&v_l2589), 1);
            t1032 = t1032 + 1;
        } while ((unsigned int)t1032 < 14);
        t1031 = t1031 + 14;
        (v_l2588[0]) = (int)((v_l2588[0]) - 1);
    } while ((v_l2588[0]) != 0);
    ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)(v_l2588[1]), (SP::cDataSerializerGeneric *)g_0156f588, 27790630);
    if (v_l2590 != 0) {
        if ((unsigned char)((int)((SP::cVarListSerializer*)((int)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)stream)) != (unsigned char)0) {
            return true;
        }
    }
    return false;
}

// @ 0x00bebf50
bool cCityTerritory::PostDataLoad(void* stream)
{
    union { char c[0xa20]; double d; } frame;
    uint8_t* ok = (uint8_t*)&frame;
    uint8_t* self = (uint8_t*)this;
    uint8_t* loop = (uint8_t*)this + 0x274;
    int tmp;
    void* s = (*(void* (__thiscall*)(void*))*(void**)(*(uint32_t*)stream + 0x20))(stream);
    void* in = (*(void* (__thiscall*)(void*))*(void**)(*(uint32_t*)s + 0x18))(s);
    EA::IO::ReadInt32((EA::IO::IStream*)in, (int*)&tmp, 1, 0);
    if (((GameDataBase*)self)->Read(stream)) {
        *ok = 1;
        if (!((SpatialBase*)(self + 0x34))->Read(stream)) *ok = 0;
    } else {
        *ok = 0;
    }
    int rows = 0xe;
    do {
        unsigned i = 0;
        do {
            void* s2 = (*(void* (__thiscall*)(void*))*(void**)(*(uint32_t*)stream + 0x20))(stream);
            void* in2 = (*(void* (__thiscall*)(void*))*(void**)(*(uint32_t*)s2 + 0x18))(s2);
            EA::IO::ReadBool8((EA::IO::IStream*)in2, (bool*)(loop + i));
            i++;
        } while (i < 0xe);
        loop += 0xe;
        rows--;
    } while (rows != 0);
    ((SP::cVarListSerializer*)(frame.c + 0x14))->SP::cVarListSerializer::cVarListSerializer(self, (SP::cDataSerializerGeneric*)0x0156f588, 0x1a80d26);
    if (*ok) {
        if (!((SP::cVarListSerializer*)(frame.c + 0x14))->Serialize(*(SP::cIObjectDatabaseIStream*)stream)) *ok = 0;
    }
    uint32_t old = *(uint32_t*)(self + 0x344);
    *(uint32_t*)(self + 0x344) = 0;
    (*(void (__thiscall*)(void*, uint32_t))*(void**)(*(uint32_t*)self + 0x60))(self, old);
    return *ok != 0;
}
