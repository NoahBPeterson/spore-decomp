// src/game/SPGonzago/SPCheatObject.cpp -- split out of _at_00bd0000.cpp. File name from evidence: dev build: cCheatObject is in SPGonzago/SPCheatObject.obj (13 of 13 methods).
// Object file: SPGonzago/_at_00bd0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb384[];
extern "C" char g_1467e6c[];
extern "C" char g_1467e80[];
extern "C" char g_1467fc0[];
extern "C" char g_1467fe0[];
extern "C" char g_14680a4[];
extern "C" char g_14680b8[];
extern "C" char g_1468134[] = "CheatObjectMaxOutVehicles";
extern "C" char g_1468150[] = "CheatObjectShowIdColors";
extern "C" char g_1468168[] = "CheatObjectTogglePathGraph";
extern "C" char g_1468184[] = "CheatObjectMotiveAll";
extern "C" char g_146819c[] = "CheatObjectMotiveHappiness";
extern "C" char g_14681b8[] = "CheatObjectMotiveEntertainment";
extern "C" char g_14681d8[] = "CheatObjectMotiveHealth";
extern "C" char g_14681f0[] = "CheatObjectMotiveEnergy";
extern "C" char g_1468208[] = "CheatObjectMotiveHunger";
extern "C" char g_1468220[] = "CheatObjectSetMotivesMid";
extern "C" char g_146823c[] = "CheatObjectSetMotivesMax";
extern "C" char g_1468258[] = "CheatObjectSetMotivesMin";
extern "C" char g_1468274[] = "CheatObjectShowHappinessWindow";
extern "C" char g_1468294[] = "CheatObjectSetMotives";
extern "C" char g_146837c[];
extern "C" char g_1468380[];
extern "C" char g_14683d0[];

#include "game/types.h"
#include "SP/cBuilding.h"
#include "SP/cBuildingCityHall.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSpatialObject.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cCelestialBody.h"
#include "SP/cEllipticalOrbit.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cInteractionTarget.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPVector3.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
struct FieldVec;
struct C_00ac0320 {  // defined in SPGonzago/_at_00ac0000.cpp
    void* F(unsigned int);  // 0x00ac0320
};
struct VarListSerializer {  // defined in SPEngine/SPLoadSaveHelp.cpp
    int GetFields(FieldVec&);  // 0x00695960
};
struct cInteractionTarget {  // defined in SPGonzago/InteractionTarget.cpp
    void FUN_00ac0450();  // 0x00ac0450
};
struct Strm;
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cGameData_s00b1_8600 {  // defined in SPGonzago/SmallFunctions.cpp
    void Read(Strm*);  // 0x00b18600
};
struct cSpatialObject_s00c8_84f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Cast_00c884f0(unsigned int) const;  // 0x00c884f0
};
namespace Simulator {
struct cSpatialObject {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void sub_b2e0();  // 0x00c8b2e0
}; }
struct IStreamB;
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void Write(IStreamB*);  // 0x00b18590
}; }
namespace SP { class cGameInputManager; }
namespace SP { ::SP::cGameInputManager* GameInputManager(); }  // 0x00b3d250
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0

// unnamed retail callees and globals (address in the comment)
extern float gVec3Zero[3];         // 0x0168b66c .. 0x0168b674
extern float gRealOne;             // 0x01485720 (_HK_REAL_ONE)
extern float gScenarioRotation[9]; // 0x0168bc38
extern char cBuildingCityHall_vtable0[];         // 0x014672f0
extern char cBuildingCityHall_vtable1[];         // 0x014672dc
extern char cBuildingCityHall_vtable2[];         // 0x01467218
extern char cBuildingCityHall_vtable3[];         // 0x014671f8
extern char cBuildingCityHall_vtable4[];         // 0x01467190
extern char cBuildingCityHall_vtable5[];         // 0x01467168
extern char cBuildingIndustry_vtable0[];         // 0x01467528
extern char cBuildingIndustry_vtable1[];         // 0x01467514
extern char cBuildingIndustry_vtable2[];         // 0x01467450
extern char cBuildingIndustry_vtable3[];         // 0x01467430
extern char cBuildingIndustry_vtable4[];         // 0x014673c8
extern char cBuildingIndustry_vtable5[];         // 0x014673a4
extern char cBuildingHouse_vtable0[];            // 0x01467768
extern char cBuildingHouse_vtable1[];            // 0x01467754
extern char cBuildingHouse_vtable2[];            // 0x01467690
extern char cBuildingHouse_vtable3[];            // 0x01467670
extern char cBuildingHouse_vtable4[];            // 0x01467608
extern char cBuildingHouse_vtable5[];            // 0x014675e0
extern char cBuildingEntertainment_vtable0[];    // 0x014679a0
extern char cBuildingEntertainment_vtable1[];    // 0x0146798c
extern char cBuildingEntertainment_vtable2[];    // 0x014678c8
extern char cBuildingEntertainment_vtable3[];    // 0x014678a8
extern char cBuildingEntertainment_vtable4[];    // 0x01467840
extern char cBuildingEntertainment_vtable5[];    // 0x0146781c
extern char cBuildingScenario_vtable0[];         // 0x01467c30
extern char cBuildingScenario_vtable1[];         // 0x01467c1c
extern char cBuildingScenario_vtable2[];         // 0x01467b58
extern char cBuildingScenario_vtable3[];         // 0x01467b38
extern char cBuildingScenario_vtable4[];         // 0x01467ad0
extern char cBuildingScenario_vtable5[];         // 0x01467aac
extern "C" void __fastcall ctor_cGonzagoTimer(void* p);      // 0x00b63890
extern "C" void __fastcall dtor_cBuilding(void* p);          // 0x00bd0dd0
extern "C" void _ReadWriteBarrier(void);
extern "C" double  _CIacos(double fValue);
extern "C" char    Fn_0059ab10(float fValue);                             // 0x0059ab10
extern "C" char    Fn_00bfc600(void* pThis, void* pEdx);                  // 0x00bfc600
extern "C" int     GetDamageState(void* pThis, void* pEdx);               // 0x008e7f80
extern float gAimTurnStep;   // 0x0156d708
extern float gAimTurnMax;    // 0x0156d70c
extern float gEffectSize;    // 0x0147b9f0
extern char  gAppTag[];      // 0x01654c05
extern char cTurretVtableVtbl8[];   // 0x013ec458 (interim vptr at +0x08)
extern char cTurretVtable000[];     // 0x01466c50
extern char cTurretVtable008[];     // 0x01475114 (final vptr at +0x08)
extern "C" void __fastcall SetGameDataOwner2(void* pThis, void* pEdx, void* pArg); // 0x00b18550
extern "C" int  __fastcall GetWeaponryLevel(void* pThis, void* pEdx);               // 0x00c317a0
extern "C" void __fastcall SetEffectId(void* pThis, void* pEdx, int nId);           // 0x00c3f160
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s00bd5ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char  gVarTable_A[];        // 0x0156e0c8
extern "C" char  gInteractableSpatialSerializerList[];        // 0x0157a1f8
#pragma warning(disable: 4100)
typedef unsigned int   uint;
#define VT(p, off)     (*(void**)((char*)(*(void**)(p)) + (off)))
struct cVarListSerializer_s00bd_5ea0 {
  uint32_t mData[645];                                   // size 0xa14
  void ctor(void* owner, const void* table, uint id);    // 0x00692f90
  int  Write(void* s);                                   // 0x00692900
  int  Read(void* s);                                    // 0x00693e10
};
struct IRef {
  virtual int AddRef();
  virtual int Release();
};
struct cSPVector3_s00bd_5ea0 { float x, y, z; };
namespace SP {
class cGameData_s00bd_5ea0 : public IRef {
 public:
  char  pad04[8];
  void* mpNext;                  // +0x0c
  void* mpPrev;                  // +0x10
  bool  mIsDestroyed;            // +0x14
  char  pad15[3];
  uint  mID;                     // +0x18
  uint  mDefinitionID;           // +0x1c
  bool  mb20;                    // +0x20
  bool  mb21;                    // +0x21
  char  pad22[2];
  uint  m24;                     // +0x24
  void* mView;                   // +0x28
  IRef* mpGameDataOwner;         // +0x2c
  uint  mPoliticalID;            // +0x30

  cGameData_s00bd_5ea0();                                            // 0x00b18660
  int GetFieldValues(void* vec);                         // 0x00b18420
  uint GetPoliticalID() const;                            // 0x00804830
  uint GetNounID() const;                                 // vtable slot 0x20
  uint GetNounKey() const;                                // vtable slot 0x4c
  void WriteTagged(void* s);                              // 0x00bd6230
  void DtorBody();                                        // 0x00b184c0
};
}
namespace SP {
struct cEllipticalOrbit_s00bd_5ea0 {   // retail size 0x68; +0x38 relative to cCelestialBody
  bool  mNullOrbit;          // +0x00
  char  pad01[3];
  cSPVector3_s00bd_5ea0 mPlaneNormal;   // +0x04
  float mEccentricity;       // +0x10
  cSPVector3_s00bd_5ea0 mPerihelion;    // +0x14
  float mPeriod;             // +0x20
  float a;                   // +0x24
  float a2;                  // +0x28
  float b;                   // +0x2c
  float b2;                  // +0x30
  float c;                   // +0x34
  float c2;                  // +0x38
  float e2;                  // +0x3c
  float area;                // +0x40
  cSPVector3_s00bd_5ea0 planeRelativeXAxis;  // +0x44
  cSPVector3_s00bd_5ea0 planeRelativeYAxis;  // +0x50
  cSPVector3_s00bd_5ea0 centerToFocus;       // +0x5c
};
}
namespace SP {
class cCelestialBody_s00bd_5ea0 : public cGameData_s00bd_5ea0 {
 public:
  enum eType { kUnknownCelestialBody = -1, kStar = 0, kAsteroidBelt = 1, kComet = 2 };

  cCelestialBody_s00bd_5ea0(eType type);                       // 0x00bd6410
  ~cCelestialBody_s00bd_5ea0();                                // 0x00bd6530
  void RemoveOwner();                               // 0x00bd61c0
  void UpdateOrbit();                               // 0x00bd6300
  void UpdatePosition(float dt);                    // 0x00bd6590

  eType            mType;         // +0x34
  cEllipticalOrbit_s00bd_5ea0 mOrbit;        // +0x38
  cSPVector3_s00bd_5ea0       mPosition;     // +0xa0
  float            mRotationRate;  // +0xac
  wchar_t*         mNameBegin;    // +0xb0
  wchar_t*         mNameEnd;      // +0xb4
  wchar_t*         mNameCap;      // +0xb8
  uint             mNameD;        // +0xbc
  IRef*            mEffect;       // +0xc0
  IRef*            mHitSphere;    // +0xc4
  float            mHitSphereSize;// +0xc8
};
}
namespace SP {
class cSpatialObject_s00bd_5ea0 {
 public:
  virtual ~cSpatialObject_s00bd_5ea0();
  bool WriteSpatial(void* s) const;                 // 0x00c88a90
  bool ReadSpatial(void* s);                        // 0x00c88b00
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();

  cSpatialObject_s00bd_5ea0();                                 // 0x00c89630
  char pad80[0x6c];
  bool mbSpatialFlag;                               // +0x70 (retail)
  char pad71[0x63];                                 // -> retail size 0xd4
};
}
namespace SP {
class cInteractionTarget_s00bd_5ea0 {
 public:
  virtual ~cInteractionTarget_s00bd_5ea0();
  virtual void* AsInterface(uint id);
  virtual void RemoveInteraction(void* i);
  virtual void AddInteraction(void* i);
  virtual void Shutdown();
  virtual int Release();
  cInteractionTarget_s00bd_5ea0();                             // 0x00ac03d0
  char pad04[0x14];                                 // -> retail size 0x18
};
}
namespace SP {
class cCheatObject : public cGameData_s00bd_5ea0, public cSpatialObject_s00bd_5ea0, public cInteractionTarget_s00bd_5ea0 {
 public:
  cCheatObject();                                   // 0x00bd6a80
  ~cCheatObject();                                  // 0x00bd6c10
  void BindCheatHandlers();                         // 0x00bd6c60
  void DtorBases();                                 // 0x00bd6750
  void* QueryInterface(uint id);                    // 0x00bd6770
  void WriteBody(void* s) const;                    // 0x00bd67c0
  void ReadBody(void* s);                           // 0x00bd6810
  int GetFieldValuesAll(void* vec);                 // 0x00bd6b10
  IRef* mpDataObject;                               // +0x120
  bool  mFlag124;                                   // +0x124
  char  pad125[3];
};
}
using SP::cGameData_s00bd_5ea0;
using SP::cCelestialBody_s00bd_5ea0;
using SP::cCheatObject;
#define VT_cCheatObject0   ((void*)g_14680b8)
#define VT_cCheatObject1   ((void*)g_14680a4)
#define VT_cCheatObject2   ((void*)g_1467fe0)
#define VT_cCheatObject3   ((void*)g_1467fc0)
struct ICheatSink {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
  virtual void RegPart(uint id, const char* name);   // vtable slot 0x40
};
#define gCheatCmd0 ((const char*)g_1468294)
#define gCheatCmd1 ((const char*)g_1468274)
#define gCheatCmd2 ((const char*)g_1468258)
#define gCheatCmd3 ((const char*)g_146823c)
#define gCheatCmd4 ((const char*)g_1468220)
#define gCheatCmd5 ((const char*)g_1468208)
#define gCheatCmd6 ((const char*)g_14681f0)
#define gCheatCmd7 ((const char*)g_14681d8)
#define gCheatCmd8 ((const char*)g_14681b8)
#define gCheatCmd9 ((const char*)g_146819c)
#define gCheatCmdA ((const char*)g_1468184)
#define gCheatCmdB ((const char*)g_1468168)
#define gCheatCmdC ((const char*)g_1468150)
#define gCheatCmdD ((const char*)g_1468134)
extern uint gCheatHandlerIds[3];  // 0x01468128
namespace SP {
class cGonzagoSubsystem_s00bd_5ea0 {
 public:
  void Construct();                                 // 0x00b5b960
  char m00[0x1c];
};
}
// ---- items of slice s00bd5ea0 end

// @ 0x00bd6750
void SP::cCheatObject::DtorBases()
{
  ((::cInteractionTarget*)((char*)this + 0x108))->FUN_00ac0450();
  ((Simulator::cSpatialObject*)((char*)this + 0x34))->sub_b2e0();
}

// @ 0x00bd6770
void* SP::cCheatObject::QueryInterface(uint id)
{
  if (id == 0x2a37e34)
    return this;
  void* r = ((::C_00ac0320*)((char*)this + 0x108))->F(id);
  if (r == 0) {
    r = ((cGameData_s00b1_8460*)this)->AsInterface(id);
    if (r == 0)
      r = ((cSpatialObject_s00c8_84f0*)((char*)this + 0x34))->Cast_00c884f0(id);
  }
  return r;
}

// @ 0x00bd67c0
void SP::cCheatObject::WriteBody(void* stream) const
{
  cVarListSerializer_s00bd_5ea0 s;
  ((cSpatialObject_s00bd_5ea0*)((char*)this + 0x34))->WriteSpatial(stream);
  ((SP::cGameData_s00b1_81d0*)this)->Write((IStreamB*)stream);
  s.ctor((void*)this, gVarTable_A, 0x1a80d26);
  s.Write(stream);
}

// @ 0x00bd6810
void SP::cCheatObject::ReadBody(void* stream)
{
  cVarListSerializer_s00bd_5ea0 s;
  ((cSpatialObject_s00bd_5ea0*)((char*)this + 0x34))->ReadSpatial(stream);
  ((cGameData_s00b1_8600*)this)->Read((Strm*)stream);
  s.ctor(this, gVarTable_A, 0x1a80d26);
  s.Read(stream);
}

// @ 0x00bd6a80
SP::cCheatObject::cCheatObject()
{
  *(void**)this = VT_cCheatObject0;
  *(void**)((char*)this + 4) = VT_cCheatObject1;
  *(void**)((char*)this + 0x34) = VT_cCheatObject2;
  *(void**)((char*)this + 0x108) = VT_cCheatObject3;
  *(IRef* volatile*)&mpDataObject = 0;
  *(bool volatile*)&((cSpatialObject_s00bd_5ea0*)((char*)this + 0x34))->mbSpatialFlag = false;
  IRef* p = *(IRef* volatile*)&mpDataObject;
  if (p) {
    mpDataObject = 0;
    ((void(__thiscall*)(IRef*))VT(p, 4))(p);
  }
}

// @ 0x00bd6b10
int SP::cCheatObject::GetFieldValuesAll(void* vec)
{
  cVarListSerializer_s00bd_5ea0 s;
  int n = GetFieldValues(vec);
  s.ctor((char*)this + 0x34, gInteractableSpatialSerializerList, 0x1a80d26);
  return ((::VarListSerializer*)&s)->GetFields((*(FieldVec*)(vec))) + n;
}

// @ 0x00bd6c60
void SP::cCheatObject::BindCheatHandlers()
{
  ICheatSink* gm = (ICheatSink*)SP::GameInputManager();
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f40, gCheatCmd0);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f44, gCheatCmd1);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f41, gCheatCmd2);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f43, gCheatCmd3);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f42, gCheatCmd4);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f46, gCheatCmd5);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f47, gCheatCmd6);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f48, gCheatCmd7);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f49, gCheatCmd8);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f4a, gCheatCmd9);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f4b, gCheatCmdA);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f45, gCheatCmdB);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f4c, gCheatCmdC);
  ((void(__thiscall*)(ICheatSink*, uint, const char*))VT(gm, 0x40))(gm, 0x1f4d, gCheatCmdD);

  char* handler = (char*)this - 4;
  void* ms = SP::MessageServer();
  *(void**)((char*)this + 0x20) = ms;
  *(void**)((char*)this + 0x24) = handler;
  *(void**)((char*)this + 0x28) = (void*)&gCheatHandlerIds;
  *(uint*)((char*)this + 0x2c) = 3;
  *(uint*)((char*)this + 0x30) = 0;
  if (ms != 0 && handler != 0) {
    for (uint i = 0; i < 3; ++i)
      ((void(__thiscall*)(void*, char*, uint))VT(ms, 0x24))(ms, handler, gCheatHandlerIds[i]);
  }
}

// globals this file uses, with the values the game starts with
uint gCheatHandlerIds[3] = { 0x2a650a0u, 0x1a0219eu, 0x2a650a1u };  // 0x01468128
