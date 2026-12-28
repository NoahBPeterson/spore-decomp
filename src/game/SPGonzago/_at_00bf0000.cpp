// src/game/SPGonzago/_at_00bf0000.cpp -- migrated from slice(s) s00bfec30, s00bfd9f0, s00bfcc80, s00bfbbf0, s00bfb020, s00bf78d0, s00bf6cb0, s00bf5cb0, s00bf51d0, s00bf4170, s00bf2ce0, s00bf1ba0, s00bf0be0, s00befc40 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00bf0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1464450[];
extern "C" char g_1465d54[];

#include "EA/Allocator/GlobalOperators.h"
#include "write_container.h"
#include "SP/GameMode.h"
#include "EA/Variant.h"
#include "SP/cSPTimer.h"
#include "game/types.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cCity.h"

// unnamed retail callees and globals (address in the comment)
extern float g_1485720;                                // 0x1485720 1.0f
extern float g_146935c;                                // 0x146935c 1200.0f
extern float g_1471064;                                // 0x1471064
extern void* g_169d3c8;                                // 0x169d3c8 CommEventMgr
extern int   g_1570840[256];                           // 0x1570840 tuning weights
#include <math.h>
#include "sse_helpers.h"
#include "SP/cGameNounManager.h"
#include "SP/cCivilizationViews.h"
#include "SP/cPlayerViews.h"
#include "SP/cSPUIFeedListItem.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "SP/cGameData.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPlanetModel.h"
#include <float.h>
#include <new>
#include "SP/cCivilization.h"
#include "SP/cCommunity.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cRelationshipManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCombatant.h"
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cPlanet.h"
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
float FUN_00bcdea0(unsigned int);  // 0x00bcdea0
float FUN_00bcde70(unsigned int);  // 0x00bcde70
float FUN_00bcde40(unsigned int);  // 0x00bcde40
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cCivilization;

#include "EA/Random/RandomLinearCongruential.h"
#include "SP/GonzagoSystems.h"
// Definitions in other files that the stand-ins below forward to.
struct ObjVec_s00ad_92d0 { void Destroy(); };                           // SmallFunctions.cpp
struct cStarRecordVector_s00ae_6970 { void Destroy(); };                // SmallFunctions.cpp
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int type) const; };  // SmallFunctions.cpp
struct cVectorBase { void DtorSharedLibVec(); };                        // SPEditors/SmallFunctions.cpp
struct cNibbleHolder { bool HasBits(); };                               // _at_00b181d0.cpp
class cColorSet { public: virtual ~cColorSet(); };                      // _at_00b60000.cpp
struct SpaceTool { void FUN_00aeb760(int, int, int, int, int, int); };  // _at_00aeb3e0.cpp
namespace Ns00ae8390 { struct Host { int FUN_00ae9390(); }; }           // _at_00ae0000.cpp
namespace Ns00ae9490 { struct SpaceTool { bool MatchesCiv(int civ); }; }
namespace SP { class cGameData_s00b1_81d0 { public: void DtorBody(); }; }  // SPGameData.cpp
namespace SP { namespace FunctionalMatch {
struct ConstraintNode { ConstraintNode(const ConstraintNode& x); ~ConstraintNode(); };  // SPEditors/_at_00600000.cpp
} }
namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {                                                           // SPBake/_at_004e0000.cpp
    void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last);
    void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);
};
} }

// ---- items of slice s00befc40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
#include "SP/cSpatialObject.h"
struct S_00bd9b60 { int Count() const; };
struct IObj;
unsigned int __fastcall FUN_00bd84e0(IObj* self, void* edx);
struct Sim { void sub_be9850(unsigned int a, float b); };
struct S { void FUN_00be4a10(void* civ); };
extern "C" void* SimSingletonAccessor_00befd30();                       // _at_00be0000.cpp
struct C_00bf1b60 { void clear(); };
struct C_00bfc380 { void* F(unsigned int t); };
struct RefObj3;
struct IObj_s00c3_f2d0 { void DoF3d2(RefObj3* q); };
__forceinline SP::cTerrainSphere* TerrainSphereOf(void* nouns) { return ((SP::cTerrainEditor*)nouns)->GetCurrentTerrainSphere(); }   // 0x00f67d90
struct cTerrainSphere_s00c7_5420 { int GetIndex(); };
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int type) const; };
struct VecThing { void Set3(float* v); };
struct Transform;
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); void LocalToWorldTransform(Transform* out); bool func7Ch(char a, float* out); };
struct Spatial;
bool __fastcall LoadModel(Spatial* s, void* edx, void* model);          // SPSpatialObject.cpp
struct Vec;
struct City_s00c8_e810 { Vec* GetMembers(); };
struct Deque { void FUN_00c92b70(); void FUN_00c92bd0(int** p); };
struct CStub_s00c9_ef20 { unsigned char FUN_00c9f410(); };
extern "C" void __fastcall FUN_00bf8710(char* self, int edx);
extern "C" void __fastcall FUN_00bf49e0_lift(char* self, int edx, int a);
struct Tri;
void __fastcall FUN_00bf30b0(int self, int edx, int key, Tri* out);
void __fastcall FUN_00bf3180(int* self);
void __fastcall FUN_00bf3b50(int self, int edx, int noun);
struct NounMgrStub;
struct CommMgrStub;
NounMgrStub* __cdecl SP_NounManager();                        // 0x00b3d300
__forceinline CommMgrStub* __cdecl SP_CommManager() { return (CommMgrStub*)SP::GetCommManager(); }  // 0x00b3d4a0
namespace SP { void* GetActivePlanet(); }          // 0x01021260
struct PhaseRatioStub { float FUN_00bfdea0(); };        // 0x00bfdea0 (ret 0)
struct CStub;
struct RefObj;
struct CivList { CStub** begin; CStub** end; };
struct RefVec { RefObj** begin; RefObj** end; RefObj** cap; };
struct NounMgrStub {
    void* FUN_00b21410(void* a);                       // 0x00b21410 ret 4
    int   FUN_00b20790(int id);                        // 0x00b20790 ClassifyById ret 4
    void  FUN_00b23560(void* a);                       // 0x00b23560 ret 4
    __forceinline CStub* FUN_00b25f40(int id) { return (CStub*)((SP::cGameNounManager*)this)->GetCivilizationById(id); }                       // 0x00b25f40 ret 4
    CivList* FUN_00b25ca0();                           // 0x00b25ca0 GetCivilizationList ret 0
    __forceinline CStub* FUN_00b25fb0() { return (CStub*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }                             // 0x00b25fb0 GetPlayerCivilization ret 0
};
struct CommMgrStub {
    __forceinline u8 FUN_00ae9f10(void* a) { return ((Ns00ae9490::SpaceTool*)this)->MatchesCiv((int)a); }                       // 0x00ae9f10 SpaceTool::MatchesCiv ret 4
    __forceinline u8 FUN_00ae9390() { return (u8)((Ns00ae8390::Host*)this)->FUN_00ae9390(); }                              // 0x00ae9390 ret 0
    void  FUN_00aeb760(int a, void* b, void* c, int d, int e, int f); // 0xaeb760 ret 0x18
};
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };   // 0x00ce6950
__forceinline void* GetPlanetCommContext(void* planet) { return (*(cStarRecordRef_s00ce_6950**)((char*)planet + 0x13c))->GetCommContext(); }
struct RelBook {
    int GetRelLevel(unsigned int a, unsigned int b, int flag);       // 0x00d00a70
};
struct RelMgrStub {
    double FUN_00d00a10(int a, int b, int c);           // 0x00d00a10 ret 0xc
};
namespace SP { class cCivilization_s00cf_e160; }
class cCivRefTable {
public:
    SP::cCivilization_s00cf_e160* SetEntry(int index, SP::cCivilization_s00cf_e160* pValue);   // 0x00cfe7a0
};
struct TuningStub {
    __forceinline void FUN_00cfe7a0(int a, int v) { ((cCivRefTable*)this)->SetEntry(a, (SP::cCivilization_s00cf_e160*)v); }   // 0x00cfe7a0
};
class RCObject
{
public:
    virtual int   AddRef();                                  // +0x00
    virtual int   Release();                                 // +0x04
    virtual void  v08();                                     // +0x08
    virtual void* Cast(unsigned type);                       // +0x0c
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual void  v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
    virtual bool  IsDestroyed();                             // +0x2c
virtual void  v30();
virtual void  v34();
virtual void  v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
virtual void  v48();
    virtual int   GetPoliticalID();                          // +0x4c
};
struct RefObj {
    virtual void AddRef();           // +0x00
    virtual void Release();          // +0x04
};
struct CivObject;
struct CommSpatial {                                   // the noun's second base, a cSpatialObject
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
    virtual const void* GetPosition();                 // +0x2c
};
struct CommColor {
    float r, g, b, a;
    CommColor() {}
    CommColor(float red, float green, float blue, float alpha) : r(red), g(green), b(blue), a(alpha) {}
};
namespace SP { extern "C" void* CivModeStrategy(); }                // 0x00cf74c0
namespace mig_cf_9040 {
class cCivilization_s00cf_9040;
class cCivModeStrategy_s00cf_9040 {
public:
    unsigned int PostFeedbackEvent(cCivilization_s00cf_9040* civilization, unsigned int eventID, unsigned int groupID,
                                   const void* position, const void* color, int mode, int playerID);   // 0x00cf9040
};
}
struct CivObject {
    void** vt;                                         // +0x00 (+0x48 get-id, +0x4c get-specialty)
    char pad04[0x8d - 0x04];
    u8   m8d;                                          // +0x8d
    char pad8e[0x120 - 0x8e];
    CommSpatial mSpatial;                              // +0x120
    char pad124[0x1ec - 0x124];
    int  m1ec;                                         // +0x1ec
    char pad1f0[0x234 - 0x1f0];
    int  m234;                                         // +0x234
    char pad238[0x758 - 0x238];
    float m758;                                        // +0x758
    int  m75c;                                         // +0x75c

    void FUN_00be9850(int politicalId, float amount);  // 0x00be9850
};
struct CityObj {
    void** vt;
    char pad04[0x120 - 0x04];
    void* m120;                                        // +0x120
    char pad124[0x519 - 0x124];
    u8   mCounterConvBusy;                             // +0x519

    int FUN_00bd8210();                                // 0x00bd8210 GetContinent ret 0
    int FUN_00bd81d0();                                // 0x00bd81d0 GetVehicleSpecialty ret 0
    int FUN_00bd9bf0();                                // 0x00bd9bf0 GetCivilization ret 0
    void* FUN_00bd92d0();                              // 0x00bd92d0 ret 0
    __forceinline u8 FUN_00bdb880(int a);                           // 0x00bdb880 ret 4
};
struct CStub {
    void** vt;                                         // +0x00
    void** vt04;                                       // +0x04
    char pad08[0x34 - 0x08];
    void** vt34;                                       // +0x34
    void** vt38;                                       // +0x38
    void** vt3c;                                       // +0x3c
    int  m40;                                          // +0x40
    char pad44[0x6c - 0x44];
    char m6c[0x0c];                                    // +0x6c rbtree header
    void* volatile m78;                                // +0x78 rbtree root
    char pad7c[0x89 - 0x7c];
    u8   m89;                                          // +0x89
    u8   m8a;                                          // +0x8a
    char pad8b[0x98 - 0x8b];
    float m98;                                         // +0x98
    CityObj** mpCities;                                // +0x9c city-vector begin
    CityObj** mpCitiesEnd;                             // +0xa0 city-vector end
    char pada4[0xb0 - 0xa4];
    char mb0[0xc4 - 0xb0];                             // +0xb0 vector
    float mc4;                                         // +0xc4
    float mc8;                                         // +0xc8
    float mcc;                                         // +0xcc
    char pad_d0[0xd4 - 0xd0];
    char md4[0xe8 - 0xd4];                             // +0xd4
    SP::cSPTimer mTimers[12];                             // +0xe8 cGonzagoTimer array
    char pad268[0x274 - 0x268];
    RefObj* m274;                                      // +0x274
    char* m278;                                        // +0x278 small vector begin
    char pad27c[0x280 - 0x27c];
    char* m280;                                        // +0x280 small vector end
    char pad284[0x288 - 0x284];
    char* m288;                                        // +0x288 small vector begin
    char pad28c[0x290 - 0x28c];
    char* m290;                                        // +0x290 small vector end
    char pad294[0x2a0 - 0x294];
    int     m2a0;                                      // +0x2a0
    RefObj* m2a4;                                      // +0x2a4
    RefObj* m2a8;                                      // +0x2a8
    RefObj* m2ac;                                      // +0x2ac
    SP::cSPTimer m2b0;                                // +0x2b0 cSPTimer
    RefObj* m2d0;                                      // +0x2d0
    char    pad2d4[0x2d8 - 0x2d4];
    SP::cSPTimer m2d8;                                // +0x2d8 cSPTimer
    RefObj* m2f8;                                      // +0x2f8
    char    pad2fc[0x300 - 0x2fc];
    SP::cSPTimer m300;                                // +0x300 cSPTimer
    char    m320;                                      // +0x320
    char    pad321[0x328 - 0x321];
    SP::cSPTimer m328;                                // +0x328 cSPTimer
    char    m348;                                      // +0x348
    char    pad349[0x350 - 0x349];
    SP::cSPTimer m350;                                // +0x350 cSPTimer
    char    m370;                                      // +0x370
    char    pad371[0x378 - 0x371];
    SP::cSPTimer m378;                                // +0x378 cSPTimer
    char    m398;                                      // +0x398
    char    pad399[0x3a0 - 0x399];
    SP::cSPTimer m3a0;                                // +0x3a0 cSPTimer
    char    m3c0;                                      // +0x3c0
    char    pad3c1[0x3c8 - 0x3c1];
    SP::cSPTimer m3c8;                                // +0x3c8 cSPTimer
    char    m3e8;                                      // +0x3e8
    char    pad3e9[0x3f0 - 0x3e9];
    SP::cSPTimer m3f0;                                // +0x3f0 cSPTimer
    char m410[0x0c];                                   // +0x410 keyed map
    void* volatile m41c;                               // +0x41c map root
    char pad420[0x42c - 0x420];
    void* volatile m42c;                               // +0x42c owned serializer
    char pad430[0x434 - 0x430];
    unsigned m434;                                     // +0x434
    void*    m438;                                     // +0x438
    int      m43c;                                     // +0x43c
    CivObject* m440;                                   // +0x440
    int      m444;                                     // +0x444
    float    m448;                                     // +0x448
    char     pad44c[0x454 - 0x44c];
    RefObj*  m454;                                     // +0x454
    RefObj*  m458;                                     // +0x458
    RefObj*  m45c;                                     // +0x45c
    RefObj*  m460;                                     // +0x460
    RefObj*  m464;                                     // +0x464
    RefObj*  m468;                                     // +0x468
    RefObj*  m46c;                                     // +0x46c
    char     m470[0x20];                               // +0x470
    char     m490[0x14];                               // +0x490
    RefObj* volatile m4a4;                             // +0x4a4

    bool FUN_00bdb880(int spec);                       // 0x00bdb880
    unsigned char CanTargetCity(struct VehicleFields* p); // 0x00c9fe40
    void  FUN_00befc40(CivObject* src);                // 0x00befc40
    void  FUN_00befd80(float f, u8 flag);              // 0x00befd80
    void* FUN_00befee0(float* pos, int skip);          // 0x00befee0
    u8    FUN_00beff90(float* pos, int specialty);     // 0x00beff90
    u8    FUN_00bf00a0(int continent, int specialty);  // 0x00bf00a0
    u8    FUN_00bf0110(CityObj* a, int city);            // 0x00bf0110
    u8    FUN_00bf0130(CStub* other);                  // 0x00bf0130
    int   FUN_00bf01f0(int specialty, u8 flag);        // 0x00bf01f0
    int   FUN_00bf0260(int arg);                       // 0x00bf0260
    void  FUN_00bf02b0(int id, int b, int c, int d); // 0x00bf02b0
    void  FUN_00bf0330(void* city);                    // 0x00bf0330
    void  FUN_00bf03e0(CivObject* city, float f);      // 0x00bf03e0
    void  FUN_00bf04c0(u8 enable);                     // 0x00bf04c0
    float FUN_00bf0640(CivObject* object);             // 0x00bf0640
    float FUN_00bf06d0(int arg);                       // 0x00bf06d0
    void  FUN_00bf0710(int index, RefObj* a, RefObj* b);// 0x00bf0710
    void  FUN_00bf07c0();                              // 0x00bf07c0
    void  FUN_00bf0810();                                // 0x00bf0810
    void  FUN_00bf08b0();                              // 0x00bf08b0
    void  FUN_00bef850();                              // 0x00bef850 ret 0
    bool  IsDestroyed() { return ((RCObject*)this)->IsDestroyed(); }
    void  FUN_00bf0a60(RefObj* p);                     // 0x00bf0a60
    void  FUN_00bf0b00(RefObj* p);                     // 0x00bf0b00
    void  FUN_00bf0b70(RefObj* p);                     // 0x00bf0b70

    int cityCount() { return mpCitiesEnd - mpCities; }
};
__forceinline u8 CityObj::FUN_00bdb880(int a) { return ((CStub*)this)->FUN_00bdb880(a); }
extern float g_1485720;                                // 0x1485720 1.0f
extern float g_146935c;                                // 0x146935c 1200.0f
extern float g_1471064;                                // 0x1471064
extern void* g_169d3c8;                                // 0x169d3c8 CommEventMgr
extern int   g_1570840[256];                           // 0x1570840 tuning weights
// ---- items of slice s00befc40 end

// ---- items of slice s00bf0be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 { float x, y, z; };
struct SPTimer
{
    unsigned __int64 GetElapsedTime();   // 0x00bc3190
    void Restart();                      // 0x00bc3130
    char IsRunning();                    // 0x00feba90
    uint32_t pad00[0x20 / 4];            // the object is 0x20 bytes (array stride)
};
struct TimerOwner { int FUN_0104bde0(); };                 // 0x0104bde0 (ret, int)
struct SpatialSub { void* vptr; };                       // slots 0x2c = GetPosition, 0x50 = v50
class cCivilization;
class cNounEntity
{
public:
    void**     mvptr;                        // +0x00
    uint32_t   pad04[(0x34 - 0x04) / 4];     // +0x04..0x33
    SpatialSub mSpatial34;                   // +0x34
    uint32_t   pad38[(0x120 - 0x38) / 4];    // +0x38..0x11f
    SpatialSub mSpatial120;                  // +0x120
    uint32_t   pad124[(0xb1c - 0x124) / 4];  // +0x124..0xb1b
    int        mFieldB1C;                    // +0xb1c
    int        mKindB20;                     // +0xb20

    // Functions at fixed addresses, declared as members of the placeholder class so cl emits
    // `call rel32` with `this` already in ecx (docs/codegen.md 11 / matching.md).
    int   GetCreatureCount();                // 0x00bd8120
    int   GetVehicleSpecialty();             // 0x00bd81d0
    cCivilization* FUN_00bd9bf0();           // 0x00bd9bf0 (GetCivilization)
    cNounEntity*   FUN_00bd84e0();           // 0x00bd84e0
    bool  FUN_00bdb200(void* ctx);           // 0x00bdb200 (ret 4)
    int   FUN_00bd7fc0(int pid);             // 0x00bd7fc0 (ret 4)
    __forceinline void FUN_00be9850(int pid, float v) { ((Sim*)this)->sub_be9850(pid, v); }  // 0x00be9850 (ret 8)
    int   FUN_00c9fee0();                    // 0x00c9fee0 (ret)
};
int GetPlayerEmpireOrMinus1();                            // 0x00b1f9d0
// SP::GetCurrentGameMode() is declared in SP/GameMode.h
int FUN_00c9fee0(void* e);                                // 0x00c9fee0
int   FUN_00c75420(void* sphere);                                 // 0x00c75420
extern "C" void* __fastcall FUN_00ca71d0(void* self);  // 0x00ca71d0
void* FUN_00befee0(cCivilization* civ, const Vec3* pos, int b);   // 0x00befee0 (ret 8)
typedef void* (__fastcall* VFP)(void*);
static inline const Vec3* GetPos(SpatialSub* s) { return (const Vec3*)((VFP)((*(void***)s)[0x2c / 4]))(s); }
// ---- items of slice s00bf0be0 end

// ---- items of slice s00bf1ba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int g_civStarCountScale = 0; // 0x0169cb64
extern "C" int  g_cityHousingDiv;    // 0x0169c088
struct SimSingleton;
extern SimSingleton* g_SimSingleton;   // 0x0167a60c
extern "C" char DAT_0145f924[] = "Simulator/SimSingleton";      // 0x0145f924  "Simulator/SimSingleton"
extern "C" int  g_specialtyTable[];  // 0x01469298  int[?][3]
typedef unsigned char byte;
typedef unsigned int  uint;
struct IntVec { int* begin; int* end; int* cap; };
void* __cdecl EAAllocate(uint size, const char* file, int a, int b, const char* alloc, int line); // 0x00f473a0
void  __cdecl operator_delete(void* p);                     // 0x00f47380
void* __cdecl RBTreeIncrement(void* node);                  // 0x00921580
void  __cdecl RBTreeInsert(void* node, void* anchor, void* header, int side); // 0x009216a0
int   __cdecl FUN_00555e80(int begin, IntVec* vec);          // 0x00555e80
struct StarNode
{
    StarNode* mpLeft;                      // +0x00
    StarNode* mpParent;                    // +0x04
    StarNode* mpRight;                     // +0x08
    int       mField0c;                    // +0x0c
    StarNode() : mpParent(0), mpRight(0), mField0c(0) { mpLeft = this; }
};
struct IntRbNode;
struct IntRbIter { IntRbNode* mpNode; IntRbIter(IntRbNode* p) : mpNode(p) {} };
struct IntRbTree { IntRbIter find(const int* pKey); };   // 0x00e39fb0
struct StarTree
{
    int  mParent;                          // +0x00
    StarNode mAnchor;                      // +0x04
    uint mSize;                            // +0x14
    StarTree();
    StarNode** find(StarNode** out, const int& key); // 0x00e39fb0
    bool ContainsMap(int key);             // 0x00bf2c80
};
// EA::Variant::GetFloat() is declared in EA/Variant.h
namespace SP { extern "C" void* GetSpaceEconomyTuning(); } // 0x0102f810
void* __fastcall cGameNounManager_GetCivilizationList(void* self);       // 0x00b25ca0
int   __fastcall cCivilization_CountSpecialty(int self, int edx, int spec, int excl); // 0x00bf01f0
int   __fastcall cCity_UnknownBef980(void* self, int edx, int id);       // 0x00bef980
int   __fastcall cGameData_Read(void* self, int edx, void* stream);      // 0x00b18600
int   __fastcall FUN_00b6e340(void* self, int edx, void* stream);        // 0x00b6e340 (this = civ+0x3c)
void* __fastcall cVarListSerializer_ctor(void* self, int edx, void* host, void* attrs, int id); // 0x00692f90
int   __fastcall cVarListSerializer_Serialize(void* self, int edx, void* stream); // 0x00693e10
void  __fastcall SimSingleton_ctor(void* self);                          // 0x00ae5c30
// SP::GetCurrentGameMode() is declared in SP/GameMode.h
namespace SP { unsigned int GetPlayerEmpireID(); }        // 0x01021090
struct C_0102fbb0 { int GetVehicleCost(); };
__forceinline int __fastcall cSPSpaceEconomyTuning_GetVehicleCost(void* self) { return ((C_0102fbb0*)self)->GetVehicleCost(); }   // 0x0102fbb0
int   __fastcall FUN_00bf0f40(void* self);                               // 0x00bf0f40
void  __fastcall UpdateCityMusicPosition(void* self);                    // 0x00bf0f90
__forceinline IntVec* __fastcall cTribe_GetMembers(void* self) { return (IntVec*)((City_s00c8_e810*)self)->GetMembers(); }  // 0x00c8e810
int   __fastcall cCity_GetVehicleSpecialty(void* self);                  // 0x00bd81d0
extern unsigned char DAT_0168bd6c;   // 0x0168bd6c
extern "C" int  g_civAttributes_s00bf_1ba0;     // 0x0156faa8
struct cCity;
int __fastcall FUN_00bd8b80(cCity*, void*);   // SPCity.cpp
class Noun
{
public:
    void**  mvptr;                         // +0x00
    byte    pad04[0x89 - 0x04];            // +0x04..0x88
    bool    mField89;                      // +0x89
    bool    mField8a;                      // +0x8a
    byte    pad8b[0x98 - 0x8b];            // +0x8b..0x97
    float   mField98;                      // +0x98
    Noun**  mListBegin;                    // +0x9c  (mCities / mMembers)
    Noun**  mListEnd;                      // +0xa0
    uint    mListCap;                      // +0xa4

    int   GetVehicleSpecialty();           // 0x00bd81d0
    int   GetHousingAmount();              // 0x00bd8960
    int   GetMemberCount();                // 0x00c8e810 inline: (mListEnd - mListBegin) >> 2
    Noun* GetMember(int i);                // inline: mListBegin[i]
};
struct cCity : public Noun
{
public:
    byte  padA8[0x519 - 0xa8];             // +0xa8..0x518
    byte  mCounterConvBusy;                // +0x519
    byte  pad51a[0x540 - 0x51a];           // +0x51a..0x53f
    int   mVehicleSpecialty;               // +0x540
};
class cSimulatorPlayerUFO
{
public:
    uint  pad00[0xb1c / 4];                // +0x00..0xb1b
    int   mFieldB1c;                       // +0xb1c
    int   mFieldB20;                       // +0xb20
};
class cSPSimulatorSpaceGame : public Noun
{
public:
    uint  padA8[(0xb0 - 0xa8) / 4];        // +0xa8..0xaf
    Noun** mNPCUFOBegin;                   // +0xb0
    Noun** mNPCUFOEnd;                     // +0xb4
    uint  padB8[(0x274 - 0xb8) / 4];       // +0xb8..0x273
    void* mpCityMusic;                     // +0x274
    uint  pad278[(0x454 - 0x278) / 4];     // +0x278..0x453
    void* mp454;                           // +0x454
    uint  pad458[(0x4ac - 0x458) / 4];     // +0x458..0x4ab
    float mField4ac;                       // +0x4ac
    float mField4b0;                       // +0x4b0
    int   GetPoliticalID();                // vtable slot 0x4c

    int   SpaceTelemetry_Add(uint species);   // 0x00bf2100
    float FUN_00bf2ae0();                     // 0x00bf2ae0
};
class cCivilization_s00bf_1ba0 : public Noun
{
public:
    uint   padA8[(0xb0 - 0xa8) / 4];       // +0xa8..0xaf
    Noun** mVehicleBegin;                  // +0xb0
    Noun** mVehicleEnd;                    // +0xb4
    uint   padB8[(0x274 - 0xb8) / 4];      // +0xb8..0x273
    void*  mpCityMusic;                    // +0x274
    uint   pad278[(0x454 - 0x278) / 4];    // +0x278..0x453
    void*  mp454;                          // +0x454
    uint   pad458[(0x4ac - 0x458) / 4];    // +0x458..0x4ab
    float  mField4ac;                      // +0x4ac
    float  mField4b0;                      // +0x4b0
    uint   pad4b4[(0x4c4 - 0x4b4) / 4];    // +0x4b4..0x4c3
    uint   pad4c4[(0x4fc - 0x4c4) / 4];    // +0x4c4..0x4fb
    int    GetPoliticalID();               // vtable slot 0x4c

    int   FUN_00bf1ba0();                                 // 0x00bf1ba0
    void  FUN_00bf1cf0(IntVec* timers);                   // 0x00bf1cf0
    int   FUN_00bf1e20();                                 // 0x00bf1e20
    void  FUN_00bf1f40(void* music);                      // 0x00bf1f40 (ret 4)
    int   FUN_00bf1fd0(int specialty);                    // 0x00bf1fd0 (ret 4)
    float FUN_00bf2170(int a, int b);                     // 0x00bf2170 (ret 8)
};
class cGameData
{
public:
    void** mvptr0;                         // +0x00
    void** mvptr1;                         // +0x04
    int    mnRefCount;                     // +0x08
    void*  mpNext;                         // +0x0c
    void*  mpPrev;                         // +0x10
    void*  mpView;                         // +0x14
    void*  mpScenarioMarker;               // +0x18
    int    mScenarioClassIndex;            // +0x1c
    byte   mField20;                       // +0x20
    byte   mIsDestroyed21;                 // +0x21
    byte   pad22[2];                       // +0x22..0x23
    uint   mID;                            // +0x24
    uint   mDefinitionID;                  // +0x28
    void*  mpGameDataOwner;                // +0x2c
    uint   mPoliticalID;                   // +0x30

    // retail cGameData extends past 0x34: its own city/tribe/vehicle lists and markers.
    Noun** mTribeBegin;                    // +0x34
    Noun** mTribeEnd;                      // +0x38
    Noun** mVehicleBegin;                  // +0x3c
    Noun** mVehicleEnd;                    // +0x40
    uint   pad44[(0x9c - 0x44) / 4];       // +0x44..0x9b
    Noun** mListBegin;                     // +0x9c
    Noun** mListEnd;                       // +0xa0
    uint   padA4[(0x484 - 0xa4) / 4];      // +0xa4..0x483

    int   Read(void* stream);              // 0x00b18600
    void* func40h();                       // 0x00bf23d0
    void* FUN_00bf2660(int);               // 0x00bf2660
    bool  StarMapContainsMap2(int value);  // 0x00bf2cb0
};
class ISimulatorSerializable : public cGameData
{
public:
    uint  pad34[(0x3c - 0x34) / 4];        // +0x34..0x3b
    byte  mSub3c[0xa18];                   // +0x3c  embedded cVarListSerializer host
    int   mFieldC4;                        // +0xc4
    int   mFieldC8;                        // +0xc8
    int   mFieldCC;                        // +0xcc

    byte  ReadSerialized(SP::cIObjectDatabaseIStream* stream);    // 0x00bf2270
};
struct StarRecord   // SP::cGonzagoTimer (0x20 bytes)
{
    union { void* vptr; void* m_vtable; };                        // +0x00
    union { int pad04; int m_refCount; };                         // +0x04
    union { int f08; unsigned int mElapsedTimeLo; };              // +0x08
    union { int f0c; unsigned int mElapsedTimeHi; };              // +0x0c
    union { int f10; unsigned int mBaseTimeLo; };                 // +0x10
    union { int f14; unsigned int mBaseTimeHi; };                 // +0x14
    union { byte f18; unsigned char mRunning; };                  // +0x18
    union { int f1c; void* mTimeFn; };                            // +0x1c
};
typedef StarRecord GonzagoTimer;
struct RanNode                          // eastl rbtree node of the functor map
{
    void* mLeft;                           // +0x00
    RanNode* mParent;                      // +0x04
    void* mRight;                          // +0x08
    void* pad0c;                           // +0x0c
    int   mField14;                        // +0x14 (the resource-man handle in the value)
    void* mField18;                        // +0x18
    int   mField1c;                        // +0x1c
};
static int MapSpecialty(int s)
{
    if (s == 1)
        return 2;
    if (s == 2)
        return 1;
    if (s == 0)
        return 0;
    return -1;
}
static int CitySpecialty(Noun* c)
{
    if (!((uint)((char*)c->mListEnd - (char*)c->mListBegin) & 0xfffffffc))
        return 0;
    Noun* first = c->mListBegin[0];
    if (first == 0)
        return 0;
    return MapSpecialty(cCity_GetVehicleSpecialty((void*)first));
}
static int SpecialtySlots(int kind)
{
    switch (kind)
    {
    case 1: case 4: case 7: return 4;
    case 2: case 5: case 8: return 6;
    case 6: case 0xb:       return 2;
    default:                return 1;
    }
}
static int CivPoliticalID(void* self)
{
    return (*(int(__fastcall**)(void*))((char*)*(int*)self + 0x4c))(self);
}
struct OtherNode
{
    void* mLeft;                           // +0x00
    OtherNode* mParent;                    // +0x04
    void* mRight;                          // +0x08
    void* pad0c;                           // +0x0c
    int   mField14;                        // +0x14
    void* mField18;                        // +0x18
    int   mField1c;                        // +0x1c
};
struct StarTreeOps
{
    void** MapInsert4(void** outIt, void* anchor, int* value, char hint);        // 0x00bf1d90
    void** MapInsertPtrFloat(void** outIt, void* anchor, int* value, char hint); // 0x00bf27a0
};
// ---- items of slice s00bf1ba0 end

// ---- items of slice s00bf2ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern Vec3 g_ZeroVec;               // 0x0168c514
extern "C" void* vtbl_014693b8[];   // 0x014693b8
extern "C" void* vtbl_014693a4[];   // 0x014693a4
extern "C" void* vtbl_0146938c[];   // 0x0146938c
extern "C" void* vtbl_0146937c[];   // 0x0146937c
extern "C" void* vtbl_01469360[];   // 0x01469360
extern "C" void* vtbl_013eb394[];   // 0x013eb394
void* __cdecl    do_copy(void* first, void* last, void* dst);                  // 0x006782c0
void* __cdecl    EAAllocate(uint size, const char* file, int a, int b, const char* alloc, int line); // 0x00f473a0
__forceinline void* __cdecl CommManager_s00bf_2ce0() { return SP::GetCommManager(); }  // 0x00b3d4a0
int   __cdecl    FUN_00b26930();                                               // 0x00b26930
void  __fastcall FUN_00bf1b60(void* self);                                     // 0x00bf1b60
__forceinline void* __fastcall GetPlayerCivilization(void* self) { return ((SP::cGameNounManager*)self)->GetPlayerCivilization(); }  // 0x00b25fb0
void* __fastcall GetCivilizationList(void* self);                              // 0x00b25ca0
__forceinline int __fastcall CommScreen_IsActive(void* self) { return ((Ns00ae8390::Host*)self)->FUN_00ae9390(); }  // 0x00ae9390
void  __fastcall cCommManager_ShowCommEvent(void* self, int dummy, void* a, void* b, void* c, int d); // 0x00aeb760
int   __fastcall FUN_00bef620(void* self, int dummy, int a);                   // 0x00bef620
uint  __fastcall RandomUint32Uniform(void* self, int dummy, int range);        // 0x00a68fb0
__forceinline void ShowCivCommEvent(void* civ, unsigned eventId)
{
    ((CommMgrStub*)CommManager_s00bf_2ce0())->FUN_00aeb760((int)civ, civ, GetPlanetCommContext(SP::GetActivePlanet()), 0xdbf385bf, eventId, 0);
}
void  __fastcall FUN_00ba95a0(void* self, int dummy, void* list);              // 0x00ba95a0
__forceinline int __fastcall FUN_00bd9b60(void* self) { return ((S_00bd9b60*)self)->Count(); }  // 0x00bd9b60
int*  __fastcall cCity_GetPositionPtr(void* self);                             // 0x00fa0e00
__forceinline void __fastcall FUN_00ae6970(void* self) { ((cStarRecordVector_s00ae_6970*)self)->Destroy(); }  // 0x00ae6970
__forceinline void __fastcall FUN_00aed92d0(void* self) { ((ObjVec_s00ad_92d0*)self)->Destroy(); }  // 0x00ad92d0
__forceinline void __fastcall FUN_005c7f10(void* self) { ((cVectorBase*)self)->DtorSharedLibVec(); }  // 0x005c7f10
__forceinline void __fastcall cGonzagoTimer_dtor(void* self) { ((SP::cGonzagoTimer*)self)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
__forceinline void __fastcall FUN_00b6edf0(void* self) { ((cColorSet*)self)->cColorSet::~cColorSet(); }  // 0x00b6edf0
__forceinline void __fastcall cGameData_dtor(void* self) { ((SP::cGameData_s00b1_81d0*)self)->DtorBody(); }  // 0x00b184c0
void  __fastcall SetSerializer_or_release(void* self);                         // 0x00c2e4e0
typedef int (__thiscall *T0)(void*);          // virtual call, no stack args
typedef int (__thiscall *T1)(void*, int);     // virtual call, one stack arg
struct Tri { unsigned int a, b, c; };
struct Node00eb6280;
struct Tree00eb6280 { void Erase(Node00eb6280* n); };
struct Eng {
	void  Sub3b50(int noun);                              // 0x00bf3b50
	void  RemoveNoun(void* noun);                         // 0x00b225d0
	int*  FindEmb(int* out, int* key);                    // 0x00e39fb0
	void  NukeSubtree(void* node);                        // 0x009a9600
	void  E2ed0(void* out);                               // 0x00ae2ed0
	int   B2b10(int tag, int** out);                      // 0x00be2b10
	int   Bf2710(void* a, void* b, int c);                // 0x00bf2710
	void* Bf2da0(void* out, void* where, void* key, int flag); // 0x00bf2da0
	__forceinline void* Bf9700(int key);                                // 0x00bf9700
	void* GetCommCtx(int a, int b, int c, int d);         // 0x00ce6950
	void  ShowCommEvent(void* a, void* b, void* c, int d); // 0x00aeb760
	int   RelCheck(int a);                                // 0x00bef620
	__forceinline uint RandomUniform(int n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }                       // 0x00a68fb0
	void  ListCopy(void* list);                            // 0x00ba95a0
	int   AddKey(void* a, void* b, int c);                // 0x00ae5530
	void* ToString16(int a, int b);                       // 0x0093c5a0
	void  RangeInit(int a);                               // 0x00579a90
	void  WstringCtor(void* src);                          // 0x0056e2d0
};
// ---- items of slice s00bf2ce0 end

// ---- items of slice s00bf4170 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
class cCity_s00bf_4170;
class cCommunityEditor;
class cTerrainSphere;
class cPlayerCityMusic;
void operator_delete__(void* pMemory);
cPlayerCityMusic* CreateMusicForSpecialty(int nSpecialty);
void MapInsertNode(int* pParent, uint32_t key, const void* pValue);
struct Vec3_s00bf_4170 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
class cGameData_s00bf_4170 : public IRefCounted {
public:
    uint8_t mPad14[0x30];
};
class cEditorObject : public cGameData_s00bf_4170 {
public:
    Vec3_s00bf_4170 mPosition;                 // 0x34
    uint8_t mPad40[0x10];
    void* GetIcon();                // 0x50
};
class cCity_s00bf_4170 : public cEditorObject {
public:
    uint8_t mPad50[0xb1c - 0x50];
    int mCityKind;                  // 0xb1c
    int mCityLevel;                 // 0xb20
    int GetVehicleSpecialty();      // 0x94 via terrain sphere, direct here 0x00bd81d0
    void* GetCityHall();            // 0xa4 0x00bd9b40
    __forceinline void VehicleCreateHook(cCommunityEditor* pEditor) { ((S*)this)->FUN_00be4a10(pEditor); }   // 0x00be4a10
};
// The rbtree sub-object embedded at cCommunityEditor+0x6c (0x00bf3460 operates on it).
struct SubObject6c {
    void AddRef(cCity_s00bf_4170* pCity);   // 0x00bf3460
};
class cPlayerCityMusic : public IRefCounted {
public:
    cPlayerCityMusic();
    void PlayMelody(int bLoop);
    uint8_t mPad14[0x20c];
};
class cTerrainEditor : public IRefCounted {
public:
    __forceinline cTerrainSphere* GetCurrentTerrainSphere() { return (cTerrainSphere*)TerrainSphereOf(this); }
};
class cTerrainSphere {
public:
    uint8_t mPad00[0x1150];         // 0x00
    uint32_t mModelKind;            // 0x1150
    uint32_t mModelA;               // 0x1154
    uint32_t mModelB;               // 0x1158
    Vec3_s00bf_4170 mModelPosition;            // 0x115c
    uint32_t mModelFlags;           // 0x1168
};
class cGameNounManager : public IRefCounted {
public:
    __forceinline cCommunityEditor* GetPlayerCivilization() { return (cCommunityEditor*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
    __forceinline void RemoveNoun(void* pNoun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)pNoun); }
};
class cBehaviorManager {
public:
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
    virtual void AddRemoveObject(void* pObject);   // 0x3c
};
class cSPUIEventLog {
public:
    void RemoveAllEventsOfSameType(int type);
};
cSPUIEventLog* EventLog(int type, ...);
__forceinline cGameNounManager* NounManager_s00bf_4170() { return (cGameNounManager*)SP::NounManager(); }
cGameNounManager* NounManager_s00bf_4170(int type);
cBehaviorManager* BehaviorManager();
void* GetCurrentGameMode_s00bf_4170();
void* __fastcall GetTerrainEditorObject(void* self);
extern uint8_t gGameModeCivilization;
extern uint8_t gGameModeSpace;
class cVector3Map {
public:
    uint8_t mPad00[0x04];           // 0x00
    int* mpRoot;                    // 0x04
    int* mpNil;                     // 0x08
    int* mpHead;                    // 0x0c
    uint8_t mColor;                 // 0x10
    uint8_t mPad11[0x03];
    int mnSize;                     // 0x14
    int mCount;                     // 0x18

    void Reset();                                      // 0x00bf4a90
};
class cCommunityEditor : public cEditorObject {
public:
    // Editor flags used by the city-reduction paths.
    uint8_t mPad50[0x89 - 0x50];
    uint8_t mBadgeToasterShown;      // 0x89
    uint8_t mCityBadgeReady;         // 0x8a
    uint8_t mOneCityBadgeShown;      // 0x8b
    uint8_t mPad8c[0x06];
    uint8_t mCitiesInitialized;      // 0x92
    uint8_t mPad93[0x09];
    cCity_s00bf_4170** mpCitiesBegin;           // 0x9c
    cCity_s00bf_4170** mpCitiesEnd;             // 0xa0
    cCity_s00bf_4170** mpCitiesCap;             // 0xa4
    uint8_t mPadA8[0x08];
    void** mpRemovedBegin;           // 0xb0
    void** mpRemovedEnd;             // 0xb4
    uint8_t mPadB8[0x0c];
    Vec3_s00bf_4170 mSpawnPosition;             // 0xc4
    uint8_t mPadD0[0x1a4];
    cPlayerCityMusic* mpCityMusicEditor;  // 0x274
    uint8_t mPad278[0x1e0];
    IRefCounted* mpTrackedRefA;      // 0x458
    IRefCounted* mpTrackedRefB;      // 0x45c
    IRefCounted* mpTrackedRefC;      // 0x460
    uint8_t mPad464[0x6c];
    int mMaxCityCount;               // 0x4d0

    __forceinline void RefreshCityStatistics(cCommunityEditor* pEditor) { int edx; FUN_00bf3b50((int)this, edx, (int)pEditor); }   // 0x00bf3b50
    void ReduceCitiesOnPlanet(cCity_s00bf_4170* pCity);                        // 0x00bf4370
    void DetachCity(cCity_s00bf_4170* pCity, int bRemoving);                   // 0x00bf45f0
    void NotifySubEditor(cCommunityEditor* pSub);                    // 0x00bf49e0
    void CreateVehicleFromModelType(cCity_s00bf_4170* pCity, const Vec3_s00bf_4170* pPosition);  // 0x00bf4b10
    void RemoveAllCities(cCity_s00bf_4170* pCity);                             // 0x00bf4e50
    void RebuildCityFromTerrainSphere();                            // 0x00bf4eb0
    void CreateVehicleFromTerrainSphere();                          // 0x00bf4fc0
};
void __stdcall CityAddRef(cCity_s00bf_4170* pCity);
void CityRelease(cCity_s00bf_4170* pCity);
void CompanionReleaseContents(void* pObject);
void CityListAppend(cCommunityEditor* pEditor, cCity_s00bf_4170** pPosition, cCity_s00bf_4170* pCity);
void CityVectorShift(cCity_s00bf_4170** pSource, cCity_s00bf_4170** pDest, cCity_s00bf_4170** pEnd);
void CityVectorCopyFill(cCity_s00bf_4170** pDest, cCity_s00bf_4170** pSource, cCity_s00bf_4170** pEnd);
void CityVectorShiftDown(cCity_s00bf_4170** pDest, cCity_s00bf_4170** pSource, cCity_s00bf_4170** pEnd, cCity_s00bf_4170** pSlot);
void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue); // 0x00bf4a60
void ReduceCitiesForPlanet(cCommunityEditor* pEditor);        // 0x00be1150
void RefreshCityBadges();                                     // 0x00bf0f90
void RefreshCityCount();                                      // 0x00bf23d0
void RefreshCityStatistics(cCommunityEditor* pEditor);        // 0x00bf3b50
void RecomputeCommunityScore(cCommunityEditor* pEditor);      // 0x00be45b0
__forceinline uint32_t GetCityCountTarget() { return (uint32_t)SimSingletonAccessor_00befd30(); }  // 0x00befd30
void SetCityDensity(int nDensity);                            // 0x00bef770
struct C_00cf7510 { void FUN_00cf7510(); };                  // 0x00cf7510
void ShowCityLimitToastLong();                                // 0x00cf7500
extern "C" void FUN_00cf7920();
__forceinline void ShowOneCityBadge() { FUN_00cf7920(); }     // 0x00cf7920
void UpdateCityInfoPanel(cCommunityEditor* pEditor);          // 0x00e06630
void UpdateCityBoundaries(uint32_t id);                       // 0x00c77bf0
int GetActivePlanetTier();                                    // 0x00b8dab0
int GetCityHallIcon();                                        // 0x00c710c0
void* GetCityHallEntry(int nIndex);                           // 0x00c71030
void* GetNodeParent(void* pNode);                             // 0x00c710c0
void RemoveCityHallEntry(int nIndex);                         // 0x00c71150
void UpdateCommunityCamera(cCommunityEditor* pEditor);        // 0x00e052d0
void MessageServerPost(uint32_t msgId, void* pMessage);       // inlined message post
namespace SP { extern "C" void* SpaceGameGet(); }  // 0x01002bd0
__forceinline bool __fastcall IsSpaceLevelReady(void* self) { return ((cNibbleHolder*)self)->HasBits(); }  // 0x00b18e40
// ---- items of slice s00bf4170 end

// ---- items of slice s00bf51d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_00bf49e0(void* handle);                           // 0x00bf49e0
// SP::PlanetModel() is declared in SP/GonzagoSystems.h
namespace SP { void* __cdecl GetCommManager(void); }                                   // 0x00b3d4a0 CommManager
struct T_00befb80;
T_00befb80* FUN_00befb80(T_00befb80* first, T_00befb80* last, T_00befb80* out);  // SmallFunctions3.cpp
__forceinline void FUN_00befb80(void* first, void* last, void* out) { FUN_00befb80((T_00befb80*)first, (T_00befb80*)last, (T_00befb80*)out); }  // 0x00befb80 destroy range
extern "C" void FUN_006a46a0();   // 0x006a46a0 VecC::InitValue
extern "C" void FUN_009a9600();   // 0x009a9600 rbtree::DoNukeSubtree
extern "C" void FUN_00a110b0();   // 0x00a110b0
extern "C" void FUN_00ae9390();   // 0x00ae9390 CommScreen::IsActive
extern "C" void FUN_00b20c60();   // 0x00b20c60 cGameNounManager::CreateNoun
extern "C" void FUN_00aea5d0();   // 0x00aea5d0 SPVector<AutoRefCount>::DoInsertPtr
extern "C" void FUN_00bab900();   // 0x00bab900 SPVector<AutoRefCount> insert (slow path)
extern "C" void FUN_00b25ca0();   // 0x00b25ca0 cGameNounManager::GetCivilizationList
extern "C" void FUN_00b638b0();   // 0x00b638b0 cGonzagoTimer::~cGonzagoTimer
extern "C" void FUN_00b81470();   // 0x00b81470 cPlanetModel::DistanceBetweenPoints
extern "C" void FUN_00bd9bf0();   // 0x00bd9bf0 cCity::GetCivilization
extern "C" void FUN_00be5be0();   // 0x00be5be0 city event dispatch
extern "C" void FUN_00bf0f90();   // 0x00bf0f90 UpdateCityMusicPosition
extern "C" void FUN_00c71040();   // 0x00c71040
extern "C" void FUN_00c9eae0();   // 0x00c9eae0
extern "C" void FUN_00ca6630();   // 0x00ca6630 cVehicle::Init
namespace SP { class cNoun; class cSpatialSnapshot { public: cSpatialSnapshot* Init(cNoun* pNoun); }; }   // 0x00ff0db0
struct O_00ff2d20 { void push(unsigned int x); };              // 0x00ff2d20
static const char kAllocatorPath[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static inline void* _vt(void* obj, int byteOffset)
{
    return ((void**)*(void***)obj)[byteOffset / 4];
}
struct TimerVec
{
    GonzagoTimer* m_begin;           // +0x00
    GonzagoTimer* m_end;             // +0x04
    GonzagoTimer* m_cap;             // +0x08

    // 0x00bf51d0 erase [first, last)
    GonzagoTimer* eraseRange(GonzagoTimer* first, GonzagoTimer* last);
    // 0x00bf5420 inserts one copy of value at pos
    void insertOne(GonzagoTimer* pos, const GonzagoTimer* value);
};
namespace port_00bf5220 {
struct Element;
// eastl::vector<SP::cGonzagoTimer>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertValues(Element* position, unsigned n, const Element& value);
};
}  // namespace port_00bf5220
struct PtrVecAt
{
    void** m_begin;                  // +0x00
    void** m_end;                    // +0x04
    void** m_cap;                    // +0x08
};
struct FeedbackSink
{
    void**  m_vtable;                // +0x00
    char    m_pad4[0xb0 - 0x04];     // +0x04 .. +0xaf
    PtrVecAt m_events;               // +0xb0
    char    m_padBC[0xd4 - 0xbc];    // +0xbc .. +0xd3
    PtrVecAt m_sounds;               // +0xd4

    void AddPair(void* obj);         // 0x00bf5630
};
struct Vector3Map
{
    char m_bytes[0x10];
};
struct CityThing
{
    char       m_pad0[0x9c];         // +0x000
    void**     m_citiesBegin;        // +0x09c
    void**     m_citiesEnd;          // +0x0a0
    char       m_padA4[0x410 - 0xa4];// +0x0a4
    Vector3Map m_map;                // +0x410

    void  UpdateDistances();         // 0x00bf59d0
    float GetDistance(void* key);    // 0x00bf5b90
};
struct CityEventSub
{
    char          m_pad0[0x51];      // +0x000
    unsigned char m_flag51;          // +0x051
    char          m_pad52[0x46c - 0x52]; // +0x052
    void*         m_civ;             // +0x46c
    int           m_soundId;         // +0x470

    bool OnEvent(int eventId, void* data); // 0x00bf5be0
};
struct VehicleFactory
{
    void* CreateVehicle(void* p2, void* p3, void* p4, void* p5,
                        void* p6, void* p7, bool bRecord);  // 0x00bf57b0
};
struct VecC
{
    Vec3* m_data;                    // +0x00
    int   m_count;                   // +0x04
    int   m_cap;                     // +0x08

    __declspec(noalias) VecC* InitValue(unsigned n, const float* value);   // 0x006a46a0
};
struct VehicleSnapshot
{
    void* m_alloc;                   // +0x00
    char  m_pad4[0x0c];              // +0x04
    Vec3  m_pos;                     // +0x10
    char  m_pad1C[0x24 - 0x1c];      // +0x1c
    float m_f24;                     // +0x24
    char  m_pad28[0x70 - 0x28];      // +0x28
    float m_f70;                     // +0x70
    float m_f74;                     // +0x74
    char  m_pad78[0x7c - 0x78];      // +0x78
    float m_f7c;                     // +0x7c
    float m_f80;                     // +0x80
    int   m_i84;                     // +0x84
};
// ---- items of slice s00bf51d0 end

// ---- items of slice s00bf5cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kRadiusScale;              // 0x156f89c
struct Entity;
struct Pos {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
    virtual void s10();
    virtual Vec3* GetPos();            // slot 11 (+0x2c)
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
    virtual Entity* GetOwnerObject();  // slot 21 (+0x54)
    virtual bool IsActive();           // slot 22 (+0x58)
};
struct Inter {
    Entity* target;
    char pad[0xc];
    int type;
};
struct Civ {
    char pad0[0x89];
    bool b89;
    bool b8a;
    char pad1[3];
    bool b8e;
    bool b8f;
};
struct IRefV_s00cab550;
struct Vec3_s00cab550 { float x, y, z; };
struct VehicleExt_s00cab550 {
    void FUN_00cac000(IRefV_s00cab550* p2, int p3, int p4);                  // 0x00cac000 cVehicle::SetOrders
    void MoveOrder(Vec3_s00cab550 position, unsigned int p5);             // 0x00cac0e0 cVehicle::MoveOrder
};
struct Entity {
virtual void s0();
virtual void s1();
virtual void s2();
    virtual Entity* Cast(unsigned id);        // slot 3
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
    virtual bool IsDestroyed();               // slot 11
    virtual Entity* GetLinked();              // slot 12
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
    virtual void s18();
    virtual int GetPlayerID();                // slot 19
virtual void s20();
virtual void s21();
virtual void s22();
    virtual Entity* Cast2(unsigned id);       // slot 23

    char pad04[0x34 - 4];
    Pos pos34;                                // +0x34
    char pad38[0xb0 - 0x34 - 4];
    Entity** vecBegin;                        // +0xb0 (sub-entity list)
    Entity** vecEnd;                          // +0xb4
    char padb8[0x120 - 0xb8];
    Pos pos120;                               // +0x120
    char pad124[0x508 - 0x124];
    Pos pos508;                               // +0x508
    char pad50c[0xb1c - 0x50c];
    unsigned mId;                             // +0xb1c
    int mState;                               // +0xb20

    __forceinline Inter* GetInter() { return (Inter*)::FUN_00ca71d0(this); }                        // 0xca71d0
    __forceinline void Order(Entity* target, int type, int z) { ((VehicleExt_s00cab550*)this)->FUN_00cac000((IRefV_s00cab550*)target, type, z); }   // 0x00cac000
    Entity** GetHostiles();                   // 0xc9e860 (vector begin/end at +0/+4)
    bool CanOccupyTerrain(Vec3* p);           // 0xc9e960
    __forceinline bool CanReach() { return ((CStub_s00c9_ef20*)this)->FUN_00c9f410() != 0; }                          // 0xc9f410
    bool CanTarget(Entity* t);                 // 0x00ca8340
    __forceinline bool CanTargetCity(Entity* c) { return ((CStub*)this)->CanTargetCity((VehicleFields*)c) != 0; }            // 0xc9fe40
    void SetCount(int n);                     // 0xc9ee30
    __forceinline void MoveTo(Vec3 p, int z) { ((VehicleExt_s00cab550*)this)->MoveOrder(*(Vec3_s00cab550*)&p, z); }   // 0x00cac0e0
    Civ* GetCivilization();                   // 0xbd9bf0
    __forceinline Civ* GetCivOf();                          // 0xbfdf80
    __forceinline Entity* GetCityOf() { void* edx; return (Entity*)FUN_00bd84e0((IObj*)this, edx); }                      // 0xbd84e0
    int GetCapacity();                        // 0xbd9b70
    float GetFactor();                        // 0xbd7d00
    int GetBase();                            // 0xbd8960
    void GetPoint(Vec3* out, unsigned id);    // 0xbdca30
};
struct RelMgr_s00bf_5cb0 {
    __forceinline int GetRelation(int a, int b, int c) { return ((RelBook*)this)->GetRelLevel(a, b, c); }   // 0xd00a70
    bool IsAllied(int a, int b);              // 0xae2e20
};
struct Timer {
    unsigned long long GetElapsedTime();      // 0xbc3190
    void Restart();                           // 0xbc3130
};
struct VecHolder { int pad; Entity** begin; Entity** end; };
struct PairVec { Entity** begin; Entity** end; };
struct NounMgr_s00bf_5cb0 {
    PairVec* GetEmpires();                    // 0xb25ca0
    __forceinline int GetPlayerEmpireOrMinus1() { return ((SP::cGameNounManager*)this)->GetPlayerPoliticalID(); }            // 0xb1f9d0
    VecHolder* GetGameDataVector(void* a, void* b, void* c, void* d, unsigned int typeTag);  // 0xb21340
    __forceinline struct Sphere* GetCurrentTerrainSphere() { return (struct Sphere*)TerrainSphereOf(this); } // 0xf67d90
};
struct Sphere { __forceinline int GetKind() { return ((cTerrainSphere_s00c7_5420*)this)->GetIndex(); } };             // 0xc75420
struct PlanetMdl_s00bf_5cb0 {
    float DistanceBetweenPoints(Vec3* a, Vec3* b);   // 0xb81470
    __forceinline float GetRadius() { return ((SP::cPlanetModel*)this)->GetMinAltitude(); }                        // 0xb7e4d0
};
struct Rand { __forceinline unsigned RandomUint32Uniform(unsigned n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); } };  // 0xa68fb0
struct Seed { int GetValue(); };              // 0xac15e0
__forceinline RelMgr_s00bf_5cb0* RelationshipManager_s00bf_5cb0() { return (RelMgr_s00bf_5cb0*)SP::RelationshipManager(); }  // 0xb3d2c0
__forceinline NounMgr_s00bf_5cb0* NounManager_s00bf_5cb0() { return (NounMgr_s00bf_5cb0*)SP::NounManager(); }  // 0xb3d300
__forceinline PlanetMdl_s00bf_5cb0* PlanetModel_s00bf_5cb0() { return (PlanetMdl_s00bf_5cb0*)SP::PlanetModel(); }  // 0xb3d350
__forceinline Seed* GetSeed() { return (Seed*)SP::GamePathManager(); }  // 0xb3d290
struct Obj;
char IsValidFireTarget(Obj* a, Obj* b);                                           // 0x00dc4e20
__forceinline bool IsValidFireTarget(Pos* mine, Pos* theirs) { return IsValidFireTarget((Obj*)mine, (Obj*)theirs) != 0; }   // 0x00dc4e20
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x1601760
void FnA();   // 0xb1e500
void FnB();   // 0xacdff0
extern "C" void Fn_00d3d420(class cLogHolder* p);   // 0xd3d420
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();   // 0xcd7d10
struct TribeAI {
virtual void t0();
virtual void t1();
virtual void t2();
virtual void t3();
virtual void t4();
virtual void t5();
virtual void t6();
virtual void t7();
virtual void t8();
virtual void t9();
virtual void t10();
virtual void t11();
virtual void t12();
virtual void t13();
virtual void t14();
virtual void t15();
virtual void t16();
virtual void t17();
virtual void t18();
    virtual int GetPlayerID();                // slot 19
    char pad04[0x8a - 4];
    bool mFlag8a;
    char pad8b[0x92 - 0x8b];
    bool mFlag92;
    char pad93[0x9c - 0x93];
    Entity** mListBegin;                      // +0x9c
    Entity** mListEnd;                        // +0xa0
    char pada4[0xb0 - 0xa4];
    Entity** mVehBegin;                       // +0xb0
    Entity** mVehEnd;                         // +0xb4
    char padb8[0xe8 - 0xb8];
    Timer mTimer;                             // +0xe8
    char pad_e9[0x458 - 0xe9];
    Entity* mCityA;                           // +0x458
    Entity* mCityB;                           // +0x45c
    char pad460[4];
    Entity* mCityC;                           // +0x464 (field index 0x119)

    __forceinline int GetLimit(int a) { return ((cCivilization_s00bf_1ba0*)this)->FUN_00bf1fd0(a); }                      // 0xbf1fd0
    void Update();
};
static inline bool Active(Entity* v) { return v && (v->mState == 0 || v->mState == 1); }
// ---- items of slice s00bf5cb0 end

// ---- items of slice s00bf6cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
typedef uint32_t u32;
typedef uint8_t  u8_s00bf_6cb0;
typedef int32_t  i32;
#define PI(p, off) (*(int*)((char*)(p) + (off)))
#define PU(p, off) (*(u32*)((char*)(p) + (off)))
#define PB(p, off) (*(u8_s00bf_6cb0*)((char*)(p) + (off)))
#define PF(p, off) (*(float*)((char*)(p) + (off)))
#define PS(p, off) ((char*)(p) + (off))
// SP::RelationshipManager() is declared in SP/GonzagoAccessor.h
// SP::PlanetModel() is declared in SP/GonzagoSystems.h
// SP::ToolManager() is declared in SP/GonzagoSystems.h
int GetPlayerEmpireOrMinus1();  // 0x00b1f9d0  GetPlayerEmpireOrMinus1
struct ThTimer {                            // SP::cGonzagoTimer (0x20 bytes)
  void* FUN_00b63890();                     // 0x00b63890  ctor
  __forceinline void FUN_00b638b0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0  dtor
  __forceinline void FUN_00b63930(void* other) { ((SP::cGonzagoTimer*)this)->Read(*(SP::cIObjectDatabaseIStream*)other); }  // 0x00b63930  assign/copy
};
int   FUN_00b88590(void* self, u32 a);      // 0x00b88590  cPlanetModel::GetContinent
int   FUN_00b7e3e0(void* self, u32 a);      // 0x00b7e3e0  cPlanetModel continent-owner test
void  FUN_00caa610(void* self, int a);      // 0x00caa610  cVehicle::DisbandUnit
void  FUN_00aeb760(void* self, void* a, void* b, u32 c, u32 d, u32 e);  // 0x00aeb760 cCommManager::ShowCommEvent
int   FUN_00ae9390_s00bf_6cb0();                       // 0x00ae9390  CommScreen::IsActive
u8_s00bf_6cb0    FUN_00ae2e20(void* self, u32 a);      // 0x00ae2e20  relationship/empire test
int   FUN_00d00a70(void* self, u32 a);         // 0x00d00a70  relationship level
int   FUN_00bf4170(void* self, void* a, int n, void* val);   // 0x00bf4170
void* FUN_00bf51d0(void* self, void* a, void* b);   // 0x00bf51d0
__forceinline void FUN_00bf5220(void* self, void* a, int n, void* val) { ((port_00bf5220::ElementVector*)self)->InsertValues((port_00bf5220::Element*)a, n, *(const port_00bf5220::Element*)val); }  // 0x00bf5220
void  FUN_00bf5420(void* self, void* val);  // 0x00bf5420
void  FUN_00bf40d0(void* self, int n);      // 0x00bf40d0
struct ThNounMgr {
  void* GetGameDataVector(void* a, void* b, void* c, void* d, u32 tag);  // 0xb21340
  // 0xb21340 with the vector object left in eax and the caller's buffer first.
  void  GetGameDataVector(void* out, void* a, void* b, void* c, void* d, u32 tag);
  __forceinline void* GetPlayerCivilization() { return ((SP::cGameNounManager*)this)->GetPlayerCivilization(); }            // 0xb25fb0
  __forceinline void* FUN_00f67d90() { return TerrainSphereOf(this); }  // 0xf67d90 GetCurrentTerrainSphere
};
struct ThSphere { __forceinline int FUN_00c75420() { return ((cTerrainSphere_s00c7_5420*)this)->GetIndex(); } };    // 0xc75420 GetKind
struct ThObj { int FUN_00bf0f40(); };        // 0xbf0f40 terrain-editor mode
struct ThVec2 {
  void* FUN_00bf51d0(void* a, void* b);           // 0xbf51d0
  __forceinline void  FUN_00bf5220(void* a, int n, void* val) { ((port_00bf5220::ElementVector*)this)->InsertValues((port_00bf5220::Element*)a, n, *(const port_00bf5220::Element*)val); }  // 0xbf5220
  void  FUN_00bf5420(void* val);                  // 0xbf5420
  void  FUN_00bf40d0(int n);                      // 0xbf40d0
};
struct ThVehl { __forceinline void* FUN_00ca71d0() { return ::FUN_00ca71d0(this); } };    // 0xca71d0 pony/mode getter
struct ThVec { void* FUN_004e4410(void* src); };
void  FUN_00bf5c2170(void* self, void* a, void* b);  // 0x5c2170 sp_ref_vector::erase
struct ThToolMgr { void FUN_0104e340(void* slot); };   // 0x104e340 CreateToolFromToolID
struct AI {
  char pad0[0x89];
  u8_s00bf_6cb0   mFlag89;                             // +0x89
  u8_s00bf_6cb0   mFlag8a;                             // +0x8a
  char pad8b[0x94 - 0x8b];
  u8_s00bf_6cb0   mFlag94;                             // +0x94
  char pad95[0x98 - 0x95];
  float mScore98;                           // +0x98
  void** mListBegin;                        // +0x9c
  void** mListEnd;                          // +0xa0
  char pada4[0xb0 - 0xa4];
  void** mVehBegin;                         // +0xb0
  void** mVehEnd;                           // +0xb4
  char padb8[0x1e8 - 0xb8];
  SP::cSPTimer mTimer1e8;                   // +0x1e8
  char pad208[0x470 - 0x208];
  void** mToolBegin;                        // +0x470
  void** mToolEnd;                          // +0x474
  char pad478[0x4ac - 0x478];
  float mRadius4ac;                         // +0x4ac
  float mRadius4b0;                         // +0x4b0
  int   mTick4b4;                           // +0x4b4

  float FUN_00bf6cb0(int type);
  void  FUN_00bf6ee0();
  float FUN_00bf6fa0(u8_s00bf_6cb0 phase);
  u8_s00bf_6cb0    FUN_00bf7050();
  u8_s00bf_6cb0    FUN_00bf5720(u32 a);
  u8_s00bf_6cb0    FUN_00bf70b0(u32 a);
  int   FUN_00bf7150();
  void  FUN_00bf71d0();
  void  FUN_00bf7230();
  void  FUN_00bf7390();
  void  FUN_00bf74a0();
  int   FUN_00bf7730(int type);
  void  FUN_00bf7760(u32 n);
  static void __cdecl FUN_00bf77d0(int stream, int vec);
};
struct Community {
  __forceinline void* GetNoun();                          // 0x00bfdf80
  __forceinline float ReadPhase(u8_s00bf_6cb0 phase);                // 0x00bfde50
};
// ---- items of slice s00bf6cb0 end

// ---- items of slice s00bf78d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char    DAT_0168cb0c[];      // &DAT_0168caf0[1]
class TreeAnchor {
public:
    TreeAnchor* mpNodeLeft;          // +0x00
    TreeAnchor* mpNodeRight;         // +0x04
    TreeAnchor* mpNodeParent;        // +0x08
    char        mColor;              // +0x0c
    TreeAnchor() : mpNodeRight(0), mpNodeParent(0), mColor(0) { mpNodeLeft = this; }
};
class Map6C {
public:
    int        mUnknown;             // +0x00
    TreeAnchor mAnchor;              // +0x04
    int        mnSize;               // +0x14
    int        mPad18;               // +0x18
    Map6C() : mnSize(0) {}
    Map6C* FUN_00bf3460(void* p);    // 0x00bf3460; tree assignment, returns this
    Map6C* FUN_00bf4350(void* p);    // 0x00bf4350
};
// ---- items of slice s00bf78d0 end

// ---- items of slice s00bfb020 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Key { uint32_t a, b, c; };
struct Pos_s00bf_b020 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
    virtual void s10();
    virtual Vec3* GetPos();            // slot 11 (+0x2c)
};
struct Inter_s00bf_b020 {
    struct Entity_s00bf_b020* target;             // +0x00
    char pad[0xc];
    int type;                          // +0x10
};
struct Entity_s00bf_b020 {
    char pad00[0x34];
    Pos_s00bf_b020 pos34;                         // +0x34
    char pad38[0x120 - 0x38];
    Pos_s00bf_b020 pos120;                        // +0x120
    char pad124[0xb1c - 0x124];
    unsigned mId;                      // +0xb1c
    int mState;                        // +0xb20

    __forceinline Inter_s00bf_b020* GetInter() { return (Inter_s00bf_b020*)::FUN_00ca71d0(this); }                         // 0x00ca71d0
    __forceinline bool CanTargetCity(Entity_s00bf_b020* c) { return ((CStub*)this)->CanTargetCity((VehicleFields*)c) != 0; }             // 0x00c9fe40
    __forceinline void Order(Entity_s00bf_b020* target, int type, int z) { ((VehicleExt_s00cab550*)this)->FUN_00cac000((IRefV_s00cab550*)target, type, z); }   // 0x00cac000
    bool CanTarget(Entity_s00bf_b020* t);                 // 0x00ca8340
    __forceinline void MoveTo(Vec3 p, int z) { ((VehicleExt_s00cab550*)this)->MoveOrder(*(Vec3_s00cab550*)&p, z); }   // 0x00cac0e0
    float FUN_00bfdea0();                      // 0x00bfdea0 (ret 0)
    int GetVehicleSpecialty();                 // 0x00bd81d0
    bool FUN_00bd9260(Entity_s00bf_b020* other);          // 0x00bd9260 (ret 4)
    int FUN_00bd8210();                        // 0x00bd8210 (ret 0)
    Vec3* FUN_00fa0e00();                      // 0x00fa0e00 (ret 0; position)
    bool FUN_00bdb930(int a, int b);           // 0x00bdb930 (ret 8)
    void GetPoint(Vec3* out, unsigned id);     // 0x00bdca30 (ret 8)
    Entity_s00bf_b020* FUN_00bddda0(int specialty, int index, Key key, bool spaceStage); // 0x00bddda0 (ret 0x18)
    __forceinline int FUN_00bd9b60() { return ((S_00bd9b60*)this)->Count(); }                        // 0x00bd9b60 (ret 0)
    void SetJustEyeCandy(bool eyeCandy);       // 0x00c9ecb0 (ret 4)
};
struct Rel { float FUN_00ceee30(Entity_s00bf_b020* a, struct Game* g); };   // 0x00ceee30 (ret 8), object 0x169c254
extern Rel g_Rel;                      // 0x0169c254
struct Timer_s00bf_b020 {
    uint32_t pad[8];
    unsigned long long GetElapsedTime();   // 0x00bc3190
    void Restart();                        // 0x00bc3130
};
struct Reg {
    uint32_t pad[12];
    Key* FUN_00bf9700(int type);           // 0x00bf9700 (ret 4)
};
struct PlanetMdl_s00bf_b020 {
    float DistanceBetweenPoints(Vec3* a, Vec3* b);   // 0x00b81470 (ret 8)
    float GetRadius();                               // 0x00b7e4d0
    int GetContinent(Vec3* p);                       // 0x00b88590 (ret 4)
};
Vec3 g_ZeroVec;                 // 0x0168c514
struct Game;
struct PairVec_s00bf_b020 { Game** begin; Game** end; };
    void Tick();                       // 0x00bfb020
struct NounMgr_s00bf_b020 { PairVec_s00bf_b020* GetEmpires(); };         // 0x00b25ca0
NounMgr_s00bf_b020* NounManager_s00bf_b020();                            // 0x00b3d300
PlanetMdl_s00bf_b020* PlanetModel_s00bf_b020();                          // 0x00b3d350
uint32_t RadiusTableValue(int a, int b);  // 0x00c9e6d0: vehicle type of (specialty, index)
struct Game {
    char pad00[0x6c];
    Reg mReg;                          // +0x6c
    Entity_s00bf_b020** mCitiesBegin;             // +0x9c
    Entity_s00bf_b020** mCitiesEnd;               // +0xa0
    uint32_t pada4[3];
    Entity_s00bf_b020** mUfoBegin;                // +0xb0
    Entity_s00bf_b020** mUfoEnd;                  // +0xb4
    uint32_t padb8[52];
    Timer_s00bf_b020 mTimer;                      // +0x188
    uint32_t pad1a8[175];
    Entity_s00bf_b020* mpTargetCity;              // +0x464
    uint32_t pad468[18];
    float mBudget;                     // +0x4b0

    void Tick();
    float GetMoney();                  // 0x00bef6d0 (ret 0)
    int SpaceTelemetry_Add(int flag);  // 0x00bf2100 (ret 4)
    float FUN_00bf2170(int specialty, int index);   // 0x00bf2170 (ret 8): vehicle cost
    __forceinline void Buy(Entity_s00bf_b020* city, int index, float cost);
};
__forceinline void Game::Buy(Entity_s00bf_b020* city, int index, float cost)
{
    int type = RadiusTableValue(2, index);
    Key* pKey = mReg.FUN_00bf9700(type);
    bool inSpace = SP::GetCurrentGameMode() == 0x1654c05;
    city->FUN_00bddda0(2, index, *pKey, inSpace);
    mBudget = mBudget - cost;
}
namespace eastl
{
template <typename T>
inline const T& min(const T& a, const T& b) { return b < a ? b : a; }
}
struct CivHelper
{
    uint32_t m_pad[7];                       // +0x00 (size 0x1c)
    __forceinline void BuildConstraints(int key);          // 0x00bf9300
    __forceinline Key* GetOrCreatePosition(int key);       // 0x00bf9700 (ret 4)
};
struct PlanetTool
{
    int GetToolMode();                       // 0x00c70e00
};
struct Civ_s00bf_b020
{
    char pad00[0x6c];
    CivHelper mHelper;                       // +0x6c
    char pad88[0x9c - 0x88];
    Entity_s00bf_b020** mCitiesBegin;                   // +0x9c
    Entity_s00bf_b020** mCitiesEnd;                     // +0xa0
    char pada4[0xb0 - 0xa4];
    Entity_s00bf_b020** mVehiclesBegin;                 // +0xb0
    Entity_s00bf_b020** mVehiclesEnd;                   // +0xb4

    int FUN_00bf2f00(int mode);              // 0x00bf2f00 (ret 4)
    void SubTick1();                         // 0x00bfb930
};
// ---- items of slice s00bfb020 end

namespace ns00be2070 { struct RefVecBX; struct C2X { void FUN_00be2b10(int, RefVecBX*); }; }          // 0x00be2b10, SPCity.cpp
struct CityListEntry { virtual void AddRef(); virtual void Release(); };
struct CityListRef {                                                                             // EA::AutoRefCount
    CityListEntry* mpObject;
    ~CityListRef() { if (mpObject) mpObject->Release(); }
};
struct CityListStorage {                                                                         // eastl::vector of references
    CityListRef* mpBegin;
    CityListRef* mpEnd;
    CityListRef* mpCapacity;
    int mAllocator[2];
    CityListStorage() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};
static __forceinline void DestroyRefs(CityListRef* first, CityListRef* last)
{
    for (; first < last; ++first)
        first->~CityListRef();
}
struct CityList : CityListStorage {                                                              // destroyed inline
    ~CityList()
    {
        DestroyRefs(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct CityListOutOfLine : CityListStorage {
    ~CityListOutOfLine() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }                   // 0x00ae6970
};
struct CityPosition { float x, y, z; };
static __forceinline bool operator==(const CityPosition& a, const CityPosition& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
template <class T> static __forceinline const T& SmallerOf(const T& a, const T& b) { return b < a ? b : a; }

// How many of one kind of vehicle the civilization may have: up to three for each city, and no more than the kind's limit.
// @ 0x00bf2f00
int Civ_s00bf_b020::FUN_00bf2f00(int mode)
{
    int total = 0;
    int count, limit;
    for (Entity_s00bf_b020 **it = mCitiesBegin, **last = mCitiesEnd; it != last; ++it) {
        Entity_s00bf_b020* city = *it;
        switch (mode) {
        case 2:
            count = (((S_00bd9b60*)city)->Count() + 1) / 2;
            limit = 15;
            break;
        case 1:
            if (!(*(const CityPosition*)cCity_GetPositionPtr(city) == (const CityPosition&)g_ZeroVec)) {
                CityListOutOfLine list;
                ((ns00be2070::C2X*)city)->FUN_00be2b10(0x018ea2cc, (ns00be2070::RefVecBX*)&list);
                count = list.size() / 2;
                limit = 10;
            }
            break;
        case 0: {
            CityList list;
            ((ns00be2070::C2X*)city)->FUN_00be2b10(0x018ea2cc, (ns00be2070::RefVecBX*)&list);
            count = (list.size() + 1) / 2;
            limit = 15;
            break;
        }
        }
        total += SmallerOf(3, count);
    }
    return SmallerOf(total, limit);
}

// ---- items of slice s00bfbbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int  Lookup_c9e6d0(int specialty, int zero);   // cdecl
int gStrategyTable[5] = { -752113232, 1197296100, -717118344, -792220257, -1698150596 };                   // 0x01469284
struct Color4 { float r, g, b, a; };
struct Triple {
    uint32_t a, b, c;
    Triple() { a = 0; b = 0; c = 0; }
};
struct Pos_s00bf_bbf0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
    virtual void s10();
    virtual Vec3* GetPosition();       // slot 11 (+0x2c): lea eax,[ecx+4]; ret
};
struct CityMusic_s00bf_bbf0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
    virtual void Start(Vec3* pos);     // slot 9 (+0x24)
    virtual void Stop();               // slot 10
    virtual void Pause(bool pause);    // slot 11 (+0x2c)
    virtual void SetPosition(Vec3*);   // slot 12
    virtual int  IsPlaying();          // slot 13 (+0x34)
};
struct City {
    virtual void AddRef();             // slot 0
    virtual void Release();            // slot 1 (+4)
    char pad04[0x120 - 4];
    Pos_s00bf_bbf0 pos120;                        // +0x120 (cSpatialObject base)

    int  GetVehicleSpecialty();        // 0xbd81d0
    void SetupVehicle(int specialty, int zero, Triple t, bool flag);   // 0xbddda0, ret 0x18
    void Tick1();                      // 0xbe5740
    void Tick2();                      // 0xbde4a0
    bool IsMusicActive();              // 0xbd9fa0
};
struct CultureSet {
    char pad[0x1c];
    __forceinline Triple* LookupColor(int specialty);   // 0xbf9700, ret 4
};
struct Civ_s00bf_bbf0;
struct GameData {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
    virtual int GetPoliticalID();      // slot 19 (+0x4c)
    void AddRelated(int id);           // 0xbdf9e0, ret 4
};
struct Civ_s00bf_bbf0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
    virtual int GetPoliticalID();      // slot 19 (+0x4c)
    char pad04[0x40 - 4];
    int  mId40;                        // +0x40
    char pad44[0x6c - 0x44];
    CultureSet mCultureSet;            // +0x6c
    char pad88[0x8a - 0x88];
    bool mIsNeutral;                   // +0x8a
    char pad8b;
    bool mCommNotifiedWarning;         // +0x8c
    bool mHasDeveloped;                // +0x8d
    char pad8e[0x9c - 0x8e];
    City** mCitiesBegin;               // +0x9c
    City** mCitiesEnd;                 // +0xa0
    char pada4[0xb0 - 0xa4];
    void** mVehiclesBegin;             // +0xb0
    void** mVehiclesEnd;               // +0xb4
    char padb8[0xc4 - 0xb8];
    float mColorR, mColorG, mColorB;   // +0xc4
    char padd0[0x274 - 0xd0];
    CityMusic_s00bf_bbf0* mCityMusic;             // +0x274
    char pad278[0x2a0 - 0x278];
    int  mCommEventId;                 // +0x2a0
    char pad2a4[0x450 - 0x2a4];
    int  mLastRelation;                // +0x450
    City* mMusicCity;                  // +0x454
    char pad458[0x460 - 0x458];
    City* mAttackCity;                 // +0x460

    __forceinline void SubTick1() { ((Civ_s00bf_b020*)this)->SubTick1(); }                   // 0xbfb930
    void SubTick2();                   // 0xbf1070
    __forceinline void SubTick3() { ((AI*)this)->FUN_00bf71d0(); }                   // 0xbf71d0
    void SubTick4();                   // 0xbf8440
    float GetMoney();                  // 0xbef6d0
    __forceinline float GetFloat6fa0(int a) { return ((AI*)this)->FUN_00bf6fa0((u8_s00bf_6cb0)a); }         // 0xbf6fa0, ret 4
    __forceinline void Step7230() { ((AI*)this)->FUN_00bf7230(); }                   // 0xbf7230
    void ChooseUFOAndBuyVehicle();     // 0xbf9820
    void Step();                       // 0xbf9e70
    void Step_a660(int a);             // 0xbfa660, ret 4
    __forceinline void Step8710() { int edx; FUN_00bf8710((char*)this, edx); }                   // 0xbf8710
    __forceinline void UpdateCivAI() { ((Game*)this)->Tick(); }                // 0xbfb020
    __forceinline void Step5cb0() { ((TribeAI*)this)->Update(); }                   // 0xbf5cb0
    __forceinline void Step7390() { ((AI*)this)->FUN_00bf7390(); }                   // 0xbf7390
    void Step1170();                   // 0xbf1170
    __forceinline void Step08b0() { ((CStub*)this)->FUN_00bf08b0(); }                   // 0xbf08b0
    __forceinline void Step0710(int a, Civ_s00bf_bbf0* c, int b) { ((CStub*)this)->FUN_00bf0710(a, (RefObj*)c, (RefObj*)b); }   // 0xbf0710, ret 0xc
    __forceinline void Step07c0() { ((CStub*)this)->FUN_00bf07c0(); }                   // 0xbf07c0
    __forceinline void Step74a0() { ((AI*)this)->FUN_00bf74a0(); }                   // 0xbf74a0
    void Step1270();                   // 0xbf1270
    void Step14b0();                   // 0xbf14b0
    __forceinline void Step3180() { FUN_00bf3180((int*)this); }                   // 0xbf3180
    int  GetSize0f10();                // 0xbf0f10
    __forceinline float GetSize2ae0() { return ((cSPSimulatorSpaceGame*)this)->FUN_00bf2ae0(); }               // 0xbf2ae0
    __forceinline int  GetLevel7150() { return ((AI*)this)->FUN_00bf7150(); }               // 0xbf7150
    char* GetBlock();                  // 0xbef950 (callers add 0x504)

    void Update();                     // @ 0x00bfbbf0
};
struct PairVec_s00bf_bbf0 { Civ_s00bf_bbf0** begin; Civ_s00bf_bbf0** end; };
struct GdVec { GameData** begin; GameData** end; };
struct VecHolder_s00bf_bbf0 { int pad; GdVec vec; };
struct NounMgr_s00bf_bbf0 {
    PairVec_s00bf_bbf0* GetCivilizations();       // 0xb25ca0
    __forceinline Civ_s00bf_bbf0* GetPlayerCivilization() { return (Civ_s00bf_bbf0*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }      // 0xb25fb0
    __forceinline int GetPlayerEmpireOrMinus1() { return ((SP::cGameNounManager*)this)->GetPlayerPoliticalID(); }     // 0xb1f9d0
    VecHolder_s00bf_bbf0* GetGameDataVector(void* a, void* b, void* c, void* d, unsigned int typeTag);  // 0xb21340, ret 0x14
    __forceinline Sphere* GetCurrentTerrainSphere() { return (Sphere*)TerrainSphereOf(this); } // 0xf67d90
};
struct RelMgr_s00bf_bbf0 {
    __forceinline int GetRelation(int a, int b, int c) { return ((RelBook*)this)->GetRelLevel(a, b, c); }   // 0xd00a70
};
namespace mig_cf_90a0 { struct V_s00cf_90a0; int __stdcall FUN_00cf90a0(V_s00cf_90a0* a1, int a2, int a3, int a4, int a5, int a6, int a7); }
struct StrategyMgr {
    __forceinline int Apply(Civ_s00bf_bbf0* civ, int tableEntry, unsigned key, Vec3* pos, Color4* color, int zero, int pid)   // 0xcf90a0
    { return mig_cf_90a0::FUN_00cf90a0((mig_cf_90a0::V_s00cf_90a0*)civ, tableEntry, key, (int)pos, (int)color, zero, pid); }
};
__forceinline StrategyMgr* GetStrategyMgr() { return (StrategyMgr*)SP::CivModeStrategy(); }   // 0x00cf74c0
// SP::GetCurrentGameMode() is declared in SP/GameMode.h
__forceinline NounMgr_s00bf_bbf0* NounManager_s00bf_bbf0() { return (NounMgr_s00bf_bbf0*)SP::NounManager(); }  // 0xb3d300
__forceinline RelMgr_s00bf_bbf0* RelationshipManager_s00bf_bbf0() { return (RelMgr_s00bf_bbf0*)SP::RelationshipManager(); }  // 0xb3d2c0
extern void Notify_e3c7c0(unsigned key, void* a, void* b, const Triple& zero, int p1, int p2, int p3);   // cdecl
extern void Final_ba5d30(Civ_s00bf_bbf0* civ);            // cdecl
// ---- items of slice s00bfbbf0 end

// ---- items of slice s00bfcc80 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void cSpatialObject_LocalToWorldTransform(void* self, const void* m) { ((SpatialObjS_s00b308f0*)self)->LocalToWorldTransform((Transform*)m); }  // 0x00C897E0
#pragma pack(push, 1)
#pragma pack(pop)
struct Matrix3 { float m[9]; };                                 // 0x24 (column-major rows)
#include "SP/cPropertyList.h"
#include "SP/cMWModel.h"
#include "cSPBoundingBox.h"
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* __cdecl operator new(size_t, void* p) { return p; }
inline void __cdecl operator delete(void*, void*) {}
#endif
// @ 0x0042dee0  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace SP { extern "C" bool GetPropertyAsVector3Array_006a0990(const cPropertyList* list, uint32_t id, int* count, float** values) throw(...); }  // 0x006a0990
struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };            // 0x0050f740
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2];  // +0x0c
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void clear() { erase(mpBegin, mpEnd); }
    T* erase(T* first, T* last) { return (T*)((Vec12*)this)->erase((T12*)first, (T12*)last); }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets.
// @ 0x004b5ad0  (a visible copy, not verified against retail; its row is with another file)
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> SpVec3;
inline cSPVector3 Add_bfd610(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 Scale_bfd610(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
struct GameData_s00bf_cc80 {
    virtual void v00(); virtual void v04();
    virtual SP::cSpatialObject* AsSpatialObject();                // +0x08
    uint32_t pad04[0x15];                                       // +0x04..+0x58
    SpVec3   mDefs;                                             // +0x58 definition-id vector
    unsigned char mFlag6c;                                      // +0x6c

    void SetDefinitionID();                                     // 0x00BFD800
    cSPVector3 SetGameDataOwner(int index);                     // 0x00BFD840
    void Cleanup();                                             // 0x00BFD610
};
extern float g_defPoint[3];                                     // 0x168cb6c
void   Matrix3_Assign(void* self, const void* src);             // 0x0041CB40
struct RandomLCG_s00bf_cc80 { __forceinline unsigned RandomUint32Uniform(unsigned n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); } };  // 0x00A68FB0
struct WorldTransform {                                     // filled by cSpatialObject::LocalToWorldTransform
    unsigned short flags;                                   // +0x00
    unsigned char pad02[0x12];                              // +0x02..+0x14
    Matrix3 m;                                              // +0x14
};
typedef void* (*GetAccessor)(void*);
typedef float (*GetFloat)(void*);
// ---- items of slice s00bfcc80 end

// ---- items of slice s00bfd9f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_defPoint[3];                                     // 0x168cb6c
unsigned char g_168d12c[64];                                    // 0x168d12c identity matrix source
unsigned char g_168d181 = 0;                                  // 0x168d181
extern float g_13ec4d0;                                          // 0x13ec4d0
float gPhaseAdvanceRate;
extern float g_14007f4;                                          // 0x14007f4
extern char g_169c253;                                           // 0x169c253
extern void* g_1570a60;                                          // 0x1570a60
extern "C" char const kEastlAllocFile[];                        // 0x013ebb38
extern char g_13f09b4;                                           // 0x13f09b4 "Simulator"
__forceinline void Free(void* p) { operator delete[](p); }       // 0xf47380 operator delete
// EA::Variant::GetFloat() is declared in EA/Variant.h
void* __cdecl RandomUint32Uniform(void* rng, int n);            // 0xa68fb0
void* __cdecl FUN_00bfd610();                                    // 0xbfd610
void* __cdecl FUN_00bfd3e0(void*);                               // 0xbfd3e0
extern "C" void* __cdecl FUN_00bfd490(void*, void*, void*);                 // 0xbfd490
extern "C" void* __cdecl FUN_00bfd430(void*, void*, void*);                 // 0xbfd430
extern "C" void* __cdecl FUN_00bfc6e0(void*, void*, void*);                 // 0xbfc6e0
void* __cdecl Matrix3_Assign(void* dst, void* src);              // 0x41cb40 Matrix3::Assign
struct C_THISCALL {
  __forceinline void* __thiscall FUN_00bfc380(void* id) { return ((C_00bfc380*)this)->F((unsigned int)id); }                       // 0xbfc380 (this = sub-object)
  void* __thiscall FUN_00bfc720();                               // 0xbfc720 (this = sub-object)
  __forceinline void* __thiscall FUN_00c884f0(void* id) { return ((cSpatialObject_s00c8_84f0*)this)->Cast_00c884f0((unsigned int)id); }                       // 0xc884f0 (this = sub-object)
  __forceinline void* FUN_00b18460(void* id) { return ((const cGameData_s00b1_8460*)this)->AsInterface((unsigned int)id); }  // 0xb18460
  __forceinline void* __thiscall FUN_00c3f2d0(void* a) { ((IObj_s00c3_f2d0*)this)->DoF3d2((RefObj3*)a); return 0; }                        // 0xc3f2d0
  void* __thiscall FUN_00c3f160(void* a);                        // 0xc3f160
  void  __thiscall FUN_00c897e0();                               // 0xc897e0 LocalToWorldTransform
  __forceinline void* __thiscall FUN_00c88670(void* a) { ((VecThing*)this)->Set3((float*)a); return 0; }                        // 0xc88670 cCommunity::func54h
  void* __thiscall FUN_00b7e3e0(void* a);                        // 0xb7e3e0
  void* __thiscall FUN_00b81630(void* a, void* b);               // 0xb81630
  int   __thiscall FUN_00b88590();                               // 0xb88590 cPlanetModel::GetContinent
  int   __thiscall FUN_00b18590(void* stream);                   // 0xb18590 cGameData::Write
  int   __thiscall FUN_00b183f0(void* arg);                      // 0xb183f0 vtableSlot40
  __forceinline void* FUN_00b25f40(int id) { return ((SP::cGameNounManager*)this)->GetCivilizationById(id); }  // 0xb25f40 (this call takes one stack arg, ret 4)
  __forceinline void* FUN_00b20c60(int id) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)id); }  // 0xb20c60 CreateNoun
  __forceinline bool FUN_00c88a90(void* stream) { return ((const SP::cSpatialObject*)this)->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)stream); }                   // 0xc88a90 cSpatialObject::Write
  bool __thiscall FUN_00c8a550(void* arg);              // 0xc8a550 cSpatialObject::LoadModel
  void  __thiscall FUN_00c899a0(void* a);                        // 0xc899a0 cSpatialObject::func7Ch
  __forceinline void FUN_00b63890() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }  // 0xb63890 cGonzagoTimer ctor
  __forceinline void FUN_00b638b0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0xb638b0 cGonzagoTimer dtor
  void  __thiscall FUN_00c8b2e0();                               // 0xc8b2e0
  void  __thiscall FUN_00ceefd0(float v, float* out1, float* out2); // 0xceefd0 (this = RNG global)
  void  __thiscall FUN_00b83c40(void* pos, float f, int a, int b);  // 0xb83c40
  __forceinline void* FUN_00cVarListSerializer_Construct(void* self, void* g, unsigned n) { ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(self, (SP::cDataSerializerGeneric*)g, n); return this; }  // 0x692f90 (this = &serializer)
  __forceinline int FUN_cVarListSerializer_Serialize(void* stream) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseOStream*)stream); }  // 0x692900 (this = &serializer)
};
void* __cdecl FUN_0059aed0(void*, void*, void*);                 // 0x59aed0 (free: obj, key, out)
struct CStub899a0 {
  __forceinline void FUN_00c899a0(void* a, void* b) { ((SpatialObjS_s00b308f0*)this)->func7Ch((char)a, (float*)b); }                // 0xc899a0
};
struct CStub230 {
  void __thiscall FUN_00bfe230(char* a, char* b);                // 0xbfe230
};
struct SeqIter {
  RefObj** cur;                    // +0x00
  RefObj** begin;                  // +0x04
  RefObj** end;                    // +0x08
  RefObj*** bucket;                // +0x0c
};
struct NodeShared {
  int mId;                         // +0x00
  int mState;                      // +0x04
};
struct cCommunity_s00bf_d9f0 : public RCObject {
  char pad004[0x2c - 0x04];
  RefObj* m2c;                     // +0x2c
  int m30;                         // +0x30
  void* m34;                       // +0x34 cSpatialObject base
  char pad038[0x58 - 0x38];
  int m58;                         // +0x58 noun vector begin
  int m5c;                         // +0x5c noun vector end (0xc-byte stride)
  char pad060[0x6c - 0x60];
  char m6c;                        // +0x6c
  char pad06d[0x9c - 0x6d];
  void* m9c;                       // +0x9c
  char pad0a0[0xd0 - 0xa0];
  void* mD0;                       // +0xd0
  char pad0d4[0x108 - 0xd4];
  char m108[0x9c];                 // +0x108 sub-object (own vector at +0x00)
  void* m1a4;                      // +0x1a4
  char pad1a8[0x1d0 - 0x1a8];
  float m1d0;                      // +0x1d0 phase accumulator
  float m1d4;                      // +0x1d4 phase limit
  void* m1d8;                      // +0x1d8
  void* m1dc;                      // +0x1dc
  RefObj* m1e0;                    // +0x1e0
  unsigned char m1e4;              // +0x1e4 scenery-init guard
  char pad1e5[0x1ec - 0x1e5];
  int m1ec;                        // +0x1ec timer state byte
  SP::cSPTimer m1f0;                  // +0x1f0 cSPTimer
  int m210;                        // +0x210
  int m214;                        // +0x214
  char pad218[0x230 - 0x218];
  char m230[0x28];                 // +0x230 timer record table (begin/end/cap)
  char pad258[0x288 - 0x258];
  NodeShared* m288;                // +0x288 shared value object

  // ---- members, retail VAs in the comment above each definition ----
  void  Push(void* lo, void* hi);                       // 0x00bfdc50
  void  EnsureTimer(void* key);                         // 0x00bfddc0
  float ReadPhase(unsigned char save);                  // 0x00bfde50
  float GetPhaseRatio();                                // 0x00bfdea0
  void* ResolveID(int id);                              // 0x00bfdeb0
  float GetScaledFloat();                               // 0x00bfdf00
  void  AdvancePhase(float dt);                         // 0x00bfdf20
  void  SetID(int v);                                   // 0x00bfdf60
  void* GetNoun();                                      // 0x00bfdf80
  void  SetState(int v);                                // 0x00bfdfb0
  float GetProgress();                                  // 0x00bfdff0
  int   HasNoun();                                      // 0x00bfe0c0
  unsigned char Write(SP::cIObjectDatabaseOStream* stream);  // 0x00bfe0f0
  void* FillPair(char* obj);                            // 0x00bfe260
  void  Activate(int a, RefObj* b);                     // 0x00bfe450
  void  Deactivate();                                   // 0x00bfe4d0
  void  SetupScenery();                                 // 0x00bfe530
  unsigned char Read(void* arg);                        // 0x00bfe5d0
  bool  LoadModel(void* arg);                           // 0x00bfe690
  void  ReleaseTable();                                 // 0x00bfe6c0
  void  SpawnAt(float* pos);                            // 0x00bfe900
  void  Teardown();                                     // 0x00bfea10
  void  InitScenery();                                  // 0x00bfeb00
  void* Front();                                        // 0x00bfec10
  void  GetNounID(float* out);                          // 0x00bfd9f0
};
__forceinline Civ* Entity::GetCivOf() { return (Civ*)((cCommunity_s00bf_d9f0*)this)->GetNoun(); }
__forceinline void* Community::GetNoun() { return ((cCommunity_s00bf_d9f0*)this)->GetNoun(); }
__forceinline float Community::ReadPhase(u8_s00bf_6cb0 phase) { return ((cCommunity_s00bf_d9f0*)this)->ReadPhase((unsigned char)phase); }
__forceinline void __fastcall FUN_00bfeb00(void* self) { ((cCommunity_s00bf_d9f0*)self)->InitScenery(); }
__forceinline void __fastcall FUN_00bfe530(void* self) { ((cCommunity_s00bf_d9f0*)self)->SetupScenery(); }
// ---- items of slice s00bfd9f0 end

// ---- items of slice s00bfec30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char vtbl_1469b08;      // cGameData vtable
extern char vtbl_1469af4;      // DefaultRefCounted vtable
extern char vtbl_1469a30;      // cSpatialObject vtable
extern char vtbl_14699c8;      // vtbl_Simulator::cCommodityNode
struct V4 { int a, b, c, d; };
V4*   __cdecl FUN_00bfe7c0(V4* ret, V4, V4, int* key);
void  __cdecl FUN_00ca09f0(int);
void  __fastcall FUN_00bfcd00(void* self);
__forceinline void __fastcall FUN_00bfeb00(void* self);
__forceinline void __fastcall FUN_00bfe530(void* self);
extern "C" void  __fastcall FUN_00c8a420(void* self);
__forceinline void __fastcall FUN_00b184c0(void* self) { ((SP::cGameData_s00b1_81d0*)self)->DtorBody(); }
void  __fastcall FUN_00abf900(void* self);
struct TG   { void ctor(); };
struct TS   { __forceinline void ctor() { ((SpatialObjS_s00b308f0*)this)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0(); } };
struct TC   { void ctor(); };
struct TMR  { __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); } };
struct TMS  { __forceinline void Start() { ((SP::cSPTimer*)this)->Start(); } };
struct TDT  { void dtor(); };
struct Iter {
    int*  cur;
    int*  begin;
    int*  end;
    int** arr;
    void  Clear() { cur = 0; begin = 0; end = 0; arr = 0; }
};
struct Container {
    void* m00;
    void* m04;
    Iter  begin;
    Iter  end;
    void  FUN_00ca09f0(unsigned int n);
    void  Construct() { m00 = 0; m04 = 0; begin.Clear(); end.Clear(); FUN_00ca09f0(0); }
    V4    FUN_00c95660(Iter iter);
    __forceinline void  FUN_00c92b70() { ((Deque*)this)->FUN_00c92b70(); }
    __forceinline void  FUN_00c92bd0(RefObj** p) { ((Deque*)this)->FUN_00c92bd0((int**)p); }
    bool  empty() const { return begin.cur == end.cur; }
    int&  front() { return *begin.cur; }
};
struct CommodityNode {
    void* vt0;                    // +0x000
    void* vt1;                    // +0x004
    char  pad0[0x34 - 8];
    void* vt2;                    // +0x034 (cSpatialObject)
    char  pad2[0x108 - 0x38];
    void* vt3;                    // +0x108 (cCombatant)
    char  pad3[0x1d0 - 0x10c];
    float m1d0;                   // +0x1d0 resource points
    float m1d4;                   // +0x1d4 max resource points
    void* m1d8;                   // +0x1d8
    void* m1dc;                   // +0x1dc
    void* m1e0;                   // +0x1e0
    u8    m1e4, m1e5, m1e6, m1e7, m1e8, m1e9;
    char  pad4[2];
    int   m1ec;                   // +0x1ec mine state
    char  timer1[0x20];           // +0x1f0 cSPTimer
    int   m210;                   // +0x210
    int   m214, m218, m21c, m220;
    float m224, m228, m22c;
    Container m230;               // +0x230
    char  pad5[8];
    int   m260, m264;             // +0x260
    char  timer2[0x20];           // +0x268 cGonzagoTimer
    NodeShared* m288;             // +0x288

    __declspec(noinline) void FUN_00bff2d0(int a, int b);
    void FUN_00bff140(RefObj* obj);
    void FUN_00bff290(int key);
    void FUN_00bff6e0(int a);
    void FUN_00bff750();
};
// ---- items of slice s00bfec30 end

// @ 0x00bf00a0
u8 CStub::FUN_00bf00a0(int continent, int specialty)
{
    int n = cityCount();
    for (int i = 0; i < n; ++i) {
        CityObj* city = mpCities[i];
        if (city->FUN_00bd8210() == continent) {
            if (specialty == -1) return 1;
            if (city->FUN_00bd81d0() == specialty) return 1;
        }
    }
    return 0;
}

// @ 0x00bf0110
u8 CStub::FUN_00bf0110(CityObj* a, int city)
{
    return FUN_00bf00a0(a->FUN_00bd8210(), city);
}

// @ 0x00bf0130
u8 CStub::FUN_00bf0130(CStub* other)
{
    int nA = cityCount();
    int i = 0;
    if (nA > 0) {
        do {
            int contA = mpCities[i]->FUN_00bd8210();
            int nB = other->cityCount();
            for (int j = 0; j < nB; ++j) {
                if (other->mpCities[j]->FUN_00bd8210() == contA)
                    return 1;
            }
            ++i;
        } while (i < nA);
    }
    return 0;
}

// @ 0x00bf01f0
int CStub::FUN_00bf01f0(int specialty, u8 flag)
{
    int count = 0;
    int n = cityCount();
    for (int i = 0; i < n; ++i) {
        CityObj* city = mpCities[i];
        if (city == 0) continue;
        if (city->FUN_00bd81d0() != specialty) continue;
        if (flag != 0 && city->mCounterConvBusy != 0) continue;
        ++count;
    }
    return count;
}

// @ 0x00bf0260
int CStub::FUN_00bf0260(int arg)
{
    int count = 0;
    int n = cityCount();
    for (int i = 0; i < n; ++i) {
        CityObj* city = mpCities[i];
        if (city == 0) continue;
        if (city->FUN_00bdb880(arg)) ++count;
    }
    return count;
}

// @ 0x00bf02b0
void CStub::FUN_00bf02b0(int id, int b, int c, int d)
{
    (void)b; (void)c; (void)d;
    CStub* src = (CStub*)SP::NounManager()->GetCivilizationById(id);
    CStub* player = (CStub*)SP::NounManager()->GetPlayerCivilization();

    if (IsDestroyed()) return;
    if (src == 0) return;
    if (src->IsDestroyed()) return;

    if (this == player) {
        src->m398 = 1;
        src->m3a0.Restart();
        return;
    }
    if (src == player)
        FUN_00bef850();
}

// 0x00bf0330: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bf0330/s00bf0330.cpp
void CStub::FUN_00bf0330(void* city)
{
    if (!(**(u8(__thiscall**)(int))(*(int*)((char*)city + 0x120) + 0x58))((int)city + 0x120)) return;
    if (m434 <= 4) return;
    if (m438 != 0) return;

    CommMgrStub* cm = SP_CommManager();
    m434 = 0;
    m438 = city;

    void* edi = ((CityObj*)city)->FUN_00bd92d0();
    if (edi == 0) edi = (void*)(**(int(__thiscall**)(CStub*, int))(*(void***)this + 0xc / 4))(this, 0x17f243b);
    else {
        void* r = (**(void*(__thiscall**)(void*, int))(*(void***)edi + 0xc / 4))(edi, 0x17f243b);
        edi = r;
        if (r == 0) edi = (void*)(**(int(__thiscall**)(CStub*, int))(*(void***)this + 0xc / 4))(this, 0x17f243b);
    }

    void* planet = SP::GetActivePlanet();
    cStarRecordRef_s00ce_6950* ref = (cStarRecordRef_s00ce_6950*)((char*)planet + 0x13c);
    ((SpaceTool*)cm)->FUN_00aeb760((int)edi, (int)city, (int)ref->GetCommContext(), 0xdbf385bf, 0x832b3aa4, 0);
}

// helper types for the byte-exact lift of 0x00bf0330
struct il2c_vc0_s00bf0330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual int s22();
};
struct il2c_vc1_s00bf0330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc2_s00bf0330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct C_00aeb760_s00bf0330 { int FUN_00aeb760(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// SP::GetCommManager() is declared in SP/GonzagoSystems.h
struct C_00bd92d0_s00bf0330 { int FUN_00bd92d0(unsigned int); };

// @ 0x00bf0330
extern "C" void __fastcall FUN_00bf0330(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1006;
    int t1008;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    t1001 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1008 = (int)((il2c_vc0_s00bf0330*)((t1001 + (int)(288))))->s22();
    if ((unsigned char)(t1008) != (unsigned char)0) {
        if ((unsigned int)*(int*)((char*)(t1006) + 1076) > (unsigned int)4) {
            if ((int)*(int*)((char*)(t1006) + 1080) == (int)0) {
                t1013 = (int)SP::GetCommManager();
                t1016 = (int)(t1001);
                t1017 = (int)(t1013);
                *(int*)((char*)(t1006) + 1076) = (int)((int)0);
                *(int*)((char*)(t1006) + 1080) = (int)(t1001);
                t1018 = (int)((C_00bd92d0_s00bf0330*)(t1016))->FUN_00bd92d0((unsigned int)(t1006));
                if (t1018 == (int)0 || (t1022 = (int)(t1018), t1024 = (int)((il2c_vc1_s00bf0330*)(t1022))->s3((int)(0x017f243b)), t1027 = (int)(t1024), t1027 == (int)0)) {
                    t1030 = (int)(t1006);
                    t1031 = (int)((il2c_vc2_s00bf0330*)(t1030))->s3((int)(0x017f243b));
                    t1027 = (int)(t1031);
                }
                t1034 = (int)SP::GetActivePlanet();
                t1037 = (int)(*(int*)((char*)(t1034) + 316));
                t1038 = (int)(t1037);
                t1042 = (int)(t1017);
                t1008 = (int)((C_00aeb760_s00bf0330*)(t1042))->FUN_00aeb760((unsigned int)(t1027), (unsigned int)(t1001), (unsigned int)((cStarRecordRef_s00ce_6950*)(t1038))->GetCommContext(), (unsigned int)((int)(-604797505)), (unsigned int)((int)(-2094318940)), (unsigned int)((int)0));
            }
        }
    }
    return;
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { void * GetCommManager(); }
namespace SP { void * GetActivePlanet(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { unsigned int GetPlayerEmpireID(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
struct T_00befb80;
T_00befb80 * FUN_00befb80(T_00befb80 *, T_00befb80 *, T_00befb80 *);
struct StarRecord;
StarRecord * StarCopyCtorRange2(StarRecord *, StarRecord *, StarRecord *);
StarRecord * StarAssignBackward(StarRecord *, StarRecord *, StarRecord *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cSPToolManager; }
namespace SP { SP::cSPToolManager * ToolManager(); }

struct il2c_gm0_s00bf03e0 { int m(); };
typedef int (il2c_gm0_s00bf03e0::*il2c_gp0_s00bf03e0)();
extern "C" unsigned char g_0169d3c8[];
struct C_00aeb760_s00bf03e0 { int FUN_00aeb760(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00bd9bf0_s00bf03e0 { int FUN_00bd9bf0(); };
// @ 0x00bf03e0
void CStub::FUN_00bf03e0(CivObject* city, float f)
{
    int t1002, t1008, t1013, t1016, t1018;
    int t1043, t1044, t1047;
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)city;
    t1002 = (int)this;
    if (*(int*)(rp_self + 1088) == 0) {
        t1008 = (int)(((il2c_gm0_s00bf03e0*)((int)city + 288))->*(*(il2c_gp0_s00bf03e0*)&(*(int*)((char*)*(int*)(rp_a4 + 288) + 88))))();
        if ((unsigned char)t1008 == (unsigned char)0) {
            t1013 = (int)SP::GetCommManager();
            t1016 = (int)(*(int*)g_0169d3c8);
            t1018 = t1013;
            ((cCivRefTable*)t1016)->SetEntry(0, (SP::cCivilization_s00cf_e160 *)32000);
            ((cCivRefTable*)t1016)->SetEntry(1, (SP::cCivilization_s00cf_e160 *)24000);
            ((cCivRefTable*)t1016)->SetEntry(2, (SP::cCivilization_s00cf_e160 *)16000);
            ((cCivRefTable*)t1016)->SetEntry(3, (SP::cCivilization_s00cf_e160 *)8000);
            ((cCivRefTable*)t1016)->SetEntry(4, (SP::cCivilization_s00cf_e160 *)4000);
            *(int*)(rp_self + 1092) = 0;
            *(float*)(rp_self + 1096) = (float)(float)f;
            t1043 = *(int*)((char*)(int)SP::GetActivePlanet() + 316);
            t1047 = (int)city;
            t1008 = (int)((C_00aeb760_s00bf03e0*)t1018)->FUN_00aeb760((unsigned int)((int)((C_00bd9bf0_s00bf03e0*)t1047)->FUN_00bd9bf0()), (unsigned int)city, (unsigned int)((int)((cStarRecordRef_s00ce_6950*)t1043)->GetCommContext()), (unsigned int)((-604797505)), (unsigned int)((-530774911)), (unsigned int)0);
        }
        *(int*)(rp_self + 1088) = (int)city;
    }
    return;
}

// @ 0x00bf04c0
void CStub::FUN_00bf04c0(u8 enable)
{
    CivObject* city = m440;
    if (city == 0)
        return;

    if (enable) {
        ((Sim*)m440)->sub_be9850(((RCObject*)this)->GetPoliticalID(), (float)m444);
        if (m89) {
            CommColor color(mc4, mc8, mcc, 1.0f);
            ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)SP::CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)m440, 0x664d26ce, 0xaa9a8ed7, m440->mSpatial.GetPosition(), &color, 0, 0);
        }
    } else {
        city->m75c = -1;
        city->m758 = 0.0f;
        if (m89) {
            CommColor color(mc4, mc8, mcc, 1.0f);
            ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)SP::CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)m440, 0x1e920e12, 0xaa9a8ed7, m440->mSpatial.GetPosition(), &color, 0, 0);
        }
    }

    m43c = -1;
    m440 = 0;
    m444 = 0;
    m448 = 0.0f;
}

// @ 0x00bf0640
float CStub::FUN_00bf0640(CivObject* object)
{
    int id = (**(int(__thiscall**)(CivObject*))(*(void***)object + 0x4c / 4))(object);
    if (id == -1) return 0.0f;

    double v = ((RelMgrStub*)SP::RelationshipManager())->FUN_00d00a10(
        (**(int(__thiscall**)(CivObject*))(*(void***)object + 0x4c / 4))(object),
        (**(int(__thiscall**)(CStub*))(*(void***)this + 0x4c / 4))(this), 1);
    float w = (float)(v * g_13ec4d0 + g_146935c);
    float zero = 0.0f;
    const float& base = w > zero ? w : zero;
    float t = ((PhaseRatioStub*)object)->FUN_00bfdea0();
    return (float)(((double)t + g_1485720) * g_1471064 * base);
}

// @ 0x00bf06d0
float CStub::FUN_00bf06d0(int arg)
{
    int n = cityCount();
    float weight = (float)(n * 600 + 0x578);
    float t = ((PhaseRatioStub*)(size_t)arg)->FUN_00bfdea0();
    return (t + g_1485720) * g_1471064 * weight;
}

// @ 0x00bf0710
__declspec(noinline) void CStub::FUN_00bf0710(int index, RefObj* a, RefObj* b)
{
    CommMgrStub* cm = SP_CommManager();
    if (cm->FUN_00ae9f10(this)) return;
    bool ok = (m2a0 == -1);
    if (!ok) ok = (g_1570840[index] >= g_1570840[m2a0]);
    if (!ok) return;

    *(volatile int*)&m2a0 = index;
    RefObj* const oldA = *(RefObj* volatile*)&m2a4;
    if (a != oldA) {
        if (a) a->AddRef();
        m2a4 = a;
        if (oldA) oldA->Release();
    }
    RefObj* const oldB = *(RefObj* volatile*)&m2a8;
    if (b != oldB) {
        if (b) b->AddRef();
        m2a8 = b;
        if (oldB) oldB->Release();
    }
}

// @ 0x00bf07c0
__declspec(noinline) void CStub::FUN_00bf07c0()
{
    int none = -1;
    m2a0 = none;
    _ReadWriteBarrier();
    RefObj* a = m2a4;
    m2a4 = 0;
    if (a) a->Release();
    RefObj* b = m2a8;
    m2a8 = 0;
    if (b) b->Release();
}

// @ 0x00bf0810
void CStub::FUN_00bf0810()
{
    CommMgrStub* cm = SP_CommManager();
    if (cm->FUN_00ae9390()) return;

    int index = m2a0;
    RefObj* pa = m2a4;
    RefObj* pb = m2a8;
    int what = (int)0x942bfb93;

    switch (index) {
    case 0: what = (int)0x822e8de4; break;
    case 1: what = (int)0xa1566b04; break;
    case 2:
        what = (int)0x2ab3e3ad;
        m3e8 = 0;
        m3f0.Reset();
        break;
    default:
        pa = (RefObj*)this;
        pb = 0;
        break;
    }

    void* planet = SP::GetActivePlanet();
    cStarRecordRef_s00ce_6950* ref = (cStarRecordRef_s00ce_6950*)*(void**)((char*)planet + 0x13c);
    ((SpaceTool*)cm)->FUN_00aeb760((int)pa, (int)pb, (int)ref->GetCommContext(), 0xdbf385bf, what, 0);
}

// @ 0x00bf08b0
__declspec(noinline) void CStub::FUN_00bf08b0()
{
    if (m2b0.GetElapsedTime() > 600000) {
        if (RefObj* p = m2ac) {
            m2ac = 0;
            p->Release();
        }
        m2b0.Reset();
    }

    if (m2d8.GetElapsedTime() > 600000) {
        if (RefObj* p = m2d0) {
            m2d0 = 0;
            p->Release();
        }
        m2d8.Reset();
    }

    if (m300.GetElapsedTime() > 600000) {
        if (RefObj* p = m2f8) {
            m2f8 = 0;
            p->Release();
        }
        m300.Reset();
    }

    if (m328.GetElapsedTime() > 600000) {
        m320 = 0;
        m328.Reset();
    }

    if (m350.GetElapsedTime() > 600000) {
        m348 = 0;
        m350.Reset();
    }

    if (m378.GetElapsedTime() > 600000) {
        m370 = 0;
        m378.Reset();
    }

    if (m3a0.GetElapsedTime() > 600000) {
        m398 = 0;
        m3a0.Reset();
    }

    if (m3c8.GetElapsedTime() > 600000) {
        m3c0 = 0;
        m3c8.Reset();
    }

    if ((m3e8 != 0 && m2a0 != 2) || m3f0.GetElapsedTime() > 600000) {
        m3e8 = 0;
        m3f0.Reset();
    }
}

struct il2c_vc0_s00bf0a60 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bf0a60 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00bf0a60 {
    virtual void s0(); virtual void s1();
};
// @ 0x00bf0a60
void CStub::FUN_00bf0a60(RefObj* p)
{
    if ((int)m2ac == (int)p) {
        int t1005 = *(volatile int*)&m2ac;
        if (t1005 != 0) {
            m2ac = 0;
            ((il2c_vc0_s00bf0a60*)t1005)->s1();
        }
        ((SP::cSPTimer*)((int)this + 688))->Reset();
    }
    if ((int)m2d0 == (int)p) {
        int t1015 = *(volatile int*)&m2d0;
        if (t1015 != 0) {
            m2d0 = 0;
            ((il2c_vc1_s00bf0a60*)t1015)->s1();
        }
        ((SP::cSPTimer*)((int)this + 728))->Reset();
    }
    if ((int)m2f8 == (int)p) {
        int t1024 = *(volatile int*)&m2f8;
        if (t1024 != 0) {
            m2f8 = 0;
            ((il2c_vc2_s00bf0a60*)t1024)->s1();
        }
        ((SP::cSPTimer*)((int)this + 768))->Reset();
    }
}

// @ 0x00bf0b00
void CStub::FUN_00bf0b00(RefObj* p)
{
    CivList* list = SP_NounManager()->FUN_00b25ca0();
    CStub** it = list->begin;
    CStub** end = list->end;
    for (; it != end; ++it)
        (*it)->FUN_00bf0a60(p);

    RefObj* old = m2ac;
    if (p != old) {
        if (p) p->AddRef();
        m2ac = p;
        if (old) old->Release();
    }
    m2b0.Restart();
}

// @ 0x00bf0b70
void CStub::FUN_00bf0b70(RefObj* p)
{
    CivList* list = SP_NounManager()->FUN_00b25ca0();
    CStub** it = list->begin;
    CStub** end = list->end;
    for (; it != end; ++it)
        (*it)->FUN_00bf0a60(p);

    RefObj* old = m2d0;
    if (p != old) {
        if (p) p->AddRef();
        m2d0 = p;
        if (old) old->Release();
    }
    m2d8.Restart();
}

// ---- moved from match/slices/s00bf1bc0/s00bf1bc0.cpp ----
struct cStreamPos_s00bf1bc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void* GetRaw(); /* +0x18 */
};
struct cArchiveOps_s00bf1bc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void EndItem();                              // +0x1c
    virtual cStreamPos_s00bf1bc0* GetStream();           // +0x20
};
struct RBNode_s00bf1bc0 { RBNode_s00bf1bc0* left; RBNode_s00bf1bc0* right; RBNode_s00bf1bc0* parent; int color; };
struct RBNodeKV_s00bf1bc0 : RBNode_s00bf1bc0 { unsigned int key; char value[1]; };
struct cKeyedTree_s00bf1bc0 {
    int pad0;
    RBNode_s00bf1bc0 mAnchor;      // +0x04
    unsigned int mCount;           // +0x14
};
extern "C" bool __cdecl FUN_0093aa70(void* stream, unsigned int* pValue, int count, int flag); // 0x0093aa70 EA::IO::WriteUint32
extern "C" void __cdecl FUN_00ae2e40(cArchiveOps_s00bf1bc0* ar, void* value); // 0x00ae2e40
extern "C" RBNode_s00bf1bc0* __cdecl FUN_00921580(RBNode_s00bf1bc0* n); // 0x00921580 RBTreeIncrement
static inline void WriteUint32_s00bf1bc0(cStreamPos_s00bf1bc0* s, unsigned int value)
{
    unsigned int v = value;
    void* raw = s->GetRaw();
    FUN_0093aa70(raw, &v, 1, 0);
}

// @ 0x00bf1bc0
extern "C" void __cdecl FUN_00bf1bc0(cArchiveOps_s00bf1bc0* ar, cKeyedTree_s00bf1bc0* tree)
{
    WriteUint32_s00bf1bc0(ar->GetStream(), tree->mCount);
    for (RBNode_s00bf1bc0* it = tree->mAnchor.right; it != &tree->mAnchor; it = FUN_00921580(it)) {
        WriteUint32_s00bf1bc0(ar->GetStream(), ((RBNodeKV_s00bf1bc0*)it)->key);
        ar->EndItem();
        FUN_00ae2e40(ar, ((RBNodeKV_s00bf1bc0*)it)->value);
        ar->EndItem();
    }
    ar->EndItem();
}

// @ 0x00bf1d90
void** StarTreeOps::MapInsert4(void** outIt, void* anchor, int* value, char hint)
{
    // EASTL map's insert_with_hint: allocator path, allocation site, then the node.
    int side;
    if (hint == 0 && anchor != (char*)this + 4 && *value >= *(int*)((char*)anchor + 0x10))
        side = 1;
    else
        side = 0;

    void* node = EAAllocate(0x20, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    int* slot = (int*)((char*)node + 0x10);
    if (slot != 0)
    {
        slot[0] = value[0];
        slot[1] = value[1];
        slot[2] = value[2];
        slot[3] = value[3];
    }
    RBTreeInsert(node, anchor, (char*)this + 4, side);
    ++*(int*)((char*)this + 0x14);
    *outIt = node;
    _ReadWriteBarrier();
    return outIt;
}

// @ 0x00bf1e20
int cCivilization_s00bf_1ba0::FUN_00bf1e20()
{
    if (mField89)
        return 0;

    int count = 0;
    IntVec* list = (IntVec*)cGameNounManager_GetCivilizationList(SP_NounManager());
    for (Noun** p = (Noun**)list->begin; p != (Noun**)list->end; ++p)
    {
        Noun* other = *p;
        if (other->mField8a != mField8a)
            continue;
        int specOther = CitySpecialty(other);
        int specThis = CitySpecialty(this);
        if (specOther != specThis)
            continue;
        if (other == (Noun*)this)
            return count;
        ++count;
    }
    return 0;
}

// @ 0x00bf1f40
void cCivilization_s00bf_1ba0::FUN_00bf1f40(void* music)
{
    if (mpCityMusic != 0)
        (*(void(__fastcall**)(void*))((char*)*(int*)mpCityMusic + 0x28))(mpCityMusic);

    void* old = mpCityMusic;
    if (music != old)
    {
        if (music != 0)
            (*(void(__fastcall**)(void*))((char*)*(int*)music))(music);
        mpCityMusic = music;
        if (old != 0)
            (*(void(__fastcall**)(void*))((char*)*(int*)old + 4))(old);
    }

    UpdateCityMusicPosition((void*)this);

    void* m = mpCityMusic;
    if (m != 0)
    {
        if (void* p = mp454)
        {
            int* sub = (int*)((char*)p + 0x120);
            void (__thiscall** slot)(void*, int) = (void(__thiscall**)(void*, int))((char*)*(int*)m + 0x24);
            (*slot)(m, (*(int(__thiscall**)(void*))((char*)*sub + 0x2c))(sub));
        }
    }
}

// The vehicle specialty that goes with a government mode.
static inline int SpecialtyOfMode(int mode)
{
    switch (mode)
    {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    default: return -1;
    }
}

// @ 0x00bf1fd0
int cCivilization_s00bf_1ba0::FUN_00bf1fd0(int specialty)
{
    if (specialty == 4)
        return 1;

    int score = 0;
    if (!mField8a && specialty == SpecialtyOfMode(((ThObj*)this)->FUN_00bf0f40()))
        score = 3;

    score += (((CStub*)this)->FUN_00bf01f0(specialty, 1) + ((CStub*)this)->FUN_00bf01f0(specialty, 0)) * g_civStarCountScale;

    for (Noun** city = mListBegin, **cityEnd = mListEnd; city != cityEnd; ++city)
    {
        cCity* c = (cCity*)*city;
        if (c->GetVehicleSpecialty() == specialty)
        {
            int amount = c->GetHousingAmount() / g_cityHousingDiv;
            if (c->mCounterConvBusy)
            {
                if (!mField89)
                    amount = eastl::min(amount, 3);
            }
            else if (!mField89)
                amount = eastl::min(amount, 6);
            score += amount;
        }
    }

    return eastl::min(score, 0x24);
}

struct R_s00bf2170 {
    static unsigned char g_01654c05[];
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00bf2170 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bf2170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc2_s00bf2170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00bf2170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc4_s00bf2170 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_01469298[];
// @ 0x00bf2170
float cCivilization_s00bf_1ba0::FUN_00bf2170(int a, int b)
{
    int x4;
    int t1010;
    int t1025;
    float v_l4;
    int t1033;
    int t1041;
    int t1052;
    int t1053;
    int t1058;
    int t1061;
    float t1064;
    if ((int)a == 4) {
        return (float)((float)0);
    }
    *(int*)&(x4) = 0;
    t1010 = (int)SP::PropertyManager();
    if ((int)x4 != 0) {
        il2c_vc0_s00bf2170* __restrict rq1 = (il2c_vc0_s00bf2170*)(int)x4;
        *(int*)&(x4) = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1025 = t1010;
    il2c_vc1_s00bf2170* __restrict rq2 = (il2c_vc1_s00bf2170*)t1010;
    v_l4 = (float)(float)0;
    if ((unsigned char)((int)rq2->s12((int)((-1230649795)), ((int)&x4))) != (unsigned char)0) {
        t1033 = *(int*)((char*)((((int)(*(int*)&(*(float*)&b)) + ((int)a * 2)) + (int)a)*4) + (int)g_01469298);
        if ((int)x4 != 0) {
            if ((unsigned char)((int)((il2c_vc2_s00bf2170*)(int)x4)->s9(t1033, ((int)&(*(float*)&b)))) != (unsigned char)0) {
                t1041 = (int)(*(int*)&(*(float*)&b));
                if ((unsigned short)*(unsigned short*)((char*)t1041 + 18) == (unsigned short)13) {
                    v_l4 = (float)*(float*)((int)((EA::Variant*)t1041)->GetFloat());
                }
            }
        }
    }
    t1052 = ((int)((il2c_vc3_s00bf2170*)(int)this)->s19());
    t1053 = (int)SP::GetPlayerEmpireID();
    do {
        if (t1052 == t1053) {
            t1053 = (int)SP::GetCurrentGameMode();
            if (t1053 == (int)R_s00bf2170::g_01654c05) {
                t1058 = (int)SP::GetSpaceEconomyTuning();
                t1061 = t1058;
                t1053 = (int)((C_0102fbb0*)t1061)->GetVehicleCost();
                t1064 = t1053;
                break;
            }
        }
        t1064 = v_l4;
    } while (0);
    *(float*)&((*(float*)&b)) = (float)t1064;
    if ((int)x4 != 0) {
        t1053 = (int)((il2c_vc4_s00bf2170*)(int)x4)->s1();
    }
    return (float)((float)((*(float*)&b)));
}

struct il2c_gm0_s00bf2270 { int m(); };
typedef int (il2c_gm0_s00bf2270::*il2c_gp0_s00bf2270)();
struct il2c_vc1_s00bf2270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_gm2_s00bf2270 { int m(); };
typedef int (il2c_gm2_s00bf2270::*il2c_gp2_s00bf2270)();
struct il2c_vc3_s00bf2270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_gm4_s00bf2270 { int m(); };
typedef int (il2c_gm4_s00bf2270::*il2c_gp4_s00bf2270)();
struct il2c_vc5_s00bf2270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc6_s00bf2270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
extern "C" unsigned char g_0156faa8[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00692f90_s00bf2270 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10_s00bf2270 { int FUN_00693e10(unsigned int); };
struct C_00b18600_s00bf2270 { int FUN_00b18600(unsigned int); };
struct C_00b6e340_s00bf2270 { int FUN_00b6e340(unsigned int); };
struct C_00bf0f90_s00bf2270 { void FUN_00bf0f90(); };
// @ 0x00bf2270
byte ISimulatorSerializable::ReadSerialized(SP::cIObjectDatabaseIStream* stream)
{
    unsigned char t1010;
    unsigned char t1014;
    int t1018, t1024, t1034, t1040, t1050, t1056;
    int v_l2580[645];
    int t1068;
    bool t1071;
    int t1072;
    int t1073;
    bool t1088;
    t1010 = (unsigned char)((unsigned char)((int)((C_00b18600_s00bf2270*)(int)this)->FUN_00b18600((unsigned int)stream)));
    do {
        if ((unsigned char)((int)((C_00b6e340_s00bf2270*)(((int)((int)this + 60))))->FUN_00b6e340((unsigned int)stream)) != (unsigned char)0) {
            if (t1010 != (unsigned char)0) {
                t1014 = (unsigned char)1;
                break;
            }
        }
        t1014 = (unsigned char)0;
    } while (0);
    t1018 = (int)(((il2c_gm0_s00bf2270*)(int)stream)->*(*(il2c_gp0_s00bf2270*)&(*(int*)((char*)(((int)(*(int*)(char*)stream))) + 32))))();
    t1024 = (int)((il2c_vc1_s00bf2270*)t1018)->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1024, (int *)(((int)((int)this + 196))), 1, 0);
    t1034 = (int)(((il2c_gm2_s00bf2270*)(int)stream)->*(*(il2c_gp2_s00bf2270*)&(*(int*)((char*)(((int)(*(int*)(char*)stream))) + 32))))();
    t1040 = (int)((il2c_vc3_s00bf2270*)t1034)->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1040, (int *)(((int)((int)this + 200))), 1, 0);
    t1050 = (int)(((il2c_gm4_s00bf2270*)(int)stream)->*(*(il2c_gp4_s00bf2270*)&(*(int*)((char*)(((int)(*(int*)(char*)stream))) + 32))))();
    t1056 = (int)((il2c_vc5_s00bf2270*)t1050)->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1056, (int *)(((int)((int)this + 204))), 1, 0);
    ((C_00692f90_s00bf2270*)(((int)((int)&v_l2580))))->FUN_00692f90((unsigned int)this, (unsigned int)g_0156faa8, (unsigned int)27790630);
    t1068 = (int)((C_00693e10_s00bf2270*)(((int)((int)&v_l2580))))->FUN_00693e10((unsigned int)stream);
    do {
        if ((unsigned char)t1068 != (unsigned char)0) {
            if (t1014 != (unsigned char)0) {
                t1071 = true;
                break;
            }
        }
        t1071 = false;
    } while (0);
    if ((int)this != 0) {
        t1072 = (int)this + 56;
    } else {
        t1072 = 0;
    }
    t1073 = (int)FUN_0067dcc0();
    ((il2c_vc6_s00bf2270*)t1073)->s8(t1072, 34343068);
    ((C_00bf0f90_s00bf2270*)(int)this)->FUN_00bf0f90();
    return (byte)(t1071);
}

// Vtable view of SP::ResourceManager(): slot +0xc loads a resource by key.
struct ResourceMgrView_s00bf2380 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual bool GetResource(int key, int a, int b, int c, int d, int e);
};
// @ 0x00bf2380
__declspec(noinline) bool __fastcall ReleaseDeadResources(void* map, int edx)
{
    int node = *(int*)((char*)map + 8);
    int anchor = (int)map + 4;
    if (node != anchor) {
        int zero = 0;
        do {
            int key = node + 20;
            if (*(int*)((char*)node + 20) != zero) {
                if (!((ResourceMgrView_s00bf2380*)SP::ResourceManager())->GetResource(key, zero, zero, zero, zero, zero)) {
                    *(int*)((char*)key + 8) = zero;
                    *(int*)((char*)key + 4) = zero;
                    *(int*)key = zero;
                }
            }
            node = (int)RBTreeIncrement((void*)node);
        } while (node != anchor);
    }
    return true;
}

// @ 0x00bf23d0
void* cGameData::func40h()
{
    byte* self = (byte*)this;
    *(int*)(self + 0x484) = 0;
    *(int*)(self + 0x488) = 0;
    *(int*)(self + 0x48c) = 0;

    IntVec list = {0, 0, 0};
    void* sphere = ((SP::cTerrainEditor*)SP_NounManager())->GetCurrentTerrainSphere();
    if (sphere != 0)
    {
        FUN_00555e80(*(int*)((char*)sphere + 0x10fc), &list);
        FUN_00555e80(*(int*)((char*)sphere + 0x1100), &list);
        FUN_00555e80(*(int*)((char*)sphere + 0x1104), &list);
    }

    bool anyBiped = false;
    uint n = (uint)((list.end - list.begin) >> 2);
    if (n != 0)
    {
        for (uint i = 0; i < n; ++i)
        {
            int kind = cCity_UnknownBef980((void*)this, 0, list.begin[i]);
            if (kind == 2 || kind == 5 || kind == 8)
                anyBiped = true;
            if (kind != -1)
            {
                int need = SpecialtySlots(kind);
                if (need <= (int)((mListEnd - mListBegin) >> 2) || DAT_0168bd6c != 0)
                    self[0x484 + kind] = 1;
            }
        }

        if (anyBiped)
            goto done;
    }

    {
        int spec = CitySpecialty((Noun*)this);
        int kind;
        if (spec == 0)
            kind = 2;
        else if (spec == 1)
            kind = 8;
        else if (spec == 2)
            kind = 5;
        else
            goto done;

        if ((int)((mListEnd - mListBegin) >> 2) >= SpecialtySlots(kind))
            self[0x484 + kind] = 1;
    }

done:
    int cityCount = (int)((mListEnd - mListBegin) >> 2);
    if (g_SimSingleton == 0)
    {
        int obj = (int)EAAllocate(200, DAT_0145f924, 0, 0, 0, 0);
        if (obj != 0)
        {
            SimSingleton_ctor((void*)obj);
            g_SimSingleton = (SimSingleton*)obj;
        }
        else
            g_SimSingleton = 0;
    }
    if (cityCount == *(int*)((char*)g_SimSingleton + 0xac))
    {
        self[0x486] = 0;
        self[0x48c] = 0;
        self[0x489] = 0;
    }

    if (list.begin != 0 && *(int*)((char*)list.begin - 4) != 0)
        operator_delete(list.begin);
    return list.begin;
}

// @ 0x00bf2660
void* cGameData::FUN_00bf2660(int)
{
    return func40h();
}

// @ 0x00bf2670
bool CallSlot1cForEach(void* arg, void* map)
{
    for (OtherNode* n = *(OtherNode**)((char*)map + 8); n != (OtherNode*)((char*)map + 4);
         n = (OtherNode*)RBTreeIncrement(n))
    {
        void* obj = *(void**)((char*)n + 0x10);
        if (obj != 0)
            (*(void(__thiscall**)(void*, void*))((char*)*(int*)obj + 0x1c))(obj, arg);
    }
    return true;
}

struct AddRefView_s00bf27a0 { virtual void AddRef(); };
// @ 0x00bf27a0
void** StarTreeOps::MapInsertPtrFloat(void** outIt, void* anchor, int* value, char hint)
{
    char* __restrict self = (char*)this;
    char* __restrict rp_out = (char*)outIt;
    char* __restrict rp_anchor = (char*)anchor;
    char* __restrict rp_value = (char*)value;
    int side;
    do {
        if (hint == 0) {
            int header = (int)self + 4;
            if ((int)anchor != header) {
                if (*(unsigned int*)rp_value >= *(unsigned int*)(rp_anchor + 16)) {
                    side = 1;
                    break;
                }
            }
        }
        side = 0;
    } while (0);
    int node = (int)operator new[](24, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209);
    int slot = node + 16;
    if (slot != 0) {
        int object = *(int*)rp_value;
        *(int*)slot = object;
        if (object != 0)
            ((AddRefView_s00bf27a0*)object)->AddRef();
        *(float*)((char*)slot + 4) = *(float*)(rp_value + 4);
    }
    RBTreeInsert((void*)node, anchor, (void*)((int)self + 4), side);
    *(int*)(self + 20) += 1;
    *(int*)rp_out = node;
    return outIt;
}

struct StarIt_s00bf2840 { int p; };
struct StarOut_s00bf2840 { int p; StarOut_s00bf2840(int q) : p(q) {} };
// @ 0x00bf2840
StarOut_s00bf2840 __cdecl StarCopyCtorRange(StarIt_s00bf2840 first, StarIt_s00bf2840 last, int dest)
{
    StarOut_s00bf2840 out(dest);
    if (first.p != last.p) {
        do {
            if (out.p != 0) {
                int to = out.p;
                int from = first.p;
                *(int*)to = (int)g_1465d54;
                *(int*)((char*)to + 4) = 0;
                *(int*)((char*)to + 8) = *(int*)((char*)from + 8);
                *(int*)((char*)to + 12) = *(int*)((char*)from + 12);
                *(int*)((char*)to + 16) = *(int*)((char*)from + 16);
                *(int*)((char*)to + 20) = *(int*)((char*)from + 20);
                *(unsigned char*)((char*)to + 24) = *(unsigned char*)((char*)from + 24);
                *(int*)((char*)to + 28) = *(int*)((char*)from + 28);
                *(int*)to = (int)g_1464450;
            }
            first.p += 32;
            out.p += 32;
        } while (first.p != last.p);
    }
    return out;
}

// @ 0x00bf28b0
void StarAssignForward(StarRecord* dst, StarRecord* last, StarRecord* src)
{
    for (; dst != last; ++dst)
    {
        dst->f08 = src->f08;
        dst->f0c = src->f0c;
        dst->f10 = src->f10;
        dst->f14 = src->f14;
        dst->f18 = src->f18;
        dst->f1c = src->f1c;
    }
}

// @ 0x00bf28f0
void StarFillN(StarRecord* dst, uint n, StarRecord* src)
{
    if (n <= 0)
        return;
    StarRecord* rec = dst;
    do
    {
        if (rec != 0)
        {
            rec->vptr = g_1465d54;
            rec->pad04 = 0;
            rec->f08 = src->f08;
            rec->f0c = src->f0c;
            rec->f10 = src->f10;
            rec->f14 = src->f14;
            rec->f18 = src->f18;
            rec->f1c = src->f1c;
            rec->vptr = g_1464450;
        }
        --n;
        ++rec;
    } while (n > 0);
}

// @ 0x00bf2960
StarRecord* StarCopyCtorRange2(StarRecord* first, StarRecord* last, StarRecord* dst)
{
    for (; first != last; ++first, ++dst)
    {
        if (dst != 0)
        {
            dst->vptr = g_1465d54;
            dst->pad04 = 0;
            dst->f08 = first->f08;
            dst->f0c = first->f0c;
            dst->f10 = first->f10;
            dst->f14 = first->f14;
            dst->f18 = first->f18;
            dst->f1c = first->f1c;
            dst->vptr = g_1464450;
        }
    }
    return dst;
}

// @ 0x00bf29c0
StarRecord* StarAssignForward2(StarRecord* first, StarRecord* last, StarRecord* dst)
{
    for (; first != last; ++first, ++dst)
    {
        dst->f08 = first->f08;
        dst->f0c = first->f0c;
        dst->f10 = first->f10;
        dst->f14 = first->f14;
        dst->f18 = first->f18;
        dst->f1c = first->f1c;
    }
    return dst;
}

// @ 0x00bf2a10
StarRecord* StarAssignBackward(StarRecord* last, StarRecord* first, StarRecord* dstEnd)
{
    while (first != last)
    {
        --first;
        --dstEnd;
        dstEnd->f08 = first->f08;
        dstEnd->f0c = first->f0c;
        dstEnd->f10 = first->f10;
        dstEnd->f14 = first->f14;
        dstEnd->f18 = first->f18;
        dstEnd->f1c = first->f1c;
    }
    return dstEnd;
}

struct VehicleView_s00bf2a60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
};
// @ 0x00bf2a60
bool __fastcall UpdateMemberCreatures_s00bf2a60(char* object, int edx)
{
    int self;
    int city;
    int tribe;
    int creature;
    int members;
    int m;
    int vehicle;
    int item;
    self = (int)object;
    city = *(int*)((char*)self + 156);
    if (city != *(int*)((char*)self + 160)) {
        do {
            tribe = *(int*)city;
            members = (int)((City_s00c8_e810*)tribe)->GetMembers();
            m = *(int*)members;
            if (m != *(int*)((char*)members + 4)) {
                do {
                    creature = *(int*)m;
                    ((VehicleView_s00bf2a60*)creature)->s16();
                    m += 4;
                } while (m != *(int*)((char*)members + 4));
            }
            city += 4;
        } while (city != *(int*)((char*)self + 160));
    }
    vehicle = *(int*)((char*)self + 176);
    if (vehicle != *(int*)((char*)self + 180)) {
        do {
            item = *(int*)vehicle;
            ((VehicleView_s00bf2a60*)item)->s16();
            vehicle += 4;
        } while (vehicle != *(int*)((char*)self + 180));
    }
    ((bool (__thiscall*)(void*))&ReleaseDeadResources)((char*)(self + 108));
    return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00bf2ae0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00bf2ae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s00bf2ae0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00bf2ae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc4_s00bf2ae0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5_s00bf2ae0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
// @ 0x00bf2ae0
float cSPSimulatorSpaceGame::FUN_00bf2ae0()
{
    float t1003;
    int t1009, t1010;
    float v_l16;
    int t1011;
    int t1012;
    int t1013;
    float t6;
    int t1018;
    int t36;
    int v_l12;
    int t37;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1044;
    double t19;
    double t32;
    int t1053;
    int t1054;
    int t1059;
    double t25;
    int t1068;
    int t1069;
    int t1074;
    float t31;
    int t1081;
    t1003 = mField98;
    if ((unsigned char)mField89 == (unsigned char)0) {
        t1003 = ((float)((mField4ac + t1003) + (float)mField4b0));
    }
    t1009 = *(int*)&mNPCUFOBegin;
    t1010 = *(int*)&mNPCUFOEnd;
    v_l16 = t1003;
    if (t1009 != t1010) {
        do {
            t1011 = *(int*)t1009;
            t1012 = *(int*)((char*)t1011 + 2844);
            t1013 = *(int*)((char*)t1011 + 2848);
            t6 = (float)((cCivilization_s00bf_1ba0*)(int)this)->FUN_00bf2170((int)t1013, (int)t1012);
            _ReadWriteBarrier();
            t1009 = t1009 + 4;
            v_l16 = t6 + v_l16;
        } while (t1009 != t1010);
    }
    t1018 = *(int*)&mListBegin;
    t36 = *(int*)&mListEnd;
    v_l12 = t1018;
    if (t1018 != t36) {
        for (;;) {
            t37 = *(int*)t1018;
            t1022 = t37;
            t1023 = 0;
            t1024 = (int)((City_s00c8_e810*)t1022)->GetMembers();
            t1027 = *(int*)((char*)t1024 + 4);
            t1028 = t1027 - *(int*)t1024;
            t1029 = t1028 >> 2;
            if (t1029 > 0) {
                do {
                    t1030 = t37;
                    t1031 = (int)((City_s00c8_e810*)t1030)->GetMembers();
                    t1034 = *(int*)t1031;
                    t1035 = *(int*)((char*)t1034 + t1023*4);
                    if (t1035 != 0) {
                        t1038 = t1035;
                        t1039 = (int)((il2c_vc0_s00bf2ae0*)t1038)->s3(27614797);
                        do {
                            if (t1039 != 0) {
                                t1044 = (int)this;
                                t19 = (double)((double(__cdecl*)(...))&FUN_00bcdea0)((unsigned int)(((int)((il2c_vc1_s00bf2ae0*)t1044)->s19())));
                                t32 = t19;
                            } else {
                                t1053 = t1035;
                                t1054 = (int)((il2c_vc2_s00bf2ae0*)t1053)->s3(248176194);
                                if (t1054 != 0) {
                                    t1059 = (int)this;
                                    t25 = (double)((double(__cdecl*)(...))&FUN_00bcde40)((unsigned int)(((int)((il2c_vc3_s00bf2ae0*)t1059)->s19())));
                                    t32 = t25;
                                } else {
                                    t1068 = t1035;
                                    t1069 = (int)((il2c_vc4_s00bf2ae0*)t1068)->s3(267453729);
                                    if (t1069 == 0) {
                                        break;
                                    }
                                    t1074 = (int)this;
                                    t31 = (float)((float(__cdecl*)(...))&FUN_00bcde70)((unsigned int)(((int)((il2c_vc5_s00bf2ae0*)t1074)->s19())));
                                    t32 = (double)(t31);
                                }
                            }
                            v_l16 = (float)(t32 + (double)(v_l16));
                        } while (0);
                    }
                    t1023 = t1023 + 1;
                } while (t1023 < t1029);
            }
            t1081 = v_l12;
            t1018 = t1081 + 4;
            v_l12 = t1018;
            if (t1018 == t36) {
                break;
            }
            t1018 = v_l12;
        }
    }
    return v_l16;
}

// @ 0x00bf2c60
StarTree::StarTree()
{
    mAnchor.mpLeft = &mAnchor;
    mAnchor.mpParent = &mAnchor;
    mAnchor.mpRight = 0;
    *(byte*)&mAnchor.mField0c = 0;
    mSize = 0;
}

// @ 0x00bf2c80
bool StarTree::ContainsMap(int key)
{
    StarNode* result;
    StarNode** out = find(&result, key);
    return *out != &mAnchor;
}

// @ 0x00bf2cb0
bool cGameData::StarMapContainsMap2(int value)
{
    StarTree* tree = (StarTree*)((char*)this + 0x6c);
    int key = value;
    StarNode* result;
    StarNode** out = tree->find(&result, key);
    return *out != &tree->mAnchor;
}

struct il2c_vc0_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc4_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00bf2ce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0179c807[];
// @ 0x00bf2ce0
void __cdecl FUN_00bf2ce0(SP::cIObjectDatabaseOStream* stream, int* set)
{
    int x8;
    int t1007, t1009, t1013, t1015, t1022, t1024, t1025, t1045;
    int t1050, t1052, t1061, t1065, t1071;
    t1007 = *(int*)((char*)set + 20);
    t1009 = (int)((il2c_vc0_s00bf2ce0*)(int)stream)->s8();
    t1013 = t1009;
    il2c_vc1_s00bf2ce0* __restrict rq1 = (il2c_vc1_s00bf2ce0*)t1009;
    *(int*)&(x8) = t1007;
    t1015 = (int)rq1->s6();
    ((void(__cdecl*)(...))&FUN_0093aa70)((unsigned int)t1015, (unsigned int)((int)((int)&x8)), (unsigned int)1, (unsigned int)0);
    t1022 = *(int*)((char*)(((int)((int)set + 4))) + 4);
    if (t1022 != ((int)((int)set + 4))) {
        do {
            t1024 = *(int*)((char*)t1022 + 16);
            t1025 = 0;
            if (t1024 != 0) {
                t1025 = (int)((il2c_vc2_s00bf2ce0*)t1024)->s3((int)g_0179c807);
            }
            ((il2c_vc3_s00bf2ce0*)(int)stream)->s11(t1025);
            ((il2c_vc4_s00bf2ce0*)(int)stream)->s7();
            t1045 = (int)((il2c_vc5_s00bf2ce0*)(int)stream)->s8();
            t1050 = t1045;
            il2c_vc6_s00bf2ce0* __restrict rq2 = (il2c_vc6_s00bf2ce0*)t1045;
            *(float*)&(x8) = *(float*)((char*)t1022 + 20);
            t1052 = (int)rq2->s6();
            ((void(__cdecl*)(...))&FUN_0093aa70)((unsigned int)t1052, (unsigned int)((int)((int)&x8)), (unsigned int)1, (unsigned int)0);
            t1061 = (int)stream;
            ((il2c_vc7_s00bf2ce0*)t1061)->s7();
            t1065 = (int)((int(__cdecl*)(...))&FUN_00921580)((unsigned int)(t1022));
            t1022 = t1065;
        } while (t1022 != ((int)((int)set + 4)));
    }
    t1071 = (int)stream;
    ((il2c_vc8_s00bf2ce0*)t1071)->s7();
    return;
}

// @ 0x00bf30b0
void __fastcall FUN_00bf30b0(int self, int dummy, int key, Tri* out)
{
	int mapped = -1;
	switch (key)
	{
	case 0x441cd3e6:
	case 0x8f963dcb:
		mapped = 0x7d433fad;
		break;
	case 0x1f2a25b6:
	case 0x449c040f:
		mapped = 0x9ad7d4aa;
		break;
	case 0x1a4e0708:
	case 0x2a5147a9:
		mapped = 0xf670aa43;
		break;
	case 0x4e3f7777:
	case 0x47c10953:
	case 0x72c49181:
		mapped = 0x99e92f05;
		break;
	}

	int slot;
	int arg = mapped;
	int** res = (int**)((Eng*)self)->FindEmb(&slot, &arg);
	if (*res != (int*)(self + 4))
	{
		Tri* v = (Tri*)((Eng*)self)->Bf9700(mapped);
		out->a = v->a;
		out->b = v->b;
		out->c = v->c;
		return;
	}

	Tri t;
	t.a = -1;
	t.b = -1;
	t.c = -1;
	*out = t;
}

#define GAME_STANDIN_RELATIONSHIP
#include "SPGonzago/StandInCallees.h"
struct SimView_s00bf3180 {
    char pad_0[176];
    int f_b0;
};
struct CivView_s00bf3180 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    char pad_4[137];
    unsigned char f_8d;
    char pad_8e[2];
    unsigned char f_90;
    unsigned char f_91;
    char pad_92[10];
    int f_9c;
    int f_a0;
    char pad_a4[500];
    int f_298;
    char pad_29c[560];
    unsigned char f_4cc;
};
struct CityList_s00bf3180 {
    void ListCopy(void* list);                  // 0x00ba95a0
    int m[5];
};
// @ 0x00bf3180
void __fastcall FUN_00bf3180(int* object)
{
    CivView_s00bf3180* self = (CivView_s00bf3180*)object;
    CityList_s00bf3180 n1;
    int t1109;
    if (((self->f_a0 - self->f_9c) & -4) != 0) {
        SimView_s00bf3180* obj1 = (SimView_s00bf3180*)g_SimSingleton;
        if (obj1 == 0) {
            void* obj2 = operator new[](200, DAT_0145f924, (int)obj1, (unsigned int)obj1, (const char*)obj1, (int)obj1);
            if (obj2 != 0) {
                obj1 = ((SimView_s00bf3180*(__fastcall*)(void*))&SimSingleton_ctor)(obj2);
            } else {
                obj1 = 0;
            }
            g_SimSingleton = (SimSingleton*)obj1;
        }
        if (obj1->f_b0 <= 0) {
            int n2 = *(int*)self->f_9c;
            if (n2 != 0) {
                CivView_s00bf3180* obj3 = (CivView_s00bf3180*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization();
                if (obj3 != 0) {
                    if (obj3->f_8d != 0) {
                        if (obj3->f_298 >= 3) {
                            if (obj3->f_4cc == 0) {
                                int r1 = ((Ns00ae8390::Host*)SP::GetCommManager())->FUN_00ae9390();
                                if ((unsigned char)r1 == 0) {
                                    if (self->f_90 == (unsigned char)r1) {
                                        if (self->f_91 != (unsigned char)r1) {
                                            cStarRecordRef_s00ce_6950* obj4 = (cStarRecordRef_s00ce_6950*)*(int*)((char*)SP::GetActivePlanet() + 0x13c);
                                            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb760(n2, n2, (int)obj4->GetCommContext(), -604797505, -648446775, 0);
                                            self->f_90 = 1;
                                        }
                                        if (SP::sMathRandom.RandomUint32Uniform(20) == 0) {
                                            if (((cRelationshipManager_s00be_eb70*)SP::RelationshipManager())->ClassifyIsHigh((void*)self->v19(), (void*)obj3->v19())) {
                                                n1.ListCopy((void*)((int (__thiscall*)(void*))&FUN_00b25ca0)(SP::NounManager()));
                                                int n3 = 0;
                                                int n4 = *&n1.m[1] - *&n1.m[0];
                                                t1109 = 0;
                                                int n5 = n4 >> 2;
                                                if (n5 > 0) {
                                                    do {
                                                        CivView_s00bf3180* obj5 = (CivView_s00bf3180*)*(int*)((char*)*&n1.m[0] + t1109 * 4);
                                                        do {
                                                            if (obj5 != self) {
                                                                if (obj5 != obj3) {
                                                                    if (!((cRelationshipManager_s00be_eb70*)SP::RelationshipManager())->ClassifyIsHigh((void*)obj5->v19(), (void*)obj3->v19())) {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            n3 += (obj5->f_a0 - obj5->f_9c) >> 2;
                                                        } while (0);
                                                        ++t1109;
                                                    } while (t1109 < n5);
                                                }
                                                if (n3 == *(int*)((char*)FUN_00b26930() + 0xac)) {
                                                    int r2 = (int)SP::GetActivePlanet();
                                                    cStarRecordRef_s00ce_6950* obj6 = (cStarRecordRef_s00ce_6950*)*(int*)((char*)r2 + 0x13c);
                                                    ((SpaceTool*)SP::GetCommManager())->FUN_00aeb760(n2, n2, (int)obj6->GetCommContext(), -604797505, 1802163806, 0);
                                                    self->f_90 = 1;
                                                }
                                                ((cStarRecordVector_s00ae_6970*)&n1)->Destroy();
                                                return;
                                            }
                                            if (((self->f_a0 - self->f_9c) & -4) == 4) {
                                                int n6 = (obj3->f_a0 - obj3->f_9c) >> 2;
                                                if (n6 + 1 == *(int*)((char*)FUN_00b26930() + 0xac)) {
                                                    int r3 = (int)SP::GetActivePlanet();
                                                    cStarRecordRef_s00ce_6950* obj7 = (cStarRecordRef_s00ce_6950*)*(int*)((char*)r3 + 0x13c);
                                                    ((SpaceTool*)SP::GetCommManager())->FUN_00aeb760(n2, n2, (int)obj7->GetCommContext(), -604797505, -648446775, 0);
                                                    self->f_90 = 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// @ 0x00bf3420
RefObj** __fastcall FUN_00bf3420(RefVec* v, int dummy, RefObj** pos)
{
	if (pos + 1 < v->end)
		do_copy(pos + 1, v->end, pos);

	--v->end;
	RefObj* obj = *v->end;
	if (obj != 0)
		obj->Release();
	return pos;
}

// FUN_00ae2ed0 reads one Vector3 from the stream (cdecl: stream, out); FUN_00bf2710 inserts a pair into the id map.
void __cdecl FUN_00ae2ed0(SP::cIObjectDatabaseIStream* stream, int* out);   // 0x00ae2ed0
struct IdMapPair   { int key; int vec[3]; };
struct IdMapResult { int* node; char inserted; };

namespace IdMap_00bf34f0 {
struct IdVec { int v[3]; };
struct IdNode {
    int mHeader[5];   // +0x00 tree links, color and key
    IdVec mValue;     // +0x14
};
struct IdIterator {
    IdNode* mpNode;
    IdIterator() {}
    IdIterator(const IdIterator& other) : mpNode(other.mpNode) {}
};
struct IdInsertResult {
    IdIterator first;
    bool second;
    IdInsertResult(const IdIterator& position, const bool& inserted) : first(position), second(inserted) {}
};
struct IdPair {
    int first;
    IdVec second;
    IdPair(const int& k, const IdVec& v) : first(k), second(v) {}
};
struct TrueTag {};
struct IdTreeView {
    int    mField00;       // +0x00
    void*  mAnchorLeft;    // +0x04
    void*  mAnchorRight;   // +0x08
    void*  mpRoot;         // +0x0c
    char   mColor;         // +0x10
    char   mPad11[3];
    unsigned int mSize;    // +0x14
    void DoNukeSubtree(void* root);                               // 0x009a9600
    IdInsertResult DoInsertValue(const IdPair& value, TrueTag);   // 0x00bf2710
};
}
// @ 0x00bf34f0
void __cdecl FUN_00bf34f0(SP::cIObjectDatabaseIStream* self, int* map)
{
	using namespace IdMap_00bf34f0;
	IdTreeView* tree = (IdTreeView*)map;
	tree->DoNukeSubtree(tree->mpRoot);
	tree->mAnchorLeft  = &tree->mAnchorLeft;
	tree->mAnchorRight = &tree->mAnchorLeft;
	tree->mpRoot       = 0;
	tree->mColor       = 0;
	tree->mSize        = 0;

	uint count = 0;
	EA::ResourceMan::Record* w = self->GetRecord();
	EA::IO::IStream* stream = w->GetStream();
	EA::IO::ReadInt32(stream, (int*)&count, 1, 0);

	for (uint i = 0; i < count; i++)
	{
		IdVec vec = { { 0, 0, 0 } };
		int key;

		EA::ResourceMan::Record* w2 = self->GetRecord();
		EA::IO::IStream* s2 = w2->GetStream();
		EA::IO::ReadInt32(s2, &key, 1, 0);
		self->IsGood();
		FUN_00ae2ed0(self, vec.v);
		self->IsGood();

		const IdPair pair(key, vec);
		const IdInsertResult res = tree->DoInsertValue(pair, TrueTag());
		if (!res.second)
		{
			IdNode* const node = res.first.mpNode;
			node->mValue.v[0] = vec.v[0];
			node->mValue.v[1] = vec.v[1];
			node->mValue.v[2] = vec.v[2];
		}
	}

	self->IsGood();
}

// @ 0x00bf36f0
void __fastcall FUN_00bf36f0(CStub* self)
{
	void* p = self->m42c;

	self->vt = vtbl_014693b8;
	self->vt04 = vtbl_014693a4;
	self->vt34 = vtbl_0146938c;
	self->vt38 = vtbl_0146937c;
	self->vt3c = vtbl_01469360;

	if (p != 0)
	{
		SetSerializer_or_release(p);
		operator_delete(p);
	}
	self->m42c = 0;
	RefObj* q = self->m4a4;

	if (q != 0)
		q->Release();
	FUN_00bf1b60(self->m490);
	FUN_005c7f10(self->m470);

	if (self->m46c != 0)
		self->m46c->Release();
	if (self->m468 != 0)
		self->m468->Release();
	if (self->m464 != 0)
		self->m464->Release();
	if (self->m460 != 0)
		self->m460->Release();
	if (self->m45c != 0)
		self->m45c->Release();
	if (self->m458 != 0)
		self->m458->Release();
	if (self->m454 != 0)
		self->m454->Release();

	Eng* eng = (Eng*)self->m410;
	((Tree00eb6280*)eng)->Erase((Node00eb6280*)self->m41c);

	cGonzagoTimer_dtor(&self->m3f0);
	cGonzagoTimer_dtor(&self->m3c8);
	cGonzagoTimer_dtor(&self->m3a0);
	cGonzagoTimer_dtor(&self->m378);
	cGonzagoTimer_dtor(&self->m350);
	cGonzagoTimer_dtor(&self->m328);
	cGonzagoTimer_dtor(&self->m300);

	if (self->m2f8 != 0)
		self->m2f8->Release();

	cGonzagoTimer_dtor(&self->m2d8);

	if (self->m2d0 != 0)
		self->m2d0->Release();

	cGonzagoTimer_dtor(&self->m2b0);

	if (self->m2ac != 0)
		self->m2ac->Release();
	if (self->m2a8 != 0)
		self->m2a8->Release();
	if (self->m2a4 != 0)
		self->m2a4->Release();

	char* e = self->m288;
	if (((self->m290 - e) & ~1) > 2 && e != 0)
		operator_delete(e);

	e = self->m278;
	if (((self->m280 - e) & ~1) > 2 && e != 0)
		operator_delete(e);

	if (self->m274 != 0)
		self->m274->Release();

	cGonzagoTimer_dtor(&self->mTimers[11]);
	cGonzagoTimer_dtor(&self->mTimers[10]);
	cGonzagoTimer_dtor(&self->mTimers[9]);
	cGonzagoTimer_dtor(&self->mTimers[8]);
	cGonzagoTimer_dtor(&self->mTimers[7]);
	cGonzagoTimer_dtor(&self->mTimers[6]);
	cGonzagoTimer_dtor(&self->mTimers[5]);
	cGonzagoTimer_dtor(&self->mTimers[4]);
	cGonzagoTimer_dtor(&self->mTimers[3]);
	cGonzagoTimer_dtor(&self->mTimers[2]);
	cGonzagoTimer_dtor(&self->mTimers[1]);
	cGonzagoTimer_dtor(&self->mTimers[0]);

	FUN_00aed92d0(self->md4);
	FUN_00ae6970(self->mb0);
	FUN_00ae6970(&self->mpCities);
	Eng* sub2 = (Eng*)self->m6c;
	sub2->NukeSubtree(self->m78);
	FUN_00b6edf0(&self->vt3c);
	self->vt38 = vtbl_013eb394;
	cGameData_dtor(self);
}

struct il2c_vc0_s00bf3b50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bf3b50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
};
struct il2c_vc2_s00bf3b50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc3_s00bf3b50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
extern "C" void __cdecl FUN_006782c0(...);
// @ 0x00bf3b50
void __fastcall FUN_00bf3b50(int self, int dummy, int noun)
{
    int t1025, t1029, t21, t1032, t1044, t1045;
    int il2c_f1;
    int t1004 = (int)self;
    int t1005 = *(int*)((char*)t1004 + 176);
    int t1006 = *(int*)((char*)t1004 + 180);
    il2c_f1 = 0;
    if (t1005 != t1006) {
        for (;;) {
            if (*(int*)t1005 != (int)noun) {
                t1005 = t1005 + 4;
                if (t1005 != t1006) {
                    continue;
                }
                il2c_f1 = 1;
                break;
            }
            break;
        }
        if (il2c_f1 == 0) {
            int t1009 = t1005 + 4;
            int t1008 = *(volatile int*)((char*)t1004 + 180);
            if ((unsigned int)t1009 < t1008) {
                FUN_006782c0(t1009, t1008, t1005);
            }
            *(int*)((char*)t1004 + 180) += (-4);
            int t1013 = *(volatile int*)((char*)t1004 + 180);
            int t1014 = *(int*)t1013;
            if (t1014 != 0) {
                ((il2c_vc0_s00bf3b50*)t1014)->s1();
            }
        }
    }
    int t1022 = 0;
    int t1023 = (*(int*)((char*)t1004 + 216) - *(int*)((char*)t1004 + 212)) >> 2;
    if ((unsigned int)t1023 > 0) {
        int t1024 = *(volatile int*)((char*)t1004 + 212);
        for (;;) {
            if ((int)noun != 0) {
                t1025 = (int)noun + 52;
            } else {
                t1025 = 0;
            }
            if (t1025 == *(int*)t1024) {
                break;
            }
            t1022 = t1022 + 1;
            t1024 = t1024 + 4;
            if ((unsigned int)t1022 >= t1023) {
                return;
            }
        }
        t1029 = *(volatile int*)((char*)t1004 + 212);
        t21 = *(int*)((char*)t1029 + t1022*4);
        t1032 = *(int*)((char*)t1029 + t1023*4 - 4);
        if (t1032 != t21) {
            if (t1032 != 0) {
                ((il2c_vc1_s00bf3b50*)t1032)->s47();
            }
            *(int*)((char*)t1029 + t1022*4) = t1032;
            if (t21 != 0) {
                ((il2c_vc2_s00bf3b50*)t21)->s48();
            }
        }
        *(int*)((char*)t1004 + 216) += (-4);
        t1044 = *(volatile int*)((char*)t1004 + 216);
        t1045 = *(int*)t1044;
        if (t1045 != 0) {
            ((il2c_vc3_s00bf3b50*)t1045)->s48();
        }
    }
}

// @ 0x00bf3c50
void __fastcall FUN_00bf3c50(int self, int dummy, int noun)
{
	byte* arg;
	if (noun != 0)
	{
		(*(T0*)(*(int*)noun))((void*)noun);
		arg = (byte*)(noun + 0x5d0);
	}
	else
	{
		arg = 0;
	}

	int* bm = (int*)SP::BehaviorManager();
	(*(T1*)(*(int*)bm + 0x3c))((void*)bm, (int)arg);
	((Eng*)self)->Sub3b50(noun);
	SP::NounManager()->RemoveNoun((SP::cGameData*)noun);
	if (noun != 0)
		(*(T0*)(*(int*)noun + 4))((void*)noun);
}

namespace port_00bf3cb0 {
// 0x00bf3cb0: eastl::map<int, RbValue>::operator[].
// eastl rbtree (anchor at +4, root at +0xc)
// eastl::map<int, RbValue>: node = {right, left, parent, color, key (+0x10), value (+0x14)}.
struct RbValue { int a, b, c; RbValue() : a(0), b(0), c(0) {} };
struct RbPair {                 // eastl::pair<const int, RbValue>
  const int first;
  RbValue second;
  RbPair(const int& k, const RbValue& v) : first(k), second(v) {}
};
struct RbNode { RbNode* mpRight; RbNode* mpLeft; RbNode* mpParent; int mColor; int mKey; RbValue mValue; };
struct RbIter {
  RbNode* mpNode;
  explicit RbIter(RbNode* p) : mpNode(p) {}
  RbIter(const RbIter& x) : mpNode(x.mpNode) {}
};
struct RbTrueType {};
struct RbTree {
  char   pad0[4];
  void*  mAnchor;     // +4
  void*  mp8;         // +8
  void*  mRoot;       // +0xc
  void*  insert(const int* key);             // 0x00bf3cb0 (operator[])
  RbIter DoInsertValue(RbIter position, const RbPair& value, RbTrueType);   // 0x00bf2da0
  RbIter insert(RbIter position, const RbPair& value) { return DoInsertValue(position, value, RbTrueType()); }
};

// @ 0x00bf3cb0
void* RbTree::insert(const int* key) {
  // eastl::map::operator[]: inline lower_bound, then insert(it, value_type(key, T()))
  RbNode* pLower = (RbNode*)&mAnchor;
  RbNode* pNode = (RbNode*)mRoot;
  while (pNode) {
    if (!(pNode->mKey < *key)) {
      pLower = pNode;
      pNode = pNode->mpLeft;
    } else
      pNode = pNode->mpRight;
  }
  RbIter it(pLower);
  if (it.mpNode == (RbNode*)&mAnchor || *key < it.mpNode->mKey)
    it = insert(it, RbPair(*key, RbValue()));
  return &it.mpNode->mValue;
}
}  // namespace port_00bf3cb0

// @ 0x00bf3d40 ??$WriteTree@U?$Map@IU?$TypedValue@U?$ValueType@$$BY02I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<unsigned, TypedValue<KeyType> > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

#include "EA/AutoRefCount.h"
#include "eastl/deque.h"
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(rbtree_node_base const*); }  // 0x009215c0
struct NounRef_00bf3f80 { virtual int AddRef(); virtual int Release(); };   // the noun a key refers to
typedef EA::AutoRefCount<NounRef_00bf3f80> NounPtr_00bf3f80;
struct NounValue_00bf3f80 {
    NounPtr_00bf3f80 first;
    float            second;
    static void* operator new(size_t, void* p) { return p; }
    NounValue_00bf3f80(const NounPtr_00bf3f80& key, const float& value) : first(key), second(value) {}
};
struct NounTreeNode_00bf3f80 {
    NounTreeNode_00bf3f80* mpNodeRight;
    NounTreeNode_00bf3f80* mpNodeLeft;
    NounTreeNode_00bf3f80* mpNodeParent;
    char                   mColor;
};
struct NounNode_00bf3f80 : NounTreeNode_00bf3f80 { unsigned mKey; float mValue; };
struct NounIterator_00bf3f80 { NounNode_00bf3f80* mpNode; NounIterator_00bf3f80(NounNode_00bf3f80* p) : mpNode(p) {} };
struct NounInsertResult_00bf3f80 {
    NounIterator_00bf3f80 first; bool second;
    NounInsertResult_00bf3f80(const NounIterator_00bf3f80& a, bool b) : first(a), second(b) {}
};
struct InsertTag_00bf3f80 {  };
struct NounMap_00bf3f80 {
    int                 mCompare;
    Node00eb6280*       mpRight;    // +0x04
    Node00eb6280*       mpLeft;     // +0x08
    Node00eb6280*       mpParent;   // +0x0c
    char                mColor;     // +0x10
    uint32_t            mnSize;     // +0x14
    void clear()
    {
        ((Tree00eb6280*)this)->Erase(mpParent);
        mpRight = (Node00eb6280*)&mpRight;
        mpLeft = (Node00eb6280*)&mpRight;
        mpParent = 0;
        mColor = 0;
        mnSize = 0;
    }
    NounIterator_00bf3f80 DoInsertValueImpl(NounTreeNode_00bf3f80* pParent, const NounValue_00bf3f80& value, bool bForceToLeft);   // 0x00bf27a0
    NounInsertResult_00bf3f80 DoInsertValue(const NounValue_00bf3f80& value, InsertTag_00bf3f80);   // 0x00bf2e70
    NounInsertResult_00bf3f80 insert(const NounPtr_00bf3f80& key, const float& mapped)
    {
        const NounValue_00bf3f80 entry(key, mapped);
        return DoInsertValue(entry, InsertTag_00bf3f80());
    }
};

// 0x00bf27a0, as this map instantiates it
__declspec(noinline) NounIterator_00bf3f80 NounMap_00bf3f80::DoInsertValueImpl(NounTreeNode_00bf3f80* pParent, const NounValue_00bf3f80& value, bool bForceToLeft)
{
    int side = (bForceToLeft || pParent == (NounTreeNode_00bf3f80*)&mpRight || (unsigned)value.first.mpObject < ((NounNode_00bf3f80*)pParent)->mKey) ? 0 : 1;
    NounNode_00bf3f80* const pNode = (NounNode_00bf3f80*)EAAllocate(sizeof(NounNode_00bf3f80), "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    void* const pSlot = &pNode->mKey;
    if (pSlot)
        new (pSlot) NounValue_00bf3f80(value);
    RBTreeInsert(pNode, pParent, &mpRight, side);
    ++mnSize;
    return NounIterator_00bf3f80(pNode);
}

// 0x00bf2e70, as this map instantiates it
__declspec(noinline) NounInsertResult_00bf3f80 NounMap_00bf3f80::DoInsertValue(const NounValue_00bf3f80& value, InsertTag_00bf3f80)
{
    NounNode_00bf3f80* pCurrent = (NounNode_00bf3f80*)mpParent;
    NounNode_00bf3f80* pLowerBound = (NounNode_00bf3f80*)&mpRight;
    NounNode_00bf3f80* pParent;
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = (unsigned)value.first.mpObject < pCurrent->mKey;
        pLowerBound = pCurrent;
        if (bValueLessThanNode) pCurrent = (NounNode_00bf3f80*)pCurrent->mpNodeLeft;
        else pCurrent = (NounNode_00bf3f80*)pCurrent->mpNodeRight;
    }
    pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != (NounNode_00bf3f80*)mpLeft)
            pLowerBound = (NounNode_00bf3f80*)::eastl::RBTreeDecrement((const ::eastl::rbtree_node_base*)pLowerBound);
        else {
            const NounIterator_00bf3f80 itResult(DoInsertValueImpl(pLowerBound, value, false));
            return NounInsertResult_00bf3f80(itResult, true);
        }
    }
    if (pLowerBound->mKey < (unsigned)value.first.mpObject) {
        const NounIterator_00bf3f80 itResult(DoInsertValueImpl(pParent, value, false));
        return NounInsertResult_00bf3f80(itResult, true);
    }
    return NounInsertResult_00bf3f80(NounIterator_00bf3f80(pLowerBound), false);
}

// @ 0x00bf3f80
void __cdecl FUN_00bf3f80(SP::cIObjectDatabaseIStream* stream, int* map)
{
    NounMap_00bf3f80* const nouns = (NounMap_00bf3f80*)map;
    nouns->clear();

    int count = 0;
    EA::IO::IStream* const countStream = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(countStream, &count, 1, 0);

    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        NounPtr_00bf3f80 noun;
        stream->ReadSerializableObject((EA::COM::InterfaceId)0xee9b2232, (void**)&noun.mpObject, false);
        stream->IsGood();

        float value;
        EA::IO::IStream* const valueStream = stream->GetRecord()->GetStream();
        EA::IO::ReadInt32(valueStream, (int*)&value, 1, 0);
        stream->IsGood();

        const NounInsertResult_00bf3f80 result = nouns->insert(noun, value);
        if (!result.second)
            result.first.mpNode->mValue = value;
    }
    stream->IsGood();
}

extern "C" void FUN_01022c60();   // 0x01022c60 eastl::uninitialized_copy_impl
extern "C" void FUN_005c1dc0();   // 0x005c1dc0 eastl::copy_backward
extern "C" void FUN_00657f20();   // 0x00657f20 eastl::fill
extern "C" void uninitialized_fill_n_ref();   // 0x005769d0
namespace port_00bf4170 {
struct IAgentObject {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
};
struct AgentRef {
    IAgentObject* mpObject;
    AgentRef(const AgentRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AgentRef() { if (mpObject) mpObject->Release(); }
};
struct AgentIter { AgentRef* mpCurrent; AgentIter() : mpCurrent(0) {} };
struct AgentTag {};
static __forceinline AgentRef* AgentCopyTail(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    AgentTag tag;
    const AgentIter i(((AgentIter (__cdecl*)(const AgentRef*, const AgentRef*, AgentRef*, AgentTag))FUN_01022c60)(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void AgentFillTail(AgentRef* dest, unsigned n, const AgentRef* value)
{
    AgentTag tag;
    ((void (__cdecl*)(AgentRef*, unsigned, const AgentRef*, AgentTag))uninitialized_fill_n_ref)(dest, n, value, tag);
}
static __forceinline AgentRef* AgentRelocate(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    return (AgentRef*)::memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct AgentVector {
    AgentRef *mpBegin, *mpEnd, *mpCapacity;
    static AgentRef* DoAllocate(unsigned n)
    {
        return n ? (AgentRef*)::operator new[](n * sizeof(AgentRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(AgentRef* p) { if (p && ((int*)p)[-1] != 0) ::operator delete[](p); }
    __forceinline void Insert(AgentRef* position, unsigned n, const AgentRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const AgentRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                AgentRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    AgentCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    ((void (__cdecl*)(AgentRef*, AgentRef*, AgentRef*))FUN_005c1dc0)(position, pEnd - n, pEnd);
                    ((void (__cdecl*)(AgentRef*, AgentRef*, const AgentRef*))FUN_00657f20)(position, position + n, &temp);
                } else {
                    AgentFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    AgentCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    ((void (__cdecl*)(AgentRef*, AgentRef*, const AgentRef*))FUN_00657f20)(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            AgentRef* const pNewData = DoAllocate(nNewSize);
            AgentRef* pNewEnd = AgentRelocate(mpBegin, position, pNewData);
            AgentFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = AgentRelocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct AgentPointerVector : AgentVector {
    void InsertValues(AgentRef* position, unsigned n, const AgentRef& value);
};

// @ 0x00bf4170
void AgentPointerVector::InsertValues(AgentRef* position, unsigned n, const AgentRef& value)
{
    Insert(position, n, value);
}
}  // namespace port_00bf4170

// @ 0x00bf4350
Map6C* Map6C::FUN_00bf4350(void* p)
{
    FUN_00bf3460(p);
    return this;
}

// @ 0x00bf4370
void cCommunityEditor::ReduceCitiesOnPlanet(cCity_s00bf_4170* pCity)
{
    if (pCity == nullptr)
        return;

    if (mpCityMusicEditor == nullptr) {
        if (mBadgeToasterShown == 0) {
            cPlayerCityMusic* pMusic = new cPlayerCityMusic();
            mpCityMusicEditor = pMusic;
        } else {
            int nSpecialty = pCity->GetVehicleSpecialty();
            mpCityMusicEditor = (cPlayerCityMusic*)CreateMusicForSpecialty(nSpecialty);
        }
    }

    if (mpCitiesBegin == mpCitiesEnd) {
        if (mpCityMusicEditor != nullptr)
            mpCityMusicEditor->PlayMelody(0);
    }

    CityAddRef(pCity);

    if (mpCitiesEnd < mpCitiesCap) {
        *mpCitiesEnd++ = pCity;
    } else {
        CityListAppend(this, mpCitiesEnd, pCity);
    }

    CityRelease(pCity);

    ReduceCitiesForPlanet(this);
    RefreshCityBadges();

    if (mpCityMusicEditor != nullptr && mpCityMusicEditor->Query((void*)0x4223298) != nullptr)
        mpCityMusicEditor->PlayMelody(0);

    uint32_t nCount = (uint32_t)(mpCitiesEnd - mpCitiesBegin);
    uint32_t nTarget = GetCityCountTarget();
    if (nCount < nTarget) {
        if (nCount > 3)
            SetCityDensity(3);
        else if (nCount != 0)
            SetCityDensity(2);
    } else {
        SetCityDensity(4);
    }

    if (GetCurrentGameMode_s00bf_4170() == &gGameModeCivilization) {
        void* pCityHall = pCity->GetCityHall();
        IRefCounted* pIcon = nullptr;
        if (pCityHall != nullptr)
            pIcon = (IRefCounted*)GetCityHallIcon();
        SP::CivModeStrategy();
        ShowCityLimitToastLong();

        cGameNounManager* pNouns = NounManager_s00bf_4170();
        cCommunityEditor* pPlayer = pNouns->GetPlayerCivilization();
        if (pPlayer != this && mOneCityBadgeShown == 0 && (mpCitiesEnd - mpCitiesBegin) == 2) {
            mOneCityBadgeShown = 1;
            ((C_00cf7510*)SP::CivModeStrategy())->FUN_00cf7510();
            UpdateCityInfoPanel(this);
            uint32_t nSphere = (uint32_t)GetTerrainEditorObject(pNouns);
            UpdateCityBoundaries(nSphere);
            pNouns = NounManager_s00bf_4170();
            pPlayer = pNouns->GetPlayerCivilization();
            if (pPlayer->mpCitiesBegin != pPlayer->mpCitiesEnd) {
                SP::CivModeStrategy();
                ShowOneCityBadge();
            }
        }
    }

    mCitiesInitialized = 1;

    if (GetCurrentGameMode_s00bf_4170() != &gGameModeCivilization) {
        if (GetActivePlanetTier() != 4)
            goto done;
    }
    RefreshCityCount();

done:
    if (mMaxCityCount < (mpCitiesEnd - mpCitiesBegin))
        mMaxCityCount = (int)(mpCitiesEnd - mpCitiesBegin);
}

// @ 0x00bf45f0
void cCommunityEditor::DetachCity(cCity_s00bf_4170* pCity, int bRemoving)
{
    if (this != nullptr)
        AddRef();

    if (pCity == nullptr) {
        Release();
        return;
    }

    if (mpTrackedRefA == pCity) {
        IRefCounted* pOld = mpTrackedRefA;
        mpTrackedRefA = nullptr;
        pOld->Release();
    }
    if (mpTrackedRefB == pCity) {
        IRefCounted* pOld = mpTrackedRefB;
        mpTrackedRefB = nullptr;
        pOld->Release();
    }
    if (mpTrackedRefC == pCity) {
        IRefCounted* pOld = mpTrackedRefC;
        mpTrackedRefC = nullptr;
        pOld->Release();
    }

    if (GetCurrentGameMode_s00bf_4170() == &gGameModeCivilization && bRemoving == 0 &&
        (mpCitiesEnd - mpCitiesBegin) == 1) {
        static const int sEventIds[5] = {0, 0, 0, 0, 0};
        for (int i = 0; i < 5; ++i) {
            uint32_t nId = (uint32_t)sEventIds[i];
            uint32_t nTag = (uint32_t)(intptr_t)this->Query((void*)0x4c);
            EventLog((int)nId, 0, (int)nTag)->RemoveAllEventsOfSameType((int)nId);
        }
    }

    cCity_s00bf_4170** pSlot = mpCitiesBegin;
    while (pSlot != mpCitiesEnd && *pSlot != pCity)
        ++pSlot;
    if (pSlot != mpCitiesEnd) {
        for (cCity_s00bf_4170** pCur = pSlot; pCur + 1 != mpCitiesEnd; ++pCur)
            *pCur = pCur[1];
        --mpCitiesEnd;
    }

    ReduceCitiesForPlanet(this);

    CityAddRef(pCity);
    const void* pKey = (const void*)pCity;
    (void)pKey;
    CityRelease(pCity);

    if (mpCitiesBegin == mpCitiesEnd && GetCurrentGameMode_s00bf_4170() != &gGameModeSpace)
        RefreshCityCount();

    if (mpCitiesBegin == mpCitiesEnd && mpTrackedRefC != nullptr)
        CompanionReleaseContents(mpTrackedRefC);
    else
        RefreshCityBadges();

    if (bRemoving == 0) {
        if (mpCitiesBegin != mpCitiesEnd)
            RefreshCityStatistics(this);

        RecomputeCommunityScore(this);
        if (mpCitiesBegin == mpCitiesEnd && mpRemovedBegin != mpRemovedEnd) {
            while (mpRemovedBegin != mpRemovedEnd) {
                void* pNoun = mpRemovedEnd[-1];
                void* pTarget = nullptr;
                if (pNoun != nullptr) {
                    ((IRefCounted*)pNoun)->AddRef();
                    pTarget = (uint8_t*)pNoun + 0x5d0;
                }
                BehaviorManager()->AddRemoveObject(pTarget);
                RefreshCityStatistics((cCommunityEditor*)pNoun);
                NounManager_s00bf_4170()->RemoveNoun(pTarget);
                if (pNoun != nullptr)
                    ((IRefCounted*)pNoun)->Release();
            }
        }

        if (mpCitiesBegin == mpCitiesEnd && mBadgeToasterShown == 0) {
            ((C_00cf7510*)SP::CivModeStrategy())->FUN_00cf7510();
            UpdateCommunityCamera(this);

            if (GetCurrentGameMode_s00bf_4170() == &gGameModeSpace) {
                int nCount = GetCityHallIcon();
                for (int i = 0; i < nCount; ++i) {
                    void* pNode = GetCityHallEntry(i);
                    void* pParent = GetNodeParent(pNode);
                    if (pParent == this->Query((void*)0x4c)) {
                        RemoveCityHallEntry(i);
                        break;
                    }
                }
            }

            uint32_t msgId = 0x4b33710;
            MessageServerPost(msgId, this);
            NounManager_s00bf_4170()->RemoveNoun(this);
        }
    }

    Release();
}

// 0x00bf49e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bf49e0/s00bf49e0.cpp
void cCommunityEditor::NotifySubEditor(cCommunityEditor* pSub)
{
    if (pSub == 0)
        return;
    cCommunityEditor* pCity = (cCommunityEditor*)pSub->Query((void*)0xee9b2232);
    if (pCity != 0) {
        u8 bFlag = 0;
        if (GetCurrentGameMode_s00bf_4170() == &gGameModeSpace)
            bFlag = IsSpaceLevelReady(SP::SpaceGameGet()) & 1;
        this->DetachCity((cCity_s00bf_4170*)pCity, bFlag);
        return;
    }
    cCommunityEditor* pOther = (cCommunityEditor*)pSub->Query((void*)0x137e8e0);
    if (pOther != 0)
        pOther->RefreshCityStatistics(this);
}

// helper types for the byte-exact lift of 0x00bf49e0
struct il2c_vc0_s00bf49e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc1_s00bf49e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
extern "C" unsigned char g_0137e8e0[];
extern "C" unsigned char g_01654c05[];
struct C_00b18e40_s00bf49e0 { __forceinline int FUN_00b18e40() { return ((cNibbleHolder*)this)->HasBits(); } };
// SP::GetCurrentGameMode() is declared in SP/GameMode.h
struct C_00bf3b50_s00bf49e0 { int FUN_00bf3b50(unsigned int); };
struct C_00bf45f0_s00bf49e0 { int FUN_00bf45f0(unsigned int, unsigned int); };

// @ 0x00bf49e0
extern "C" void __fastcall FUN_00bf49e0_lift(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1033;
    int t1036;
    int t1037;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1008 = (int)(t1002);
        t1011 = (int)((il2c_vc0_s00bf49e0*)(t1008))->s3((int)((int)(-291823054)));
        t1012 = (int)(t1011);
        if (t1012 != (int)0) {
            *(unsigned char*)&(a4) = (unsigned char)((int)0);
            t1015 = (int)SP::GetCurrentGameMode();
            if (t1015 == (int)g_01654c05) {
                t1018 = (int)SP::SpaceGameGet();
                t1019 = (int)(t1018);
                t1022 = (int)((C_00b18e40_s00bf49e0*)(t1019))->FUN_00b18e40();
                *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1022));
            }
            t1023 = (int)((int)(a4));
            t1024 = (int)(t1004);
            ((C_00bf45f0_s00bf49e0*)(t1024))->FUN_00bf45f0((unsigned int)(t1012), (unsigned int)(t1023));
            return;
        }
        t1033 = (int)(t1002);
        t1036 = (int)((il2c_vc1_s00bf49e0*)(t1033))->s3((int)((int)g_0137e8e0));
        if (t1036 != (int)0) {
            t1037 = (int)(t1004);
            t1036 = (int)((C_00bf3b50_s00bf49e0*)(t1037))->FUN_00bf3b50((unsigned int)(t1036));
        }
    }
    return;
}

// @ 0x00bf4a60
void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue)
{
    Vec3_s00bf_4170 value = *pValue;
    Vec3_s00bf_4170* pSlot = (Vec3_s00bf_4170*)((port_00bf3cb0::RbTree*)pMap)->insert((const int*)&pKey);
    *pSlot = value;
}

extern "C" const int g_146923c[5];    // 0x0146923c the city-specialty model-type keys
extern "C" const int g_1469250[13];   // 0x01469250 the vehicle model-type keys

// @ 0x00bf4a90
void cVector3Map::Reset()
{
    ((Eng*)this)->NukeSubtree(mpHead);
    mpRoot = (int*)&mpRoot;
    mpNil = (int*)&mpRoot;
    mpHead = nullptr;
    mColor = 0;
    mnSize = 0;

    const EA::ResourceMan::Key zero;
    for (int i = 0; i < 5; ++i)
        *(EA::ResourceMan::Key*)((port_00bf3cb0::RbTree*)this)->insert(&g_146923c[i]) = zero;
    for (int i = 0; i < 13; ++i)
        *(EA::ResourceMan::Key*)((port_00bf3cb0::RbTree*)this)->insert(&g_1469250[i]) = zero;
}

// @ 0x00bf4e50
void cCommunityEditor::RemoveAllCities(cCity_s00bf_4170* pCity)
{    ((SubObject6c*)((char*)this + 0x6c))->AddRef(pCity);
    for (int i = 0; i < (int)(mpCitiesEnd - mpCitiesBegin); ++i) {
        _ReadWriteBarrier();
        mpCitiesBegin[i]->VehicleCreateHook(this);
    }}

struct V_00ba95a0 { __declspec(noalias) V_00ba95a0& FUN_00ba95a0(const V_00ba95a0& other); };   // 0x00ba95a0
struct ResourceKey { uint32_t mInstanceID, mGroupID, mTypeID; };
class cAgentAction { public: void AgentCommand(int32_t nAction, ResourceKey key); };   // 0x00be3720, SPGonzago/SPCity.cpp
extern char gTemplateSlotTable[];   // 0x0168caf0: the model-type -> position map (cVector3Map) the vehicle editor keeps
// A copy of the civilization's city list, holding a reference to every city.
struct CityListCopy_00bf4eb0 {
    cCity_s00bf_4170** mpBegin;
    cCity_s00bf_4170** mpEnd;
    cCity_s00bf_4170** mpCapacity;
    int mAllocator[2];
    CityListCopy_00bf4eb0(cCity_s00bf_4170** const& cities) { ((V_00ba95a0*)this)->FUN_00ba95a0((const V_00ba95a0&)cities); }
    ~CityListCopy_00bf4eb0()
    {
        for (cCity_s00bf_4170** it = mpBegin; it < mpEnd; ++it) {
            if (*it)
                (*it)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

// @ 0x00bf4eb0
void cCommunityEditor::RebuildCityFromTerrainSphere()
{
    const ResourceKey& key = *(const ResourceKey*)&((cTerrainEditor*)NounManager_s00bf_4170())->GetCurrentTerrainSphere()->mModelKind;
    if (key.mTypeID == 0)
        return;

    SetModelTypeKey((char*)this + 0x6c, 0, (int*)0x99e92f05, (const Vec3_s00bf_4170*)&key);
    {
        CityListCopy_00bf4eb0 cities(mpCitiesBegin);
        const int count = (int)(cities.mpEnd - cities.mpBegin);
        for (int i = 0; i < count; ++i) {
            cCity_s00bf_4170* const city = cities.mpBegin[i];
            if (city)
                ((cAgentAction*)city)->AgentCommand(0x99e92f05, key);
        }
    }
    SetModelTypeKey(gTemplateSlotTable, 0, (int*)0x99e92f05, (const Vec3_s00bf_4170*)&key);
}

extern char gTemplateSlotTable[];   // 0x0168caf0: the model-type -> position map (cVector3Map) the vehicle editor keeps

__forceinline static void StoreVehicleModelKey(Vec3_s00bf_4170* pPosition, int nModel)
{
    int y = *(int*)&pPosition->mY;
    int key = nModel;
    int x = *(int*)&pPosition->mX;
    int z = *(int*)&pPosition->mZ;
    Vec3_s00bf_4170* pSlot =
        (Vec3_s00bf_4170*)((port_00bf3cb0::RbTree*)gTemplateSlotTable)->insert(&key);
    *(int*)&pSlot->mX = x;
    *(int*)&pSlot->mY = y;
    *(int*)&pSlot->mZ = z;
}

// @ 0x00bf4fc0
void cCommunityEditor::CreateVehicleFromTerrainSphere()
{
    cTerrainEditor* pTerrain = (cTerrainEditor*)NounManager_s00bf_4170();
    Vec3_s00bf_4170* pPosition = &pTerrain->GetCurrentTerrainSphere()->mModelPosition;
    if (*(int*)&pPosition->mZ == 0)
        return;

    cCity_s00bf_4170* pCity = (cCity_s00bf_4170*)GetTerrainEditorObject(NounManager_s00bf_4170());
    int nSpecialty = pCity->GetVehicleSpecialty();

    int nModel;
    switch (nSpecialty) {
    case 0: nModel = 0x7d433fad; break;
    case 1: nModel = 0x9ad7d4aa; break;
    default: nModel = 0xf670aa43; break;
    }

    CreateVehicleFromModelType((cCity_s00bf_4170*)(intptr_t)nModel, pPosition);
    StoreVehicleModelKey(pPosition, nModel);
}

struct RBNode;
RBNode* RBTreeIncrement(RBNode* pNode);                                                       // 0x00921580
namespace eastl {
struct rbtree_node_base;
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode);                               // 0x009215c0
}
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pNodeParent,
                                      eastl::rbtree_node_base* pNodeAnchor, int insertionSide);   // 0x009216a0
// 0x00bf5050: eastl::map<ObjectPtr, float>::operator[].
namespace port_00bf5050 {
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Object {
    virtual int AddRef();
    virtual int Release();
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    operator Object*() const { return mpObject; }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Pair {
    ObjectPtr first;
    float second;
    Pair(const ObjectPtr& a, const float& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<ObjectPtr, float>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const ObjectPtr& a, const ObjectPtr& b) { return a < b; }
    static const ObjectPtr& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const ObjectPtr& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x00bf3620
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    float& operator[](const ObjectPtr& key);
};
__forceinline Iterator Map::lower_bound(const ObjectPtr& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)::operator new[](sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert_009216a0((eastl::rbtree_node_base*)pNodeNew, (eastl::rbtree_node_base*)pNodeParent, (eastl::rbtree_node_base*)&mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = (Node*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = (Node*)::RBTreeIncrement((RBNode*)position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x00bf5050
float& Map::operator[](const ObjectPtr& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, float()));
    return it->second;
}
}  // namespace port_00bf5050

// 0x00bf51d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bf51d0/s00bf51d0_lifted.cpp
GonzagoTimer* TimerVec::eraseRange(GonzagoTimer* first, GonzagoTimer* last)
{
    GonzagoTimer* newEnd = StarAssignForward2(last, m_end, first);

    for (GonzagoTimer* p = newEnd; p < m_end; ++p)
        ((void (__thiscall*)(GonzagoTimer*, int))_vt(p, 0))(p, 0);

    m_end = (GonzagoTimer*)((char*)m_end +
                            (((char*)last - (char*)first) >> 5) * -0x20);
    return first;
}

namespace port_00bf5220 {
// SP::cGonzagoTimer as this instantiation copies it (the header's copy constructor is not defined in the game).
struct Element {
    void* mpVTable;
    int   mnRefCount;
    int   m08;
    int   m0c;
    int   m10;
    int   m14;
    char  m18;
    int   m1c;
    Element(const Element& x) : mnRefCount(0), m08(x.m08), m0c(x.m0c), m10(x.m10), m14(x.m14), m18(x.m18), m1c(x.m1c)
    {
        mpVTable = g_1464450;
    }
    ~Element() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(((ElementIterator (*)(const Element*, const Element*, Element*, NotTrivial))StarCopyCtorRange)(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    ((void (*)(Element*, unsigned, const Element*, NotTrivial))StarFillN)(dest, n, value, tag);
}
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = (Element*)StarCopyCtorRange2((StarRecord*)first, (StarRecord*)last, (StarRecord*)dest);
    FUN_00befb80((void*)first, (void*)last, (void*)dest);
    return pResult;
}
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                ((void (*)(Element*, Element*, Element*))StarAssignBackward)(position, pEnd - n, pEnd);
                ((void (*)(Element*, Element*, const Element*))StarAssignForward)(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                ((void (*)(Element*, Element*, const Element*))StarAssignForward)(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)::operator new[](nNewSize * sizeof(T), "Simulator", 0, 0, kAllocatorPath, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            ::operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00bf5220
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_00bf5220

struct R_s00bf5420 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00befb80(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
struct il2c_m1_00bf5420 {
    __forceinline void f_s00bf5420() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                operator delete[]((void *)t1062);
            }
        }
    }
};
// @ 0x00bf5420
void TimerVec::insertOne(GonzagoTimer* pos, const GonzagoTimer* value)
{
    int pa8;
    int t1004, t1005, t1014, t1029, t1067, t1031, t1068, t1038, t1043, t1054, t1055, t1069;
    t1004 = (int)this;
    t1005 = *(int*)((char*)t1004 + 4);
    if (t1005 != *(int*)((char*)t1004 + 8)) {
        pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1005) {
                pa8 = (int)(pa8 + 32);
            }
        }
        if (t1005 != 0) {
            *(volatile int*)t1005 = (int)g_01465d54;
            *(int*)((char*)t1005 + 4) = 0;
            char* il2c_s1 = (char*)t1005 - 32;
            *(int*)((char*)t1005 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1005 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            char* op1 = il2c_s1 + 16;
            *(int*)(op1 + 32) = *(int*)op1;
            char* il2c_s2 = il2c_s1;
            *(int*)((char*)t1005 + 20) = (int)(((int)(*(int*)(il2c_s2 + 20))));
            *(unsigned char*)((char*)t1005 + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s2 + 24))));
            *(int*)((char*)t1005 + 28) = (int)(((int)(*(int*)(il2c_s2 + 28))));
            *(int*)t1005 = (int)g_01464450;
        }
        t1014 = *(int*)((char*)t1004 + 4);
        StarAssignBackward((StarRecord *)pos, (StarRecord *)(t1014 + (-32)), (StarRecord *)t1014);
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(unsigned char*)((char*)pos + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 24))));
        *(int*)((char*)pos + 28) = (int)(((int)(*(int*)((char*)pa8 + 28))));
        *(int*)((char*)t1004 + 4) += 32;
        return;
    }
    t1029 = (t1005 - *(int*)t1004) >> 5;
    if ((unsigned int)t1029 > 0) {
        t1067 = t1029 + t1029;
    } else {
        t1067 = 1;
    }
    if (t1067 != 0) {
        t1031 = t1067 * 32;
        t1068 = (int)operator new[]((unsigned int)t1031, (char const *)((int)R_s00bf5420::g_013f09b4), 0, 0, (char const *)((int)R_s00bf5420::g_013ebb38), 209);
    } else {
        t1068 = 0;
    }
    t1038 = *(int*)t1004;
    t1043 = (int)StarCopyCtorRange2((StarRecord *)t1038, (StarRecord *)pos, (StarRecord *)t1068);
    FUN_00befb80((T_00befb80 *)t1038, (T_00befb80 *)pos, (T_00befb80 *)t1068);
    if (t1043 != 0) {
        *(volatile int*)t1043 = (int)g_01465d54;
        *(int*)((char*)t1043 + 4) = 0;
        *(int*)((char*)t1043 + 8) = (int)(((int)(*(int*)((char*)value + 8))));
        *(int*)((char*)t1043 + 12) = (int)(((int)(*(int*)((char*)value + 12))));
        *(int*)((char*)t1043 + 16) = (int)(((int)(*(int*)((char*)value + 16))));
        *(int*)((char*)t1043 + 20) = (int)(((int)(*(int*)((char*)value + 20))));
        *(unsigned char*)((char*)t1043 + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)value + 24))));
        *(int*)((char*)t1043 + 28) = (int)(((int)(*(int*)((char*)value + 28))));
        *(int*)t1043 = (int)g_01464450;
    }
    t1055 = t1043 + 32;
    t1054 = *(int*)((char*)t1004 + 4);
    t1069 = (int)StarCopyCtorRange2((StarRecord *)pos, (StarRecord *)t1054, (StarRecord *)t1055);
    FUN_00befb80((T_00befb80 *)pos, (T_00befb80 *)t1054, (T_00befb80 *)t1055);
    ((il2c_m1_00bf5420*)t1004)->f_s00bf5420();
    *(int*)t1004 = t1068;
    *(int*)((char*)t1004 + 4) = t1069;
    *(int*)((char*)t1004 + 8) = ((t1067 * 32) + t1068);
}

// The two global SPUI layout rbtrees (0x1c-byte headers at 0x0168cb0c..0x0168cb44).
struct LayoutTreeNode_bf55d0 {
    void* mpLeft;                       // +0x0
    LayoutTreeNode_bf55d0* mpNext;      // +0x4
};
struct LayoutTree_bf55d0 {
    void* mpAllocator;                  // +0x0
    void* mpLeftmost;                   // +0x4  anchor
    void* mpRightmost;                  // +0x8
    LayoutTreeNode_bf55d0* mpRoot;      // +0xc
    char mColor;                        // +0x10
    int mnSize;                         // +0x14
    int m18;                            // +0x18
    void DoNukeSubtree(void* node) { ((void (__thiscall*)(void*, void*))FUN_009a9600)(this, node); }
    __forceinline void clear() {
        LayoutTreeNode_bf55d0* node = mpRoot;
        while (node != 0) {
            DoNukeSubtree(node->mpLeft);
            LayoutTreeNode_bf55d0* next = node->mpNext;
            operator delete[](node);
            node = next;
        }
        mpRightmost = &mpLeftmost;
        mpRoot = 0;
        mColor = 0;
        mnSize = 0;
        mpLeftmost = &mpLeftmost;
    }
};

// @ 0x00bf55d0
void FUN_00bf55d0()
{
    ((cVector3Map*)gTemplateSlotTable)->Reset();

    LayoutTree_bf55d0* trees = (LayoutTree_bf55d0*)DAT_0168cb0c;
    for (int i = 0; i < 2; ++i)
        trees[i].clear();
}

struct IP_00bab900;
struct V_00bab900 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    __declspec(noalias) void f(IP_00bab900*, IP_00bab900 const&);  // 0x00bab900
};
// The vectors of counted pointers that cCivilization holds: push_back inlined, the slow path out of line.
template <class T> struct RefVector_00bf5630 {
    typedef EA::AutoRefCount<T> Ref;
    Ref* mpBegin;
    Ref* mpEnd;
    Ref* mpCapacity;
    void DoInsertValue(Ref* position, const Ref& value) { FUN_00aea5d0(position, value); }
    __declspec(noalias) void FUN_00aea5d0(Ref* position, const Ref& value);  // 0x00aea5d0
    void push_back(const Ref& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Ref(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
template <> inline void RefVector_00bf5630<SP::cSpatialObject>::DoInsertValue(Ref* position, const Ref& value)
{ ((V_00bab900*)this)->f((IP_00bab900*)position, (const IP_00bab900&)value); }

// @ 0x00bf5630
void FeedbackSink::AddPair(void* obj)
{
    ((RefVector_00bf5630<SP::cGameData>&)m_events).push_back((SP::cGameData*)obj);
    ((SP::cGameData*)obj)->SetPoliticalID(((SP::cGameData*)this)->GetPoliticalID());
    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)((SP::cGameData*)obj)->AsInterface((EA::COM::InterfaceId)0x1186577);
    if (spatial)
        ((RefVector_00bf5630<SP::cSpatialObject>&)m_sounds).push_back(spatial);
}

// types and callees for the byte-exact 0x00bf5720 (slice s00bf51d0)
// SP::NounManager() is declared in SP/GonzagoSystems.h
void  FUN_00b21340();                         // 0x00b21340 GetGameDataVector
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
int   __fastcall FUN_00bd8210(void* obj);     // 0x00bd8210 GetContinent
extern "C" void* __stdcall Bf5720_FUN_00b3d350(void*);  // 0x00b3d350 PlanetModel (stdcall pointer shape)
struct PlanetChecker_s00bf5720 { bool CheckPlanet(void* obj); };

// @ 0x00bf5720
bool PlanetChecker_s00bf5720::CheckPlanet(void* obj)
{
    void* mgr = ::SP::NounManager();
    void* vec = ((void* (__thiscall*)(void*, void*, void*, void*, void*, void*))
                 FUN_00b21340)(mgr, (void*)CreateGameDataVector, (void*)Fn_00d3d420,
                               (void*)FUN_00acdff0, (void*)FUN_00b1e500,
                               (void*)0x018c43e8);

    struct NounVec_s00bf5720 { void** m_begin; void** m_end; void** m_cap; };
    NounVec_s00bf5720* v = (NounVec_s00bf5720*)((char*)vec + 4);
    int count = (int)(v->m_end - v->m_begin);

    void* model = Bf5720_FUN_00b3d350(obj);
    int continent = ((int (__thiscall*)(void*))FUN_00b88590)(model);

    for (int i = 0; i < count; ++i) {
        void* city = v->m_begin[i];
        int civ = ((int (__thiscall*)(void*))FUN_00bd9bf0)(city);
        if (civ != (int)this) {
            int c = FUN_00bd8210(city);
            if (c == continent)
                return true;
        }
    }
    return false;
}

struct NounView_s00bf57b0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(int); };
struct VehicleRefView0_s00bf57b0 { virtual void s0(); };
struct VehicleView_s00bf57b0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(int); };
struct VehicleRefView_s00bf57b0 { virtual void s0(); virtual void s1(); };
struct SnapshotView_s00bf57b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct SpatialView_s00bf57b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(int);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(float, int);
};
struct BehaviorView_s00bf57b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct NounIdView_s00bf57b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
extern "C" float g_0146933c;
// @ 0x00bf57b0
void* VehicleFactory::CreateVehicle(void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, bool bRecord)
{
    int arg1 = (int)p2, arg2 = (int)p3, arg6 = (int)p7;
    int t1020;
    int buf1[29];
    int t1074;
    SP::cGameNounManager* obj1 = (SP::cGameNounManager*)SP::NounManager();
    NounView_s00bf57b0* obj2 = (NounView_s00bf57b0*)obj1->CreateNoun((EA::COM::ClassId)25980392);
    if (obj2 != 0) {
        t1020 = obj2->v3(20441312);
    } else {
        t1020 = 0;
    }
    if (t1020 != 0) {
        ((VehicleRefView0_s00bf57b0*)t1020)->s0();
    }
    ((FeedbackSink*)this)->AddPair((void*)t1020);
    ((void (__thiscall*)(void*, int, int, Vec3))FUN_00ca6630)((void*)t1020, arg2, arg1, *(Vec3*)&p4);
    SpatialView_s00bf57b0* obj3 = (SpatialView_s00bf57b0*)(t1020 + 52);
    obj3->v14(arg6);
    float f1 = 0.0f;
    *&buf1[0] = 0;
    *&buf1[1] = 0;
    *&buf1[2] = 0;
    *(float*)&buf1[5] = g_ZeroVec.x;
    *(float*)&buf1[6] = g_ZeroVec.y;
    *(float*)&buf1[7] = g_ZeroVec.z;
    *(float*)&buf1[8] = 1.0f;
    *&buf1[9] = 0;
    *(unsigned char*)&buf1[19] = 0;
    *(float*)&buf1[20] = f1;
    *(float*)&buf1[24] = 2.0f;
    *(float*)&buf1[25] = 0.9f;
    int n1 = (int)&buf1;
    float f2 = g_0146933c;
    SpatialView_s00bf57b0* obj4 = obj3;
    SnapshotView_s00bf57b0* __restrict rq1 = (SnapshotView_s00bf57b0*)obj4;
    *(float*)&buf1[21] = f1;
    *(float*)&buf1[22] = f1;
    *&buf1[23] = 0;
    *(float*)&buf1[26] = f2;
    *(float*)&buf1[27] = f1;
    *&buf1[28] = 0;
    rq1->s55(n1);
    int n2 = *&buf1[0];
    if (n2 != 0) {
        if (*(int*)((char*)n2 - 4) != 0) {
            operator delete[]((void*)n2);
        }
    }
    obj3->v49(0.0f, 0);
    t1074 = (int)(t1020 + (int)1488); int& ax1 = t1074;
    ((BehaviorView_s00bf57b0*)SP::BehaviorManager())->s14(t1074);
    ((VehicleView_s00bf57b0*)t1020)->s3(18376055);
    if ((unsigned char)bRecord != 0) {
        void* obj5 = SP::GetActivePlanet();
        if (obj5 != 0) {
            int r1 = ((NounIdView_s00bf57b0*)this)->v19();
            O_00ff2d20* obj6 = (O_00ff2d20*)((void* (__thiscall*)(void*, void*))FUN_00c71040)(obj5, (void*)r1);
            if (obj6 != 0) {
                int r2 = (int)operator new[](20, "Simulator/cVehicleData", 0, 0, 0, 0);
                int n3 = 0;
                if (r2 != n3) {
                    n3 = (int)((SP::cSpatialSnapshot*)r2)->Init((SP::cNoun*)t1020);
                }
                obj6->push((unsigned int)n3);
                ((void (__thiscall*)(void*, void*))FUN_00c9eae0)((void*)t1020, obj6);
                ((void (__thiscall*)(void*, void*))FUN_00a110b0)((void*)t1020, (void*)n3);
            }
        }
    }
    ((VehicleRefView_s00bf57b0*)t1020)->s1();
    return (void*)t1020;
}

struct Located_bf59d0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const cSPVector3& GetPosition();            // +0x2c
};
struct City_bf59d0 : port_00bf5050::Object {
    char mPad04[0x120 - 4];
    __forceinline const cSPVector3& GetPosition() { return ((Located_bf59d0*)((char*)this + 0x120))->GetPosition(); }
};
struct CityRef_bf59d0 {
    City_bf59d0* mpObject;
    CityRef_bf59d0(City_bf59d0* p) : mpObject(p) { mpObject->AddRef(); }
    ~CityRef_bf59d0() { mpObject->Release(); }
};
struct Civilization_bf59d0 {
    char mPad00[0x9c];
    City_bf59d0** mpCitiesBegin;                        // +0x9c
    City_bf59d0** mpCitiesEnd;                          // +0xa0
};
struct CivilizationVector_bf59d0 {
    Civilization_bf59d0** mpBegin;
    Civilization_bf59d0** mpEnd;
};
struct PointVector_bf59d0 : VecC {
    int mnAllocator[2];
    PointVector_bf59d0(unsigned n, const char& allocator) { InitValue(n, (const float*)&allocator); }
    ~PointVector_bf59d0()
    {
        if (m_data && ((int*)m_data)[-1])
            ::operator delete[](m_data);
    }
    cSPVector3& operator[](int i) { return ((cSPVector3*)m_data)[i]; }
};
// @ 0x00bf59d0
void CityThing::UpdateDistances()
{
    SP::cPlanetModel* const model = (SP::cPlanetModel*)::SP::PlanetModel();
    const int count = (int)(m_citiesEnd - m_citiesBegin);
    char allocator;
    PointVector_bf59d0 points(count, allocator);
    for (int i = 0; i < count; ++i)
        points[i] = ((City_bf59d0*)m_citiesBegin[i])->GetPosition();

    const CivilizationVector_bf59d0& civilizations = *(CivilizationVector_bf59d0*)((void* (__thiscall*)(void*))FUN_00b25ca0)(SP::NounManager());
    for (Civilization_bf59d0 **it = civilizations.mpBegin, **const end = civilizations.mpEnd; it != end; ++it) {
        Civilization_bf59d0* const civilization = *it;
        if (civilization == (Civilization_bf59d0*)this)
            continue;
        for (City_bf59d0 **ppCity = civilization->mpCitiesBegin, **const ppEnd = civilization->mpCitiesEnd; ppCity != ppEnd; ++ppCity) {
            City_bf59d0* const city = *ppCity;
            const cSPVector3 position = city->GetPosition();
            float best = FLT_MAX;
            for (int i = 0; i < count; ++i) {
                const float distance = model->DistanceBetweenPoints(position, points[i]);
                if (best > distance)
                    best = distance;
            }
            CityRef_bf59d0 key(city);
            (*(port_00bf5050::Map*)&m_map)[(const port_00bf5050::ObjectPtr&)key] = best;
        }
    }
}

// @ 0x00bf5b90
float CityThing::GetDistance(void* key)
{
    float* slot;
    {
        void* local = key;
        if (key != 0)
            ((void (__thiscall*)(void*))_vt(key, 0))(key);
        slot = &(*(port_00bf5050::Map*)&m_map)[*(const port_00bf5050::ObjectPtr*)&local];
    }
    float value = *slot;

    if (key != 0)
        ((void (__thiscall*)(void*))_vt(key, 4))(key);

    return value;
}

// 0x00bf5be0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bf5be0/s00bf5be0.cpp
bool CityEventSub::OnEvent(int eventId, void* data)
{
    if (eventId == 0x1a0219e) {
        if (*(void**)((char*)data + 0x10) != 0 && *(int*)((char*)data + 8) == 4)
            FUN_00bf49e0(*(void**)((char*)data + 0x10));
    }
    else if (eventId == 0x20c089c) {
        void* comm = SP::GetCommManager();
        if (((unsigned char (__thiscall*)(void*))FUN_00ae9390)(comm) == 0) {
            ((void (__thiscall*)(void*))FUN_00bf0f90)((char*)this - 0x38);
            return true;
        }
    }
    else if (eventId == 0x6524f8f) {
        if (m_civ != 0) {
            int civ = ((int (__thiscall*)(void*))FUN_00bd9bf0)(m_civ);
            if (civ == (int)((char*)this - 0x38) && m_flag51 != 0 && m_soundId != -1)
                ((void (__thiscall*)(void*, int, void*))FUN_00be5be0)
                    (m_civ, m_soundId, (void*)0x0168c514);
        }

        void* old = m_civ;
        m_civ = 0;
        if (old != 0)
            ((void (__thiscall*)(void*))_vt(old, 4))(old);
        m_soundId = -1;
        return true;
    }
    return true;
}

struct il2c_vc0_s00bf5be0 {
    virtual void s0();
    virtual int s1();
};

struct C_00ae9390_s00bf5be0 { __forceinline int FUN_00ae9390() { return ((Ns00ae8390::Host*)this)->FUN_00ae9390(); } };
struct C_00b3d4a0_s00bf5be0 { __forceinline int FUN_00b3d4a0() { return (int)SP::GetCommManager(); } };
struct C_00bd9bf0_s00bf5be0 { int FUN_00bd9bf0(); };
struct C_00be5be0_s00bf5be0 { int FUN_00be5be0(unsigned int, unsigned int); };
struct C_00bf0f90_s00bf5be0 { int FUN_00bf0f90(); };
struct C_00bf49e0_s00bf5be0 { __forceinline int FUN_00bf49e0(unsigned int a) { ((void (__thiscall*)(void*, int))FUN_00bf49e0_lift)(this, (int)a); return 0; } };

// @ 0x00bf5be0
extern "C" bool __fastcall FUN_00bf5be0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    bool t1016;
    int t1018;
    int t1021;
    int t1024;
    bool t1028;
    int t1030;
    int t1031;
    bool t1034;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    if (t1000 != (int)27271582) {
        if (t1000 != (int)34343068) {
            if (t1000 == (int)106057615) {
                t1004 = (int)(*(int*)((char*)(t1003) + 1132));
                if (t1004 != (int)0) {
                    t1000 = (int)((C_00bd9bf0_s00bf5be0*)(t1004))->FUN_00bd9bf0();
                    t1007 = (int)(t1003 + (int)(-56));
                    if (t1000 == t1007) {
                        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 81) != (unsigned char)0) {
                            t1000 = (int)(*(int*)((char*)(t1003) + 1136));
                            if (t1000 != (int)(-1)) {
                                t1008 = (int)(*(int*)((char*)(t1003) + 1132));
                                t1000 = (int)((C_00be5be0_s00bf5be0*)(t1008))->FUN_00be5be0((unsigned int)(t1000), (unsigned int)((int)&g_ZeroVec));
                            }
                        }
                    }
                }
                t1011 = (int)(*(int*)((char*)(t1003) + 1132));
                *(int*)((char*)(t1003) + 1132) = (int)((int)0);
                if (t1011 != (int)0) {
                    t1000 = (int)((il2c_vc0_s00bf5be0*)(t1011))->s1();
                }
                *(int*)((char*)(t1003) + 1136) = (int)((int)(-1));
                t1016 = true;
                return (bool)(t1016);
            }
        } else {
            t1018 = (int)((C_00b3d4a0_s00bf5be0*)((int)(self)))->FUN_00b3d4a0();
            t1021 = (int)(t1018);
            t1000 = (int)((C_00ae9390_s00bf5be0*)(t1021))->FUN_00ae9390();
            if ((unsigned char)(t1000) == (unsigned char)0) {
                t1024 = (int)(t1003 + (int)(-56));
                ((C_00bf0f90_s00bf5be0*)(t1024))->FUN_00bf0f90();
                t1028 = true;
                return (bool)(t1028);
            }
        }
    } else {
        t1030 = (int)((int)(a8));
        t1000 = (int)(*(int*)((char*)(t1030) + 16));
        if (t1000 != (int)0) {
            if ((int)*(int*)((char*)(t1030) + 8) == (int)4) {
                t1031 = (int)(t1003 + (int)(-56));
                t1000 = (int)((C_00bf49e0_s00bf5be0*)(t1031))->FUN_00bf49e0((unsigned int)(t1000));
            }
        }
    }
    t1034 = true;
    return (bool)(t1034);
}

// @ 0x00bf5cb0
void TribeAI::Update()
{
    // 1. re-check orders aimed at allied / non-hostile targets
    for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
        Entity* v = *it;
        if (!Active(v)) continue;
        bool go = false;
        if (v->GetInter()->type == 1) {
            Entity* t = v->GetInter()->target;
            if (!t) continue;
            Entity* c = t->Cast(0x403df5f);
            if (!c) continue;
            int other = c->GetPlayerID();
            int self = GetPlayerID();
            if (RelationshipManager_s00bf_5cb0()->GetRelation(self, other, 1) < 2) continue;
            if (!c->GetCivOf()) continue;
            if (c->GetCivOf()->b8a == 0) v->Order(0, 0, 0);
            continue;
        }
        if (v->GetInter()->type == 2) {
            if (v->GetInter()->target) go = true;
        }
        if (!go) {
            if (v->GetInter()->type != 3) continue;
            if (!v->GetInter()->target) continue;
        }
        Entity* t = v->GetInter()->target;
        if (t) {
            Entity* city = t->Cast(0xee9b2232);
            if (city) {
                if (!city->IsDestroyed()) {
                    int other = city->GetPlayerID();
                    int self = GetPlayerID();
                    if (RelationshipManager_s00bf_5cb0()->GetRelation(self, other, 1) >= 2) {
                        if (city->GetCivilization()->b8a == 0) v->Order(0, 0, 0);
                    }
                }
            }
        }
        Entity* t2 = v->GetInter()->target;
        if (!t2) continue;
        Entity* u = t2->Cast(0x3d5c477);
        if (!u) continue;
        Entity* o = u->GetLinked();
        if (!o) continue;
        if (!o->Cast(0xee9b2232)) continue;
        Entity* o2 = u->GetLinked();
        Entity* c3 = o2 ? o2->Cast(0xee9b2232) : 0;
        if (c3->IsDestroyed()) continue;
        Entity* cc = u->GetCityOf();
        int aid = cc->GetPlayerID();
        int self = GetPlayerID();
        if (RelationshipManager_s00bf_5cb0()->IsAllied(self, aid)) continue;
        if (u->GetCityOf()->GetCivilization()->b8a == 0) v->Order(0, 0, 0);
    }

    // 2. idle vehicles: fire at hostiles that target our owner
    for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
        Entity* v = *it;
        if (!Active(v)) continue;
        if (v->GetInter()->type != 0) continue;
        Entity** h = v->GetHostiles();
        Entity** hb = (Entity**)((int*)h)[0];
        Entity** he = (Entity**)((int*)h)[1];
        for (Entity** p = hb; p != he; ++p) {
            Entity* e = *p;
            if (!e) continue;
            Entity* ev = e->Cast2(0x137e8e0);
            if (!ev) continue;
            Entity* tgt = ev->pos508.GetOwnerObject();
            if (!tgt) continue;
            Entity* owner = tgt->Cast2(0x17f243b);
            if (!owner) continue;
            if (owner->GetPlayerID() == GetPlayerID() && IsValidFireTarget(&v->pos508, &ev->pos508)) {
                v->Order(ev, 1, 0);
                break;
            }
        }
    }

    // 3. occasionally pick the nearest enemy vehicle to attack
    bool lucky = SP::sMathRandom.RandomUint32Uniform(20) == 0;
    for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
        Entity* v = *it;
        if (!Active(v)) continue;
        if (v->GetInter()->type != 0) continue;
        if (!lucky && !v->CanReach()) continue;
        Entity* best = 0;
        float bestD = FLT_MAX;
        PairVec* empires = NounManager_s00bf_5cb0()->GetEmpires();
        for (Entity** pe = empires->begin; pe != empires->end; ++pe) {
            Entity* emp = *pe;
            for (Entity** q = emp->vecBegin; q != emp->vecEnd; ++q) {
                Entity* e = *q;
                if (!e) continue;
                Entity* tgt = e->pos508.GetOwnerObject();
                if (!tgt) continue;
                Entity* owner = tgt->Cast2(0x17f243b);
                if (!owner) continue;
                if (owner->GetPlayerID() != GetPlayerID()) continue;
                if (!IsValidFireTarget(&v->pos508, &e->pos508)) continue;
                if (!v->CanOccupyTerrain(e->pos34.GetPos())) continue;
                Vec3* a = e->pos34.GetPos();
                Vec3* b = v->pos34.GetPos();
                float dx = b->x - a->x, dy = b->y - a->y, dz = b->z - a->z;
                float d = sqrtf(dz * dz + dy * dy + dx * dx);
                if (d < bestD) { best = e; bestD = d; }
            }
        }
        if (best) {
            v->Order(best, 1, 0);
            break;
        }
    }

    // 4. now and then send a vehicle to a city of the player's empire if nothing is defending
    if (!mFlag8a) {
        if (SP::sMathRandom.RandomUint32Uniform(3) == 0) {
            unsigned long long el = mTimer.GetElapsedTime();
            if (el > 120000) {
                int pe = NounManager_s00bf_5cb0()->GetPlayerEmpireOrMinus1();
                int self = GetPlayerID();
                if (RelationshipManager_s00bf_5cb0()->GetRelation(self, pe, 1) <= 1) {
                    bool defended = false;
                    int idle = 0;
                    for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
                        Entity* v = *it;
                        if (!Active(v)) continue;
                        if (v->GetInter()->type == 0) ++idle;
                        if (v->GetInter()->type != 2 && v->GetInter()->type != 3) continue;
                        Entity* t = v->GetInter()->target;
                        if (t) {
                            Entity* c = t->Cast(0xee9b2232);
                            if (c) {
                                if (c->pos120.IsActive()) defended = true;
                            }
                        }
                        Entity* t2 = v->GetInter()->target;
                        if (t2) {
                            Entity* u = t2->Cast(0x3d5c477);
                            if (u) {
                                Entity* o = u->GetLinked();
                                if (o) {
                                    if (o->Cast(0xee9b2232)) {
                                        Entity* o2 = u->GetLinked();
                                        Entity* c3 = o2 ? o2->Cast(0xee9b2232) : 0;
                                        if (c3->pos120.IsActive()) defended = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!defended && idle > 0) {
                        Entity* best = 0;
                        int bestR = 0;
                        VecHolder* gd = NounManager_s00bf_5cb0()->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FnB, (void*)FnA, 0x18c43e8);
                        int n = gd->end - gd->begin;
                        if (n > 0) {
                            for (int i = 0; i < n; ++i) {
                                Entity* e = gd->begin[i];
                                if (e->pos120.IsActive()) {
                                    int r = (int)SP::sMathRandom.RandomUint32Uniform(100);
                                    if (bestR < r + 1) { best = e; bestR = r + 1; }
                                }
                            }
                            if (best) {
                                for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
                                    Entity* v = *it;
                                    if (!Active(v)) continue;
                                    if (!v->CanTarget(best)) continue;
                                    if (v->GetInter()->type != 0) continue;
                                    mTimer.Restart();
                                    v->Order(best, (v->mState != 0) + 2, 0);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    // 5. city C: keep two idle vehicles on it
    if (mCityC) {
        bool skip = false;
        if (mCityA) {
            if (!mFlag92) skip = true;
            else if (mCityC->GetCivOf()->b8a == 0) {
                if (mCityA->GetCivilization()->b8a != 0) skip = true;
            }
        }
        if (!skip) {
            int n = 0;
            bool done = false;
            if (mVehBegin != mVehEnd) {
                for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
                    Entity* v = *it;
                    if (!Active(v)) continue;
                    if (v->GetInter()->type == 1) {
                        if (v->GetInter()->target == mCityC) ++n;
                    }
                }
                if (n > 1) done = true;
            }
            if (!done) {
                for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
                    Entity* v = *it;
                    if (!Active(v)) continue;
                    if (!v->CanTargetCity(mCityC)) continue;
                    if (v->GetInter()->type != 0) continue;
                    v->Order(mCityC, 1, 0);
                    ++n;
                    if (n == 2) break;
                }
            }
        }
    } else {
        for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
            Entity* v = *it;
            if (!Active(v)) continue;
            if (v->GetInter()->type != 1) continue;
            Entity* t = v->GetInter()->target;
            if (!t) continue;
            if (t->Cast(0x403df5f)) v->Order(0, 0, 0);
        }
    }

    // 6. city A
    if (mCityA) {
        int cntA = 0, cntB = 0;
        for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
            Entity* v = *it;
            if (!v || v->mState != 0) continue;
            if (!v->CanTarget(mCityA)) continue;
            if (v->GetInter()->type == 0) ++cntA;
            else if (!mFlag92) {
                if (v->GetInter()->type == 1) {
                    Entity* t = v->GetInter()->target;
                    if (t && t->Cast(0x403df5f)) ++cntA;
                }
            }
            if (v->GetInter()->type == 2) {
                if (v->GetInter()->target == mCityA) ++cntB;
            }
        }
        int size = (int)(mListEnd - mListBegin);
        int x = GetLimit(0) - size;
        int lim = mCityA->GetCapacity() + 3;
        x = (x < lim) ? x : lim;
        int k = NounManager_s00bf_5cb0()->GetCurrentTerrainSphere()->GetKind();
        int vmax = (k == 1) ? 0xb : (k == 2) ? 0xf : 6;
        int y = vmax - 1;
        x = (y < x) ? y : x;
        int r = GetSeed()->GetValue();
        bool assign;
        if (cntA + cntB < x) {
            assign = false;
            if (mCityA->GetCivilization()->b89 != 0) {
                if (mCityA->GetCivilization()->b8e == 0) assign = true;
            }
        } else {
            assign = true;
        }
        if (assign && cntB < vmax) {
            for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
                Entity* v = *it;
                if (!v || v->mState != 0) continue;
                if (!v->CanTarget(mCityA)) continue;
                bool ok = false;
                if (v->GetInter()->type == 0) ok = true;
                else if (!mFlag92) {
                    if (v->GetInter()->type == 1) {
                        Entity* t = v->GetInter()->target;
                        if (t && t->Cast(0x403df5f)) ok = true;
                    }
                }
                if (ok) {
                    v->Order(mCityA, 2, 0);
                    v->SetCount(r);
                }
            }
        }
    }

    // 7. city B
    if (mCityB) {
        int cntA = 0, cntB = 0;
        for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
            Entity* v = *it;
            if (!v || v->mState != 1) continue;
            if (!v->CanTarget(mCityB)) continue;
            if (v->GetInter()->type == 0) ++cntA;
            if (v->GetInter()->type == 3) {
                bool match = false;
                Entity* t = v->GetInter()->target;
                if (t) {
                    Entity* u = t->Cast(0x3d5c477);
                    if (u) {
                        Entity* o = u->GetLinked();
                        if (o && o->Cast(0xee9b2232)) {
                            Entity* o2 = u->GetLinked();
                            Entity* c3 = o2 ? o2->Cast(0xee9b2232) : 0;
                            if (c3 == mCityB) match = true;
                        }
                    }
                }
                if (!match) match = (v->GetInter()->target == mCityB);
                if (match) ++cntB;
            }
        }
        int size = (int)(mListEnd - mListBegin);
        int x = GetLimit(1) - size;
        int ft = (int)mCityB->GetFactor();
        int base = mCityB->GetBase();
        int lim = (base + ft) / 0x29 + 2;
        x = (x < lim) ? x : lim;
        int k = NounManager_s00bf_5cb0()->GetCurrentTerrainSphere()->GetKind();
        int vmax = (k == 1) ? 0xb : (k == 2) ? 0xf : 6;
        int y = vmax - 1;
        x = (y < x) ? y : x;
        int r = GetSeed()->GetValue();
        bool skip = false;
        if (cntA + cntB < x) {
            if (mCityB->GetCivilization()->b89 == 0) skip = true;
            else if (mCityB->GetCivilization()->b8f != 0) skip = true;
        }
        if (!skip && cntB < vmax) {
            for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
                Entity* v = *it;
                if (!v || v->mState != 1) continue;
                if (!v->CanTarget(mCityB)) continue;
                if (v->GetInter()->type != 0) continue;
                v->Order(mCityB, 3, 0);
                v->SetCount(r);
            }
        }
    }

    // 8. idle vehicles: head for the best-scoring target in the list
    for (Entity** it = mVehBegin; it != mVehEnd; ++it) {
        Entity* v = *it;
        if (!Active(v)) continue;
        if (v->GetInter()->type != 0) continue;
        int n = (int)(mListEnd - mListBegin);
        Entity* best = 0;
        float bestScore = 0.0f;
        for (int i = 0; i < n; ++i) {
            Entity* o = mListBegin[i];
            if (!v->CanTarget(o)) continue;
            Vec3* pv = v->pos34.GetPos();
            Vec3* po = o->pos120.GetPos();
            float dist = PlanetModel_s00bf_5cb0()->DistanceBetweenPoints(po, pv);
            float score = (2.0f - dist / (PlanetModel_s00bf_5cb0()->GetRadius() * kRadiusScale)) * 100.0f;
            if (bestScore < score) { best = o; bestScore = score; }
        }
        if (best) {
            Vec3* a = best->pos120.GetPos();
            Vec3* b = v->pos34.GetPos();
            float dx = b->x - a->x, dy = b->y - a->y, dz = b->z - a->z;
            float d = sqrtf(dz * dz + dy * dy + dx * dx);
            if (120.0f < d) {
                Vec3 p;
                best->GetPoint(&p, v->mId);
                v->MoveTo(p, 0);
            }
        }
    }
}

extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_018c43e8[];
struct C_00b21340_s00bf6cb0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x00bf6cb0
float AI::FUN_00bf6cb0(int param_2)
{
    int t1008, t1009, t1016, t1019;
    int v_l4;
    int t1020;
    int t1001 = (int)param_2;
    int t1003 = (int)this;
    switch ((unsigned int)(t1001)) {
      case 3:
      case 9:
      case 10:
        return (float)((float)(2000.0f));
      case 2:
      case 5:
      case 8:
        t1008 = (int)FUN_00b3d300();
        t1009 = (int)((C_00b21340_s00bf6cb0*)t1008)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00acdff0, (unsigned int)&FUN_00b1e500, (unsigned int)g_018c43e8);
        t1016 = t1009 + 4;
        t1019 = ((*(int*)((char*)t1016 + 4) - *(int*)t1016) >> 2) - (((*(int*)&mListEnd) - (int)mListBegin) >> 2);
        *(int*)&(param_2) = t1019;
        v_l4 = 1;
        t1020 = (int)&param_2;
        if (t1019 <= 1) {
            t1020 = (int)&v_l4;
        }
        return (float)(((*(int*)t1020) * (float)(12000.0f)));
      case 1:
      case 4:
      case 7:
        return (float)((float)(16000.0f));
      case 0:
      case 6:
      case 11:
        return (float)((float)(4000.0f));
      default:
        return (float)((float)(2000.0f));
    }
}

struct TreeItemRecord {
  u32 mHeaderWord0;
  u32 mHeaderWord1;
  struct Pair { u32 first, second; } mPair;
  struct Children {
    u32 mStorage[5];
    void* Assign(const Children& other); // 0x004e4410
  } mChildren;

  void Assign(const TreeItemRecord& other) {
    mHeaderWord0 = other.mHeaderWord0;
    mHeaderWord1 = other.mHeaderWord1;
    mPair = other.mPair;
    _ReadWriteBarrier();
    mPair = other.mPair;
    mChildren.Assign(other.mChildren);
  }
};

// @ 0x00bf6e80
void FillTreeItems(TreeItemRecord* first, TreeItemRecord* last, const TreeItemRecord* value)
{
  for (; first != last; ++first)
    first->Assign(*value);
}

struct il2c_vc0_s00bf6ee0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_01469430[];
namespace EA { template <typename T> class AutoRefCount_s005c_1d70; }
namespace SP { class cSPPalettePage_s005c_1d70; }
namespace eastl {
template <typename T> class sp_ref_vector {   // erase is 0x005c2170 (UTFSpore_Win32/EASharedLibrary.cpp)
 public:
    EA::AutoRefCount_s005c_1d70<T>* erase(EA::AutoRefCount_s005c_1d70<T>* first, EA::AutoRefCount_s005c_1d70<T>* last);
};
}  // namespace eastl
struct C_00bf4170_s00bf6ee0 { void FUN_00bf4170(unsigned int, unsigned int, unsigned int); };
struct C_0104e340_s00bf6ee0 { void FUN_0104e340(unsigned int, unsigned int); };
// @ 0x00bf6ee0
void AI::FUN_00bf6ee0()
{
    int t1005, t1006;
    int v_l16;
    int t1017;
    int t1027;
    int t1029;
    int t1030;
    int t1036;
    int t1037;
    int v_l12[3];
    int t1045;
    char* __restrict rp_self = (char*)this;
    if ((unsigned char)*(unsigned char*)(rp_self + 137) != (unsigned char)0) {
        t1005 = (int)this + 1136;
        t1006 = *(int*)((char*)t1005 + 4);
        if ((unsigned int)((((int)(*(int*)((char*)t1005 + 4))) - ((int)(*(int*)(rp_self + 1136)))) >> 2) < (unsigned int)12) {
            t1017 = 12 - ((((int)(*(int*)((char*)t1005 + 4))) - ((int)(*(int*)(rp_self + 1136)))) >> 2);
            v_l16 = 0;
            ((C_00bf4170_s00bf6ee0*)t1005)->FUN_00bf4170((unsigned int)(((int)(*(int*)((char*)t1005 + 4)))), (unsigned int)t1017, (unsigned int)((int)&v_l16));
        } else {
            ((eastl::sp_ref_vector<SP::cSPPalettePage_s005c_1d70>*)t1005)->erase(
                (EA::AutoRefCount_s005c_1d70<SP::cSPPalettePage_s005c_1d70>*)(*(int*)(rp_self + 1136) + 48),
                (EA::AutoRefCount_s005c_1d70<SP::cSPPalettePage_s005c_1d70>*)t1006);
        }
        t1027 = 0;
        do {
            t1030 = *(int*)t1005 + t1027;
            t1029 = *(int*)t1030;
            if (((int)(*(int*)t1030)) != 0) {
                *(int*)t1030 = 0;
                ((il2c_vc0_s00bf6ee0*)t1029)->s2();
            }
            t1036 = *(int*)((char*)t1027 + (int)g_01469430);
            t1037 = (int)&v_l12;
            (v_l12[0]) = t1036;
            (v_l12[1]) = 0;
            (v_l12[2]) = 0;
            ((C_0104e340_s00bf6ee0*)((int)SP::ToolManager()))->FUN_0104e340((unsigned int)t1037, (unsigned int)t1030);
            t1045 = *(int*)t1030;
            t1027 = t1027 + 4;
            *(unsigned char*)((char*)t1045 + 336) = (unsigned char)1;
        } while (t1027 < 48);
    }
    return;
}

extern "C" void FUN_00ae5ea0();                                   // 0x00ae5ea0
extern "C" void FUN_00b1e500();                                   // 0x00b1e500
struct R_s00bf6fa0 {
    static int __cdecl FUN_00b3d300(...);
};
struct C_00b21340_s00bf6fa0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00bf6fa0
float AI::FUN_00bf6fa0(u8_s00bf_6cb0 param_2)
{
    int t1007 = *(int*)&mListBegin;
    int t1009 = *(int*)&mListEnd;
    float v_l4 = (float)(((float)((float)0)));
    if (t1007 != t1009) {
        do {
            int t1011 = (int)((int (__fastcall*)(int))&FUN_00bd8b80)(*(int*)t1007);
            t1007 = t1007 + 4;
            v_l4 = (float)(((float)(((float)t1011) + v_l4)));
        } while (t1007 != t1009);
    }
    int t1016 = (int)R_s00bf6fa0::FUN_00b3d300();
    int t1020 = (int)((C_00b21340_s00bf6fa0*)t1016)->FUN_00b21340((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00ae5ea0), (unsigned int)((int)&FUN_00b1e500), 67362652);
    int t1025 = t1020 + 4;
    int t1023 = *(int*)t1025;
    int t1024 = *(int*)((char*)t1025 + 4);
    if (t1023 != t1024) {
        do {
            int t1026 = *(int*)t1023;
            t1025 = (int)((cCommunity_s00bf_d9f0*)t1026)->GetNoun();
            if (t1025 == (int)this) {
                v_l4 = (float)((((float)((cCommunity_s00bf_d9f0*)t1026)->ReadPhase((unsigned char)((*(int*)&param_2)))) + v_l4));
            }
            t1023 = t1023 + 4;
        } while (t1023 != t1024);
    }
    return v_l4;
}

// @ 0x00bf7050
u8_s00bf_6cb0 AI::FUN_00bf7050()
{
  int n = (PI(this, 0xa0) - PI(this, 0x9c)) >> 2;
  for (int i = 0; i < n; ++i) {
    void* obj = *(void**)(PI(this, 0x9c) + i * 4);
    int local_c[3];
    if (FUN_00bf5720(((int(__thiscall*)(void*, void*))(*(void***)obj)[0x5c / 4])(obj, local_c))) return 1;
  }
  return 0;
}

// stand-in for the planet model used by 0x00bf70b0 (slice s00bf6cb0)
struct ThPlan_s00bf70b0 {
    int GetContinent(u32 a);                  // 0x00b88590 thiscall ret 4
};

struct R_s00bf70b0 {
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b3d350(...);
};
struct il2c_vc0_s00bf70b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct C_00b21340_s00bf70b0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b88590_s00bf70b0 { int FUN_00b88590(unsigned int); };
struct C_00bfdf80_s00bf70b0 { int FUN_00bfdf80(); };
// @ 0x00bf70b0
u8 AI::FUN_00bf70b0(u32 param_2)
{
    int t1014, t17, t1024, t1032, t1039;
    bool t1050;
    int t1009 = (int)R_s00bf70b0::FUN_00b3d300();
    int t1010 = (int)((C_00b21340_s00bf70b0*)t1009)->FUN_00b21340((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00ae5ea0), (unsigned int)((int)&FUN_00b1e500), 67362652);
    int t1015 = t1010 + 4;
    int t1013 = *(int*)t1015;
    t1014 = *(int*)((char*)t1015 + 4);
    t17 = (int)((C_00b88590_s00bf70b0*)((int)R_s00bf70b0::FUN_00b3d350()))->FUN_00b88590(param_2);
    if (t1013 != t1014) {
        do {
            t1024 = *(int*)t1013;
            if (((int)((cCommunity_s00bf_d9f0*)((C_00bfdf80_s00bf70b0*)t1024))->GetNoun()) != (int)this) {
                t1039 = (int)((C_00b88590_s00bf70b0*)((int)R_s00bf70b0::FUN_00b3d350()))->FUN_00b88590((unsigned int)(((il2c_vc0_s00bf70b0*)((t1024 + 52)))->s11()));
                if (t1039 == t17) {
                    t1050 = true;
                    return (u8)((bool)t1050);
                }
            }
            t1013 = t1013 + 4;
        } while (t1013 != t1014);
    }
    return (u8)(false);
    t1050 = true;
    return (u8)((bool)t1050);
}

struct cGameNoun_00bf7150 {
  virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10(); virtual void vf14();
  virtual void vf18(); virtual void vf1c(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
  virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c(); virtual void vf40(); virtual void vf44();
  virtual void vf48();
  virtual int GetPoliticalID();      // +0x4c
};
// cGameNounManager::GetGameDataVector (0x00b21340) with the vector type its callers walk
struct cGameDataList_00bf7150 { cGameNoun_00bf7150** mpBegin; cGameNoun_00bf7150** mpEnd; };
struct tGameDataVector_00bf7150 { void* mReserved00; cGameDataList_00bf7150 mData; };   // mData at +0x04
struct cNounLookup_00bf7150 {
  tGameDataVector_00bf7150* GetGameDataVector(void (*create)(), void (*destroy)(), void (*add)(), void (*match)(), u32 type);  // 0x00b21340
};
extern "C" void FUN_00ae5ea0();
// @ 0x00bf7150
int AI::FUN_00bf7150()
{
  int count = 0;
  cNounLookup_00bf7150* nouns = (cNounLookup_00bf7150*)SP::NounManager();
  tGameDataVector_00bf7150* data = nouns->GetGameDataVector(
      (void (*)())CreateGameDataVector, (void (*)())Fn_00d3d420, FUN_00ae5ea0, FUN_00b1e500, 0x403df5c);
  cGameDataList_00bf7150& vehicles = data->mData;
  for (cGameNoun_00bf7150 **it = vehicles.mpBegin, **end = vehicles.mpEnd; it != end; ++it) {
    if ((*it)->GetPoliticalID() == ((cGameNoun_00bf7150*)this)->GetPoliticalID())
      ++count;
  }
  return count;
}

// @ 0x00bf71d0
void AI::FUN_00bf71d0()
{
  SP::eGameMode gm = SP::GetCurrentGameMode();
  if (gm == SP::kSpaceMode) {
    void* planet = SP::GetActivePlanet();
    int iVar2 = ((SP::cPlanet*)planet)->GetTechLevel();
    if (iVar2 == 5) return;
  }
  mTick4b4 += 1;
  if (mTick4b4 >= 6) {
    mTick4b4 -= 6;
    ((CStub*)this)->FUN_00befd80(FUN_00bf6fa0(1) * 0.1f, 1);
  }
}

// @ 0x00bf7230
void AI::FUN_00bf7230()
{
  float fVar6 = mScore98;
  if (fVar6 > 0.0f) {
    float fVar4 = 1.0f;
    if (PB(this, 0x94) == 0 && PB(this, 0x8a) == 0) {
      if (mRadius4ac > 2000.0f) {
        fVar4 = 0.0f;
      } else {
        int iVar3 = ((ThObj*)this)->FUN_00bf0f40();
        if (iVar3 == 1 || FUN_00bf7050() == 0) fVar4 = 0.8f;
        else fVar4 = 0.6f;
      }
    }
    float fVar5 = fVar4 * fVar6 + mRadius4ac;
    float fv4 = (fVar6 - fVar4 * fVar6) + mRadius4b0;
    fVar6 = mScore98 - fVar6;
    mRadius4ac = fVar5;
    mRadius4b0 = fv4;
    mScore98 = fVar6;
    if (PB(this, 0x89) == 0 && fVar6 < 0.0f) {
      mScore98 = (fVar5 + fVar6) + fv4;
      mRadius4ac = 0.0f;
      mRadius4b0 = 0.0f;
    }
    mFlag94 = 0;
  }
  {
    void* nm = SP::NounManager();
    void* sp = ((ThNounMgr*)nm)->FUN_00f67d90();
    float lim;
    switch (((ThSphere*)sp)->FUN_00c75420()) {
      case 1: lim = 9000.0f; break;
      case 2: lim = 27000.0f; break;
      default: lim = 3000.0f; break;
    }
    if (mRadius4ac > lim) mRadius4ac = lim;
    if (mRadius4b0 > lim) mRadius4b0 = lim;
  }
}

struct il2c_vc0_s00bf7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00bf7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s00bf7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc3_s00bf7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00bf7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s00bf7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc6_s00bf7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e3e0_s00bf7390 { int FUN_00b7e3e0(unsigned int); };
struct C_00b88590_s00bf7390 { int FUN_00b88590(unsigned int); };
struct C_00bf5720_s00bf7390 { int FUN_00bf5720(unsigned int); };
struct C_00caa610_s00bf7390 { void FUN_00caa610(unsigned int); };
// @ 0x00bf7390
void AI::FUN_00bf7390()
{
    int t31, t30, t1008, t1034, t1036, t1043, t1049, t1059, t1067, t1071, t1077, t1081;
    t31 = *(int*)&mVehBegin;
    t30 = *(int*)&mVehEnd;
    if (t31 != t30) {
        do {
            t1008 = *(int*)t31;
            if (t1008 != 0) {
                if ((unsigned char)((int)((il2c_vc0_s00bf7390*)t1008)->s11()) == (unsigned char)0) {
                    if (((int)((il2c_vc1_s00bf7390*)t1008)->s19()) == ((int)((il2c_vc2_s00bf7390*)this)->s19())) {
                        if (*(int*)((char*)t1008 + 2844) == 0) {
                            if (*(int*)((char*)((int)FUN_00ca71d0((void*)t1008)) + 16) != 7) {
                                t1034 = t1008 + 52;
                                t1043 = (int)((C_00b7e3e0_s00bf7390*)((int)FUN_00b3d350()))->FUN_00b7e3e0((unsigned int)(((il2c_vc3_s00bf7390*)t1034)->s11()));
                                if ((unsigned char)t1043 == (unsigned char)0) {
                                    t1059 = ((int)((C_00b88590_s00bf7390*)((int)FUN_00b3d350()))->FUN_00b88590((unsigned int)(((il2c_vc4_s00bf7390*)t1034)->s11())));
                                    if (*(unsigned char*)((char*)t1059 + *(int*)((char*)FUN_00b3d350() + 100)) != 0) {
                                        t1071 = (int)((C_00bf5720_s00bf7390*)this)->FUN_00bf5720((unsigned int)(((il2c_vc5_s00bf7390*)t1034)->s11()));
                                        if ((unsigned char)t1071 == (unsigned char)0) {
                                            t1081 = (int)((AI*)(int)this)->FUN_00bf70b0((unsigned int)(((il2c_vc6_s00bf7390*)t1034)->s11()));
                                            if ((unsigned char)t1081 == (unsigned char)0) {
                                                ((C_00caa610_s00bf7390*)t1008)->FUN_00caa610((unsigned int)1);
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            t31 = t31 + 4;
        } while (t31 != t30);
        return;
    }
    return;
}

extern "C" bool __fastcall FUN_00ae2e20(char* pRelationshipManager, int nUnused, int nFirst, int nSecond);   // 0x00ae2e20
typedef bool (__thiscall* IsAtWarFn_00bf74a0)(SP::cRelationshipManager*, unsigned int, unsigned int);

static inline int CityCount_00bf74a0(const SP::cCivilization* pCivilization) { return (int)pCivilization->mCities.size(); }

// From time to time offers the player a present, or asks for one: an amount that grows with both civilizations' cities
// and the player's wealth, in hundreds.
// @ 0x00bf74a0
void AI::FUN_00bf74a0()
{
    const SP::cCivilization* const pSelf = (const SP::cCivilization*)this;
    if (CityCount_00bf74a0(pSelf) <= 1)
        return;
    SP::cCity* const pCity = pSelf->mCities.mpBegin[0].get();
    if (!pCity || pSelf->mIsNeutral)
        return;
    SP::cCivilization* const pPlayer = SP::NounManager()->GetPlayerCivilization();
    if (!pPlayer || !pPlayer->mHasDeveloped)
        return;
    if (((IsAtWarFn_00bf74a0)(bool (__fastcall*)(char*, int, int, int))&FUN_00ae2e20)(SP::RelationshipManager(), ((SP::cGameData*)this)->GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID()))
        return;
    if (((RelBook*)SP::RelationshipManager())->GetRelLevel(((SP::cGameData*)this)->GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID(), 1) == 4)
        return;

    int amount = (int)pPlayer->mWealth;
    const int playerCities = CityCount_00bf74a0(pPlayer), cities = CityCount_00bf74a0(pSelf);
    const int roll = SP::sMathRandom.RandomUint32Uniform(5);
    const int secondRoll = SP::sMathRandom.RandomUint32Uniform(5);
    const float wealth = pPlayer->mWealth;
    const int playerRank = ((AI*)pPlayer)->FUN_00bf7150() / 2;
    const int rank = FUN_00bf7150();
    const int most = (rank + playerRank + secondRoll + roll + cities + playerCities) * 200 + (int)wealth / 10 - 200;
    if (amount > most)
        amount = most;
    amount = amount / 100 * 100;
    if (amount < 100)
        return;
    if (mTimer1e8.GetElapsedTime() <= 70000)
        return;

    if (!(u8)((Ns00ae8390::Host*)SP::GetCommManager())->FUN_00ae9390()) {
        int chance = 1;
        switch (((ThObj*)pPlayer)->FUN_00bf0f40()) {
            case 0: chance = 16; break;
            case 1: chance = 8; break;
            case 2: chance = 12; break;
        }
        switch (((cTerrainSphere_s00c7_5420*)TerrainSphereOf(SP::NounManager()))->GetIndex()) {
            case 0: chance *= 4; break;
            case 1: chance *= 3; break;
            case 2: chance *= 2; break;
        }
        if (SP::sMathRandom.RandomUint32Uniform(chance) == 0) {
            SpaceTool* const pCommManager = (SpaceTool*)SP::GetCommManager();
            ((cCivRefTable*)g_169d3c8)->SetEntry(0, (SP::cCivilization_s00cf_e160*)amount);
            cStarRecordRef_s00ce_6950* const pRecord = *(cStarRecordRef_s00ce_6950**)((char*)SP::GetActivePlanet() + 0x13c);
            pCommManager->FUN_00aeb760((int)pCity, (int)pCity, (int)pRecord->GetCommContext(), 0xdbf385bf, 0x6eeceef0, 0);
        }
    }
    mTimer1e8.Restart();
}

// @ 0x00bf7730
int AI::FUN_00bf7730(int param_2)
{
  float fVar1 = FUN_00bf6cb0(param_2);
  if (fVar1 <= mScore98) return 1;
  return 0;
}

// @ 0x00bf7760
void AI::FUN_00bf7760(u32 param_2)
{
  void** vec = (void**)this;
  if (param_2 > (u32)(((char*)vec[1] - (char*)vec[0]) >> 5)) {
    struct Timer20 { u32 w[8]; } local_20;      // 0x20-byte cGonzagoTimer (no /GS cookie)
    void* pValue = ((ThTimer*)&local_20)->FUN_00b63890();
    ((ThVec2*)this)->FUN_00bf5220(vec[1], param_2 - (((char*)vec[1] - (char*)vec[0]) >> 5), pValue);
    ((ThTimer*)&local_20)->FUN_00b638b0();
    return;
  }
  ((ThVec2*)this)->FUN_00bf51d0((char*)vec[0] + param_2 * 0x20, vec[1]);
}

struct StreamView_s00bf77d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void Close(); virtual int s8();
};
struct RecordView_s00bf77d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual int s6();
};
// @ 0x00bf77d0
void __cdecl AI::FUN_00bf77d0(int a4, int a8)
{
    int x8;
    int t1002;
    int t1006;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    int t1028;
    int t1032;
    int t1033;
    int t1037;
    int t1041;
    int t1050;
    int t1054;
    int t1060;
    t1002 = (int)((int)(a8));
    t1006 = (int)(t1002);
    ((ThVec2*)t1006)->FUN_00bf51d0((void*)*(int*)t1002, (void*)*(int*)((char*)t1002 + 4));
    t1013 = (int)((int)(a4));
    StreamView_s00bf77d0* __restrict rq1 = (StreamView_s00bf77d0*)(t1013);
    *(int*)&(x8) = (int)((int)0);
    t1014 = (int)rq1->s8();
    t1018 = (int)(t1014);
    t1020 = (int)((RecordView_s00bf77d0*)(t1018))->s6();
    EA::IO::ReadInt32((EA::IO::IStream*)t1020, &x8, 1, 0);
    t1028 = (int)(t1002);
    ((ThVec2*)t1028)->FUN_00bf40d0(x8);
    t1032 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1032)) {
        do {
            int v_l32[8];
            t1033 = (int)((int)&v_l32);
            ((ThTimer*)t1033)->FUN_00b63890();
            t1037 = (int)((int)&v_l32);
            ((ThTimer*)t1037)->FUN_00b63930((SP::cIObjectDatabaseIStream*)a4);
            t1041 = (int)(*(int*)((char*)(t1002) + 4));
            if ((unsigned int)(t1041) < (unsigned int)*(int*)((char*)(t1002) + 8)) {
                *(int*)((char*)(t1002) + 4) = (int)(((int)(t1041 + (int)32)));
                if (t1041 != (int)0) {
                    *(volatile int*)((char*)(t1041)) = (int)((int)g_1465d54);
                    *(int*)((char*)(t1041) + 4) = (int)((int)0);
                    *(int*)((char*)(t1041) + 8) = (int)(((int)((*(int*)&v_l32[2]))));
                    *(int*)((char*)(t1041) + 12) = (int)(((int)((*(int*)&v_l32[3]))));
                    *(int*)((char*)(t1041) + 16) = (int)(((int)((*(int*)&v_l32[4]))));
                    *(int*)((char*)(t1041) + 20) = (int)(((int)((*(int*)&v_l32[5]))));
                    *(unsigned char*)((char*)(t1041) + 24) = (unsigned char)(((unsigned char)((*(unsigned char*)&v_l32[6]))));
                    *(int*)((char*)(t1041) + 28) = (int)(((int)((*(int*)&v_l32[7]))));
                    *(int*)((char*)(t1041)) = (int)((int)g_1464450);
                }
            } else {
                t1050 = (int)(t1002);
                ((TimerVec*)t1050)->insertOne((GonzagoTimer*)t1041, (const GonzagoTimer*)&v_l32);
            }
            t1054 = (int)((int)&v_l32);
            ((ThTimer*)t1054)->FUN_00b638b0();
            t1032 = (int)(t1032 + (int)1);
        } while ((unsigned int)(t1032) < (unsigned int)((int)(x8)));
    }
    t1060 = (int)((int)(a4));
    ((StreamView_s00bf77d0*)t1060)->Close();
    return;
}

// helper types and callees for the byte-exact lift of 0x00bf8710
extern "C" void __cdecl FUN_00bf6e00(...);
struct il2c_vc0_s00bf8710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual int s22();
};
struct il2c_vc1_s00bf8710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11(int);
};
struct il2c_vc2_s00bf8710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct il2c_vc3_s00bf8710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc4_s00bf8710 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct C_00a68fb0_s00bf8710 { __forceinline int FUN_00a68fb0(unsigned int n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); } };
struct C_00b21340_s00bf8710 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl Bf8710PlanetModel();  // 0x00b3d350
struct C_00b88590_s00bf8710 { int FUN_00b88590(unsigned int); };
struct C_00bf00a0_s00bf8710 { int FUN_00bf00a0(unsigned int); };
struct C_00bfdf80_s00bf8710 { __forceinline int FUN_00bfdf80() { return (int)((cCommunity_s00bf_d9f0*)this)->GetNoun(); } };
struct C_00c9e960_s00bf8710 { int FUN_00c9e960(unsigned int); };
struct C_00c9f410_s00bf8710 { __forceinline int FUN_00c9f410() { return ((CStub_s00c9_ef20*)this)->FUN_00c9f410(); } };
struct C_00c9fe40_s00bf8710 { __forceinline int FUN_00c9fe40(unsigned int a) { return ((CStub*)this)->CanTargetCity((VehicleFields*)a); } };
struct C_00ca71d0_s00bf8710 { __forceinline int FUN_00ca71d0() { return (int)::FUN_00ca71d0(this); } };
struct C_00cac000_s00bf8710 { __forceinline void FUN_00cac000(unsigned int a, unsigned int b, unsigned int c) { ((VehicleExt_s00cab550*)this)->FUN_00cac000((IRefV_s00cab550*)a, b, c); } };

// @ 0x00bf8710
extern "C" void __fastcall FUN_00bf8710(char* self, int edx_unused)
{
    int t1125; int t1006; int t1007; int t1010; int t1013; int t1014; int t96;
    int t1017; int t1018; int t95; int t1083; int t1022; int t1023; int t1026;
    int t1027; int t1033; int t1039; int t1040; int t1043; int t1044; int t1047;
    int t1048; int t1049; int t1050; int t1051; int t1054; int t1055; int t1058;
    int t1059; int t1060; int t1061; int t1062; int t1068; int t1071; int t1072;
    int t1075; int t1076; int t1079; int t1084; int t1085; int t1086; int t1087;
    int t1088; int t1091; int t1092; int t1095; int t1098; int t1101; int t1102;
    int t1105; int t1109; int t1110; int t1111; int t1112; int t1113; int t1116;
    int t1117; int t1120; int t1122; int t1123; int t1124; int t1126; int t1127;
    int t1128; int t1131; int t1132; int t1139; int t1140; int t1148; int t1149;
    int t1150; int t1153; int t1154; int t1157; int t1160; int t1163;
    int il2c_f1; int il2c_f2; int il2c_f3;
    t1125 = (int)((int)(self));
    t1006 = (int)&SP::sMathRandom;
    t1007 = (int)((C_00a68fb0_s00bf8710*)(t1006))->FUN_00a68fb0((unsigned int)((int)10));
    if (t1007 == (int)0) {
        t1010 = (int)::SP::NounManager();
        t1013 = (int)(t1010);
        t1014 = (int)((C_00b21340_s00bf8710*)(t1013))->FUN_00b21340((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00bf6e00), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)31775406));
        t96 = (int)(t1014 + (int)4);
        t1017 = (int)(*(int*)((char*)(t96) + 4));
        t1018 = (int)(t1017 - (int)*(int*)((char*)(t96)));
        t95 = (int)(t1018 >> (int)2);
        t1083 = (int)((int)0);
        if (t95 > (int)0) {
            do {
                t1022 = (int)(*(int*)((char*)(t96)));
                t1023 = (int)(*(int*)((char*)(t1022) + (t1083)*4));
                t1026 = (int)(t1023);
                t1027 = (int)((il2c_vc0_s00bf8710*)(t1026))->s22();
                if ((unsigned char)*(unsigned char*)((char*)(t1027) + 1367) == (unsigned char)0) {
                    t1033 = (int)((il2c_vc1_s00bf8710*)((t1023 + (int)(52))))->s11((int)((int)(-1)));
                    t1040 = (int)((C_00b88590_s00bf8710*)(((int)Bf8710PlanetModel())))->FUN_00b88590((unsigned int)(t1033));
                    t1043 = (int)(t1125);
                    t1044 = (int)((C_00bf00a0_s00bf8710*)(t1043))->FUN_00bf00a0((unsigned int)(t1040));
                    if ((unsigned char)(t1044) != (unsigned char)0) {
                        t1047 = (int)(*(int*)((char*)(t1125) + 176));
                        t1048 = (int)(*(int*)((char*)(t1125) + 180));
                        il2c_f2 = 0;
                        if (t1047 != t1048) {
                            do {
                                t1049 = (int)(*(int*)((char*)(t1047)));
                                if (t1049 != (int)0) {
                                    t1050 = (int)(t1049);
                                    t1051 = (int)((C_00ca71d0_s00bf8710*)(t1050))->FUN_00ca71d0();
                                    if ((int)*(int*)((char*)(t1051) + 16) == (int)8) {
                                        t1054 = (int)(t1049);
                                        t1055 = (int)((C_00ca71d0_s00bf8710*)(t1054))->FUN_00ca71d0();
                                        if ((int)*(int*)((char*)(t1055)) == t1023) {
                                            il2c_f2 = 1;
                                            break;
                                        }
                                    }
                                }
                                t1047 = (int)(t1047 + (int)4);
                            } while (t1047 != t1048);
                        }
                        il2c_f3 = 0;
                        if (il2c_f2 == 0) {
                            t1058 = (int)(*(int*)((char*)(t1125) + 176));
                            t1059 = (int)(*(int*)((char*)(t1125) + 180));
                            if (t1058 != t1059) {
                                for (;;) {
                                    t1060 = (int)(*(int*)((char*)(t1058)));
                                    if (t1060 != (int)0) {
                                        t1061 = (int)(t1060);
                                        t1062 = (int)((C_00c9f410_s00bf8710*)(t1061))->FUN_00c9f410();
                                        if ((unsigned char)(t1062) == (unsigned char)0) {
                                            t1071 = (int)(t1060);
                                            t1072 = (int)((C_00c9e960_s00bf8710*)(t1071))->FUN_00c9e960((unsigned int)(((il2c_vc2_s00bf8710*)((t1023 + (int)(52))))->s11()));
                                            if ((unsigned char)(t1072) != (unsigned char)0) {
                                                t1075 = (int)(t1060);
                                                t1076 = (int)((C_00ca71d0_s00bf8710*)(t1075))->FUN_00ca71d0();
                                                if ((int)*(int*)((char*)(t1076) + 16) == (int)0) {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    t1058 = (int)(t1058 + (int)4);
                                    if (t1058 == t1059) {
                                        il2c_f3 = 1;
                                        break;
                                    }
                                }
                                if (il2c_f3 == 0) {
                                    t1079 = (int)(t1060);
                                    ((C_00cac000_s00bf8710*)(t1079))->FUN_00cac000((unsigned int)(t1023), (unsigned int)((int)8), (unsigned int)((int)0));
                                }
                            }
                        }
                    }
                }
                t1083 = (int)(t1083 + (int)1);
            } while (t1083 < t95);
        }
    }
    t1084 = (int)(*(int*)((char*)(t1125) + 176));
    t1085 = (int)(*(int*)((char*)(t1125) + 180));
    if ((int)*(int*)((char*)(t1125) + 1128) != (int)0) {
        if (t1084 != t1085) {
            do {
                t1086 = (int)(*(int*)((char*)(t1084)));
                if (t1086 != (int)0) {
                    t1087 = (int)(t1086);
                    t1088 = (int)((C_00ca71d0_s00bf8710*)(t1087))->FUN_00ca71d0();
                    if ((int)*(int*)((char*)(t1088) + 16) == (int)8) {
                        t1091 = (int)(t1086);
                        t1092 = (int)((C_00ca71d0_s00bf8710*)(t1091))->FUN_00ca71d0();
                        t1095 = (int)(*(int*)((char*)(t1092)));
                        if (t1095 != (int)0) {
                            t1098 = (int)((il2c_vc3_s00bf8710*)(t1095))->s3((int)((int)67362655));
                            if (t1098 != (int)0) {
                                t1101 = (int)(t1098);
                                t1102 = (int)((C_00bfdf80_s00bf8710*)(t1101))->FUN_00bfdf80();
                                if (t1102 != (int)0) {
                                    t1105 = (int)(t1086);
                                    ((C_00cac000_s00bf8710*)(t1105))->FUN_00cac000((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                                }
                            }
                        }
                    }
                }
                t1084 = (int)(t1084 + (int)4);
            } while (t1084 != t1085);
        }
        t1109 = (int)(*(int*)((char*)(t1125) + 176));
        t1110 = (int)(*(int*)((char*)(t1125) + 180));
        il2c_f1 = 0;
        if (t1109 != t1110) {
            do {
                t1111 = (int)(*(int*)((char*)(t1109)));
                if (t1111 != (int)0) {
                    t1112 = (int)(t1111);
                    t1113 = (int)((C_00ca71d0_s00bf8710*)(t1112))->FUN_00ca71d0();
                    if ((int)*(int*)((char*)(t1113) + 16) == (int)8) {
                        t1116 = (int)(t1111);
                        t1117 = (int)((C_00ca71d0_s00bf8710*)(t1116))->FUN_00ca71d0();
                        t1120 = (int)(*(int*)((char*)(t1117)));
                        if (t1120 == (int)*(int*)((char*)(t1125) + 1128)) {
                            il2c_f1 = 1;
                            break;
                        }
                    }
                }
                t1109 = (int)(t1109 + (int)4);
            } while (t1109 != t1110);
        }
        if (il2c_f1 == 0) {
            t1122 = (int)(*(int*)((char*)(t1125) + 176));
            t1123 = (int)(*(int*)((char*)(t1125) + 180));
            if (t1122 != t1123) {
                for (;;) {
                    t1124 = (int)(*(int*)((char*)(t1122)));
                    if (t1124 != (int)0) {
                        t1126 = (int)(*(int*)((char*)(t1125) + 1128));
                        t1127 = (int)(t1124);
                        t1128 = (int)((C_00c9fe40_s00bf8710*)(t1127))->FUN_00c9fe40((unsigned int)(t1126));
                        if ((unsigned char)(t1128) != (unsigned char)0) {
                            t1131 = (int)(t1124);
                            t1132 = (int)((C_00ca71d0_s00bf8710*)(t1131))->FUN_00ca71d0();
                            if ((int)*(int*)((char*)(t1132) + 16) != (int)8) {
                                break;
                            }
                        }
                    }
                    t1122 = (int)(t1122 + (int)4);
                    if (t1122 == t1123) {
                        return;
                    }
                }
                t1139 = (int)(*(int*)((char*)(t1125) + 1128));
                t1140 = (int)(t1124);
                ((C_00cac000_s00bf8710*)(t1140))->FUN_00cac000((unsigned int)(t1139), (unsigned int)((int)8), (unsigned int)((int)0));
                return;
            }
        }
    } else if (t1084 != t1085) {
        do {
            t1148 = (int)(*(int*)((char*)(t1084)));
            if (t1148 != (int)0) {
                t1149 = (int)(t1148);
                t1150 = (int)((C_00ca71d0_s00bf8710*)(t1149))->FUN_00ca71d0();
                if ((int)*(int*)((char*)(t1150) + 16) == (int)8) {
                    t1153 = (int)(t1148);
                    t1154 = (int)((C_00ca71d0_s00bf8710*)(t1153))->FUN_00ca71d0();
                    t1157 = (int)(*(int*)((char*)(t1154)));
                    if (t1157 != (int)0) {
                        t1160 = (int)((il2c_vc4_s00bf8710*)(t1157))->s3((int)((int)67362655));
                        if (t1160 != (int)0) {
                            t1163 = (int)(t1148);
                            ((C_00cac000_s00bf8710*)(t1163))->FUN_00cac000((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                        }
                    }
                }
            }
            t1084 = (int)(t1084 + (int)4);
        } while (t1084 != t1085);
    }
    return;
}

// ---- ConstraintVector_s00bf8dd0 (EASTL vector of FunctionalMatch constraints): insert, find-or-insert, resize
typedef unsigned char uchar;
struct Constraint_s00bf8dd0;
struct ConstraintTail {
    Constraint_s00bf8dd0* mBegin;
    Constraint_s00bf8dd0* mEnd;
    Constraint_s00bf8dd0* mCapacity;
    uchar mAllocator[8];
    __forceinline void DoDestroyValues(Constraint_s00bf8dd0* first, Constraint_s00bf8dd0* last) { ((mig_s004e2f20::eastl::CVec*)this)->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)first, (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)last); }  // 0x004e39a0
};
struct Constraint_s00bf8dd0 {
    Constraint_s00bf8dd0* FUN_00558960(uint a, int b, int c);  // 0x00558960 Constraint_s00bf8dd0::Constraint_s00bf8dd0(int,int,int)
    void FUN_00606880(const Constraint_s00bf8dd0* src);        // 0x00606880 copy constructor
    void FUN_006066f0();                             // 0x006066f0 destructor
    union {
        uchar m[0x24]; // Existing unconverted helpers retain their byte view.
        struct {
            uint mParameter;
            uint mType;
            union { int mIntVal[2]; float mFloatVal[2]; };
            ConstraintTail mTail;
        };
    };
};

// EASTL vector<Constraint_s00bf8dd0, sp_vector_allocator> header (begin/end/capacity).
struct ConstraintVector_s00bf8dd0 {
    Constraint_s00bf8dd0* mBegin;   // +0x00
    Constraint_s00bf8dd0* mEnd;     // +0x04
    Constraint_s00bf8dd0* mCap;     // +0x08
    void insert(Constraint_s00bf8dd0* pos, uint count, const Constraint_s00bf8dd0* value);  // 0x00bf8dd0
    void erase(Constraint_s00bf8dd0* first, Constraint_s00bf8dd0* last);            // 0x00565b50
    void resize(uint count);                                            // 0x00bf9250
    __forceinline void FUN_004e39d0(Constraint_s00bf8dd0* pos, const Constraint_s00bf8dd0* value) { ((mig_s004e2f20::eastl::CVec*)this)->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)pos, *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)value); }  // 0x004e39d0 DoInsertValue
};
Constraint_s00bf8dd0* __fastcall ConstructDefaultConstraint(Constraint_s00bf8dd0*);                             // 0x005587f0  Constraint_s00bf8dd0::Constraint_s00bf8dd0()
// The same 0x24-byte record with the member types its inlined copy constructor shows: four words, then a vector.
struct InsertConstraintTail { uint m[5]; InsertConstraintTail(const InsertConstraintTail& o); };   // copy constructor 0x004e38d0
struct InsertConstraint {
    uint mParameter, mType;
    struct Value { uint a, b; } mValue;
    InsertConstraintTail mTail;
    InsertConstraint(const InsertConstraint& o)
        : mParameter(o.mParameter), mType(o.mType), mValue(o.mValue), mTail(o.mTail) {}
    ~InsertConstraint() throw();   // 0x006066f0
};
struct InsertConstraintVector { InsertConstraint* mpBegin; InsertConstraint* mpEnd; InsertConstraint* mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterCon { InsertConstraint* mpCurrent; InsertIterCon() : mpCurrent(0) {} };
struct InsertTagCon {};
InsertIterCon InsertUninitCopy(const InsertConstraint* first, const InsertConstraint* last, InsertConstraint* dest, InsertTagCon) throw();   // 0x004e4ad0
void InsertUninitFillN(InsertConstraint* dest, unsigned n, const InsertConstraint* value, InsertTagCon) throw();   // 0x004e4700
void InsertCopyBackward(InsertConstraint* first, InsertConstraint* last, InsertConstraint* destEnd) throw();   // 0x004e4f60
void InsertFill(InsertConstraint* first, InsertConstraint* last, const InsertConstraint* value) throw();   // 0x00bf6e80
InsertConstraint* InsertUninitMove(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest) throw();   // 0x004e4b90
void InsertDestroyMoved(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest) throw();   // 0x00606730
static __forceinline InsertConstraint* UninitCopyTail(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest)
{
    InsertTagCon tag;
    const InsertIterCon i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertConstraint* dest, unsigned n, const InsertConstraint* value)
{
    InsertTagCon tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertConstraint* UninitMoveTail(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest)
{
    InsertConstraint* const result = InsertUninitMove(first, last, dest);
    InsertDestroyMoved(first, last, dest);
    return result;
}

static __forceinline void InsertConstraints(InsertConstraintVector* v, InsertConstraint* position, unsigned n, const InsertConstraint& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertConstraint temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertConstraint* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertConstraint* const pNewData = nNewSize ? (InsertConstraint*)operator new[](nNewSize * sizeof(InsertConstraint), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertConstraint* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00bf8dd0 ?insert@ConstraintVector_s00bf8dd0@@QAEXPAUConstraint_s00bf8dd0@@IPBU2@@Z
void ConstraintVector_s00bf8dd0::insert(Constraint_s00bf8dd0* pos, uint count, const Constraint_s00bf8dd0* value)
{
    InsertConstraints((InsertConstraintVector*)this, (InsertConstraint*)pos, count, *(const InsertConstraint*)value);
}


struct il2c_fr0_s00bf8ff0 {
    int v_l128[5];
    int v_l108[4];
    int v_l92[5];
    int v_l72[9];
    int v_l36[9];
};
struct il2c_vc0_s00bf8ff0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int, int);
};
struct il2c_vc1_s00bf8ff0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int, int);
};

struct C_004e39a0_s00bf8ff0 { __forceinline void FUN_004e39a0(unsigned int a, unsigned int b) { ((mig_s004e2f20::eastl::CVec*)this)->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)a, (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)b); } };
struct C_004e39d0_s00bf8ff0 { __forceinline void FUN_004e39d0(unsigned int a, unsigned int b) { ((mig_s004e2f20::eastl::CVec*)this)->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)a, *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)b); } };
struct C_00558960_s00bf8ff0 { int FUN_00558960(unsigned int, unsigned int, unsigned int); };
struct C_006066f0_s00bf8ff0 { __forceinline void FUN_006066f0() { ((SP::FunctionalMatch::ConstraintNode*)this)->SP::FunctionalMatch::ConstraintNode::~ConstraintNode(); } };
struct C_00606880_s00bf8ff0 { __forceinline void FUN_00606880(unsigned int a) { ((SP::FunctionalMatch::ConstraintNode*)this)->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(const SP::FunctionalMatch::ConstraintNode*)a); } };
extern "C" int __cdecl FUN_0067cb40(...);

// @ 0x00bf8ff0
extern "C" void __stdcall FUN_00bf8ff0(int a4, int a8, int a12)
{
    int t1003;
    int t1007;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1060;
    int t1064;
    int t1065;
    int t1066;
    int t1070;
    int t1076;
    int t1077;
    int t1081;
    int t1082;
    int t1083;
    int t1085;
    int t1086;
    int t1087;
    int t1091;
    int t1095;
    int t1096;
    int t1099;
    int t1101;
    int t1105;
    int t1109;
    int t1110;
    int t1111;
    int t1115;
    int t1121;
    int t1122;
    int t1126;
    int t1128;
    int t1129;
    il2c_fr0_s00bf8ff0 fr0;
    (*(int*)&fr0.v_l128[0]) = (int)((int)0);
    (*(int*)&fr0.v_l128[1]) = (int)((int)0);
    (*(int*)&fr0.v_l128[2]) = (int)((int)0);
    t1003 = (int)FUN_0067cb40();
    t1007 = (int)(t1003);
    if ((int)(a8) != (int)546349339) {
        if ((int)(a8) != (int)(-1139785242)) {
            if ((int)(a8) == (int)(-1051290150)) {
                t1009 = (int)((int)&fr0.v_l72);
                t1010 = (int)((C_00558960_s00bf8ff0*)(t1009))->FUN_00558960((unsigned int)((int)97087472), (unsigned int)((int)0), (unsigned int)((int)97088238));
                t1013 = (int)(*(int*)((char*)((int)(a4)) + 4));
                do {
                    if ((unsigned int)(t1013) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                        t1014 = (int)(t1013 + (int)36);
                        *(int*)((char*)((int)(a4)) + 4) = (int)(t1014);
                        if (t1013 != (int)0) {
                            ((C_00606880_s00bf8ff0*)(t1013))->FUN_00606880((unsigned int)(t1010));
                            t1018 = (int)((int)&fr0.v_l72);
                            ((C_006066f0_s00bf8ff0*)(t1018))->FUN_006066f0();
                            break;
                        }
                    } else {
                        t1022 = (int)((int)(a4));
                        ((C_004e39d0_s00bf8ff0*)(t1022))->FUN_004e39d0((unsigned int)(t1013), (unsigned int)(t1010));
                    }
                    t1026 = (int)((int)&fr0.v_l72);
                    ((C_006066f0_s00bf8ff0*)(t1026))->FUN_006066f0();
                } while (0);
            }
        } else {
            t1030 = (int)((int)&fr0.v_l36);
            t1031 = (int)((C_00558960_s00bf8ff0*)(t1030))->FUN_00558960((unsigned int)((int)97087472), (unsigned int)((int)0), (unsigned int)((int)97088234));
            t1034 = (int)(*(int*)((char*)((int)(a4)) + 4));
            do {
                if ((unsigned int)(t1034) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                    t1035 = (int)(t1034 + (int)36);
                    *(int*)((char*)((int)(a4)) + 4) = (int)(t1035);
                    if (t1034 != (int)0) {
                        ((C_00606880_s00bf8ff0*)(t1034))->FUN_00606880((unsigned int)(t1031));
                        t1039 = (int)((int)&fr0.v_l36);
                        ((C_006066f0_s00bf8ff0*)(t1039))->FUN_006066f0();
                        break;
                    }
                } else {
                    t1043 = (int)((int)(a4));
                    ((C_004e39d0_s00bf8ff0*)(t1043))->FUN_004e39d0((unsigned int)(t1034), (unsigned int)(t1031));
                }
                t1047 = (int)((int)&fr0.v_l36);
                ((C_006066f0_s00bf8ff0*)(t1047))->FUN_006066f0();
            } while (0);
        }
    } else {
        t1051 = (int)((int)&fr0.v_l108);
        t1052 = (int)((C_00558960_s00bf8ff0*)(t1051))->FUN_00558960((unsigned int)((int)97087472), (unsigned int)((int)0), (unsigned int)((int)97088241));
        t1055 = (int)(*(int*)((char*)((int)(a4)) + 4));
        if ((unsigned int)(t1055) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
            t1056 = (int)(t1055 + (int)36);
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1056);
            if (t1055 != (int)0) {
                ((C_00606880_s00bf8ff0*)(t1055))->FUN_00606880((unsigned int)(t1052));
            }
        } else {
            t1060 = (int)((int)(a4));
            ((C_004e39d0_s00bf8ff0*)(t1060))->FUN_004e39d0((unsigned int)(t1055), (unsigned int)(t1052));
        }
        t1064 = (int)((*(int*)&fr0.v_l92[1]));
        t1065 = (int)((*(int*)&fr0.v_l92[0]));
        t1066 = (int)((int)&fr0.v_l92);
        ((C_004e39a0_s00bf8ff0*)(t1066))->FUN_004e39a0((unsigned int)(t1065), (unsigned int)(t1064));
        t1070 = (int)((*(int*)&fr0.v_l92[0]));
        if (t1070 != (int)0) {
            if ((int)*(int*)((char*)(t1070) - 4) != (int)0) {
                operator delete[]((void*)(t1070));
            }
        }
    }
    t1076 = (int)((int)&fr0.v_l128);
    t1077 = (int)(t1007);
    ((il2c_vc0_s00bf8ff0*)(t1077))->s9((int)(t1076), (int)((int)1), (int)((int)(a4)));
    t1081 = (int)((*(int*)&fr0.v_l128[0]));
    do {
        if (t1081 == (*(int*)&fr0.v_l128[1])) {
            *(int*)((char*)((int)(a4)) + 4) += (int)(-36);
            t1082 = (int)(*(volatile int*)((char*)((int)(a4)) + 4));
            t1083 = (int)(*(int*)((char*)(t1082) + 16));
            t1085 = (int)(t1082 + (int)16);
            t1086 = (int)(*(int*)((char*)(t1085) + 4));
            t1087 = (int)(t1085);
            ((C_004e39a0_s00bf8ff0*)(t1087))->FUN_004e39a0((unsigned int)(t1083), (unsigned int)(t1086));
            t1091 = (int)(*(int*)((char*)(t1085)));
            if (t1091 != (int)0) {
                if ((int)*(int*)((char*)(t1091) - 4) != (int)0) {
                    operator delete[]((void*)(t1091));
                }
            }
            t1095 = (int)((int)&fr0.v_l108);
            t1096 = (int)((C_00558960_s00bf8ff0*)(t1095))->FUN_00558960((unsigned int)((int)48012574), (unsigned int)((int)0), (unsigned int)((int)(-1885979189)));
            t1099 = (int)(*(int*)((char*)((int)(a4)) + 4));
            if ((unsigned int)(t1099) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                t1101 = (int)(t1099 + (int)36);
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1101);
                if (t1099 != (int)0) {
                    ((C_00606880_s00bf8ff0*)(t1099))->FUN_00606880((unsigned int)(t1096));
                }
            } else {
                t1105 = (int)((int)(a4));
                ((C_004e39d0_s00bf8ff0*)(t1105))->FUN_004e39d0((unsigned int)(t1099), (unsigned int)(t1096));
            }
            t1109 = (int)((*(int*)&fr0.v_l92[1]));
            t1110 = (int)((*(int*)&fr0.v_l92[0]));
            t1111 = (int)((int)&fr0.v_l92);
            ((C_004e39a0_s00bf8ff0*)(t1111))->FUN_004e39a0((unsigned int)(t1110), (unsigned int)(t1109));
            t1115 = (int)((*(int*)&fr0.v_l92[0]));
            if (t1115 != (int)0) {
                if ((int)*(int*)((char*)(t1115) - 4) != (int)0) {
                    operator delete[]((void*)(t1115));
                }
            }
            t1121 = (int)((int)&fr0.v_l128);
            t1122 = (int)(t1007);
            ((il2c_vc1_s00bf8ff0*)(t1122))->s9((int)(t1121), (int)((int)1), (int)((int)(a4)));
            t1081 = (int)((*(int*)&fr0.v_l128[0]));
            if (t1081 == (*(int*)&fr0.v_l128[1])) {
                break;
            }
        }
        t1126 = (int)(*(int*)((char*)(t1081)));
        *(int*)((char*)((int)(a12))) = (int)(t1126);
        t1128 = (int)(*(int*)((char*)(t1081) + 4));
        *(int*)((char*)((int)(a12)) + 4) = (int)(t1128);
        t1129 = (int)(*(int*)((char*)(t1081) + 8));
        *(int*)((char*)((int)(a12)) + 8) = (int)(t1129);
    } while (0);
    if (t1081 != (int)0) {
        if ((int)*(int*)((char*)(t1081) - 4) != (int)0) {
            operator delete[]((void*)(t1081));
        }
    }
    return;
}

// @ 0x00bf9250 ?resize@ConstraintVector_s00bf8dd0@@QAEXI@Z
void ConstraintVector_s00bf8dd0::resize(uint count)
{
    if (count > static_cast<uint>(mEnd - mBegin)) {
        Constraint_s00bf8dd0 value;
        const Constraint_s00bf8dd0* initialized = ConstructDefaultConstraint(&value);
        insert(mEnd, count - static_cast<uint>(mEnd - mBegin), initialized);
        value.mTail.DoDestroyValues(value.mTail.mBegin, value.mTail.mEnd);
        if (value.mTail.mBegin && reinterpret_cast<int*>(value.mTail.mBegin)[-1])
            operator_delete__(value.mTail.mBegin);
    } else {
        erase(mBegin + count, mEnd);
    }
}

// helper types for the byte-exact functions from slice s00bf9300
struct Tri_s00bf9300;
struct ConstraintVector_s00bf9300;
struct Bits3_s00bf9300 { uint32_t a, b, c; };
struct CivHelper_s00bf9300 {
    uint32_t m_pad00;                                   // +0x00
    uint32_t m_sentinel[6];                             // +0x04
    void BuildConstraints(int key);                     // 0x00bf9300
    Bits3_s00bf9300* FUN_00bf3cb0(int* key);            // 0x00bf3cb0
    Bits3_s00bf9300* FUN_00bf9700(int v);               // 0x00bf9700 (ret 4)
    __forceinline void FUN_00bf30b0(int key, Tri_s00bf9300* o) { int edx; ::FUN_00bf30b0((int)this, edx, key, (Tri*)o); }     // 0x00bf30b0
    void FUN_00bf8ff0(ConstraintVector_s00bf9300* vec, int key, Bits3_s00bf9300* out); // 0x00bf8ff0
};
uint32_t g_168cb60 = 0; // 0x0168cb60
uint32_t g_168cb54 = 0; // 0x0168cb54
uint32_t g_168cb58 = 0; // 0x0168cb58
uint32_t g_168cb5c = 0; // 0x0168cb5c
struct Civ_s00bf9300 {
    char pad0[0x6c];
    CivHelper_s00bf9300 mHelper;                        // +0x6c
    char pad6c[0x89 - 0x6c - sizeof(CivHelper_s00bf9300)];
    bool mFlag89;                                       // +0x89
    bool mFlag8a;                                       // +0x8a
    char pad8b[0x93 - 0x8b];
    bool mFlag93;                                       // +0x93
    char pad94[0x98 - 0x94];
    float mBudget;                                      // +0x98
    void** mCitiesBegin;                                // +0x9c
    void** mCitiesEnd;                                  // +0xa0
    char pada4[0x1c8 - 0xa4];
    unsigned long long mTimer;                          // +0x1c8
    char pad1c9[0x298 - 0x1c8 - 8];
    int mLevel;                                         // +0x298
    char pad29c[0x468 - 0x29c];
    void* mTargetUFO;                                   // +0x468
    char pad46c[0x4ac - 0x46c];
    float mBonusA;                                      // +0x4ac
    float mBonusB;                                      // +0x4b0

    void FUN_00bf9820();                                // 0x00bf9820
    void FUN_00bf9790();                                // 0x00bf9790
};

// support types for 0x00bf9300 (nonmatching; slice s00bf9300)
struct Tri_s00bf9300 { int a, b, c; };
struct Constraint_s00bf9300 {
    uint32_t mParameter;
    int mType;
    union {
        struct { int mMin, mMax; } mIntVal;
        struct { float mMin, mMax; } mFloatVal;
    };
    Constraint_s00bf9300(uint32_t p, int, float lo, float hi)
        : mParameter(p), mType(48343039) { mFloatVal.mMin = lo; mFloatVal.mMax = hi; }
    Constraint_s00bf9300(uint32_t p, int, int v)
        : mParameter(p), mType(48342877) { mIntVal.mMin = v; mIntVal.mMax = v + 1; }
};
struct ConstraintVector_s00bf9300 {
    Constraint_s00bf9300* mpBegin;
    Constraint_s00bf9300* mpEnd;
    Constraint_s00bf9300* mpCap;
    void Add(const Constraint_s00bf9300& c);  // eastl vector insert
};
struct Property_s00bf9300 {
    char pad0[0x12];
    uint16_t mnType;             // +0x12
    // EA::Variant::GetFloat() is declared in EA/Variant.h
};
struct PropertyList_s00bf9300 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual bool GetProperty(uint32_t id, Property_s00bf9300*& out);  // +0x24
};
struct PropertyManager_s00bf9300 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual bool GetPropertyList(uint32_t, uint32_t, PropertyList_s00bf9300**); // +0x30
};
__forceinline PropertyManager_s00bf9300* PropertyManager_9300() { return (PropertyManager_s00bf9300*)SP::PropertyManager(); }  // 0x0067de30
struct ObjectDB_s00bf9300 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38();
    virtual void FindTriangles(Bits3_s00bf9300*, int, Tri_s00bf9300*, Bits3_s00bf9300*); // +0x3c
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void SetPosition(Bits3_s00bf9300*, int);  // +0x58
};
ObjectDB_s00bf9300* ObjectTemplateDB_9300();  // 0x0067cb40
struct NounMgr_s00bf9300 { __forceinline void* GetCurrentTerrainSphere() { return TerrainSphereOf(this); } };  // 0x00f67d90
__forceinline NounMgr_s00bf9300* NounManager_9300() { return (NounMgr_s00bf9300*)SP::NounManager(); }  // 0x00b3d300

// @ 0x00bf9300
__declspec(noinline) void CivHelper_s00bf9300::BuildConstraints(int key)
{
    ObjectDB_s00bf9300* db = ObjectTemplateDB_9300();
    if (NounManager_9300()->GetCurrentTerrainSphere() != 0)
        NounManager_9300()->GetCurrentTerrainSphere();

    if (db == 0)
        return;

    ConstraintVector_s00bf9300 constraints = {0, 0, 0};
    float radius = 0.1f;
    PropertyList_s00bf9300* pList = 0;
    Property_s00bf9300* pProperty = 0;

    PropertyManager_9300()->GetPropertyList(0xcc271289, 0x6087cb6, &pList);
    if (pList != 0 &&
        pList->GetProperty(0x6087cb6, pProperty) &&
        pProperty->mnType == 0xd) {
        float* value = ((const EA::Variant*)pProperty)->GetFloat();
        if (value != 0)
            radius = *value;
    }

    Bits3_s00bf9300 position = {0, 0, 0};
    Tri_s00bf9300 triangle = {0, 0, 0};

    if (key == 0x99e92f05 || key == 0x4e3f7777 ||
        key == 0x47c10953 || key == 0x72c49181) {
        constraints.Add(Constraint_s00bf9300(key, 0, radius, 3.4028234e38f));
    } else if (key == 0x2090a11b || key == (int)0xbc1041e6u ||
               key == (int)0xc15695dau) {
        FUN_00bf8ff0(&constraints, key, &position);
    } else {
        constraints.Add(Constraint_s00bf9300(key, 0, 1.75f, 4.2f));
        constraints.Add(Constraint_s00bf9300(key, 0, 0.0f, 3.4028234e38f));
        constraints.Add(Constraint_s00bf9300(key, 0, 0));
        FUN_00bf30b0(key, &triangle);
        db->FindTriangles(&position, 1, &triangle, &position);
        db->SetPosition(&position, 1);
    }

    Bits3_s00bf9300* result = FUN_00bf3cb0(&key);
    result->a = position.a;
    result->b = position.b;
    result->c = position.c;
}

// @ 0x00bf9700
__declspec(noinline) Bits3_s00bf9300* CivHelper_s00bf9300::FUN_00bf9700(int v)
{
    if ((g_168cb60 & 1) == 0) {
        g_168cb60 |= 1;
        g_168cb54 = 0;
        g_168cb58 = 0;
        g_168cb5c = 0;
    }

    IntRbIter found = ((IntRbTree*)this)->find(&v);
    if (found.mpNode != (IntRbNode*)((char*)this + 4))
        return (Bits3_s00bf9300*)((char*)found.mpNode + 0x14);

    BuildConstraints(v);
    return FUN_00bf3cb0(&v);
}
__forceinline void* Eng::Bf9700(int key) { return ((CivHelper_s00bf9300*)this)->FUN_00bf9700(key); }
__forceinline void CivHelper::BuildConstraints(int key) { ((CivHelper_s00bf9300*)this)->BuildConstraints(key); }
__forceinline Key* CivHelper::GetOrCreatePosition(int key) { return (Key*)((CivHelper_s00bf9300*)this)->FUN_00bf9700(key); }
__forceinline Triple* CultureSet::LookupColor(int specialty) { return (Triple*)((CivHelper_s00bf9300*)this)->FUN_00bf9700(specialty); }

struct IntBox_s00bfb930 { int f_0; };
struct UfoView_s00bfb930 {
    char pad_0[2844];
    int f_b1c;
    int f_b20;
};
struct KeyWords_s00bfb930 {
    char pad_0[4];
    int f_4;
    int f_8;
};
struct CivView_s00bfb930 {
    char pad_0[108];
    char pad_6c[48];
    int f_9c;
    int f_a0;
    char pad_a4[12];
    int f_b0;
    int f_b4;
};
// @ 0x00bfb930
void Civ_s00bf_b020::SubTick1()
{
    CivView_s00bfb930* self = (CivView_s00bfb930*)this;
    int ob1[4];
    IntBox_s00bfb930* obj1;
    IntBox_s00bfb930* obj2;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int buf1[3];
    Entity_s00bf_b020* obj3;
    int t1065;
    int t1088;
    unsigned char n1;
    if (((PlanetTool*)SP::GetActivePlanet())->GetToolMode() == 5) {
        int n2 = (self->f_a0 - self->f_9c) >> 2;
        if (n2 != 0) {
            int r1 = SP::sMathRandom.RandomUint32Uniform(n2);
            int n3 = self->f_9c;
            int n4 = self->f_a0;
            int n5 = *(int*)((char*)n3 + r1 * 4);
            int n6 = 0;
            ob1[0] = n5;
            ob1[2] = n6;
            if (n3 != n4) {
                ob1[1] = 15;
                ob1[3] = 3;
                do {
                    int n7 = (((Entity_s00bf_b020*)*(int*)n3)->FUN_00bd9b60() + 1) / 2;
                    ob1[2] = n7;
                    if (n7 < 3) {
                        obj1 = (IntBox_s00bfb930*)&ob1[2];
                    } else {
                        obj1 = (IntBox_s00bfb930*)&ob1[3];
                    }
                    n6 += obj1->f_0;
                    n3 += 4;
                } while (n3 != n4);
                ob1[2] = n6;
            }
            if (ob1[1] < n6) {
                obj2 = (IntBox_s00bfb930*)&ob1[1];
            } else {
                obj2 = (IntBox_s00bfb930*)&ob1[2];
            }
            int n8 = obj2->f_0;
            int n9 = self->f_b0;
            int n10 = self->f_b4;
            t1037 = 0;
            int n11 = t1037 + 2;
            if (n9 != n10) {
                do {
                    UfoView_s00bfb930* obj4 = (UfoView_s00bfb930*)*(int*)n9;
                    if (obj4->f_b20 == n11) {
                        if (obj4->f_b1c == n11) {
                            ++t1037;
                        }
                    }
                    n9 += 4;
                } while (n9 != n10);
            }
            t1040 = n8 - t1037;
            if (t1040 > (int)0 && (t1041 = (int)(ob1[0]), t1042 = (int)((Entity_s00bf_b020*)t1041)->FUN_00bd9b60(), t1042 > (int)0)) {
                CivHelper* obj5 = &mHelper;
                Key* obj6 = obj5->GetOrCreatePosition(546349339);
                int n12 = obj6->a;
                int n13 = obj6->b;
                int n14 = obj6->c;
                if (n12 == 0) {
                    obj5->BuildConstraints(546349339);
                    Key* obj7 = obj5->GetOrCreatePosition(546349339);
                    n12 = obj7->a;
                    n13 = obj7->b;
                    n14 = obj7->c;
                }
                KeyWords_s00bfb930* obj8 = (KeyWords_s00bfb930*)&buf1;
                KeyWords_s00bfb930* obj9 = (KeyWords_s00bfb930*)&buf1;
                *&buf1[0] = n12;
                Entity_s00bf_b020* obj10 = (Entity_s00bf_b020*)ob1[0];
                int n15 = n11;
                int n16 = 1;
                obj9->f_4 = n13;
                obj9->f_8 = n14;
                obj3 = obj10->FUN_00bddda0(n11, n15, *(Key*)obj8, n16);
            } else {
                int n17 = self->f_b0;
                int n18 = self->f_b4;
                t1065 = 0;
                if (n17 != n18) {
                    do {
                        UfoView_s00bfb930* obj11 = (UfoView_s00bfb930*)*(int*)n17;
                        if (obj11->f_b20 == n11) {
                            if (obj11->f_b1c == 0) {
                                ++t1065;
                            }
                        }
                        n17 += 4;
                    } while (n17 != n18);
                }
                if (FUN_00bf2f00(0) - t1065 > 0) {
                    CivHelper* obj12 = &mHelper;
                    Key* obj13 = obj12->GetOrCreatePosition(-1139785242);
                    int n19 = obj13->a;
                    int n20 = obj13->b;
                    int n21 = obj13->c;
                    if (n19 == 0) {
                        obj12->BuildConstraints(-1139785242);
                        Key* obj14 = obj12->GetOrCreatePosition(-1139785242);
                        n19 = obj14->a;
                        n20 = obj14->b;
                        n21 = obj14->c;
                    }
                    KeyWords_s00bfb930* obj15 = (KeyWords_s00bfb930*)&buf1;
                    KeyWords_s00bfb930* obj16 = (KeyWords_s00bfb930*)&buf1;
                    *&buf1[0] = n19;
                    Entity_s00bf_b020* obj17 = (Entity_s00bf_b020*)ob1[0];
                    int n22 = 0;
                    int n23 = 1;
                    obj16->f_4 = n20;
                    obj16->f_8 = n21;
                    obj3 = obj17->FUN_00bddda0(n11, n22, *(Key*)obj15, n23);
                } else {
                    int n24 = self->f_b0;
                    int n25 = self->f_b4;
                    t1088 = 0;
                    if (n24 != n25) {
                        do {
                            UfoView_s00bfb930* obj18 = (UfoView_s00bfb930*)*(int*)n24;
                            if (obj18->f_b20 == n11) {
                                if (obj18->f_b1c == 1) {
                                    ++t1088;
                                }
                            }
                            n24 += 4;
                        } while (n24 != n25);
                    }
                    int n26 = FUN_00bf2f00(1) - t1088;
                    int n27 = ob1[0];
                    Vec3* obj19 = ((Entity_s00bf_b020*)n27)->FUN_00fa0e00();
                    float f1 = obj19->x;
                    do {
                        if (!(f1 != g_ZeroVec.x)) {
                            if (!(obj19->y != g_ZeroVec.y)) {
                                if (!(obj19->z != g_ZeroVec.z)) {
                                    n1 = 0;
                                    break;
                                }
                            }
                        }
                        n1 = 1;
                    } while (0);
                    if (n26 <= 0) {
                        return;
                    }
                    if (n1 == 0) {
                        return;
                    }
                    CivHelper* obj20 = &mHelper;
                    Key* obj21 = obj20->GetOrCreatePosition(-1051290150);
                    int n28 = obj21->a;
                    int n29 = obj21->b;
                    int n30 = obj21->c;
                    if (n28 == 0) {
                        obj20->BuildConstraints(-1051290150);
                        Key* obj22 = obj20->GetOrCreatePosition(-1051290150);
                        n28 = obj22->a;
                        n29 = obj22->b;
                        n30 = obj22->c;
                    }
                    KeyWords_s00bfb930* obj23 = (KeyWords_s00bfb930*)&buf1;
                    KeyWords_s00bfb930* obj24 = (KeyWords_s00bfb930*)&buf1;
                    *&buf1[0] = n28;
                    int n31 = 1;
                    Entity_s00bf_b020* obj25 = (Entity_s00bf_b020*)n27;
                    int n32 = 1;
                    obj24->f_4 = n29;
                    obj24->f_8 = n30;
                    obj3 = obj25->FUN_00bddda0(n11, n31, *(Key*)obj23, n32);
                }
            }
            obj3->SetJustEyeCandy(true);
        }
    }
}

// @ 0x00bfbbf0
void Civ_s00bf_bbf0::Update()
{
    if (SP::GetCurrentGameMode() == 0x1654c05)
        SubTick1();
    SubTick2();
    SubTick3();
    SubTick4();

    if (this == NounManager_s00bf_bbf0()->GetPlayerCivilization()) {
        // The player's own civ: sometimes buy a vehicle for the first city.
        if (SP::GetCurrentGameMode() != 0x1654c05 && SP::sMathRandom.RandomUint32Uniform(10) == 0) {
            if (NounManager_s00bf_bbf0()->GetCurrentTerrainSphere()->GetKind() <= 0
                && ((int)mVehiclesEnd - (int)mVehiclesBegin & ~3) == 0
                && GetMoney() < 1000.0f
                && GetFloat6fa0(0) == 0.0f) {
                City* city = *mCitiesBegin;
                if (city) {
                    int spec = Lookup_c9e6d0(city->GetVehicleSpecialty(), 0);
                    Triple* color = mCultureSet.LookupColor(spec);
                    city->SetupVehicle(city->GetVehicleSpecialty(), 0, *color,
                                       SP::GetCurrentGameMode() == 0x1654c05);
                }
            }
        }
    } else {
        PairVec_s00bf_bbf0* civs = NounManager_s00bf_bbf0()->GetCivilizations();
        NounMgr_s00bf_bbf0* nm = NounManager_s00bf_bbf0();
        GdVec& gd = nm->GetGameDataVector(CreateGameDataVector, Fn_00d3d420, FnB, FnA, 0x18c43e8)->vec;
        int nGameData = (int)(gd.end - gd.begin);
        int nCivs = (int)(civs->end - civs->begin);
        for (int i = 0; i < nCivs; i++) {
            Civ_s00bf_bbf0* other = civs->begin[i];
            if (other != this) {
                int otherId = other->GetPoliticalID();
                int myId = GetPoliticalID();
                if (RelationshipManager_s00bf_bbf0()->GetRelation(myId, otherId, 1) <= 1) {
                    for (int j = 0; j < nGameData; j++) {
                        GameData* item = gd.begin[j];
                        if (item->GetPoliticalID() == GetPoliticalID())
                            item->AddRelated(other->GetPoliticalID());
                    }
                }
            }
        }

        Step7230();
        int n = (int)(mCitiesEnd - mCitiesBegin);
        for (int i = 0; i < n; i++)
            mCitiesBegin[i]->Tick1();
        n = (int)(mCitiesEnd - mCitiesBegin);
        for (int i = 0; i < n; i++)
            mCitiesBegin[i]->Tick2();
        ChooseUFOAndBuyVehicle();
        Step();
        Step_a660(0);
        Step_a660(1);
        Step8710();
        UpdateCivAI();
        Step5cb0();
        Step7390();
        Step1170();

        if (SP::GetCurrentGameMode() == 0x1654c04) {
            Step08b0();
            if (!mIsNeutral) {
                int playerEmpire = NounManager_s00bf_bbf0()->GetPlayerEmpireOrMinus1();
                int myId = GetPoliticalID();
                if (RelationshipManager_s00bf_bbf0()->GetRelation(myId, playerEmpire, 1) <= 1) {
                    if (!mCommNotifiedWarning && mCommEventId == -1) {
                        mCommNotifiedWarning = true;
                        Step0710(1, this, 0);
                    }
                } else {
                    if (mCommEventId == 1)
                        Step07c0();
                    if (mCommNotifiedWarning)
                        mCommNotifiedWarning = false;
                }
            }
            if (SP::sMathRandom.RandomUint32Uniform(1000) == 0) {
                City* c = mAttackCity;
                if (c != 0) {
                    mAttackCity = 0;
                    c->Release();
                }
            }
            Step74a0();
            Step1270();
            Step14b0();
            int playerEmpire = NounManager_s00bf_bbf0()->GetPlayerEmpireOrMinus1();
            int myId = GetPoliticalID();
            int rel = RelationshipManager_s00bf_bbf0()->GetRelation(myId, playerEmpire, 1);
            if (!mIsNeutral && mHasDeveloped && mLastRelation != rel && mLastRelation != -1) {
                int cur = mLastRelation;
                int idx = -1;
                if (rel == 4) {
                    if (cur < 4) idx = 4;
                } else if (rel < 4 && cur == 4) {
                    idx = 3;
                }
                if (rel > 1) {
                    if (cur < 2) idx = 2;
                } else {
                    if (cur > 1) idx = 1;
                }
                if (idx != -1) {
                    City* city = *mCitiesBegin;
                    Color4 color;
                    color.r = mColorR;
                    color.g = mColorG;
                    color.b = mColorB;
                    color.a = 1.0f;
                    GetStrategyMgr()->Apply(this, gStrategyTable[idx], 0xaa9a8ed7,
                                            city->pos120.GetPosition(), &color, 0, GetPoliticalID());
                    if (idx == 1) {
                        int id40 = mId40;
                        Civ_s00bf_bbf0* player = NounManager_s00bf_bbf0()->GetPlayerCivilization();
                        Notify_e3c7c0(0xf0963675, NounManager_s00bf_bbf0()->GetPlayerCivilization()->GetBlock() + 0x504,
                                      GetBlock() + 0x504, Triple(), player->mId40, id40, 0);
                    } else if (idx == 2) {
                        int id40 = mId40;
                        Civ_s00bf_bbf0* player = NounManager_s00bf_bbf0()->GetPlayerCivilization();
                        Notify_e3c7c0(0x27d48cfb, NounManager_s00bf_bbf0()->GetPlayerCivilization()->GetBlock() + 0x504,
                                      GetBlock() + 0x504, Triple(), player->mId40, id40, 0);
                    }
                }
            }
            mLastRelation = rel;
            Step3180();
            Final_ba5d30(this);
        }
    }

    // Re-evaluate mHasDeveloped from the terrain stage and the civ's size.
    if (!mHasDeveloped) {
        int cityBytes = (int)mCitiesEnd - (int)mCitiesBegin & ~3;
        int vehBytes = (int)mVehiclesEnd - (int)mVehiclesBegin & ~3;
        int stage = NounManager_s00bf_bbf0()->GetCurrentTerrainSphere()->GetKind();
        if (stage == 0) {
            if (!(cityBytes <= 8 && vehBytes <= 0x18 && GetSize0f10() <= 0x3c
                  && GetSize2ae0() <= 40000.0f && GetLevel7150() <= 4))
                mHasDeveloped = true;
        } else if (stage == 1) {
            if (!(cityBytes <= 4 && vehBytes <= 0xc && GetSize0f10() <= 0x1e
                  && GetSize2ae0() <= 20000.0f && GetLevel7150() <= 2))
                mHasDeveloped = true;
        } else if (stage == 2) {
            if (!(cityBytes <= 4 && vehBytes <= 8 && GetSize0f10() <= 0x14
                  && GetSize2ae0() <= 10000.0f && GetLevel7150() <= 1))
                mHasDeveloped = true;
        }
    }

    // City music follows the civ's music city while it owns cities.
    if (mCityMusic && mMusicCity && ((int)mCitiesEnd - (int)mCitiesBegin & ~3) != 0) {
        if (mCityMusic->IsPlaying() == 0)
            mCityMusic->Start(mMusicCity->pos120.GetPosition());
        mCityMusic->Pause(mMusicCity->IsMusicActive());
    }
}

// @ 0x00bfd610
void GameData_s00bf_cc80::Cleanup()
{
    mDefs.clear();
    SP::cMWModel* pModel = AsSpatialObject()->GetModel();
    if (pModel) {
        SP::cPropertyList* pProperties = pModel->mPropertyList;
        if (pProperties) {
            int count;
            const cSPVector3* pPoints = 0;
            if (SP::GetPropertyAsVector3Array_006a0990(pProperties, 0x519e304, &count, (float**)&pPoints)) {
                for (int i = 0; i < count; ++i)
                    mDefs.push_back(pPoints[i]);
            }
            mFlag6c = 0;
        }
    }
    if (mDefs.empty()) {
        float scale = AsSpatialObject()->GetScale();
        if (scale > 0.01f) {
            const cSPBoundingBox& box = AsSpatialObject()->GetLocalExtents();
            mDefs.push_back(Scale_bfd610(Scale_bfd610(Add_bfd610(box.mMax, box.mMin), 0.5f), 1.0f / scale));
        } else {
            mDefs.push_back(*(const cSPVector3*)g_defPoint);
        }
    }
}

// 0x00bfd800 (byte-exact lifted version: match/slices/s00bfd800/s00bfd800.cpp)
void GameData_s00bf_cc80::SetDefinitionID()
{
    if (mDefs.mpBegin == mDefs.mpEnd || mFlag6c != 0)
        Cleanup();
    RandomLCG_s00bf_cc80* rng = (RandomLCG_s00bf_cc80*)&SP::sMathRandom;
    int n = (int)((char*)mDefs.mpEnd - (char*)mDefs.mpBegin) / 12;
    rng->RandomUint32Uniform(n);
}

struct C_00a68fb0_s00bfd800 { __forceinline int FUN_00a68fb0(unsigned int n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); } };
struct C_00bfd610_s00bfd800 { void FUN_00bfd610(); };

// @ 0x00bfd800
extern "C" void __fastcall FUN_00bfd800(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1015;
    int t1016;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 88));
    int& t1003_r = t1003;
    if (t1003_r == (int)*(int*)((char*)(t1002) + 92) || (unsigned char)*(unsigned char*)((char*)(t1002) + 108) != (unsigned char)0) {
        ((C_00bfd610_s00bfd800*)((int)(self)))->FUN_00bfd610();
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 92));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1002) + 88));
    t1015 = (int)(t1008 / (int)12);
    t1016 = (int)&SP::sMathRandom;
    ((C_00a68fb0_s00bfd800*)(t1016))->FUN_00a68fb0((unsigned int)(t1015));
    return;
}

#include "EA/Swarm/cTransform.h"
inline int CountOf_bfd840(const SpVec3& v) { return v.mpEnd - v.mpBegin; }
inline const cSPVector3& PointAt_bfd840(const SpVec3& v, int index) { return v.mpBegin[index]; }
// EA::Swarm::cTransform's inline members, as the game's code expands them.
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = g_defPoint[0];
    mTranslation.y = g_defPoint[1];
    mTranslation.z = g_defPoint[2];
    mScale = 1.0f;
    mRotation.Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_168d12c);
}
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    mScale = scale;
}
inline void EA::Swarm::cTransform::TransformPoint(rw::math::fpu::Vector3Template<float, 0>& point) const
{
    if (mFlags & kHasRotation) {
        const float x = point.x * mRotation.xAxis.x + point.y * mRotation.yAxis.x + point.z * mRotation.zAxis.x;
        const float y = point.x * mRotation.xAxis.y + point.y * mRotation.yAxis.y + point.z * mRotation.zAxis.y;
        const float z = point.x * mRotation.xAxis.z + point.y * mRotation.yAxis.z + point.z * mRotation.zAxis.z;
        _ReadWriteBarrier();
        point.x = x;
        point.y = y;
        point.z = z;
    }
    point.x *= mScale; point.y *= mScale; point.z *= mScale;
    point.x += mTranslation.x; point.y += mTranslation.y; point.z += mTranslation.z;
}

// @ 0x00bfd840
cSPVector3 GameData_s00bf_cc80::SetGameDataOwner(int index)
{
    if (mDefs.empty() || mFlag6c != 0)
        Cleanup();
    if (index > CountOf_bfd840(mDefs) || index == -1)
        index = 0;
    cSPVector3 point(mDefs.mpBegin[index]);
    EA::Swarm::cTransform transform;
    ((SpatialObjS_s00b308f0*)AsSpatialObject())->LocalToWorldTransform((Transform*)&transform);
    transform.SetScale(AsSpatialObject()->GetScale());
    transform.TransformPoint(point);
    return point;
}

// @ 0x00bfd9f0
void cCommunity_s00bf_d9f0::GetNounID(float* out)
{
  char* s = (char*)this;
  if (s != 0) {
    unsigned char ok = ((unsigned char(__thiscall*)(void*, int))(((void**)*(void**)s)[0x5c / 4]))(s, 0x116dd1b);
    if (ok) {
      out[0] = g_defPoint[0];
      out[1] = g_defPoint[1];
      out[2] = g_defPoint[2];
      return;
    }
  }
  if (*(int*)(s + 0x58) == *(int*)(s + 0x5c) || *(char*)(s + 0x6c) != 0) FUN_00bfd610();
  {
    int n = (*(int*)(s + 0x5c) - *(int*)(s + 0x58)) / 0xc;
    unsigned idx = (unsigned)(size_t)RandomUint32Uniform(&SP::sMathRandom, n);
    float* e = (float*)(*(int*)(s + 0x58) + idx * 0xc);
    float ax = e[0], ay = e[1], az = e[2];
    float bx = g_defPoint[0], by = g_defPoint[1], bz = g_defPoint[2];
    char m[0x28];
    memset(m, 0, 0x28);
    *(float*)(m + 0x14) = bx;
    *(float*)(m + 0x18) = by;
    *(float*)(m + 0x1c) = bz;
    Matrix3_Assign(m + 0x18, &g_168d12c);
    {
      void* o = ((void*(__thiscall*)(void*, void*))(((void**)*(void**)s)[8 / 4]))(s, m);
      ((C_THISCALL*)o)->FUN_00c897e0();
    }
    {
      void* o = ((void*(__thiscall*)(void*))(((void**)*(void**)s)[8 / 4]))(s);
      float f = ((float(__thiscall*)(void*))(((void**)*(void**)o)[0x34 / 4]))(o);
      *(float*)(m + 0x20) = f;
    }
    if (*(unsigned char*)(m + 0x10) & 2) {
      float px = *(float*)(m + 0x30) * ax + *(float*)(m + 0x24) * ay + *(float*)(m + 0x3c) * az;
      float py = *(float*)(m + 0x34) * ay + *(float*)(m + 0x28) * ax + *(float*)(m + 0x40) * az;
      float pz = *(float*)(m + 0x38) * ay + *(float*)(m + 0x2c) * ax + *(float*)(m + 0x44) * az;
      ax = px; ay = py; az = pz;
    }
    float q = *(float*)(m + 0x20);
    q = q * ax + *(float*)(m + 0x14);
    float q1 = *(float*)(m + 0x18) + q;
    float q2 = *(float*)(m + 0x1c);
    (void)q1; (void)q2;
    {
      void* o = ((void*(__thiscall*)(void*))(((void**)*(void**)s)[8 / 4]))(s);
      float* p = (float*)((void*(__thiscall*)(void*))(((void**)*(void**)o)[0x2c / 4]))(o);
      out[0] = ax - p[0];
      out[1] = ay - p[1];
      out[2] = az - p[2];
    }
  }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00bfd3e0_s00bfdc50 { void FUN_00bfd3e0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00bfdc50 {
    __forceinline void f_s00bfdc50() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                operator delete[]((void *)t1068);
            }
        }
    }
};
// @ 0x00bfdc50
void cCommunity_s00bf_d9f0::Push(void* lo, void* hi)
{
    int pa8;
    int t1003, t1004, t1012, t1034, t1075, t1036, t1037, t1038, t1039, t1074, t1046, t1047, t1060, t1061, t1073;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        pa8 = (int)hi;
        if ((unsigned int)pa8 >= (unsigned int)lo) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 40);
            }
        }
        if (t1004 != 0) {
            ((C_00bfd3e0_s00bfdc50*)t1004)->FUN_00bfd3e0((unsigned int)(((int)(t1004 + (-40)))));
        }
        t1012 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00bfd490)(lo, (unsigned int)(t1012 + (-40)), t1012);
        *(int*)((char*)lo + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)lo + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)lo + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)lo + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(unsigned char*)((char*)lo + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 24))));
        *(int*)((char*)lo + 28) = (int)(((int)(*(int*)((char*)pa8 + 28))));
        *(int*)((char*)lo + 32) = (int)(((int)(*(int*)((char*)pa8 + 32))));
        *(int*)((char*)t1003 + 4) += 40;
        return;
    }
    t1034 = (t1004 - *(int*)t1003) / 40;
    if (t1034 != 0) {
        t1075 = t1034 + t1034;
    } else {
        t1075 = 1;
    }
    if (t1075 != 0) {
        t1036 = t1075 + (t1075 * 4);
        t1037 = t1036 + t1036;
        t1038 = t1037 + t1037;
        t1039 = t1038 + t1038;
        t1074 = (int)operator new[]((unsigned int)t1039, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1074 = 0;
    }
    t1046 = *(int*)t1003;
    t1047 = (int)((int(__cdecl*)(...))&FUN_00bfd430)(t1046, lo, t1074);
    ((void(__cdecl*)(...))&FUN_00bfc6e0)(t1046, lo, t1074);
    if (t1047 != 0) {
        ((C_00bfd3e0_s00bfdc50*)t1047)->FUN_00bfd3e0((unsigned int)hi);
    }
    t1061 = t1047 + 40;
    t1060 = *(int*)((char*)t1003 + 4);
    t1073 = (int)((int(__cdecl*)(...))&FUN_00bfd430)((unsigned int)lo, (unsigned int)t1060, (unsigned int)t1061);
    ((void(__cdecl*)(...))&FUN_00bfc6e0)((unsigned int)lo, (unsigned int)t1060, (unsigned int)t1061);
    ((il2c_m1_00bfdc50*)t1003)->f_s00bfdc50();
    *(int*)t1003 = t1074;
    *(int*)((char*)t1003 + 4) = t1073;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1074 + (((int)(t1075 + (t1075 * 4))) * 8))));
    return;
}

struct CommunityTimer {
  unsigned int mTimer[8];          // +0x00 cSPTimer
  void* mKey;                      // +0x20
  unsigned int m24;                // +0x24
  __forceinline CommunityTimer() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }  // 0x00b63890 cGonzagoTimer::cGonzagoTimer
  __forceinline ~CommunityTimer() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0 cGonzagoTimer::~cGonzagoTimer
  __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); }  // 0x00bc3130 cSPTimer::Restart
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
};
struct CommunityTimerVector {
  CommunityTimer* mpBegin;         // +0x00
  CommunityTimer* mpEnd;           // +0x04
  CommunityTimer* mpCapacity;      // +0x08
  CommunityTimer& back() { return *(mpEnd - 1); }
  __forceinline void push_back() {
    if (mpEnd < mpCapacity) {
      new (mpEnd++) CommunityTimer();
    } else {
      CommunityTimer tmp;
      ((cCommunity_s00bf_d9f0*)this)->Push(mpEnd, &tmp);
    }
  }
};

// @ 0x00bfddc0
void cCommunity_s00bf_d9f0::EnsureTimer(void* key)
{
  CommunityTimer* it = ((CommunityTimerVector*)((char*)this + 0x84))->mpBegin;
  CommunityTimer* end = ((CommunityTimerVector*)((char*)this + 0x84))->mpEnd;
  for (; it != end; ++it) {
    if (it->mKey == key) {
      it->Restart();
      return;
    }
  }
  ((CommunityTimerVector*)((char*)this + 0x84))->push_back();
  ((CommunityTimerVector*)((char*)this + 0x84))->back().mKey = key;
  ((CommunityTimerVector*)((char*)this + 0x84))->back().Restart();
}

// @ 0x00bfde50
__declspec(noinline) float cCommunity_s00bf_d9f0::ReadPhase(unsigned char save)
{
  float a, b;
  ((C_THISCALL*)(void*)&g_169c253)->FUN_00ceefd0(this->m1d0, &a, &b);
  if (save) this->m1d0 = a;
  return b;
}

// @ 0x00bfdea0
__declspec(noinline) float cCommunity_s00bf_d9f0::GetPhaseRatio()
{ return this->m1d0 / this->m1d4; }

// @ 0x00bfdeb0
void* cCommunity_s00bf_d9f0::ResolveID(int id)
{
  if (id == 0x403df5f) return this;
  void* r = (void*)((C_THISCALL*)((char*)this + 0x34))->FUN_00c884f0((void*)id);
  if (r) return r;
  r = (void*)((C_THISCALL*)((char*)this + 0x108))->FUN_00bfc380((void*)id);
  if (r) return r;
  return (void*)((C_THISCALL*)this)->FUN_00b18460((void*)id);
}

// @ 0x00bfdf00
float cCommunity_s00bf_d9f0::GetScaledFloat()
{
  char* o = (char*)this;
  float f = *(float*)(o + 0x5c);
  return ((float(__thiscall*)(void*))(*(void***)o)[0x34 / 4])(o) * f;
}

// @ 0x00bfdf20
void cCommunity_s00bf_d9f0::AdvancePhase(float dt)
{
  float v = gPhaseAdvanceRate * dt + this->m1d0;
  this->m1d0 = v;
  if (v > this->m1d4) this->m1d0 = this->m1d4;
}

// @ 0x00bfdf60
void cCommunity_s00bf_d9f0::SetID(int v)
{
  this->m30 = v;
  NodeShared* s = this->m288;
  if (s) s->mId = v;
}

// @ 0x00bfdf80
__declspec(noinline) void* cCommunity_s00bf_d9f0::GetNoun()
{
  void* r = 0;
  int id = GetPoliticalID();
  if (id != -1) {
    r = (CStub*)SP::NounManager()->GetCivilizationById(id);
  }
  return r;
}

// @ 0x00bfdfb0
void cCommunity_s00bf_d9f0::SetState(int v)
{
  if (this->m1ec != v) {
    this->m1ec = v;
    m1f0.Restart();
  }
  NodeShared* s = this->m288;
  if (s) s->mState = v;
}

// @ 0x00bfdff0
float cCommunity_s00bf_d9f0::GetProgress()
{
  return SseClamp((float)m1f0.GetElapsedTime() / (float)(unsigned)m210 * 100.0f, 0.0f, 100.0f);
}

// @ 0x00bfe0c0
int cCommunity_s00bf_d9f0::HasNoun()
{
  void* r = 0;
  int id = GetPoliticalID();
  if (id != -1) {
    r = (CStub*)SP::NounManager()->GetCivilizationById(id);
  }
  return r != 0;
}

struct il2c_vc0_s00bfe0f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bfe0f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_01570a60[];
struct C_00692f90_s00bfe0f0 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00b18590_s00bfe0f0 { int FUN_00b18590(unsigned int); };
// @ 0x00bfe0f0
unsigned char cCommunity_s00bf_d9f0::Write(SP::cIObjectDatabaseOStream* stream)
{
    int t1009, t1013;
    int v_l2584;
    int t1015;
    unsigned char t1030;
    int v_l2580[645];
    t1009 = (int)((il2c_vc0_s00bfe0f0*)stream)->s8();
    t1013 = t1009;
    il2c_vc1_s00bfe0f0* __restrict rq1 = (il2c_vc1_s00bfe0f0*)t1009;
    v_l2584 = 67362655;
    t1015 = (int)rq1->s6();
    ((void(__cdecl*)(...))&FUN_0093aa70)(t1015, (unsigned int)&v_l2584, 1, 0);
    do {
        if ((unsigned char)((int)((C_00b18590_s00bfe0f0*)(int)this)->FUN_00b18590((unsigned int)stream)) != (unsigned char)0) {
            if ((unsigned char)((int)((SP::cSpatialObject*)((int)this + 52))->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)stream)) != (unsigned char)0) {
                t1030 = 1;
                break;
            }
        }
        t1030 = 0;
    } while (0);
    ((C_00692f90_s00bfe0f0*)&v_l2580)->FUN_00692f90((unsigned int)this, (unsigned int)g_01570a60, 27790630);
    if (t1030 != 0) {
        if ((unsigned char)((int)((SP::cVarListSerializer*)((int)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)stream)) != (unsigned char)0) {
            return true;
        }
    }
    return false;
}

// @ 0x00bfe230
void CStub230::FUN_00bfe230(char* a, char* b)
{
  ((CStub899a0*)this)->FUN_00c899a0(a, b);
  *(float*)(b + 4) = *(float*)(b + 4) - g_14007f4;
}

// @ 0x00bfe260
void* cCommunity_s00bf_d9f0::FillPair(char* obj)
{
  int v = ((int(__thiscall*)(void*))(((void**)*(void**)(obj + 0x108))[0x10 / 4]))(obj + 0x108);
  *(int*)((char*)this + 0) = v;
  *(int*)((char*)this + 4) = *(int*)(obj + 0x1ec);
  return this;
}

// @ 0x00bfe310
void FUN_00bfe310(char* a)
{
  char* r = ((char*(__cdecl*)(void*))(((void**)a)[0x20 / 4]))(a);
  *r = g_168d181;
}

struct il2c_vc0_s00bfe450 {
    virtual void s0();
};
struct il2c_vc1_s00bfe450 {
    virtual void s0(); virtual void s1();
};
// @ 0x00bfe450
void cCommunity_s00bf_d9f0::Activate(int a, RefObj* b)
{
    m210 = 5000;
    m214 = (int)a;
    int* lq1 = (int*)((char*)this + 480);
    int t1007 = *lq1;
    if ((int)b != t1007) {
        if ((int)b != 0) {
            ((il2c_vc0_s00bfe450*)b)->s0();
        }
        *(int*)&m1e0 = (int)b;
        if (t1007 != 0) {
            ((il2c_vc1_s00bfe450*)t1007)->s1();
        }
    }
    if ((int)m1ec != 1) {
        m1ec = 1;
        ((SP::cSPTimer*)((int)this + 496))->Restart();
    }
    int t1025 = *(int*)&m288;
    if (t1025 != 0) {
        *(int*)((char*)t1025 + 4) = 1;
    }
}

struct il2c_vc0_s00bfe4d0 {
    virtual void s0();
    virtual int s1();
};
struct C_00bc3130_s00bfe4d0 { int FUN_00bc3130(); };
// @ 0x00bfe4d0
void cCommunity_s00bf_d9f0::Deactivate()
{
    m210 = 0;
    m214 = (int)((-1));
    int* lq1 = (int*)((char*)this + 480);
    int t1005 = *lq1;
    if (t1005 != 0) {
        *(int*)&m1e0 = 0;
        ((il2c_vc0_s00bfe4d0*)t1005)->s1();
    }
    if ((int)m1ec != 0) {
        m1ec = 0;
        ((SP::cSPTimer*)((C_00bc3130_s00bfe4d0*)((int)this + 496)))->Restart();
    }
    int t1014 = *(int*)&m288;
    if (t1014 != 0) {
        *(int*)((char*)t1014 + 4) = 0;
    }
}

extern "C" char g_00b1b104[];   // 0x00b1b104, the model resource type id
struct SceneryKey {
  unsigned int instanceID;
  unsigned int typeID;
  unsigned int groupID;
  SceneryKey(unsigned int i, unsigned int t, unsigned int g) : instanceID(i), typeID(t), groupID(g) {}
};
struct SceneryPlanetModel {
  int GetContinent(const void* position);   // 0x00b88590
};
struct ScenerySpatial {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual const void* GetPosition();                 // +0x2c
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void SetScale(float scale);                // +0x40
  virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36();
  virtual void SetModelKey(const SceneryKey& key);   // +0x94
  virtual int* GetModel();                           // +0x98
};

// @ 0x00bfe530
void cCommunity_s00bf_d9f0::SetupScenery()
{
  ScenerySpatial* sub = (ScenerySpatial*)((char*)this + 0x34);
  if (*sub->GetModel() != 0) return;
  sub->SetScale(1.0f);
  int cont = ((SceneryPlanetModel*)::SP::PlanetModel())->GetContinent(sub->GetPosition());
  if (*(unsigned char*)(cont + *(int*)((char*)::SP::PlanetModel() + 0x64)))
    sub->SetModelKey(SceneryKey(0x4728435, (unsigned int)g_00b1b104, 0));
  else
    sub->SetModelKey(SceneryKey(0xa6b33a2f, (unsigned int)g_00b1b104, 0));
}

struct il2c_fs3_s00bfe5d0 { float f0; float f1; float f2; };
struct il2c_vc0_s00bfe5d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct C_00b183f0_s00bfe5d0 { bool FUN_00b183f0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x00bfe5d0
unsigned char cCommunity_s00bf_d9f0::Read(void* arg)
{
    il2c_fs3_s00bfe5d0 v_g24;
    int t1025;
    int v_l12[3];
    bool t1008 = ((C_00b183f0_s00bfe5d0*)this)->FUN_00b183f0((unsigned int)arg);
    if (t1008 != 0) {
        if ((int)mD0 != 0) {
            int t1013 = (int)((il2c_vc0_s00bfe5d0*)this)->s19();
            int t1021 = (int)((SP::cGameNounManager*)(((int)FUN_00b3d300())))->GetCivilizationById((unsigned int)t1013);
            do {
                if (t1013 != (-1)) {
                    if (t1021 != 0) {
                        t1025 = t1021 + 196;
                        break;
                    }
                }
                float t1026 = (float)(0.5f);
                (*(float*)&v_l12[0]) = (float)t1026;
                (*(float*)&v_l12[1]) = (float)t1026;
                (*(float*)&v_l12[2]) = (float)t1026;
                t1025 = (int)&v_l12;
            } while (0);
            v_g24.f0 = *(float*)t1025;
            v_g24.f1 = *(float*)((char*)t1025 + 4);
            int t1033 = (*(int*)&mD0) + 76;
            v_g24.f2 = *(float*)((char*)t1025 + 8);
            *(il2c_fs3_s00bfe5d0*)t1033 = v_g24;
        }
    }
    return (unsigned char)t1008;
}

struct CommunityModelFlagsView {
  void* mWorld;                     // +0x00, cMWObject prefix
  unsigned mFlags;                  // +0x04
};

// @ 0x00bfe690
bool cCommunity_s00bf_d9f0::LoadModel(void* arg)
{
  bool loaded = ((C_THISCALL*)this)->FUN_00c8a550(arg);
  if (loaded) {
    CommunityModelFlagsView* model = (CommunityModelFlagsView*)m9c;
    if (model)
      model->mFlags |= 4;
  }
  return loaded;
}

struct il2c_vc0_s00bfe6c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bfe6c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00bfe6c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00bfe6c0 {
    virtual void s0(); virtual void s1();
};
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00bfe6c0
void cCommunity_s00bf_d9f0::ReleaseTable()
{
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 8);
    if (*(int*)((char*)t1004 + 20) != *(int*)((char*)t1004 + 36)) {
        if ((unsigned int)t1006 < (unsigned int)*(int*)((char*)t1004 + 16)) {
            do {
                int t1007 = *(int*)t1006;
                if (t1007 != 0) {
                    ((il2c_vc0_s00bfe6c0*)t1007)->s1();
                }
                t1006 = t1006 + 4;
            } while ((unsigned int)t1006 < (unsigned int)*(int*)((char*)t1004 + 16));
        }
        int t1013 = *(int*)((char*)t1004 + 28);
        if ((unsigned int)t1013 < (unsigned int)*(int*)((char*)t1004 + 24)) {
            do {
                int t1014 = *(int*)t1013;
                if (t1014 != 0) {
                    ((il2c_vc1_s00bfe6c0*)t1014)->s1();
                }
                t1013 = t1013 + 4;
            } while ((unsigned int)t1013 < (unsigned int)*(int*)((char*)t1004 + 24));
        }
        int t1020 = *(int*)((char*)t1004 + 28);
        if (t1020 != 0) {
            operator delete[]((void *)t1020);
        }
    } else if ((unsigned int)t1006 < (unsigned int)*(int*)((char*)t1004 + 24)) {
        do {
            int t1024 = *(int*)t1006;
            if (t1024 != 0) {
                ((il2c_vc2_s00bfe6c0*)t1024)->s1();
            }
            t1006 = t1006 + 4;
        } while ((unsigned int)t1006 < (unsigned int)*(int*)((char*)t1004 + 24));
    }
    int t1031 = *(int*)((char*)t1004 + 20) + 4;
    if ((unsigned int)t1031 < (unsigned int)*(int*)((char*)t1004 + 36)) {
        do {
            int t1033 = *(int*)t1031;
            int t1034 = t1033 + 256;
            if ((unsigned int)t1033 < t1034) {
                do {
                    int t1035 = *(int*)t1033;
                    if (t1035 != 0) {
                        ((il2c_vc3_s00bfe6c0*)t1035)->s1();
                    }
                    t1033 = t1033 + 4;
                } while ((unsigned int)t1033 < t1034);
            }
            int t1041 = *(int*)t1031;
            if (t1041 != 0) {
                operator delete[]((void *)t1041);
            }
            t1031 = t1031 + 4;
        } while ((unsigned int)t1031 < (unsigned int)*(int*)((char*)t1004 + 36));
    }
    *(int*)((char*)t1004 + 24) = *(int*)((char*)t1004 + 8);
    *(int*)((char*)t1004 + 28) = *(int*)((char*)t1004 + 12);
    *(int*)((char*)t1004 + 32) = *(int*)((char*)t1004 + 16);
    *(int*)((char*)t1004 + 36) = *(int*)((char*)t1004 + 20);
}

// @ 0x00bfe7c0
Iter __cdecl FUN_00bfe7c0(Iter first, Iter last, int* key)
{
    while (first.cur != last.cur && *first.cur != *key) {
        ++first.cur;
        if (first.cur == first.end) {
            ++first.arr;
            first.begin = *first.arr;
            first.end = first.begin + 0x40;
            first.cur = first.begin;
        }
    }
    return first;
}
#include "EA/AutoRefCount.h"
namespace port_00bfe840 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
typedef EA::AutoRefCount<RefObject> ObjectPtr;
// eastl::deque<ObjectPtr, allocator, 64>::iterator
typedef eastl::DequeIterator<ObjectPtr, ObjectPtr*, ObjectPtr&, 64> ObjectIterator;
__forceinline void Decrement(ObjectIterator& it)
{
    if (it.mpCurrent == it.mpBegin) {
        --it.mpCurrentArrayPtr;
        it.mpBegin = *it.mpCurrentArrayPtr;
        it.mpEnd = it.mpBegin + 64;
        it.mpCurrent = it.mpEnd;
    }
    --it.mpCurrent;
}

// @ 0x00bfe840
ObjectIterator CopyBackward(ObjectIterator first, ObjectIterator last, ObjectIterator resultEnd)
{
    while (last.mpCurrent != first.mpCurrent) {
        Decrement(last);
        Decrement(resultEnd);
        *resultEnd.mpCurrent = *last.mpCurrent;
    }
    return resultEnd;
}
}  // namespace port_00bfe840

struct il2c_vc0_s00bfe900 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00bfe900 {
    virtual void s0();
};
struct il2c_vc2_s00bfe900 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00bfe900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct C_00b20c60_s00bfe900 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b3d350_s00bfe900 { int FUN_00b3d350(); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e3e0_s00bfe900 { int FUN_00b7e3e0(unsigned int); };
struct C_00b81630_s00bfe900 { int FUN_00b81630(unsigned int, unsigned int); };
struct C_00c3f160_s00bfe900 { int FUN_00c3f160(unsigned int, float); };
// @ 0x00bfe900
void cCommunity_s00bf_d9f0::SpawnAt(float* pos)
{
    int v_l24[3];
    int t1012;
    int t1016;
    int t1017;
    int v_l12[3];
    int t1021;
    int t1022;
    int t1031;
    int t1032;
    int t1041;
    int t1043;
    int t1056;
    int t1069;
    int t1070;
    (*(float*)&v_l24[0]) = (float)*(float*)(char*)pos;
    (*(float*)&v_l24[1]) = (float)*(float*)((char*)pos + 4);
    (*(float*)&v_l24[2]) = (float)*(float*)((char*)pos + 8);
    if ((unsigned char)((int)((C_00b7e3e0_s00bfe900*)(((int)FUN_00b3d350())))->FUN_00b7e3e0((unsigned int)((int)&v_l24))) != (unsigned char)0) {
        t1016 = (int)&v_l24;
        t1017 = (int)&v_l12;
        t1022 = (int)((C_00b81630_s00bfe900*)(((int)((C_00b3d350_s00bfe900*)t1016)->FUN_00b3d350())))->FUN_00b81630((unsigned int)t1017, (unsigned int)t1016);
        v_l24[0] = *(int*)t1022;
        v_l24[1] = *(int*)((char*)t1022 + 4);
        v_l24[2] = *(int*)((char*)t1022 + 8);
    }
    if ((int)m1a4 == 0) {
        t1031 = (int)FUN_00b3d300();
        t1032 = (int)((C_00b20c60_s00bfe900*)t1031)->FUN_00b20c60((unsigned int)48704686);
        if (t1032 != 0) {
            t1041 = ((int)((il2c_vc0_s00bfe900*)t1032)->s3(48699994));
        } else {
            t1041 = 0;
        }
        t1043 = *(int*)&m1a4;
        if (t1041 != t1043) {
            if (t1041 != 0) {
                ((il2c_vc1_s00bfe900*)t1041)->s0();
            }
            *(int*)&m1a4 = t1041;
            if (t1043 != 0) {
                ((il2c_vc2_s00bfe900*)t1043)->s1();
            }
        }
        t1056 = *(int*)&m1a4;
        if (t1056 != 0) {
            ((IObj_s00c3_f2d0*)t1056)->DoF3d2((RefObj3 *)((int)this + (-52)));
        }
    }
    ((VecThing*)(int)this)->Set3((float *)((int)&v_l24));
    t1069 = *(int*)&m1a4;
    t1070 = (int)this;
    ((C_00c3f160_s00bfe900*)t1069)->FUN_00c3f160((unsigned int)((int)((il2c_vc3_s00bfe900*)t1070)->s11()), (float)((float)(25.0f)));
    return;
}

// @ 0x00bfea10
struct ModelInst1dc {
  void* mParent;                   // +0x00
  unsigned mFlagsLow : 31;         // +0x04
  unsigned mBit31 : 1;
  char pad08[0x40 - 0x08];
  int mRefCount;                   // +0x40
};

void cCommunity_s00bf_d9f0::Teardown() {
  char* s = (char*)this;
  RefObj* a = *(RefObj**)(s + 0x2c);
  if (a) { *(void**)(s + 0x2c) = 0; a->Release(); }
  void* d = *(void**)(s + 0x1d8);
  if (d) {
    ((C_THISCALL*)d)->FUN_00c3f2d0(0);
    void* p1d8 = *(void**)(s + 0x1d8); SP::NounManager()->RemoveNoun((SP::cGameData*)p1d8);
    RefObj* x = *(RefObj**)(s + 0x1d8);
    *(void**)(s + 0x1d8) = 0;
    if (x) x->Release();
  }
  ModelInst1dc* y = *(ModelInst1dc**)(s + 0x1dc);
  *(void**)(s + 0x1dc) = 0;
  if (y) {
    int rc = y->mRefCount;
    if (rc > 1) {
      y->mRefCount = rc - 1;
    } else {
      void* parent = y->mParent;
      ((void(__thiscall*)(void*, ModelInst1dc*, bool))(((void**)*(void**)parent)[0x170 / 4]))(parent, y, (bool)y->mBit31);
    }
  }
  ((cCommunity_s00bf_d9f0*)(s + 0x230))->ReleaseTable();
  RefObj* z = *(RefObj**)(s + 0x1e0);
  if (z) { *(void**)(s + 0x1e0) = 0; z->Release(); }
  ((void(__thiscall*)(void*))(((void**)*(void**)(s + 0x34))[0xa4 / 4]))(s + 0x34);
  ((C_THISCALL*)(s + 0x108))->FUN_00bfc720();
  ((C_THISCALL*)(s + 0x34))->FUN_00c8b2e0();
}

// ---- types of 0x00bfeb00
struct SceneryVec3 {
  float x, y, z;
  SceneryVec3() {}
  SceneryVec3& operator=(const SceneryVec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  SceneryVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct SceneryQuaternion { float x, y, z, w; };
static inline SceneryVec3 operator+(const SceneryVec3& a, const SceneryVec3& b)
{
  return SceneryVec3(a.x + b.x, a.y + b.y, a.z + b.z);
}
struct SceneryData {
  char pad00[0x90];
  PropertyList_s00bf9300* mpProperties;               // +0x90
};
// The cSpatialObject base of the node.
struct SceneryBody {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual const SceneryVec3& GetPosition();           // +0x2c
  virtual const SceneryQuaternion& GetOrientation();  // +0x30
};
struct SceneryMarker { void FUN_00b83c40(const SceneryVec3* position, float radius, unsigned int mask, int zero); };  // 0x00b83c40
SceneryVec3 __cdecl FUN_0059aed0(const SceneryVec3& v, const SceneryQuaternion& q);                             // 0x0059aed0
extern "C" bool GetPropertyAsVector3(PropertyList_s00bf9300* properties, unsigned int id, SceneryVec3* value);  // 0x006a1110
static inline bool GetPropertyAsFloat(PropertyList_s00bf9300* properties, unsigned int id, float& value)
{
  Property_s00bf9300* property;
  if (properties && properties->GetProperty(id, property) && property->mnType == 0xd) {
    value = *((const EA::Variant*)property)->GetFloat();
    return true;
  }
  return false;
}

// @ 0x00bfeb00
void cCommunity_s00bf_d9f0::InitScenery()
{
  if (m1e4)
    return;
  if (((SceneryData*)mD0)->mpProperties) {
    float radius;
    SceneryVec3 offset;
    GetPropertyAsVector3(((SceneryData*)mD0)->mpProperties, 0x51cae56, &offset);
    GetPropertyAsFloat(((SceneryData*)mD0)->mpProperties, 0x51cae57, radius);
    SceneryMarker* planet = (SceneryMarker*)::SP::PlanetModel();
    SceneryBody* body = (SceneryBody*)&m34;
    const SceneryVec3& position = body->GetPosition();
    offset = position + FUN_0059aed0(offset, body->GetOrientation());
    planet->FUN_00b83c40(&offset, radius, 0x10000000, 0);
  }
  m1e4 = 1;
}

// @ 0x00bfec10
void* cCommunity_s00bf_d9f0::Front()
{
  struct View {
    char pad238[0x238];
    int* a;                        // +0x238
    char pad23c[0x248 - 0x23c];
    int* b;                        // +0x248
  };
  View* v = (View*)this;
  int* a = v->a;
  if (a == v->b) return 0;
  eastl::deque<void*>* d = (eastl::deque<void*>*)((char*)this + 0x230);
  return *d->mItBegin.mpCurrent;
}

// @ 0x00bfec30
bool __cdecl FUN_00bfec30(void* cont, int* key)
{
    V4 end;
    end.a = *(int*)((char*)cont + 0x18);
    end.b = *(int*)((char*)cont + 0x1c);
    end.c = *(int*)((char*)cont + 0x20);
    end.d = *(int*)((char*)cont + 0x24);
    V4 begin;
    begin.a = *(int*)((char*)cont + 8);
    begin.b = *(int*)((char*)cont + 0xc);
    begin.c = *(int*)((char*)cont + 0x10);
    begin.d = *(int*)((char*)cont + 0x14);
    V4 r;
    V4* rp = FUN_00bfe7c0(&r, begin, end, key);
    return rp->a != *(int*)((char*)cont + 0x18);
}

struct il2c_vc0_s00bfed50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bfed50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc2_s00bfed50 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_014699c8[];
extern "C" unsigned char g_01469a30[];
extern "C" unsigned char g_01469af4[];
extern "C" unsigned char g_01469b08[];
struct C_00abf900_s00bfed50 { void FUN_00abf900(); };
struct C_00bfcd00_s00bfed50 { void FUN_00bfcd00(); };
// @ 0x00bfed50
void __fastcall FUN_00bfed50(CommodityNode* n)
{
    int t1003 = (int)n;
    *(int*)t1003 = (int)g_01469b08;
    *(int*)((char*)t1003 + 4) = (int)g_01469af4;
    *(int*)((char*)(((int)(t1003 + 52)))) = (int)g_01469a30;
    *(int*)((char*)(((int)(t1003 + 264)))) = (int)g_014699c8;
    ((SP::cGonzagoTimer*)(((int)(t1003 + 616))))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((C_00abf900_s00bfed50*)(((int)(t1003 + 560))))->FUN_00abf900();
    ((SP::cGonzagoTimer*)(((int)(t1003 + 496))))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1019 = *(int*)((char*)t1003 + 480);
    if (t1019 != 0) {
        ((il2c_vc0_s00bfed50*)t1019)->s1();
    }
    int t1025 = *(int*)((char*)t1003 + 476);
    if (t1025 != 0) {
        int t1026 = *(int*)((char*)t1025 + 64);
        if (t1026 > 1) {
            *(int*)((char*)t1025 + 64) = (t1026 - 1);
        } else {
            unsigned char t1033 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1025 + 4) >> 31) & (unsigned char)1);
            ((il2c_vc1_s00bfed50*)*(int*)t1025)->s92(t1025, (unsigned char)t1033);
        }
    }
    int t1040 = *(int*)((char*)t1003 + 472);
    if (t1040 != 0) {
        ((il2c_vc2_s00bfed50*)t1040)->s1();
    }
    ((C_00bfcd00_s00bfed50*)((int)(t1003 + 264)))->FUN_00bfcd00();
    FUN_00c8a420((void*)(((int)(t1003 + 52))));
    ((SP::cGameData_s00b1_81d0*)t1003)->DtorBody();
}

// @ 0x00bff010
CommodityNode* __fastcall FUN_00bff010(CommodityNode* n)
{
    ((TG*)n)->ctor();
    ((TS*)&n->vt2)->ctor();
    ((TC*)&n->vt3)->ctor();
    n->vt3 = &vtbl_14699c8;
    n->vt2 = &vtbl_1469a30;
    n->vt0 = &vtbl_1469b08;
    n->vt1 = &vtbl_1469af4;
    n->m1d0 = 100.0f;
    n->m1d4 = 100.0f;
    n->m1d8 = 0;
    n->m1dc = 0;
    n->m1e0 = 0;
    _ReadWriteBarrier();
    n->m1e4 = 0;
    n->m1e5 = 0;
    n->m1e6 = 0;
    n->m1e7 = 0;
    n->m1e8 = 0;
    n->m1e9 = 0;
    n->m1ec = 0;
    ((C_THISCALL*)n->timer1)->FUN_00b63890();
    n->m210 = 0;
    n->m224 = 0.0f;
    n->m228 = 0.0f;
    n->m22c = 0.0f;
    n->m214 = -1;
    n->m218 = -1;
    n->m21c = -1;
    n->m220 = -1;
    n->m230.Construct();
    n->m260 = 0;
    n->m264 = 0;
    ((C_THISCALL*)n->timer2)->FUN_00b63890();
    n->m288 = 0;
    ((TMS*)n->timer1)->Start();
    return n;
}

// @ 0x00bff140
void CommodityNode::FUN_00bff140(RefObj* obj)
{
    Container* c = &m230;
    if (FUN_00bfec30(c, (int*)&obj))
        return;
    RefObj* p = obj;
    _ReadWriteBarrier();
    obj = p;
    if (p != 0)
        p->AddRef();
    int** cur = (int**)c->end.cur;
    if (cur + 1 != (int**)c->end.end) {
        c->end.cur = (int*)(cur + 1);
        if (cur != 0) {
            *cur = (int*)p;
            if (p != 0)
                p->AddRef();
        }
    } else {
        c->FUN_00c92bd0(&obj);
    }
    if (p != 0)
        p->Release();
}

struct IterC {
    int*  cur;
    int*  begin;
    int*  end;
    int** arr;
    IterC() {}
    IterC(const IterC& o) : cur(o.cur), begin(o.begin), end(o.end), arr(o.arr) {}
};
struct ContainerC {
    void* m00;
    void* m04;
    IterC begin;
    IterC end;
    IterC FUN_00c95660(IterC iter);
};

// @ 0x00bff220
bool __cdecl FUN_00bff220(Container* c, int* key)
{
    ContainerC* cc = (ContainerC*)c;
    IterC it = cc->begin;
    while (it.cur != cc->end.cur) {
        if (*it.cur == *key) {
            (void)cc->FUN_00c95660(it);
            return true;
        }
        if (++it.cur == it.end) {
            ++it.arr;
            int* p = *it.arr;
            it.begin = p;
            it.end = p + 0x40;
            it.cur = p;
        }
    }
    return false;
}

// @ 0x00bff290
void CommodityNode::FUN_00bff290(int key)
{
    if (!m230.empty() && key == m230.front()) {
        m230.FUN_00c92b70();
        return;
    }
    FUN_00bff220(&m230, &key);
}

struct Vec3; struct cPlanetModel_s00b7_ea80 { int FUN_ea80(const Vec3*); };             // 0x00b7ea80
struct ColorPanel_841a0 { void SetColor(int, unsigned int, int); void SetNodeFlag(int, bool); };   // 0x00b841a0, 0x00b7ea30
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };                // 0x00c70e00
void __stdcall FUN_00ff5b30(void*);                               // 0x00ff5b30
extern "C" void FUN_00ae5ea0();                                   // 0x00ae5ea0
extern "C" void* GetController_00675250() throw(...);             // 0x00675250
namespace SP { class cAchievementsController { public: char AwardAchievement(unsigned int); }; }   // 0x00676710
struct Strat { void DoNext(int, char); };                         // 0x00cfa990
namespace SP { class cSPUIEventLog { public: unsigned int PostFeedbackEvent(unsigned int, unsigned int, const float*, bool, int, void*); }; }   // 0x00dd8640
struct Rec_s00e3_c7c0;
Rec_s00e3_c7c0* __cdecl FUN_00e3c7c0(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, int, int, int);   // 0x00e3c7c0
extern "C" char vtbl_UI_BehaviorMessage[];                        // 0x013eb90c
extern void* gVtbl_13eb844;                                       // 0x013eb844
extern "C" void FUN_00b1e500();                                   // 0x00b1e500

// A spice mine that changes hands: the nouns and the messages it deals with.
namespace MineOwner {
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct MinePosition { float x, y, z; };
struct MineNoun : Slots<18> {                                         // SP::cGameData
    virtual void SetPoliticalID(int id);                          // +0x48
    virtual int GetPoliticalID();                                 // +0x4c
};
struct MineSpatial : Slots<11> { virtual const MinePosition& GetPosition(); };   // +0x2c
struct MineIdentity { int mPad00; int mID; };
__forceinline int IdOf(const MineIdentity& identity) { return identity.mID; }
struct MineCivilization : MineNoun {
    char     mPad04[0x3c - 4];
    MineIdentity mIdentity;                                           // +0x3c
    char     mPad44[0x93 - 0x44];
    bool     mbMinesChanged;                                      // +0x93
    char     mPad94[0xc4 - 0x94];
    MinePosition mColor;                                              // +0xc4
    __forceinline const MineIdentity& GetIdentity() const { return mIdentity; }
};
struct MineColor {
    float r, g, b, a;
    __forceinline MineColor(const MinePosition& rgb, float alpha) : r(rgb.x), g(rgb.y), b(rgb.z), a(alpha) {}
};
struct MineKey {
    uint32_t mInstance, mType, mGroup;
    __forceinline MineKey(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct MineNouns {
    MineNoun** mpBegin;
    MineNoun** mpEnd;
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct NounList { bool mDirty; MineNouns mNouns; };
typedef NounList* (__thiscall* GetNounsCall)(void* manager, void* create, void* clear, void* add, void* isType, uint32_t type);
struct MineMessage {                                                  // UI::BehaviorMessage
    const void* mpVtable;
    long        mnRefCount;
    int         mAttacker;                                        // +0x08
    int         mPad0c;
    int         mPlayerOwns;                                      // +0x10
    int         mPad14;
    float       mX;                                               // +0x18
    int         mPad1c;
    float       mY;                                               // +0x20
    int         mPad24;
    float       mZ;                                               // +0x28
    int         mPad2c;
    uint32_t    mID;                                              // +0x30
    int         mPad34;
    int         mListeners;                                       // +0x38
    int         mPad3c;
    __forceinline void Set(int index, int value) { (&mAttacker)[index * 2] = value; }
    __forceinline void Set(int index, float value) { *(float*)&(&mAttacker)[index * 2] = value; }
    __forceinline MineMessage()
    {
        mID = 0;
        mpVtable = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mnRefCount, 0);
        mpVtable = &gVtbl_13eb844;
        mListeners = 0;
    }
};
struct MineCounted { virtual void Slot00(); virtual void AddRef(); virtual void Release(); };
struct MessageRef {
    MineMessage* mpObject;
    __forceinline MessageRef(MineMessage* message) : mpObject(message) { if (message) ((MineCounted*)message)->AddRef(); }
    __forceinline ~MessageRef() { if (mpObject) ((MineCounted*)mpObject)->Release(); }
    __forceinline MineMessage* operator->() const { return mpObject; }
};
struct MineServer : Slots<5> { virtual void Post(uint32_t id, MineMessage* message, int flags); };   // +0x14
__forceinline MineCivilization* GetPlayer() { return (MineCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization(); }
typedef rw::math::fpu::Vector3Template<float, 0> EventKey;
}

#include "SPGonzago/SuperweaponCallees.h"
// stand-ins for 0x00bf8a70 (slice s00bf8710: cCivilization::UseSuperweapon)
struct cSPTimer_s00bf8a70 { __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); } };
extern char g_bd6c;                       // 0x0168bd6c "superweapons disabled" flag
struct cWeaponCity_00bf8a70 {
    u8 mPad000[0x120];
    MineOwner::MineSpatial mSpatial;                                  // +0x120
    __forceinline bool CanUse(int type)
    {
        typedef bool (cCity_s00bda080::*Defined)(bool);
        typedef bool (cCity_s00bda080::*WithType)(int);
        const Defined canUse = &cCity_s00bda080::CanUseSuperweapon;
        return (((cCity_s00bda080*)this)->*(WithType)canUse)(type);
    }
};
struct cWeaponCities_00bf8a70 {
    cWeaponCity_00bf8a70** mpBegin;
    cWeaponCity_00bf8a70** mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline cWeaponCity_00bf8a70*& operator[](int n) { return *(mpBegin + n); }
};
__forceinline float Distance_00bf8a70(const MineOwner::MinePosition& a, const Vec3& b)
{
    const cSPVector3 offset(a.x - b.x, a.y - b.y, a.z - b.z);
    const volatile float squared = offset.z * offset.z + offset.y * offset.y + offset.x * offset.x;
    return sqrtf(squared);
}
struct TelemetryItem_00bf8a70 { int mPad00[3]; int* mpData; };        // +0x0c
struct PositionArg_00bf8a70 {
    float x, y, z;
    __forceinline PositionArg_00bf8a70(const MineOwner::MinePosition& p) : x(p.x), y(p.y), z(p.z) {}
};
extern "C" void* __stdcall FUN_00ae37c0(int, float, float, float);
__forceinline SimSingleton* GetSimSingleton_00bf8a70()
{
    if (!g_SimSingleton) {
        void* const memory = operator new[](200, DAT_0145f924, 0, 0, 0, 0);
        g_SimSingleton = memory ? ((SimSingleton* (__fastcall*)(void*))&SimSingleton_ctor)(memory) : 0;
    }
    return g_SimSingleton;
}
__forceinline TelemetryItem_00bf8a70* AddStat_00bf8a70(int id, const MineOwner::MinePosition& position)
{
    TelemetryItem_00bf8a70* const item = ((TelemetryItem_00bf8a70* (__thiscall*)(SimSingleton*, int, PositionArg_00bf8a70))&FUN_00ae37c0)(GetSimSingleton_00bf8a70(), id, position);
    ((SP::cTelemetryItem*)item)->SetDataSize(10);
    return item;
}
struct Player_00bf8a70 {
    u8 mPad000[0x268];
    EA::ResourceMan::Key mSpecies;                                    // +0x268
    __forceinline void* GetProfile() const { return ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(mSpecies); }
};
__forceinline Player_00bf8a70* GetPlayer_00bf8a70() { return (Player_00bf8a70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization(); }
struct SuperweaponImage { uint32_t mImage; int mPad04; };
extern const SuperweaponImage kSuperweaponImages[12] = {              // 0x014692d8
    { 0x2cdbd6a1, 0 }, { 0x008226d0, 0 }, { 0x36213c6a, 0 }, { 0x045cdf1a, 4 }, { 0xfd05ab6d, -1 }, { 0x81299805, -1 },
    { 0x3221e759, 1 }, { 0x08a91f1e, 0 }, { 0xfc716a94, -1 }, { 0xc0617b2f, -1 }, { 0x0756d422, 0 }, { 0x4a77672c, 0 },
};
struct cCivilization_s00bf8a70 {
    u8    pad00[0x89];
    u8    m89;                 // +0x89
    u8    pad8a[0x98 - 0x8a];
    float m98;                 // +0x98
    cWeaponCities_00bf8a70 mCities;   // +0x9c
    u8    padA4[0x484 - 0xa4];
    u8    m484[0x0c];          // +0x484
    cSPTimer_s00bf8a70* mp490; // +0x490
    u8    pad494[0x4ac - 0x494];
    float m4ac;                // +0x4ac
    float m4b0;                // +0x4b0
    u8    pad4b4[0x4cc - 0x4b4];
    u8    m4cc;                 // +0x4cc

    bool CanUseSuperweapon(int type);
    void UseSuperweapon(int type, Vec3* pos);
};

// @ 0x00bf8a70
// Fires a superweapon at a place from the nearest city that can: takes the cost, starts the cooldown and tells the player.
void cCivilization_s00bf8a70::UseSuperweapon(int type, Vec3* pos)
{
    if (!CanUseSuperweapon(type))
        return;

    volatile int nearest = -1;
    float bestDistance = FLT_MAX;
    const int count = mCities.size();
    int i = 0;
    if (count <= 0)
        return;
    for (; i < count; ++i) {
        cWeaponCity_00bf8a70* volatile& slot = (cWeaponCity_00bf8a70* volatile&)mCities[i];
        cWeaponCity_00bf8a70* const city = slot;
        if (!city->CanUse(type))
            continue;
        if (pos->x == g_ZeroVec.x && pos->y == g_ZeroVec.y && pos->z == g_ZeroVec.z) {
            nearest = i;
            break;
        }
        const float distance = Distance_00bf8a70(mCities[i]->mSpatial.GetPosition(), *pos);
        if (bestDistance > distance) {
            bestDistance = distance;
            nearest = i;
        }
    }
    const int best = nearest;
    if (best == -1)
        return;

    ((void (__thiscall*)(void*, int, void*))FUN_00be5be0)(mCities[best], type, pos);
    const TelemetryItem_00bf8a70* const item = AddStat_00bf8a70(0xe, mCities[best]->mSpatial.GetPosition());
    item->mpData[9] = type;

    if (!g_bd6c) {
        const float cost = ((AI*)this)->FUN_00bf6cb0(type);
        const float money = m98 - cost;
        m98 = money;
        if (!m89 && money < 0.0f) {
            m98 = money + m4ac + m4b0;
            m4ac = 0.0f;
            m4b0 = 0.0f;
        }
        ((cSPTimer_s00bf8a70*)((char*)mp490 + (type << 5)))->Restart();
        if (type == 2 || type == 5 || type == 8)
            m4cc = 1;
    }

    if ((void*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization() == this) {
        const MineOwner::MineIdentity& player = MineOwner::GetPlayer()->mIdentity;
        const int id = player.mID;
        const MineOwner::MineKey image(kSuperweaponImages[type].mImage, 0xb1b104, 0x449505af);
        FUN_00e3c7c0(0xc561f54b, (MineOwner::EventKey*)((char*)GetPlayer_00bf8a70()->GetProfile() + 0x504),
                     (MineOwner::EventKey*)&MineOwner::MineKey(0, 0, 0),
                     (MineOwner::EventKey*)&image, id, 0, 0);
        ((SP::cPollinator*)SP::Pollinator_0067cb30())->UpdateAssetVariant(0xf11610bd, (const EA::ResourceMan::Key*)((char*)GetPlayer_00bf8a70()->GetProfile() + 0x504), type);
    }
}

// @ 0x00bff2d0
// Gives the mine to another civilization, and tells the player and the listeners who took it.
void CommodityNode::FUN_00bff2d0(int owner, int attacker)
{
    using namespace MineOwner;
    MineNoun* const self = (MineNoun*)this;
    const int previous = self->GetPoliticalID();
    self->SetPoliticalID(owner);
    MineSpatial* const place = (MineSpatial*)&vt2;
    m218 = -1;
    m21c = -1;
    m220 = -1;
    {
        MinePosition* __restrict const amounts = (MinePosition*)&m224;
        amounts->x = 0.0f;
        amounts->y = 0.0f;
        amounts->z = 0.0f;
    }
    const int cell = ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->FUN_ea80((const Vec3*)&place->GetPosition());
    ((ColorPanel_841a0*)SP::PlanetModel())->SetColor(cell, owner, 0);
    ((ColorPanel_841a0*)SP::PlanetModel())->SetNodeFlag(cell, true);
    const int id = self->GetPoliticalID();
    if (id != -1) {
        MineCivilization* const civilization = (MineCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(id);
        if (civilization)
            civilization->mbMinesChanged = true;
    }
    if (SP::GetCurrentGameMode() == 0x1654c05 && SP::GetActivePlanet() && ((cPlanet_s00c8_30f0*)SP::GetActivePlanet())->GetTechLevel() == 4) {
        void* const avatar = ((SP::cGameNounManager*)SP::SpaceGameGet())->GetAvatar();
        if (avatar)
            ((void (__thiscall*)(void*, void*))&FUN_00ff5b30)(avatar, this);
    }
    if (SP::GetCurrentGameMode() == 0x1654c04) {
        ((Simulator::cCityDisplayStrategy*)((SP::cSPUIFeedListItem*)SP::CivModeStrategy())->GetSporeGuideStringTable())->AddNounToMinimap(this);
        MineCivilization* const player = GetPlayer();
        if (player && player->GetPoliticalID() == owner) {
            void* const manager = SP::NounManager();
            const MineNouns& mines = ((GetNounsCall)&FUN_00b21340)(manager, (void*)CreateGameDataVector, (void*)Fn_00d3d420, &FUN_00ae5ea0, &FUN_00b1e500, 0x403df5c)->mNouns;
            const uint32_t count = mines.size();
            uint32_t i;
            for (i = 0; i < count; ++i)
                if (mines.mpBegin[i]->GetPoliticalID() != owner)
                    break;
            if (i >= count)
                ((SP::cAchievementsController*)GetController_00675250())->AwardAchievement(0x3e7a7f8c);
        }
    }

    MineNoun* const city = (MineNoun*)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30();
    if (!city)
        return;
    bool playerOwns = false;
    const int cityOwner = city->GetPoliticalID();
    if (cityOwner == owner) {
        const MineKey hint(0x521f703, 0, 0xaa9a8ed7);
        void* const sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        if (sphere)
            ((SP::cPlayer_s00c7_7380*)sphere)->AddToSet(&hint.mInstance);
        ((Strat*)SP::CivModeStrategy())->DoNext(0x308f4ce8, 1);
        playerOwns = true;
        if (SP::GetCurrentGameMode() == 0x1654c04) {
            {
            const MineColor color(GetPlayer()->mColor, 1.0f);
            typedef unsigned int (SP::cSPUIEventLog::*Defined)(unsigned int, unsigned int, const float*, bool, int, void*);
            typedef unsigned int (SP::cSPUIEventLog::*WithColor)(unsigned int id, unsigned int group, const MinePosition* position, const MineColor* color, int, void*);
            const Defined post = &SP::cSPUIEventLog::PostFeedbackEvent;
            (((SP::cSPUIEventLog*)SP::EventLog())->*(WithColor)post)(attacker ? 0x2b34f693 : 0x25fff938, 0xaa9a8ed7, &place->GetPosition(), &color, 0, 0);
            }
            FUN_00e3c7c0(0x35f10b58, (EventKey*)((char*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
                         (EventKey*)&MineKey(0, 0, 0), (EventKey*)&MineKey(0, 0, 0), IdOf(((MineCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mIdentity), 0, 0);
        }
    } else if (cityOwner == previous) {
        FUN_00e3c7c0(0x3d2791ec, (EventKey*)((char*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
                     (EventKey*)&MineKey(0, 0, 0), (EventKey*)&MineKey(0, 0, 0), IdOf(((MineCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mIdentity), 0, 0);
    } else {
        return;
    }

    if (attacker != -1) {
        MessageRef message(new (operator new[](sizeof(MineMessage), "App", 0, 0, 0, 0)) MineMessage);
        message->mID = 0x53836de;
        message->Set(0, attacker);
        message->Set(1, (int)playerOwns);
        message->mX = place->GetPosition().x;
        message->mY = place->GetPosition().y;
        message->mZ = place->GetPosition().z;
        ((MineServer*)SP::MessageServer())->Post(message->mID, message.mpObject, 0);
    }
}

// @ 0x00bff6e0
void CommodityNode::FUN_00bff6e0(int a)
{
    CommodityNode* n = this;
    n->FUN_00bff2d0(a, -1);
    FUN_00bfe530(n);
    void** vt = *(void***)&n->vt2;
    void* world = SP::GonzagoModelWorld();
    (*(void (__thiscall*)(void*, void*))vt[0x28])(&n->vt2, world);
    FUN_00bfeb00(n);
    if (n->m1ec != 3) {
        n->m1ec = 3;
        ((TMR*)n->timer1)->Restart();
    }
    if (n->m288 != 0)
        n->m288->mState = 3;
}

// @ 0x00bff750
void CommodityNode::FUN_00bff750()
{
    CommodityNode* n = this;
    n->m1e7 = 0;
    n->FUN_00bff2d0(-1, -1);
    n->m210 = 0x9c4;
    if (n->m1ec != 5) {
        n->m1ec = 5;
        ((TMR*)n->timer1)->Restart();
    }
    if (n->m288 != 0)
        n->m288->mState = 5;
}

class Tribe;
class RefObject_s00cb_e640;
struct Vec3f_s00cb_e640;
struct cPathArcBuilder_s00cb_e640 {                // defined in SPWeapons.cpp
    void Start(Tribe* owner, RefObject_s00cb_e640* previous, const Vec3f_s00cb_e640* dir, float speed, unsigned char flag);
};
struct S_00cb5bb0 { void f(); };                   // defined in SmallFunctions.cpp: releases the object at +0x1e0

// The mine's update: runs the mine state machine, then ages the three "recently used by" records.
struct cMinePart_s00bff7a0 {                       // the object held at +0x1e0
    virtual void v00(); virtual void Release();    // slot 1
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsDone();                         // slot 11
};
struct cPosition_s00bff7a0 {                       // the spatial part at +0x34 of both objects
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10();
    virtual const Vec3f_s00cb_e640* GetPosition(); // slot 11
    virtual void v12(); virtual void v13();
    virtual void SetPosition(const Vec3f_s00cb_e640* p);   // slot 14
};
struct cOwnerSource_s00bff7a0 {                    // the subobject at +0x508 of the +0x1e0 object
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual unsigned int GetPoliticalID();         // slot 4
};
struct cCargo_s00bff7a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void SetOwner(int id);                 // slot 18
};
// The spatial part of an object, at +0x34.
static __forceinline cPosition_s00bff7a0* SpatialOf_s00bff7a0(void* obj)
{
    return (cPosition_s00bff7a0*)((char*)obj + 0x34);
}
void* FUN_00bfe7a0();                             // 0x00bfe7a0 (MoreSmallFunctions.cpp)

static __forceinline void SetState_s00bff7a0(CommodityNode* n, int state)
{
    if (n->m1ec != state) {
        n->m1ec = state;
        ((TMR*)n->timer1)->Restart();
    }
    if (n->m288 != 0)
        n->m288->mState = state;
}

static __forceinline SP::cCivilization* FindCiv_s00bff7a0(int id)
{
    return SP::NounManager()->GetCivilizationById(id);
}

// @ 0x00bff7a0
void __fastcall FUN_00bff7a0(CommodityNode* n)
{
    cCommunity_s00bf_d9f0* community = (cCommunity_s00bf_d9f0*)n;
    cMinePart_s00bff7a0* part = (cMinePart_s00bff7a0*)n->m1e0;
    int state = n->m1ec;
    bool change = false;
    if (part != 0 && part->IsDone()) {
        cMinePart_s00bff7a0* old = (cMinePart_s00bff7a0*)n->m1e0;
        if (old != 0) {
            n->m1e0 = 0;
            old->Release();
        }
    }
    switch (state) {
    case 0:
        n->m1e7 = 0;
        n->m1e8 = 0;
        n->m1e9 = 0;
        break;
    case 1:
        community->SetupScenery();
        if (n->m1e0 != 0 && !n->m1e7) {
            // the callee ignores it, but retail passes the noun manager in ecx
            typedef cCargo_s00bff7a0* (__thiscall *Create_t)(void*);
            cCargo_s00bff7a0* cargo = ((Create_t)&FUN_00bfe7a0)(SP::NounManager());
            cargo->SetOwner(n->m214);
            cPosition_s00bff7a0* to = SpatialOf_s00bff7a0(cargo);
            to->SetPosition(SpatialOf_s00bff7a0(n->m1e0)->GetPosition());
            ((cPathArcBuilder_s00cb_e640*)cargo)->Start(
                (Tribe*)SP::NounManager()->GetCivilizationById(
                    ((cOwnerSource_s00bff7a0*)((char*)n->m1e0 + 0x508))->GetPoliticalID()),
                (RefObject_s00cb_e640*)n, ((cPosition_s00bff7a0*)&n->vt2)->GetPosition(), 20.0f, 0);
            n->m1e7 = 1;
        }
        if (((SP::cSPTimer*)n->timer1)->GetElapsedTime() > (unsigned)n->m210) {
            n->FUN_00bff2d0(n->m214, 0);
            n->m214 = -1;
            ((S_00cb5bb0*)n)->f();
            { state = 2; change = true; }
        }
        break;
    case 2:
        if (!n->m1e5) {
            community->InitScenery();
            n->m1e5 = 1;
            n->m1e6 = 0;
        } else if (n->m1e6) {
            { state = 3; change = true; }
        }
        break;
    case 3:
        if ((unsigned char)community->HasNoun())
            { state = 4; change = true; }
        break;
    case 4:
        if (!(unsigned char)community->HasNoun())
            { state = 3; change = true; }
        break;
    case 5:
        if (((SP::cSPTimer*)n->timer1)->GetElapsedTime() > (unsigned)n->m210) {
            ((cCargo_s00bff7a0*)n)->SetOwner(-1);
            { state = 6; change = true; }
        }
        break;
    case 6:
        n->m1e5 = 0;
        { state = 0; change = true; }
        break;
    default:
        break;
    }
    if (change)
        SetState_s00bff7a0(n, state);
    if (n->m224 > 0.0f)
        n->m224 -= 0.1f;
    if (n->m224 <= 0.0f || FindCiv_s00bff7a0(n->m218) == 0) {
        n->m218 = -1;
        n->m224 = 0.0f;
    }
    if (n->m228 > 0.0f)
        n->m228 -= 0.1f;
    if (n->m228 <= 0.0f || FindCiv_s00bff7a0(n->m21c) == 0) {
        n->m21c = -1;
        n->m228 = 0.0f;
    }
    if (n->m22c > 0.0f)
        n->m22c -= 0.1f;
    if (n->m22c <= 0.0f || FindCiv_s00bff7a0(n->m220) == 0) {
        n->m220 = -1;
        n->m22c = 0.0f;
    }
}
