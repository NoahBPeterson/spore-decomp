// src/game/SPGonzago/SPCelestialBody.cpp -- migrated from slice(s) s0132abc0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCelestialBody.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
extern "C" char g_13eb384[];
extern "C" char g_1467e6c[];
extern "C" char g_1467e80[];
extern "C" char g_1467fc0[];
extern "C" char g_1467fe0[];
extern "C" char g_14680a4[];
extern "C" char g_14680b8[];
extern "C" char g_1468134[];
extern "C" char g_1468150[];
extern "C" char g_1468168[];
extern "C" char g_1468184[];
extern "C" char g_146819c[];
extern "C" char g_14681b8[];
extern "C" char g_14681d8[];
extern "C" char g_14681f0[];
extern "C" char g_1468208[];
extern "C" char g_1468220[];
extern "C" char g_146823c[];
extern "C" char g_1468258[];
extern "C" char g_1468274[];
extern "C" char g_1468294[];
extern "C" char g_146837c[];
extern "C" char g_1468380[];
extern "C" char g_14683d0[];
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
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct WString_00694c80;
void F_01397890_12_2(char const *, void *);  // 0x00694c80
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
void FormatVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695010
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
void NoOp();  // 0x00c2e4e0
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930f0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
namespace eastl { class allocator; }
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace SP {
struct cTransform {  // defined in SPEngine/SPAppGameModelDescription.cpp
    void RotateZ(float);  // 0x007d1ac0
}; }
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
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

// ---- items of slice s0132abc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0132_abc0; 
}
typedef eastl::string8_s0132_abc0 string8_s0132_abc0;
typedef bool (*ReadFunction_t)(void*, void*);
typedef bool (*WriteFunction_t)(void*, void*);
typedef void (*ReadTextFunction_t)(const string8_s0132_abc0&, void*);
typedef void (*WriteTextFunction_t)(char*, void*);
typedef bool (*ValidateFunction_t)();
typedef bool (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(void*);
typedef void (*SetDefaultFunction_t)(void*);
struct Attribute
{
    // Offset is written last, after every callback slot -- matches the binary.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(void*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized by the constructor
    /* 10h */ int field_10;   // not initialized by the constructor
    /* 14h */ int field_14;   // not initialized by the constructor
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
struct TType{}; struct TPosition{}; struct TRotationRate{}; struct TName{}; struct THitSphereSize{};
// identical for every attribute type: the linker folded them into one function at 0x00b1fbf0
template<typename T> __declspec(noinline) bool Valid() { return true; }
extern "C" bool FUN_00b8db30(void*, void*) throw(...);                                     // 0x00b8db30
extern "C" bool FUN_00b8db50(void*, void*) throw(...);                                    // 0x00b8db50
bool Valid_00b8db10();                                                // 0x00b8db10
namespace Simulator { class ISerializerReadStream; bool ReadInt32x3(ISerializerReadStream*, void*); }                                     // 0x00b6e3a0
extern "C" bool FUN_00ac88f0(void*, void*) throw(...);                                    // 0x00ac88f0
extern "C" bool FUN_00ac87c0(void*, void*) throw(...);                                     // 0x00ac87c0
extern "C" bool FUN_00ac87f0(void*, void*) throw(...);                                    // 0x00ac87f0
extern "C" void AssignVariantString8(char*, void*) throw(...);                                // 0x00694c10
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sCelestialBodyAttributes[6];
#define ADD_ATTR(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&TABLE[IDX] = a; }
// ---- items of slice s0132abc0 end

// ---- items of slice s00bd5ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gPos_168bc90[3];      // 0x0168bc90 (0,0,0)
extern wchar_t gEmptyString16[];   // 0x01667bac
float gOrbitAngle_156def8 = 3.1415927f;   // 0x0156def8
float gOrbitUp_156defc[3] = { 0.0f, 0.0f, 1.0f };       // 0x0156defc
float gOrbitBasis_168bcc4[9];    // 0x0168bcc4
float gOrbitEye_168bce8[3];      // 0x0168bce8
#pragma warning(disable: 4100)
typedef unsigned int   uint;
#define VT(p, off)     (*(void**)((char*)(*(void**)(p)) + (off)))
struct Brush_s00fe_8630;  // defined in SPGonzago/_at_00fe0000.cpp
cSPVector3 Brush_f8780(const cSPVector3& position, const cSPVector3& center, Brush_s00fe_8630* self, float angle); // 0x00fe8780
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromDirections(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& from, const rw::math::fpu::Vector3Template<float, 0>& to); }  // 0x0069b1c0
struct cXform { };                    // 0x007d1ac0 (__thiscall)
struct cRandomLinearCongruential {                            // RNG singleton @0x01601760
};
struct IRef {
  virtual int AddRef();
  virtual int Release();
};
namespace SP {
class cGameData_s00b1_81d0 : public IRef {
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

  cGameData_s00b1_81d0();                                            // 0x00b18660
  int GetFieldValues(void* vec);                         // 0x00b18420
  uint GetPoliticalID() const;                            // 0x00804830
  uint GetNounID() const;                                 // vtable slot 0x20
  uint GetNounKey() const;                                // vtable slot 0x4c
  void WriteData(void* s) const;                          // 0x00b18590
  void ReadData(void* s);                                 // 0x00b18600
  void WriteTagged(void* s);                              // 0x00bd6230
  void DtorBody();                                        // 0x00b184c0
  void* AsInterfaceQuery(uint id);                        // 0x00b18460
};
}
namespace SP {
struct cEllipticalOrbit_s00bd_5ea0 {   // retail size 0x68; +0x38 relative to cCelestialBody
  bool  mNullOrbit;          // +0x00
  char  pad01[3];
  Vector3 mPlaneNormal;   // +0x04
  float mEccentricity;       // +0x10
  Vector3 mPerihelion;    // +0x14
  float mPeriod;             // +0x20
  float a;                   // +0x24
  float a2;                  // +0x28
  float b;                   // +0x2c
  float b2;                  // +0x30
  float c;                   // +0x34
  float c2;                  // +0x38
  float e2;                  // +0x3c
  float area;                // +0x40
  Vector3 planeRelativeXAxis;  // +0x44
  Vector3 planeRelativeYAxis;  // +0x50
  Vector3 centerToFocus;       // +0x5c
};
}
namespace SP {
class cCelestialBody_s00bd_5ea0 : public cGameData_s00b1_81d0 {
 public:
  enum eType { kUnknownCelestialBody = -1, kStar = 0, kAsteroidBelt = 1, kComet = 2 };

  cCelestialBody_s00bd_5ea0(eType type);                       // 0x00bd6410
  ~cCelestialBody_s00bd_5ea0();                                // 0x00bd6530
  void RemoveOwner();                               // 0x00bd61c0
  void UpdateOrbit();                               // 0x00bd6300
  void SetBrightness(float dt);                    // 0x00bd6590

  eType            mType;         // +0x34
  cEllipticalOrbit_s00bd_5ea0 mOrbit;        // +0x38
  Vector3       mPosition;     // +0xa0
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
  void DtorBody();                                  // 0x00c8b2e0
  void* AsInterfaceQuery(uint id);                  // 0x00c884f0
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
  void DtorBody();                                  // 0x00ac0450
  void* QueryInterfaceHere(uint id);                // 0x00ac0320
  char pad04[0x14];                                 // -> retail size 0x18
};
}
namespace SP {
class cCheatObject : public cGameData_s00b1_81d0, public cSpatialObject_s00bd_5ea0, public cInteractionTarget_s00bd_5ea0 {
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
using SP::cGameData_s00b1_81d0;
using SP::cCelestialBody_s00bd_5ea0;
using SP::cCheatObject;
#define VT_cCelestialBody0 g_1467e80
#define VT_cCelestialBody1 g_1467e6c
struct Matrix3f {
  float m[9];
};
struct OrbitFrame {
  unsigned short mFlags;    // +0x00
  unsigned short mSerial;   // +0x02
  Vector3 mOrigin;       // +0x04
  Matrix3f mBasis;          // +0x10
};
namespace SP {
class cGonzagoSubsystem_s00bd_5ea0 {
 public:
  void Construct();                                 // 0x00b5b960
  char m00[0x1c];
};
}
// ---- items of slice s00bd5ea0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern AttrSlot sCelestialBodyAttributes[6];

struct OrbitVec {
  float x, y, z;
  OrbitVec() {}
  OrbitVec(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
  OrbitVec(const OrbitVec& v) : x(v.x), y(v.y), z(v.z) {}
};
inline OrbitVec OrbitScale(const OrbitVec& v, float s) { return OrbitVec(v.x * s, v.y * s, v.z * s); }
inline OrbitVec OrbitAdd(const OrbitVec& a, const OrbitVec& b) { return OrbitVec(a.x + b.x, a.y + b.y, a.z + b.z); }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
// @ 0x00bd6300
void SP::cCelestialBody_s00bd_5ea0::UpdateOrbit()
{
  double nrange = -(double)gOrbitAngle_156def8;
  double range = gOrbitAngle_156def8;
  double angle = SP::sMathRandom.RandomDoubleUniform() * (range - nrange) + nrange;
  if (angle >= range)
    angle = range;
  else if (angle < nrange)
    angle = nrange;
  const float& ecc = mOrbit.mEccentricity;
  const float ca = (float)cos(angle);
  const float r = mOrbit.a * (1.0f - mOrbit.e2) / (ecc * ca + 1.0f);
  const float x = r * ca;
  const float y = (float)(r * sin(angle));
  const OrbitVec p = OrbitAdd(OrbitScale((const OrbitVec&)mOrbit.planeRelativeXAxis, x), OrbitScale((const OrbitVec&)mOrbit.planeRelativeYAxis, y));
  mPosition.x = p.x;
  mPosition.y = p.y;
  mPosition.z = p.z;
}

// @ 0x00bd6410
SP::cCelestialBody_s00bd_5ea0::cCelestialBody_s00bd_5ea0(cCelestialBody_s00bd_5ea0::eType type)
{
  *(void**)this = VT_cCelestialBody0;
  *(void**)((char*)this + 4) = VT_cCelestialBody1;
  mType = type;
  mOrbit.mNullOrbit = true;
  mPosition.x = gPos_168bc90[0];
  mPosition.y = gPos_168bc90[1];
  mPosition.z = gPos_168bc90[2];
  *(float volatile*)&mRotationRate = 0.0f;
  *(wchar_t* volatile*)&mNameBegin = gEmptyString16;
  *(wchar_t* volatile*)&mNameEnd = gEmptyString16;
  *(wchar_t* volatile*)&mNameCap = gEmptyString16 + 1;
  *(IRef* volatile*)&mEffect = 0;
  *(IRef* volatile*)&mHitSphere = 0;
  *(float volatile*)&mHitSphereSize = 1.0f;
  if (type == kStar) {
    mPosition = *(const Vector3*)gPos_168bc90;
    mOrbit.mNullOrbit = true;
  }
}

// @ 0x00bd6590
void SP::cCelestialBody_s00bd_5ea0::SetBrightness(float dt)
{
  {
    (cSPVector3&)mPosition = Brush_f8780((const cSPVector3&)mPosition, *(const cSPVector3*)gPos_168bc90, (Brush_s00fe_8630*)&mOrbit, dt);
  }

  if (mEffect == 0)
    return;
  if (!((char(__thiscall*)(IRef*))VT(mEffect, 0x10))(mEffect))
    return;

  struct TransformFrame {
    unsigned short mFlags;
    unsigned short mSerial;
    Vector3 mOrigin;
    float mScale;
    Matrix3f mBasis;
  };

  TransformFrame frame;
  frame.mFlags = 0;
  frame.mSerial = 0;
  frame.mOrigin.x = gOrbitEye_168bce8[0];
  frame.mOrigin.y = gOrbitEye_168bce8[1];
  frame.mOrigin.z = gOrbitEye_168bce8[2];
  frame.mScale = 1.0f;
  ((rw::math::fpu::Matrix33Template<float, 0>*)&frame.mBasis)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(gOrbitBasis_168bcc4)));
  ((void(__thiscall*)(IRef*, TransformFrame*))VT(mEffect, 0x20))(mEffect, &frame);

  if (mType == kComet) {
    Vector3 up;
    void* n = SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&up, (rw::math::fpu::Vector3Template<float, 0> const*)&mPosition);
    Matrix3f tmp2;
    SP::Matrix3FromDirections((rw::math::fpu::Matrix33Template<float, 0>*)&tmp2, (const rw::math::fpu::Vector3Template<float, 0>&)gOrbitUp_156defc, *(const rw::math::fpu::Vector3Template<float, 0>*)n);
    frame.mBasis = tmp2;
    frame.mFlags |= 2;
    frame.mSerial++;
  } else if (mRotationRate != 0.0f) {
    frame.mFlags |= 4;
    frame.mSerial++;
    frame.mOrigin = *(Vector3*)gPos_168bc90;
    ((SP::cTransform*)&frame)->RotateZ(mRotationRate * dt);
  }

  frame.mOrigin = mPosition;
  IRef* eff = mEffect;
  frame.mFlags |= 4;
  frame.mSerial++;
  _ReadWriteBarrier();
  ((void(__thiscall*)(IRef*, TransformFrame*))VT(eff, 0x18))(eff, &frame);
}

// @ 0x0132b6b0
void FUN_0132b6b0()
{
    ADD_ATTR(sCelestialBodyAttributes, 0, "mType", 0x038cfe0e, 0x34, (bool (__cdecl*)(void*, void*))&Simulator::ReadInt32, (bool (__cdecl*)(void*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0132_abc0&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32, Valid<TType>, Simulator::ToXmlInt32)
    ADD_ATTR(sCelestialBodyAttributes, 1, "mOrbit", 0x038cfe26, 0x38, FUN_00b8db30, FUN_00b8db50, (void (__cdecl*)(const string8_s0132_abc0&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, Valid_00b8db10, Simulator::ToXmlObjectPtr)
    ADD_ATTR(sCelestialBodyAttributes, 2, "mPosition", 0x038cfe48, 0xa0, (bool (__cdecl*)(void*, void*))&Simulator::ReadInt32x3, (bool (__cdecl*)(void*, void*))&Simulator::WriteInt32x3, (void (__cdecl*)(const string8_s0132_abc0&, void*))&ParseVector3, (void (__cdecl*)(char*, void*))&FormatVector3, Valid<TPosition>, Simulator::ToXmlInt32x3)
    ADD_ATTR(sCelestialBodyAttributes, 3, "mRotationRate", 0x038cfe5c, 0xac, (bool (__cdecl*)(void*, void*))&Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)(const string8_s0132_abc0&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, Valid<TRotationRate>, Simulator::ToXmlFloat)
    ADD_ATTR(sCelestialBodyAttributes, 4, "mName", 0x038cfe6d, 0xb0, FUN_00ac87c0, FUN_00ac87f0, (void (__cdecl*)(const string8_s0132_abc0&, void*))&F_01397890_12_2, AssignVariantString8, Valid<TName>, Simulator::ToXmlInt32x4)
    ADD_ATTR(sCelestialBodyAttributes, 5, "mHitSphereSize", 0x038e5030, 0xc8, (bool (__cdecl*)(void*, void*))&Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)(const string8_s0132_abc0&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat, Valid<THitSphereSize>, Simulator::ToXmlFloat)
}

// globals this file uses, with the values the game starts with
AttrSlot sCelestialBodyAttributes[6];  // 0x0156df10
