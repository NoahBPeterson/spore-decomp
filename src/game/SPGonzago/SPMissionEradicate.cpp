// src/game/SPGonzago/SPMissionEradicate.cpp -- migrated from slice(s) s0133ed00, s00c4fe60, s00c4ef00, s00c4dbf0, s00c4bc00 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionEradicate.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" wchar_t g_13f01bc[];
extern "C" char g_146e248[];   // 0x0146e248 vtbl_Simulator::cMissionEradicate
extern "C" char g_146e238[];   // 0x0146e238
extern "C" char g_146e228[];   // 0x0146e228

#include "game/types.h"
#include "eastl/string.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cSPMissionBase.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPollinator.h"
#include "SP/cSPMission.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPUIEventLog.h"
#include "EA/Variant.h"
#include "SP/cCombatant.h"
#include "SP/cSPCreatureBase.h"
#include "eastl/vector.h"
#include "EA/AutoRefCount.h"
namespace EA { namespace Trace { class ILogReporter; } template <class T> class AutoRefCount; }
namespace eastl { struct sp_vector_allocator; }
int __cdecl GetUniverseContext();  // 0x01021080
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cHerd.h"
#include "cSPVector3.h"
#include "SPGonzago/StandInCallees.h"
#include <new>
using SP::cPollinator;
struct MissionWideString;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct O_00c48e50 {  // defined in SPGonzago/SmallFunctions.cpp
    void push(unsigned int);  // 0x00c48e50
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
namespace SP { void* CastingManager(); }  // 0x00b3d480
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
    void GetText(MissionWideString*, int);  // 0x00c487d0
};
namespace s00c47e20 {  // SPGonzago/SPMission.cpp
struct cPlanet;
struct tGenerationPreferences;
struct cSPMission { cPlanet* PickPlanet(tGenerationPreferences* prefs); };  // 0x00c47e20
}
struct cStarRecordVector_s00ae_6970 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ae6970
};
struct cCreatureBase_s00c0_3180 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetEmpireID();  // 0x00c03180
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct MC_s00bb_9b80 {  // defined in SPGonzago/SmallFunctions.cpp
    void* f_00bb9b80();  // 0x00bb9b80
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct cSPMissionFlight101 {  // defined in SPGonzago/SPMissionFlight101.cpp
    void ValidateHerds();  // 0x00c55ca0
    char mPad000[0x240];
    eastl::vector<SP::cHerd*, eastl::sp_vector_allocator> mHerds;  // +0x240
};
struct cSPVector3;
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 { __declspec(noalias) void DoInsertValue(T* pos, const T& value); };  // 0x004b5ad0
} }
extern wchar_t gEmptyString16[];  // 0x01667bac
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380
struct MissionWideStringAlloc;
struct MissionGameObject {  // defined in SPGonzago/SPMission.cpp
    void RegisterIds_c44b80();  // 0x00c44b80
    void UnregisterIds_c44bd0();  // 0x00c44bd0
};
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
struct GameCreature {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00aca360(void*);  // 0x00aca360
};
struct HashTableCtl {  // defined in SPGonzago/_at_00ba0000.cpp
    HashTableCtl* Reset();  // 0x00ba7bd0
};
struct TwoArrayOwner {  // defined in SPGonzago/_at_00ba0000.cpp
    void Free();  // 0x00ba8220
};
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    unsigned int CalculateDuration();  // 0x00c45a10
};
struct SPObject {  // defined in SPGonzago/SPMission.cpp
    int GetTagString(unsigned int, MissionWideStringAlloc*);  // 0x00c491c0
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
void AddInfectedAnimalsToHerd(void*, void*, int, unsigned int, unsigned int);  // 0x00fefbb0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
#pragma warning(disable : 4100)

// ---- items of slice s00c4bc00 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct tGridPos {
    uint32_t mA;                                        // +0x00
    uint32_t mB;                                        // +0x04
    uint32_t mC;                                        // +0x08
};
}
namespace SP {
class IProperty;
}
namespace SP {
}
namespace SP {
struct tUShortVector {
    uint16_t* mpBegin;                                  // +0x00
    uint16_t* mpEnd;                                    // +0x04
    uint16_t* mpCapacity;                               // +0x08
};
}
namespace SP {
class cSPMissionBase_s00c4_bc00 {
public:
    void SetSerializer();                               // 0x00c2e4e0
    void TriggerUIUpdate();                             // 0x00c47d80
    void FUN_00c48db0(tUShortVector* pVector);          // 0x00c48db0

    uint8_t      pad000[0x180];                         // +0x000 .. +0x17f
    IProperty*   mpMissionKey;                          // +0x180
    uint8_t      pad184[0x6c];                          // +0x184 .. +0x1ef
    int32_t      mState;                                // +0x1f0
};
}
namespace SP {
class cSPMissionEradicate : public cSPMissionBase_s00c4_bc00 {
public:
    uint32_t GetDiseaseEffectID();
};
}
// ---- items of slice s00c4bc00 end

// ---- items of slice s00c4dbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
namespace SP {
class ThisStubs
{
  public:
    void  A();               // 0x00c48e90 cGenericPressureEvent ctor
    void  B();               // 0x00c47680 cSPMission dtor
    bool  Init();            // 0x00c4ad50
    bool  IsActive();        // 0x00c44c80
    u32   ReadTargetType();  // 0x00c45b40
    void* GetPlanetRec(int); // 0x00c474b0
    float ReadMinRange();    // 0x00c45b80
    float ReadMaxRange();    // 0x00c45bd0
    int   ReadNumJumps();    // 0x00c45c20
    void  BaseInitA();       // 0x00c44b80
    void  BaseInitB();       // 0x00c44bd0
    void  SetSerializer();   // 0x00c2e4e0
    void  GetText(int key, void* out);   // 0x00c487d0
    void  GetUITitle(void* out);         // 0x00c48d40
    void* PickPlanet(void* a);           // 0x00c47e20
    int   Update(int a);                 // 0x00c478b0
    void  SetText(void* a);              // 0x0057cb60 eastl wstring operator=
    void  vt14c(int a);                  // mission list register
    void  vt150(int a);                  // mission list register
    void  MoveNestInit(void* a, void* b);  // 0x00c4db90
    void  PostInit();                    // 0x00c4a0c0
};
}
// ---- items of slice s00c4dbf0 end

// ---- items of slice s00c4ef00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gNegOne;                                   // 0x013eb1bc (-1.0f)
typedef unsigned int  uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
#define VT(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
struct Key { uint mA, mB, mC; };                    // 12 bytes
struct WString {
  wchar_t* mpBegin;         // +0x00
  wchar_t* mpEnd;           // +0x04
  bool empty() const { return mpBegin == mpEnd; }
  WString& operator=(const WString& x) {
    if (&x != this)
      ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
struct UintVec {
  uint* mpBegin;            // +0x00
  uint* mpEnd;              // +0x04
  uint* mpCap;              // +0x08
  void push_back(const uint& v) {
    uint* end = mpEnd;
    if (end < mpCap) {
      mpEnd = end + 1;
      if (end)
        *end = v;
    } else {
      ((SpUIntVector*)this)->DoInsertValue(end, v);
    }
  }
};
struct PtrVec {
  void** mpBegin;           // +0x00
  void** mpEnd;             // +0x04
  void** mpCap;             // +0x08
  void   erase(void** first, void** last)    // 0x00e25bd0 (thiscall, ret 8)
  {
    typedef EA::AutoRefCount<EA::Trace::ILogReporter> Ref;
    ((eastl::vector<Ref, eastl::sp_vector_allocator>*)this)->erase((Ref*)first, (Ref*)last);
  }
  uint   size() const { return (uint)(mpEnd - mpBegin); }
};
struct cProperty {
  char   pad00[0x12];       // +0x00..0x11
  ushort m12;               // +0x12
  bool*  GetBool()          // 0x0041e920
  {
    return ((EA::Variant*)this)->GetBool();
  }
};
struct PickReq {
  int    mType;             // +0x00
  int    mA4;               // +0x04
  int    mA8;               // +0x08
  char   pad0c[2];          // +0x0c..0x0d
  uchar  m0e;               // +0x0e
};
struct cSpeciesManager {
};
uint gKeyG1;                       // 0x016901c4
uint gKeyG2;                       // 0x016901c8
uint gKeyG3;                       // 0x016901cc
struct WStringN {
  wchar_t* mpBegin;         // +0x00
  wchar_t* mpEnd;           // +0x04
  wchar_t* mpCap;           // +0x08
  int mAllocator;           // +0x0c  eastl allocator slot (never written here)
};
void* __cdecl   FUN_00ffbe50();                         // 0x00ffbe50
rw::math::fpu::Vector3Template<float, 0>* RandomDirection3(rw::math::fpu::Vector3Template<float, 0>* out);  // 0x00b7e560
struct cGenericPressureEvent {
  void InitBase();                                    // 0x00c48e90
};
struct cSPMission : public cGenericPressureEvent {
  int    UpdateBase(int dt);                          // 0x00c478b0
  bool   Init();                                      // 0x00c4ad50
  __forceinline void* PickPlanet(void* req)           // 0x00c47e20
  {
    return ((s00c47e20::cSPMission*)this)->PickPlanet((s00c47e20::tGenerationPreferences*)req);
  }
};
struct cEradicateTarget {
  char pad00[0x2c];         // +0x0000
  uint mFlags2c;            // +0x002c
  char pad30[0xa0];         // +0x0030..0x00cf
  int  mD0;                 // +0x00d0
  int  mD4;                 // +0x00d4
};
struct cSPMissionEradicate_s00c4_ef00 : cSPMission {
  void*  mpVtbl0;           // +0x000
  void*  mpVtbl1;           // +0x004
  char   mPad008[0x1c];     // +0x008..0x023
  uint   mPoliticalID;      // +0x024
  char   mPad028[0x0c];     // +0x028..0x033
  void*  mpVtbl2;           // +0x034
  char   mPad038[0x40];     // +0x038..0x077
  uint   mMissionID;        // +0x078
  char   mPad07c[0xb4];     // +0x07c..0x12f
  uint   mFlags130;         // +0x130
  UintVec mVec134;          // +0x134
  char   mPad140[0x0c];     // +0x140..0x14b
  WString mDesc14c;         // +0x14c
  char   mPad154[0x18];     // +0x154..0x16b
  void*  mp16c;             // +0x16c
  Key    mKey170;           // +0x170
  void*  mp17c;             // +0x17c
  void*  mp180;             // +0x180
  char   mPad184[0x6c];     // +0x184..0x1ef
  uint   mMissionType;      // +0x1f0
  uint   mState;            // +0x1f4
  int    m1f8;              // +0x1f8
  int    m1fc;              // +0x1fc
  int    m200;              // +0x200
  int    m204;              // +0x204
  int    m208;              // +0x208
  int    m20c;              // +0x20c
  int    m210;              // +0x210
  char   mBool214;          // +0x214
  char   mPad215[3];        // +0x215..0x217
  int    mAlertEvent;       // +0x218
  int    mWarningEvent;     // +0x21c
  PtrVec mVec220;           // +0x220

  void* Init();                                       // 0x00c4f7b0
  void GetUIMediumDescription(void* out);             // 0x00c4ef00
  void GetUILongDescription(void* out);               // 0x00c4ef90
  char CheckType();                                   // 0x00c4f060
  float FUN_00c4f0e0(cEradicateTarget* t, void* p2);  // 0x00c4f0e0
  float FUN_c44d00(cEradicateTarget* t, void* p2);    // 0x00c44d00
  void  ReturnForRewards();                               // 0x00c4f160
  void  ValidateHerds();                              // 0x00c4f220
  void  FUN_00c4f320();                               // 0x00c4f320
  char  FUN_00c4f4e0();                               // 0x00c4f4e0
  int   Update(int dt);                               // 0x00c4f750
  void  GetUIShortDescription(void* out);             // 0x00c4f890
  void  PostAlertEvent();                             // 0x00c4f960
  void  PostWarningEvent();                           // 0x00c4f9d0
  int   FUN_00c44c70();                               // 0x00c44c70
  __declspec(noinline) void FUN_00c4ecf0();           // 0x00c4ecf0
  __declspec(noinline) void FUN_00c4ec90();           // 0x00c4ec90
  __declspec(noinline) void FUN_00c4ecc0();           // 0x00c4ecc0
  __declspec(noinline) void ValidateWarningEvent();                 // 0x00c4ed20
  __declspec(noinline) void SetSubstate(int v);          // 0x00c4eec0
  __declspec(noinline) void OnCombatantKilled(void* combatant);  // 0x00c4fe60
  __declspec(noinline) void OnCityDestroyed(void* arg);          // 0x00c50190
  __declspec(noinline) void OnPlanetDeactivate();     // 0x00c505a0
  void  UpdateEventLog();                               // 0x00c4fa40
  void  OnPlanetActivate();                           // 0x00c50600
  void  OnAbduction(void* arg);                       // 0x00c4fc00
  void  DestroyHerds();                               // 0x00c504a0
  bool  GetClosestDiseasedAnimal(const rw::math::fpu::Vector3Template<float, 0>& from,
                                 rw::math::fpu::Vector3Template<float, 0>& out);  // 0x00c50300
};
extern "C" SP::cGameNounManager* __cdecl SpaceGameGet() throw(...);        // 0x01002bd0
extern "C" void* __cdecl Pollinator_0067cb30() throw(...);                           // 0x0067cb30
extern "C" void* __cdecl  FUN_01021240() throw(...);                          // 0x01021240
void* __cdecl  FUN_01021260();                          // 0x01021260
void  __cdecl  FUN_00feff80(void*, int, int, int, uint, uint, void*);    // 0x00feff80
void  __stdcall FUN_00d01790(int);                      // 0x00d01790
char  __fastcall FUN_00c46790(void* self);              // 0x00c46790
struct cTribeLike {
};
// ---- items of slice s00c4ef00 end

// ---- items of slice s00c4fe60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_00aca360(void* p);
extern "C" void  __cdecl FUN_00c17350d(void* a, int b);         // 0x00c1735d raw 2-arg helper
extern "C" void  __cdecl FUN_00b93c60(int n, void* p);
extern "C" void* __cdecl FUN_00b21340(void* self, void* a, void* b, void* c, void* d, void* e);
extern "C" void  __cdecl UninitCopyRefs_00829110(void* out, void* a, void* b, void* c, void* d) throw(...);  // 0x00829110
extern "C" void* __cdecl FUN_00c23e40d(void* p);                // 0x00c23e40 cSPCreatureCitizen::GetCity
extern "C" int   __cdecl FUN_00bd8160d(void* p);                // 0x00bd8160
extern "C" void  __cdecl FUN_00bd8140(void* p, int a) throw(...);         // 0x00bd8140
extern "C" void* __cdecl FUN_00b3d480d(void* p);                // 0x00b3d480
extern "C" void* __cdecl FUN_00ae33b0(void* p) throw(...);                // 0x00ae33b0 cSPMissionBiosphere::OnAbduction
namespace SP {
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Vec3Range_s00c4_bdc0 { cSPVector3* mpBegin; cSPVector3* mpEnd; };
extern float g_168f5e8, g_168f5ec, g_168f5f0;  // 0x0168f5e8, the "no point" position
// The point of the range nearest to *p.  The body is here because retail's caller knows that it only reads the range.
inline Vector3 __cdecl FUN_00c4bdc0(const Vec3Range_s00c4_bdc0* range, const Vector3* p)  // 0x00c4bdc0
{
    Vector3 best;
    best.x = g_168f5e8;
    best.y = g_168f5ec;
    best.z = g_168f5f0;
    float bestDistance = 3.402823466e+38f;
    for (const cSPVector3* it = range->mpBegin; it != range->mpEnd; ++it) {
        float dx = it->x - p->x;
        float dz = it->z - p->z;
        float dy = it->y - p->y;
        float distance = dz * dz + dx * dx + dy * dy;
        if (distance < bestDistance) {
            best = *it;
            bestDistance = distance;
        }
    }
    return best;
}
}
typedef unsigned char u8;
class Mob
{
  public:
    void  OnPlanetActivate();             // 0x00c50600
    void  Unk47a10();                     // 0x00c47a10
    int   UnkC2b0();                      // 0x00c4c2b0
    void  BaseGetProp(void* out);          // 0x00c4bda0
    void  SerializeRecord(void* rec);     // 0x00c50ba0
    int   GetClosestDiseasedAnimalInner(void* a, void* out); // 0x00c4bdc0
};
class EventLog
{
  public:
    int  AddEvent(int a, int b, int c, int d, int e, int f);  // 0x00dd8640 PostFeedbackEvent ret 0x18
};
static inline int  ld32(void* p, int off) { return *(int*)((char*)p + off); }
static inline void st32(void* p, int off, int v) { *(int*)((char*)p + off) = v; }
static inline u8   ldb(void* p, int off) { return *(u8*)((char*)p + off); }
static inline void stb(void* p, int off, u8 v) { *(u8*)((char*)p + off) = v; }
static inline void** vtbl(void* p) { return *(void***)p; }
// ---- items of slice s00c4fe60 end

// ---- items of slice s0133ed00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void (*AttrFn)();
struct Attribute {
    const char* mpName;    // +0x00  attribute name ("mHealth", ...)
    u32         mKey;      // +0x04  hashed property key
    u32         mOffset;   // +0x08  byte offset of the member in the owner
    u32         mUnk0c;    // +0x0c  uninitialised in the original
    u32         mUnk10;    // +0x10  uninitialised in the original
    u32         mUnk14;    // +0x14  uninitialised in the original
    u32         mFlags18;  // +0x18  always 0
    u32         mFlags1c;  // +0x1c  always 0
    AttrFn      mpfn20;    // +0x20  default/offset accessor (0x692ca0)
    AttrFn      mpfn24;    // +0x24  writer/reader A
    AttrFn      mpfn28;    // +0x28  writer A
    AttrFn      mpfn2c;    // +0x2c  parser/reader A
    AttrFn      mpfn30;    // +0x30  parser A
    AttrFn      mpfn34;    // +0x34  init hook (0xb1fbf0)
    AttrFn      mpfn38;    // +0x38  serialiser
};
Attribute s_diseaseAttrs[10];         // 0x015756d8
#define ATTR(dst, nm, k, off, f0, f1, f2, f3, f4, f5, f6)          \
    do {                                                           \
        Attribute t;                                               \
        t.mpName = (nm);                                           \
        t.mKey = (k);                                              \
        t.mFlags18 = 0;                                            \
        t.mFlags1c = 0;                                            \
        t.mpfn20 = (AttrFn)(f0);                                   \
        t.mpfn24 = (AttrFn)(f1);                                   \
        t.mpfn28 = (AttrFn)(f2);                                   \
        t.mpfn2c = (AttrFn)(f3);                                   \
        t.mpfn30 = (AttrFn)(f4);                                   \
        t.mpfn34 = (AttrFn)(f5);                                   \
        t.mpfn38 = (AttrFn)(f6);                                   \
        t.mOffset = (off);                                         \
        (dst) = t;                                                 \
    } while (0)
// ---- items of slice s0133ed00 end

// @ 0x00c4bd60
namespace SP {
uint32_t __thiscall cSPMissionEradicate::GetDiseaseEffectID()
{
    uint32_t effectId;
    if (mpMissionKey) {
        tGridPos key = {0, 0, 0};
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)mpMissionKey, 0x7a2db2dd, (EA::ResourceMan::Key*)&key);
        effectId = key.mA;
    } else {
        effectId = 0xffffffff;
    }
    return effectId;
}
}  // namespace SP

// @ 0x00c4ec90
void cSPMissionEradicate_s00c4_ef00::FUN_00c4ec90()
{
    if (mAlertEvent != -1) {
        SP::EventLog()->RemoveEvent(mAlertEvent, 0);
        mAlertEvent = -1;
    }
}

// @ 0x00c4ecc0
void cSPMissionEradicate_s00c4_ef00::FUN_00c4ecc0()
{
    if (mWarningEvent != -1) {
        SP::EventLog()->RemoveEvent(mWarningEvent, 0);
        mWarningEvent = -1;
    }
}

// @ 0x00c4ecf0
void cSPMissionEradicate_s00c4_ef00::FUN_00c4ecf0()
{
    if (mAlertEvent != -1) {
        if (!(char)SP::EventLog()->RegisterCallback(mAlertEvent))
            mAlertEvent = -1;
    }
}

// @ 0x00c4ed20
void cSPMissionEradicate_s00c4_ef00::ValidateWarningEvent()
{
    if (mWarningEvent != -1) {
        if (!(char)SP::EventLog()->RegisterCallback(mWarningEvent))
            mWarningEvent = -1;
    }
}

// @ 0x00c4ed50
int __fastcall FUN_00c4ed50(void* ecx_this, void* edx)
{
    struct MissionCounterPrefix {
        u32 mPrefix000[0x204 / 4];
        int mTotalNumKillsNeeded;
        int mNumDiseasedKills;
    };
    const MissionCounterPrefix* mission = (const MissionCounterPrefix*)ecx_this;
    int a = mission->mNumDiseasedKills;
    int b = mission->mTotalNumKillsNeeded;
    return (int)((a < b) ? 0xd19969f6u : 0xa2b7bfa8u);
}

struct MissionBase_c44b80 {
};

// @ 0x00c4edd0
void __fastcall FUN_00c4edd0(void* ecx_this, void* edx)
{
    ((MissionGameObject*)ecx_this)->RegisterIds_c44b80();
    void** vt = *(void***)ecx_this;
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x14c))(ecx_this, 0x1622184);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x14c))(ecx_this, 0x5e37a53);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x14c))(ecx_this, 0x2489760);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x14c))(ecx_this, 0x3029f11);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x14c))(ecx_this, 0x3337cbb);
    (void)vt;
}

// @ 0x00c4ee30
void __fastcall FUN_00c4ee30(void* ecx_this, void* edx)
{
    ((MissionGameObject*)ecx_this)->UnregisterIds_c44bd0();
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x150))(ecx_this, 0x1622184);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x150))(ecx_this, 0x5e37a53);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x150))(ecx_this, 0x2489760);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x150))(ecx_this, 0x3029f11);
    (*(void(__thiscall**)(void*, u32))(*(char**)ecx_this + 0x150))(ecx_this, 0x3337cbb);
}

// @ 0x00c4ee90
int __fastcall FUN_00c4ee90(void* ecx_this, void* edx, int planet, int b)
{
    (void)b;
    if (*(int*)((char*)ecx_this + 0x1f0) == 0x1e8763) {
        int tp = (int)((SP::cSPMission*)ecx_this)->GetTargetPlanet();
        if (planet == tp)
            return 1;
    }
    return 0;
}

// @ 0x00c4eec0
void cSPMissionEradicate_s00c4_ef00::SetSubstate(int v)
{
    if (mState != v) {
        mState = v;
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
}

// @ 0x00c4eee0
void __fastcall FUN_00c4eee0(void* ecx_this, void* edx)
{
    *(int*)((char*)ecx_this + 0x80) =
        ((cSPMission_s00c4_5860*)ecx_this)->CalculateDuration() * *(int*)((char*)ecx_this + 0x204);
}

// @ 0x00c4ef00
void cSPMissionEradicate_s00c4_ef00::GetUIMediumDescription(void* out)
{
  if (!((SP::cSPMission*)this)->IsActive())
    return;
  switch (mState) {
    case 0: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xd79a86a8), (int)(out)); return;
    case 1: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x81128ae1), (int)(out)); return;
    case 3: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xa6f2b74a), (int)(out)); return;
    case 2: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xd777dfbd), (int)(out)); break;
  }
}

// @ 0x00c4ef90
void cSPMissionEradicate_s00c4_ef00::GetUILongDescription(void* out)
{
  if (!((SP::cSPMission*)this)->IsActive())
    return;
  switch (mState) {
    case 0: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x247d8d51), (int)(out)); return;
    case 1: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xba93258e), (int)(out)); return;
    case 3: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x1ec90679), (int)(out)); return;
    case 2: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x405a577e), (int)(out)); break;
  }
}

// @ 0x00c4f060
char cSPMissionEradicate_s00c4_ef00::CheckType()
{
  if (mMissionType == 0x389683f8) {
    if (mMissionID == 0x509cc23f && mp17c) {
      void* q = ((void*(__thiscall*)(void*, uint))VT(mp17c, 0xc))(mp17c, 0x422227d);
      if (q) {
        void* r = ((void*(__thiscall*)(void*))VT(q, 0xb0))(q);
        mp16c = r;
        if (r) {
          mKey170 = *(Key*)((char*)r + 0x504);
          return 1;
        }
      }
    }
    return FUN_00c46790(this);
  }
  return 1;
}

// @ 0x00c4f0e0
float cSPMissionEradicate_s00c4_ef00::FUN_00c4f0e0(cEradicateTarget* t, void* p2)
{
  float r = FUN_c44d00(t, p2);
  if (r <= 0.0f)
    return r;
  if (mMissionType != 0x1e8763) {
    if (mMissionType == 0x389683f8) {
      if (t->mD0 == t->mD4 || (t->mFlags2c & 0x800) != 0)
        return gNegOne;
    }
  } else {
    int k = ((SimCivObject_c7_s00b8_dab0*)t)->GetRecordType();
    if (k != 4 && k != 5)
      return gNegOne;
  }
  return 1.0f;
}

// @ 0x00c4f160
void cSPMissionEradicate_s00c4_ef00::ReturnForRewards()
{
  if (mState != 0)
    return;
  ((void(__thiscall*)(void*))VT(this, 0x6c))(this);
  if (mState != 1) {
    mState = 1;
    ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
  }
  ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c472e0();
  ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
  void* t = SpaceGameGet()->GetPlayerTribe();
  if (t)
    ((SP::cSPBadgeManager*)t)->FUN_00fe5430(8, 1);
  if (mMissionType == 0x389683f8) {
    ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0xbe96cd0, (*(EA::ResourceMan::Key const*)((char*)mp16c + 0x504)));
    return;
  }
  if (mMissionType == 0x1e8763) {
    void* v = ((MC_s00bb_9b80*)FUN_01021240())->f_00bb9b80();
    ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0xbe96cd0, (*(EA::ResourceMan::Key const*)(v)));
  }
}

// @ 0x00c4f220
void cSPMissionEradicate_s00c4_ef00::ValidateHerds()
{
  if (mMissionType != 0x389683f8)
    return;
  if (GetUniverseContext() != 0)
    return;
  void* target = ((SP::cSPMission*)this)->GetTargetPlanet();
  if (FUN_01021260() != target)
    return;
  int count = 0;
  for (void** it = mVec220.mpBegin; it != mVec220.mpEnd; ++it) {
    char* obj = (char*)*it;
    for (uint* b = *(uint**)(obj + 0x40); b != *(uint**)(obj + 0x44); ++b) {
      char* c = (char*)*b;
      if (c[0xb62] != 0 && c[0xb5e] == 0)
        count++;
    }
  }
  if (count >= ((int(__thiscall*)(void*))VT(this, 0x1b0))(this))
    return;
  if (mVec220.mpBegin == mVec220.mpEnd)
    return;
  int total = ((int(__thiscall*)(void*))VT(this, 0x1b0))(this);
  total -= count;
  uint political = mPoliticalID;
  void* elem = mVec220.mpBegin[SP::sMathRandom.RandomUint32Uniform(mVec220.size())];
  uint disease = ((SP::cSPMissionEradicate*)this)->GetDiseaseEffectID();
  AddInfectedAnimalsToHerd(mp16c, elem, total, political, disease);
}

// @ 0x00c4f320
void cSPMissionEradicate_s00c4_ef00::FUN_00c4f320()
{
  int n = ((int(__thiscall*)(void*))VT(this, 0x1b0))(this);
  if (n <= 0)
    return;
  uint key;
  if (mp180 != 0) {
    Key k;
    k.mA = 0;
    k.mB = 0;
    k.mC = 0;
    SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)mp180, 0x7a2db2dd, (EA::ResourceMan::Key*)&k);
    key = k.mA;
  } else {
    key = 0xffffffff;
  }
  FUN_00feff80(mp16c, n, m1fc, m200, mPoliticalID, key, &mVec220);
}
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }

struct il2c_gm0_s00c4f4e0 { int m(); };
typedef int (il2c_gm0_s00c4f4e0::*il2c_gp0_s00c4f4e0)();
struct il2c_vc1_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99(); virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104(); virtual void s105();
    virtual int s106();
};
struct il2c_vc2_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99(); virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104();
    virtual int s105();
};
struct il2c_vc3_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99(); virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108();
    virtual int s109();
};
struct il2c_vc4_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99(); virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109();
    virtual int s110();
};
struct il2c_vc5_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91();
};
struct il2c_vc7_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98();
    virtual int s99();
};
struct il2c_vc8_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73();
    virtual int s74();
};
struct il2c_vc9_s00c4f4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92();
};
extern "C" unsigned char g_016901c4[];
extern "C" unsigned char g_016901c8[];
extern "C" unsigned char g_016901cc[];
struct C_00c4ad50_s00c4f4e0 { bool FUN_00c4ad50(); };
struct S1_00c4f4e0 {
    unsigned char f_0;
};
struct S2_00c4f4e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S3_00c4f4e0 {
    char pad_0[18];
    unsigned short f_12;
};
struct B1_00c4f4e0 {
    int m[18];
};
// @ 0x00c4f4e0
char cSPMissionEradicate_s00c4_ef00::FUN_00c4f4e0()
{
    int buf1[3];
    int n1;
    int t1090;
    int t1091;
    int t1096;
    B1_00c4f4e0 n2;
    int n3;
    int t1003 = (int)this;
    m1f8 = (int)(((int)(((il2c_gm0_s00c4f4e0*)this)->*(*(il2c_gp0_s00c4f4e0*)&(*(int*)((char*)mpVtbl0 + 428))))()));
    *(int*)((char*)t1003 + 0x204) = ((il2c_vc1_s00c4f4e0*)t1003)->s106();
    *(int*)((char*)t1003 + 0x20c) = ((il2c_vc2_s00c4f4e0*)t1003)->s105();
    *(int*)((char*)t1003 + 0x1fc) = ((il2c_vc3_s00c4f4e0*)t1003)->s109();
    *(int*)((char*)t1003 + 0x200) = ((il2c_vc4_s00c4f4e0*)t1003)->s110();
    *(int*)((char*)t1003 + 0x210) = 0;
    if (*(int*)((char*)t1003 + 0x204) == 0) {
        *(int*)((char*)t1003 + 0x204) = *(int*)((char*)t1003 + 0x1f8);
    }
    if (!((C_00c4ad50_s00c4f4e0*)t1003)->FUN_00c4ad50()) {
        return false;
    }
    ((il2c_vc5_s00c4f4e0*)t1003)->s91();
    int n4 = *(int*)((char*)t1003 + 0x180);
    int n5 = (int)&buf1;
    *&buf1[0] = 0;
    *&buf1[1] = 0;
    *&buf1[2] = 0;
    if ((unsigned char)SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)n4, 1051812257, (EA::ResourceMan::Key*)n5) != 0) {
        *(int*)((char*)t1003 + 0x1f0) = *&buf1[0];
    }
    S2_00c4f4e0* obj1 = (S2_00c4f4e0*)*(int*)((char*)t1003 + 0x180);
    if (obj1 != 0) {
        if ((unsigned char)obj1->v9(2049815262, (int)&n1) != 0) {
            S3_00c4f4e0* obj2 = (S3_00c4f4e0*)n1;
            if (obj2->f_12 == 1) {
                *(unsigned char*)((char*)t1003 + 0x214) = *(unsigned char*)((EA::Variant*)obj2)->GetBool();
            }
        }
    }
    int r1 = (int)((SP::cSPMission_s00c4_6ab0*)t1003)->GetPlanetRecordFromTargetType((unsigned int)((int)((SP::cSPMission*)t1003)->ReadTargetPlanetType()));
    if (r1 != 0) {
        ((SP::cSPMission_s00c4_6ab0*)t1003)->FUN_00c47180((unsigned int)r1);
    }
    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1003 + 0x130) >> 3) & 1) != 0) {
        if (*(int*)((char*)t1003 + 0x78) == 1352450623) {
            int t1080 = t1003 + 368;
            ((SP::cSPMission*)t1003)->GetAnimalSpeciesFromType((unsigned int)((int)((SP::cSPMission*)t1003)->ReadTargetAnimalSpeciesType()), *(EA::ResourceMan::Key*)t1080);
            int t1089 = *(int*)t1080;
            if ((t1089 == (int)(*(int*)g_016901c4) && (t1090 = (int)(*(int*)((char*)t1080 + 4)), (t1090 == (int)(*(int*)g_016901c8) && (t1091 = (int)(*(int*)((char*)t1080 + 8)), t1091 == (int)(*(int*)g_016901cc))))) || (t1096 = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)((int)SP::GetSpeciesManagerInstance()))->GetProfile(*(EA::ResourceMan::Key const*)t1080), *(int*)&mp16c = t1096, t1096 == (0))) {
                return false;
            }
        }
    }
    if ((int)((SP::cSPMission*)t1003)->GetTargetPlanet() == 0) {
        ((HashTableCtl*)&n2)->Reset();
        int n6 = *(int*)((char*)t1003 + 0x1f0);
        *&n2.m[0] = 56;
        do {
            if (n6 != 2000739) {
                if (n6 != 949388280) {
                    break;
                }
                n3 = 2;
                *(unsigned char*)((char*)&n2.m[0] + 0xe) = 1;
            } else {
                n3 = 48;
            }
            *&n2.m[2] = n3;
            *&n2.m[1] = n3;
        } while (0);
        int r2 = (int)((s00c47e20::cSPMission*)t1003)->PickPlanet((s00c47e20::tGenerationPreferences*)&n2.m);
        if (r2 == 0) {
            ((TwoArrayOwner*)&n2)->Free();
            return false;
        }
        ((SP::cSPMission_s00c4_6ab0*)t1003)->FUN_00c47180((unsigned int)r2);
        ((TwoArrayOwner*)&n2)->Free();
    }
    if (*(int*)((char*)t1003 + 0x170) == *(int*)g_016901c4) {
        if (*(int*)((char*)t1003 + 0x174) == *(int*)g_016901c8) {
            if (*(int*)((char*)t1003 + 0x178) == *(int*)g_016901cc) {
                if ((unsigned char)((il2c_vc7_s00c4f4e0*)t1003)->s99() == 0) {
                    return false;
                }
            }
        }
    }
    if ((unsigned char)((il2c_vc8_s00c4f4e0*)t1003)->s74() == 0) {
        return false;
    }
    ((SP::cSPMission*)t1003)->PickRewards();
    ((il2c_vc9_s00c4f4e0*)t1003)->s92();
    return true;
}

// @ 0x00c4f750
int cSPMissionEradicate_s00c4_ef00::Update(int dt)
{
  int r = UpdateBase(dt);
  if (r == 3 && mState == 0) {
    if (mMissionID != 0x509cc23f) {
      ValidateHerds();
    } else {
      void* p = mp17c;
      if (p) {
        void* q = ((void*(__thiscall*)(void*, uint))VT(p, 0xc))(p, 0x422227d);
        if (q)
          ((cSPMissionFlight101*)q)->ValidateHerds();
      }
    }
  }
  return r;
}

// @ 0x00c4f7b0
void* cSPMissionEradicate_s00c4_ef00::Init()
{
  InitBase();
  mpVtbl0 = g_146e248;
  mpVtbl1 = g_146e238;
  mpVtbl2 = g_146e228;
  mMissionType = -1;
  mState = 0;
  m1f8 = 0;
  m204 = 0;
  m208 = 0;
  m20c = 0;
  m210 = 0;
  mBool214 = 1;
  mAlertEvent = -1;
  mWarningEvent = -1;
  PtrVec& v = mVec220;
  v.mpBegin = 0;
  v.mpEnd = 0;
  v.mpCap = 0;
  ((V_00d01790*)&mVec220)->f(10);
  return this;
}

// @ 0x00c4f890
void cSPMissionEradicate_s00c4_ef00::GetUIShortDescription(void* out)
{
  if (mDesc14c.empty()) {
    switch (mState) {
      case 0: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xaad9c0b3), (int)(out)); break;
      case 1: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x4e1f8fa8), (int)(out)); break;
      case 3: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xb4dfecf), (int)(out)); break;
      case 2: ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xa5ed0254), (int)(out)); break;
    }
    mDesc14c = *(WString*)out;
  } else {
    *(WString*)out = mDesc14c;
  }
}

struct RefVector_s00c4_f920 {
    void Destroy() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }  // 0x00ae6970
};

struct cMissionEradicate_s00c4_f920 {
    void* mpVtbl;               // +0x00
    void* mpVtbl4;              // +0x04
    char  pad8[0x2c];
    void* mpVtbl34;             // +0x34
    char  pad38[0x1e8];
    RefVector_s00c4_f920 mTargets;   // +0x220

    cMissionEradicate_s00c4_f920* deleting_dtor(unsigned char flags);
};

// @ 0x00c4f920
cMissionEradicate_s00c4_f920* cMissionEradicate_s00c4_f920::deleting_dtor(unsigned char flags)
{
    mpVtbl = g_146e248;
    mpVtbl4 = g_146e238;
    mpVtbl34 = g_146e228;
    mTargets.Destroy();
    ((SP::cSPMission*)this)->SP::cSPMission::~cSPMission();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00c4f960
void cSPMissionEradicate_s00c4_ef00::PostAlertEvent()
{  if (mAlertEvent != -1)
    return;
  mAlertEvent = ((EventLog*)SP::EventLog())->AddEvent(0x6c0fa994, 0x131a9f54, 0, 0, 1, 0);
  mVec134.push_back(mAlertEvent);
}

// @ 0x00c4f9d0
void cSPMissionEradicate_s00c4_ef00::PostWarningEvent()
{  if (mWarningEvent != -1)
    return;
  mWarningEvent = ((EventLog*)SP::EventLog())->AddEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
  mVec134.push_back(mWarningEvent);
}

// @ 0x00c4fa40
void cSPMissionEradicate_s00c4_ef00::UpdateEventLog()
{
  if (FUN_00c44c70() != 3)
    return;
  if (GetUniverseContext() != 0)
    return;
  switch (mState) {
    case 0: {
      if (m20c - m210 > 3 || m20c - m210 <= 0)
        return;
      WStringN s;
      s.mpBegin = gEmptyString16;
      s.mpEnd = gEmptyString16;
      s.mpCap = gEmptyString16 + 1;
      ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xbf13693a), (int)(&s));
      FUN_00c4ecf0();
      PostAlertEvent();
      SP::EventLog()->ModifyEventText(mAlertEvent, s.mpBegin);
      SP::EventLog()->SetEventDuration(mAlertEvent, -1.0f);
      ((WideStr*)&s)->DeallocateSelf();
      return;
    }
    case 1:
      FUN_00c4ec90();
      FUN_00c4ecc0();
      return;
    case 2: {
      WStringN s;
      s.mpBegin = gEmptyString16;
      s.mpEnd = gEmptyString16;
      s.mpCap = gEmptyString16 + 1;
      ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xc4deccc8), (int)(&s));
      PostAlertEvent();
      SP::EventLog()->ModifyEventText(mAlertEvent, s.mpBegin);
      SP::EventLog()->SetEventDuration(mAlertEvent, -1.0f);
      FUN_00c4ecc0();
      ((WideStr*)&s)->DeallocateSelf();
      return;
    }
    case 3: {
      WStringN s;
      s.mpBegin = gEmptyString16;
      s.mpEnd = gEmptyString16;
      s.mpCap = gEmptyString16 + 1;
      ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xa2c33a6e), (int)(&s));
      PostAlertEvent();
      SP::EventLog()->ModifyEventText(mAlertEvent, s.mpBegin);
      SP::EventLog()->SetEventDuration(mAlertEvent, -1.0f);
      FUN_00c4ecc0();
      ((WideStr*)&s)->DeallocateSelf();
      return;
    }
  }
}

// ---- helpers for 0x00c4fc00 ----
// a text that frees its buffer when it goes out of scope
struct cMissionText_s00c4_fc00 : public WStringN {
    cMissionText_s00c4_fc00() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCap = gEmptyString16 + 1; }
    ~cMissionText_s00c4_fc00() { DeallocateSelf(); }
    void DeallocateSelf()
    {
        if (mpCap - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct IAbductedObject_s00c4_fc00 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(uint id);                     // +0x0c
};
// the parts of a creature and of the player's UFO this needs
struct cAbductedCreature_s00c4_fc00 {
    char mPad000[0x5a8];
    char mCombatant[0x5ba];                                 // +0x5a8  SP::cCombatant
    bool mbDiseased;                                        // +0xb62
    SP::cCombatant* GetCombatant() { return (SP::cCombatant*)mCombatant; }
};
struct cAbductorBase_s00c4_fc00 { char mPad000[0x508]; };
struct cAbductorCombatant_s00c4_fc00 { int mVtable; };
struct cAbductor_s00c4_fc00 : public cAbductorBase_s00c4_fc00, public cAbductorCombatant_s00c4_fc00 {};  // the UFO

// @ 0x00c4fc00
void cSPMissionEradicate_s00c4_ef00::OnAbduction(void* arg)
{
    if (FUN_01021260() != ((SP::cSPMission*)this)->GetTargetPlanet())
        return;
    switch (mMissionType) {
    case 0x389683f8:
        if (arg) {
            cAbductedCreature_s00c4_fc00* creature =
                (cAbductedCreature_s00c4_fc00*)((IAbductedObject_s00c4_fc00*)arg)->AsInterface(0xd0036e08);
            if (creature && ((SP::cSPCreatureBase*)creature)->GetSpeciesProfile() == mp16c) {
                int empireID = mPoliticalID;
                if (((cCreatureBase_s00c0_3180*)creature)->GetEmpireID() == empireID) {
                    cMissionText_s00c4_fc00 text;
                    ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(creature->mbDiseased ? 0x0325959a : 0x2e555b9b), (int)&text);
                    int event = ((EventLog*)SP::EventLog())->AddEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
                    SP::EventLog()->ModifyEventText(event, text.mpBegin);
                    ((::O_00c48e50*)this)->push(event);
                    cAbductorCombatant_s00c4_fc00* ufo = (cAbductor_s00c4_fc00*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
                    SP::cCombatant* combatant = creature->GetCombatant();
                    combatant->TakeHit(combatant->GetMaxHealthPoints(), 0xffffffff, SP::cCombatant::kExplosive,
                        ((cSPVector3(__cdecl*)())&RandomDirection3)(), (SP::cCombatant*)ufo);
                }
            }
        }
        break;
    case 0x1e8763:
        if (arg) {
            cAbductedCreature_s00c4_fc00* citizen =
                (cAbductedCreature_s00c4_fc00*)((IAbductedObject_s00c4_fc00*)arg)->AsInterface(0x4f176642);
            if (citizen) {
                cMissionText_s00c4_fc00 text;
                ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(citizen->mbDiseased ? 0x0325959a : 0x2e555b9b), (int)&text);
                int event = ((EventLog*)SP::EventLog())->AddEvent(0xcc0a183b, 0x131a9f54, 0, 0, 1, 0);
                SP::EventLog()->ModifyEventText(event, text.mpBegin);
                ((::O_00c48e50*)this)->push(event);
                cAbductorCombatant_s00c4_fc00* ufo = (cAbductor_s00c4_fc00*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
                SP::cCombatant* combatant = citizen->GetCombatant();
                combatant->TakeHit(combatant->GetMaxHealthPoints(), 0xffffffff, SP::cCombatant::kExplosive,
                    ((cSPVector3(__cdecl*)())&RandomDirection3)(), (SP::cCombatant*)ufo);
            }
        }
        break;
    }
}

struct il2c_vc3_s00c4fe60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
};
struct S2_s00c4fe60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual int v23(int);
};
// @ 0x00c4fe60
void cSPMissionEradicate_s00c4_ef00::OnCombatantKilled(void* combatant)
{
    int t1003;
    int t1031;
    int t1051;
    int* obj1;
    int t1128;
    int t1150;
    t1003 = (int)this;
    S2_s00c4fe60* arg1 = (S2_s00c4fe60*)combatant;
    if ((int)FUN_01021260() == (int)((SP::cSPMission*)this)->GetTargetPlanet()) {
        if (*(int*)((char*)t1003 + 0x1f4) == 0) {
            WStringN n1;
            int n2 = *(int*)((char*)t1003 + 0x1f0);
            if (n2 != 2000739) {
                if (n2 != 949388280) {
                    return;
                }
                if (arg1 == 0) {
                    return;
                }
                int obj2 = arg1->v23(-805081592);
                if (obj2 == 0) {
                    return;
                }
                if ((int)((SP::cSPCreatureBase*)obj2)->GetSpeciesProfile() != *(int*)((char*)t1003 + 0x16c)) {
                    return;
                }
                if (*(unsigned char*)(obj2 + 0xb62) != 0) {
                    ((void (__thiscall*)(void*, int, int))&FUN_00c17350d)((void*)obj2, ((SP::cSPMissionEradicate*)t1003)->GetDiseaseEffectID(), 0);
                    t1031 = (int)(++*(int*)((char*)(t1003) + 520));
                    int obj3 = t1003;
                    if (t1031 >= *(int*)((char*)t1003 + 0x204)) {
                        ((cSPMissionEradicate_s00c4_ef00*)obj3)->ReturnForRewards();
                        ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                        return;
                    }
                    ((cSPMission_s00c4_7a10*)obj3)->TriggerUIUpdate();
                    ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                    return;
                }
                if (*(unsigned char*)((char*)t1003 + 0x214) != 0) {
                    t1051 = (int)(++*(int*)((char*)(t1003) + 528));
                    int obj4 = t1003;
                    if (t1051 < *(int*)((char*)t1003 + 0x20c)) {
                        ((cSPMissionEradicate_s00c4_ef00*)obj4)->ValidateWarningEvent();
                        ((cSPMissionEradicate_s00c4_ef00*)t1003)->PostWarningEvent();
                        int n3 = (int)gEmptyString16;
                        n1.mpBegin = (wchar_t*)n3;
                        n1.mpEnd = (wchar_t*)n3;
                        int n4 = (int)&n1;
                        int obj5 = t1003;
                        n1.mpCap = (wchar_t*)(gEmptyString16 + 1);
                        ((::cSPMission_s00c4_7a10*)obj5)->GetText((MissionWideString*)-314103895, n4);
                        ((::SP::cSPUIEventLog*)SP::EventLog())->ModifyEventText(*(int*)((char*)t1003 + 0x21c), (const wchar_t*)n1.mpBegin);
                        ((WideStr*)&n1)->DeallocateSelf();
                        ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                        return;
                    }
                    ((il2c_vc3_s00c4fe60*)obj4)->s28();
                    ((cSPMissionEradicate_s00c4_ef00*)t1003)->SetSubstate(2);
                    ((SP::cSPMission_s00c4_6ab0*)t1003)->FUN_00c472e0();
                }
                ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                return;
            }
            if (arg1 != 0) {
                int obj6 = arg1->v23(1326933570);
                if (obj6 != 0) {
                    int obj7 = (int)((void* (__fastcall*)(void*))&FUN_00c23e40d)((void*)obj6);
                    if (obj7 != 0) {
                        if (*(unsigned char*)(obj6 + 0xb62) != 0) {
                            int x4;
                            int obj8 = obj7;
                            *(unsigned char*)(obj6 + 0xb62) = 0;
                            int n5 = ((int (__fastcall*)(void*))&FUN_00bd8160d)((void*)obj8) - 1;
                            *&x4 = n5;
                            int n6 = 0;
                            if (n5 > 0) {
                                obj1 = &x4;
                            } else {
                                obj1 = &n6;
                            }
                            ((void (__thiscall*)(void*, int))&FUN_00bd8140)((void*)obj7, *obj1);
                            t1128 = (int)(++*(int*)((char*)(t1003) + 520));
                            int obj9 = t1003;
                            if (t1128 >= *(int*)((char*)t1003 + 0x204)) {
                                ((cSPMissionEradicate_s00c4_ef00*)obj9)->ReturnForRewards();
                                ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                                return;
                            }
                            ((cSPMission_s00c4_7a10*)obj9)->TriggerUIUpdate();
                            ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                            return;
                        }
                        if (*(unsigned char*)((char*)t1003 + 0x214) != 0) {
                            t1150 = (int)(++*(int*)((char*)(t1003) + 528));
                            if (t1150 < *(int*)((char*)t1003 + 0x20c)) {
                                int r1 = (int)SP::EventLog()->RegisterCallback(*(int*)((char*)t1003 + 0x21c));
                                int n7 = -1;
                                if ((unsigned char)r1 == 0) {
                                    *(int*)((char*)t1003 + 0x21c) = n7;
                                }
                                if (*(int*)((char*)t1003 + 0x21c) == n7) {
                                    int n8 = (int)gEmptyString16;
                                    int obj10 = t1003;
                                    n1.mpBegin = (wchar_t*)n8;
                                    n1.mpEnd = (wchar_t*)n8;
                                    n1.mpCap = (wchar_t*)(gEmptyString16 + 1);
                                    ((::cSPMission_s00c4_7a10*)obj10)->GetText((MissionWideString*)-314103895, (int)&n1);
                                    int r2 = ((EventLog*)SP::EventLog())->AddEvent(-871753669, 320511828, 0, 0, 1, 0);
                                    int n9 = (int)n1.mpBegin;
                                    *(int*)((char*)t1003 + 0x21c) = r2;
                                    ((::SP::cSPUIEventLog*)SP::EventLog())->ModifyEventText(r2, (const wchar_t*)n9);
                                    ((::O_00c48e50*)t1003)->push(*(int*)((char*)t1003 + 0x21c));
                                    ((WideStr*)&n1)->DeallocateSelf();
                                    ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                                    return;
                                }
                            } else {
                                ((il2c_vc3_s00c4fe60*)t1003)->s28();
                                ((cSPMissionEradicate_s00c4_ef00*)t1003)->SetSubstate(2);
                                ((SP::cSPMission_s00c4_6ab0*)t1003)->FUN_00c472e0();
                            }
                        }
                        ((cSPMissionEradicate_s00c4_ef00*)t1003)->UpdateEventLog();
                    }
                }
            }
        }
    }
}

// @ 0x00c50190
void cSPMissionEradicate_s00c4_ef00::OnCityDestroyed(void* arg)
{
    void* ecx_this = this;
    (void)arg;
    Mob* self = (Mob*)ecx_this;
    if (ldb(ecx_this, 0x214) == 0)
        return;
    int v = ld32(ecx_this, 0x20c);
    void** vtp = vtbl(ecx_this);
    st32(ecx_this, 0x210, v);
    (*(void (__thiscall**)(void*))((char*)vtp + 0x70))(ecx_this);
    if (ld32(ecx_this, 0x1f4) != 2) {
        st32(ecx_this, 0x1f4, 2);
        ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)self)->FUN_00c472e0();
    ((cSPMissionEradicate_s00c4_ef00*)self)->UpdateEventLog();
}

// @ 0x00c501e0
char __fastcall FUN_00c501e0(void* ecx_this, void* edx, int tag, eastl::string16* out)
{
    (void)edx;
    Mob* self = (Mob*)ecx_this;
    if (tag == 0x3f80b6b3) {
        out->sprintf(g_13f01bc, ld32(ecx_this, 0x1f8));
        return 1;
    }
    if (tag == (int)0xcd3e21a2) {
        out->sprintf(g_13f01bc, ld32(ecx_this, 0x208));
        return 1;
    }
    if (tag == (int)0xc1a31746) {
        out->sprintf(g_13f01bc, ld32(ecx_this, 0x1f8) - ld32(ecx_this, 0x208));
        return 1;
    }
    if (tag == (int)0xd34ef208) {
        out->sprintf(g_13f01bc, ld32(ecx_this, 0x210));
        return 1;
    }
    if (tag == (int)0xbd31ee03) {
        out->sprintf(g_13f01bc, ld32(ecx_this, 0x20c) - ld32(ecx_this, 0x210));
        return 1;
    }
    if (tag == 0x218e9bda) {
        out->sprintf(g_13f01bc, ld32(ecx_this, 0x204) - ld32(ecx_this, 0x208));
        return 1;
    }
    if (tag == (int)0x85df68ab) {
        out->sprintf(g_13f01bc, ld32(ecx_this, 0x204));
    }
    return (char)((SPObject*)self)->GetTagString(tag, (MissionWideStringAlloc*)out);
}

// The positions found so far, on the game's sp_vector_allocator: a block is freed only if it has an owner word.
struct PositionList : SP::Vec3Range_s00c4_bdc0 {
    cSPVector3* mpCapacity;
    int mAllocator[2];
    PositionList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PositionList() { if (mpBegin && *((int*)mpBegin - 1) != 0) operator delete[](mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const cSPVector3& value) {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cSPVector3(value);
        else
            ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(mpEnd, value);
    }
};
typedef eastl::vector<SP::cHerd*, eastl::sp_vector_allocator> HerdPtrVector;
struct CastableObject {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* Cast(uint32_t type);
};
struct PositionedObject {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual const cSPVector3& GetPosition();
};

// @ 0x00c50300
bool cSPMissionEradicate_s00c4_ef00::GetClosestDiseasedAnimal(const rw::math::fpu::Vector3Template<float, 0>& from,
                                                              rw::math::fpu::Vector3Template<float, 0>& out)
{
    // as a step of the multi-step mission (cMissionFlight101) the herds are the parent's
    CastableObject* parent = (CastableObject*)mp17c;
    cSPMissionFlight101* flight = parent ? (cSPMissionFlight101*)parent->Cast(0x422227du) : 0;
    const HerdPtrVector& herds = flight ? flight->mHerds : *(const HerdPtrVector*)&mVec220;

    PositionList positions;
    for (int i = 0, count = herds.size(); i < count; ++i) {
        const eastl::vector<EA::AutoRefCount<SP::cSPCreatureAnimal>, eastl::sp_vector_allocator>& animals = herds[i]->mHerd;
        for (int j = 0, n = animals.size(); j < n; ++j) {
            SP::cSPCreatureAnimal* animal = animals[j].get();
            // the flag the header calls mbUpdateMotiveEffect (0xb62) picks the diseased animals here
            if (animal->mbUpdateMotiveEffect && !animal->mbDead)
                positions.push_back(((PositionedObject*)((char*)animal + 0xc0))->GetPosition());
        }
    }
    bool found = !positions.empty();
    if (found)
        out = SP::FUN_00c4bdc0(&positions, &from);
    return found;
}

// @ 0x00c50460
void __fastcall FUN_00c50460(void* ecx_this, void* edx)
{
    (void)edx;
    Mob* self = (Mob*)ecx_this;
    if (ldb(ecx_this, 0x214) == 0)
        return;
    if (ld32(ecx_this, 0x1f4) != 0)
        return;
    st32(ecx_this, 0x1f4, 3);
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
    ((SP::cSPMission_s00c4_6ab0*)self)->FUN_00c472e0();
    ((cSPMissionEradicate_s00c4_ef00*)self)->UpdateEventLog();
    ((SP::cSPMission_s00c4_6ab0*)self)->FUN_00c471c0();
}


struct CreatureBase {
    void DestroyEffect_00c17350(int effect, int b);      // 0x00c17350
};
struct CastingMgr {
};

struct Herd {
    char   mPad00[0x40];      // +0x00..+0x3f
    PtrVec mAnimals;          // +0x40
};

// @ 0x00c504a0
void cSPMissionEradicate_s00c4_ef00::DestroyHerds()
{
    SP::NounManager();
    int eff;
    if (mp180) {
        Key key = {0, 0, 0};
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)mp180, 0x7a2db2dd, (EA::ResourceMan::Key*)&key);
        eff = key.mA;
    } else {
        eff = -1;
    }
    PtrVec& herds = mVec220;
    void** it = mVec220.mpBegin;
    void** end = mVec220.mpEnd;
    while (it != end) {
        Herd* herd = (Herd*)*it;
        PtrVec& animals = herd->mAnimals;
        int n = (int)(animals.mpEnd - animals.mpBegin);
        for (int j = 0; j < n; ++j) {
            void* a = animals.mpBegin[j];
            if (a) {
                uint32_t political = mPoliticalID;
                if ((uint32_t)((cCreatureBase_s00c0_3180*)a)->GetEmpireID() == political) {
                    ((CreatureBase*)a)->DestroyEffect_00c17350(eff, 1);
                    ((GameCreature*)SP::CastingManager())->FUN_00aca360(a);
                }
            }
        }
        ++it;
    }
    herds.erase(herds.mpBegin, herds.mpEnd);
}

// @ 0x00c505a0
void cSPMissionEradicate_s00c4_ef00::OnPlanetDeactivate()
{
    void* ecx_this = this;
    Mob* self = (Mob*)ecx_this;
    if (ld32(ecx_this, 0x78) != 0x509cc23f)
        ((cSPMissionEradicate_s00c4_ef00*)self)->DestroyHerds();
    int id = ld32(ecx_this, 0x218);
    if (id != -1) {
        ((::SP::cSPUIEventLog*)SP::EventLog())->RemoveEvent(id, 0);
        st32(ecx_this, 0x218, -1);
    }
    int id2 = ld32(ecx_this, 0x21c);
    if (id2 != -1) {
        ((::SP::cSPUIEventLog*)SP::EventLog())->RemoveEvent(id2, 0);
        st32(ecx_this, 0x21c, -1);
    }
}

namespace Simulator { struct tGameDataVectorT; }
// A copy of the list of the planet's cities, holding a reference to each (eastl::vector on the "Simulator" heap).
struct ReferencedCity {
    virtual void AddRef();                               // +0x00
    virtual void Release();                              // +0x04
    __forceinline int GetNumDiseased() { return ((cCity_s00bd_8160*)this)->FUN_00bd8160(); }
    void SetNumDiseased(int count);                      // 0x00bd8140
};
struct CityCopyTag { CityCopyTag() {} };
struct CityIterator {
    ReferencedCity** mpIterator;
    CityIterator() {}
    explicit CityIterator(ReferencedCity** p) : mpIterator(p) {}
};
typedef void (__cdecl *CityCopyFn)(CityIterator* pResult, CityIterator first, CityIterator last, CityIterator dest, CityCopyTag tag);
struct CityAllocator { uint32_t mWords[2]; };
struct CityListBase {
    ReferencedCity** mpBegin;
    ReferencedCity** mpEnd;
    ReferencedCity** mpCapacity;
    CityAllocator    mAllocator;
    __declspec(noalias) CityListBase(uint32_t count, const CityAllocator& allocator);   // 0x00b93c60
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct CityList : CityListBase {
    CityList(const CityList& other) : CityListBase((uint32_t)other.size(), other.mAllocator)
    {
        CityIterator last;
        ((CityCopyFn)UninitCopyRefs_00829110)(&last, CityIterator(other.mpBegin), CityIterator(other.mpEnd), CityIterator(mpBegin), CityCopyTag());
        mpEnd = last.mpIterator;
    }
    ~CityList()
    {
        for (ReferencedCity** p = mpBegin; p < mpEnd; ++p) {
            if (*p)
                (*p)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct CityGameData { void* mpHeader; CityList mCities; };
struct CityNounManager { CityGameData* GetGameDataVector(void* create, void* f2, void* filter, void* f4, uint32_t typeID); };   // 0x00b21340

Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();   // 0x00cd7d10
extern "C" void Fn_00d3d420();            // 0x00d3d420
extern "C" void FUN_00acdff0();           // 0x00acdff0
extern "C" void FUN_00b1e500();           // 0x00b1e500

// @ 0x00c50600
void cSPMissionEradicate_s00c4_ef00::OnPlanetActivate()
{
    switch (mMissionType) {
        case 0x1e8763: {
            CityNounManager* const nouns = (CityNounManager*)SP::NounManager();
            CityList cities(nouns->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, 0x18c43e8)->mCities);
            const int count = cities.size();
            if (count > 0) {
                // spread what is still to be diseased evenly over the cities
                const int left = m1f8 - m208;
                for (int spread = 0; spread < left;) {
                    for (int i = 0; i < count; ++i) {
                        ReferencedCity* const city = cities.mpBegin[i];
                        city->SetNumDiseased(city->GetNumDiseased() + 1);
                        ++spread;
                    }
                }
                UpdateEventLog();
            }
            break;
        }
        case 0x389683f8:
            if (ld32(this, 0x78) != 0x509cc23f)
                FUN_00c4f320();
            break;
    }
}

// An object of the game that answers for its other interfaces and types.
struct cEradicateObject_s00c50740 {
    virtual void v00(); virtual void v04();
    virtual void* CastToCreature(u32 type);                 // +0x08
    virtual void* AsInterface(u32 type);                    // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58();
    virtual void* AsCombatantType(u32 type);                // +0x5c
};
// what the messages below carry
struct cEradicateMessage_s00c50740 {
    int mUnknown[2];
    cEradicateObject_s00c50740* mpObject;                   // +0x08
    int mUnknown0c;
    cEradicateObject_s00c50740* mpOther;                    // +0x10
};
struct cDiseasedCreature_s00c50740 {
    char mPad000[0xb62];
    bool mbDiseased;                                        // +0xb62
};
// The eradicate mission on the canonical base: HandleMessage sits in the handler vtable of the second base, so it
// is entered with `this` 0x34 bytes into the mission.
class cMissionEradicate_s00c50740 : public SP::cSPMission {
public:
    u32 mEradicateType;                                     // +0x1f0
    u32 mEradicateMissionState;                             // +0x1f4
    virtual bool HandleMessage(unsigned int msg, void* arg);
};

// @ 0x00c50740
bool cMissionEradicate_s00c50740::HandleMessage(unsigned int msg, void* arg)
{
    cEradicateMessage_s00c50740* data = (cEradicateMessage_s00c50740*)arg;
    switch (msg) {
    case 0x5e37a53: {
        void* activePlanet = FUN_01021260();
        if (activePlanet == (void*)GetTargetPlanet())
            ((cSPMissionEradicate_s00c4_ef00*)this)->OnPlanetActivate();
        break;
    }
    case 0x2489760: {
        void* planet = data->mpObject;
        if (planet == (void*)GetTargetPlanet())
            ((cSPMissionEradicate_s00c4_ef00*)this)->OnPlanetDeactivate();
        break;
    }
    case 0x3029f11:
        if (FUN_01021260() == (void*)GetTargetPlanet()) {
            cEradicateObject_s00c50740* object = data->mpObject;
            ((cSPMissionEradicate_s00c4_ef00*)this)->OnAbduction(object ? object->CastToCreature(0xce9f6639) : 0);
        }
        break;
    case 0x3337cbb:
        if (mEradicateMissionState == 0 && FUN_01021260() == (void*)GetTargetPlanet()) {
            cEradicateObject_s00c50740* object = data->mpObject;
            void* city = object ? object->AsInterface(0xee9b2232) : 0;
            if (city)
                ((cSPMissionEradicate_s00c4_ef00*)this)->OnCityDestroyed(city);
        }
        break;
    case 0x1622184:
        if (FUN_01021260() == (void*)GetTargetPlanet()) {
            cEradicateObject_s00c50740* victim = data->mpObject;
            cEradicateObject_s00c50740* attacker = data->mpOther;
            if (((SP::cCombatant*)victim)->GetDamageState() == 2) {
                switch (mEradicateType) {
                case 0x389683f8:
                    if (attacker && attacker->AsCombatantType(0xd0036e08)) {
                        cDiseasedCreature_s00c50740* creature = (cDiseasedCreature_s00c50740*)FUN_00ae33b0(victim);
                        if (creature && creature->mbDiseased) {
                            u32 empireID = ((cSPMissionEradicate_s00c4_ef00*)this)->mPoliticalID;
                            if (((cCreatureBase_s00c0_3180*)creature)->GetEmpireID() == (int)empireID) {
                                void* herd = ((COps_s00c0_4590*)creature)->FUN_00c04590();
                                if (herd) {
                                    u32 ownerID = ((cSPMissionEradicate_s00c4_ef00*)this)->mPoliticalID;
                                    AddInfectedAnimalsToHerd(mTargetAnimalSpecies, herd, 1, ownerID,
                                        ((SP::cSPMissionEradicate*)this)->GetDiseaseEffectID());
                                }
                            }
                        }
                        break;
                    }
                    // fall through
                case 0x1e8763:
                    ((cSPMissionEradicate_s00c4_ef00*)this)->OnCombatantKilled(victim);
                    break;
                }
            }
        }
        break;
    }
    return SP::cSPMission::HandleMessage(msg, arg);
}

// @ 0x01340070
void FUN_01340070()
{
    ATTR(s_diseaseAttrs[0], "mEradicateType", 0x3852fb1, 0x1f0,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[1], "mEradicateMissionState", 0x3852fb2, 0x1f4,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[2], "mMaxNumDiseasedCreatures", 0x3852fb3, 0x1f8,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[3], "mNumDiseasedKills", 0x3852fb4, 0x208,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[4], "mMaxNumHealthyKills", 0x3852fb5, 0x20c,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[5], "mNumHealthyKills", 0x3852fb6, 0x210,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[6], "mTotalNumKillsNeeded", 0x3852fb7, 0x204,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[7], "mMinDiseasedPerHerd", 0x3852fb8, 0x1fc,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[8], "mMaxDiseasedPerHerd", 0x3852fb9, 0x200,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_diseaseAttrs[9], "mCanFail", 0x3852fba, 0x214,
         0x692ca0, 0xac8750, 0xac8780, 0x693090, 0x694fa0, 0xb1fbf0, 0x57ce00);
}
