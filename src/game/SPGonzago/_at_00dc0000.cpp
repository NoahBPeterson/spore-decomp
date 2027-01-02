// src/game/SPGonzago/_at_00dc0000.cpp -- migrated from slice(s) s00dc48e0, s00dc3940, s00dc2720, s00dc18e0, s00dc0040 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00dc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/GonzagoSystems.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

extern const float kFlagellaTurnSpeed = 10.0f;
extern const float kSpawnOffsetMin = -25.0f;

// unnamed retail callees and globals (address in the comment)
extern "C" float __cdecl sqrtf(float);
static const float g_one = 1.0f;      // 0x01485720  (1.0f)
float g_9d5f8 = 10.0f;    // 0x0159d5f8
float g_9d604 = 10.0f;    // 0x0159d604
float g_9d608 = 2.0f;    // 0x0159d608
float g_9d60c = 4.0f;    // 0x0159d60c
float g_9d610 = 5.0f;    // 0x0159d610
float g_9d614 = 600.0f;    // 0x0159d614
float g_9d628 = 600.0f;    // 0x0159d628
float g_9d630 = 4.0f;    // 0x0159d630
float g_9d634 = 5.0f;    // 0x0159d634
float g_9d638 = 1.5f;    // 0x0159d638
float g_9d63c = 1.5f;    // 0x0159d63c
extern const float kFlagellaTurnSpeed;   // 0x01473c70
extern const float kSpawnOffsetMin;   // 0x0147c308
extern float g_3eb1bc;   // 0x013eb1bc
extern float g_3ec4d0;   // 0x013ec4d0
extern float g_3eecd8;   // 0x013eecd8
float g_fA18 = 0.0f;     // 0x0169fa18
float g_fA1c = 0.0f;     // 0x0169fa1c
float g_fA20 = 0.0f;     // 0x0169fa20
float g_fA24 = 0.0f;     // 0x0169fa24
float g_fA28 = 0.0f;     // 0x0169fa28
float g_fA2c = 0.0f;     // 0x0169fa2c
extern "C" void* GetBestUFOTarget(void*, unsigned, int);     // 0x0102bc90
#include <intrin.h>
#include "SP/cPlanetModel.h"
#include <math.h>
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cCombatant.h"
#include "SP/cCommunity.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cLocomotiveObject.h"
#include "SP/GameMode.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "SP/StimulusUtil.h"
#include "SP/GameDataListOf.h"
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
int GetSetting1();
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct CmdObj_s00c9_ee70 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void SetParam(float);  // 0x00c9ee70
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int);  // 0x00b7ef70
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct CStub {  // defined in SPGonzago/SPVehicle.cpp
    void* GetChaseTarget();  // 0x00c9fee0
};
struct Owner;
struct Src;
extern "C" void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
struct Component;
struct cSpaceShip_s00c3_7120 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetReach();  // 0x00c37120
};
struct Sub_s00c3_7720 {  // defined in SPGonzago/SmallFunctions.cpp
    char* B7720();  // 0x00c37720
};
struct Behaviour_s00c3_8b00 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetTargetComponent();  // 0x00c38b00
};
struct Behaviour_s00c3_8b80 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetService();  // 0x00c38b80
};
namespace SP {
struct cCivData {  // defined in SPGonzago/SPPlanetSim.cpp
    unsigned int GetColorID() const;  // 0x006c0200
}; }
struct behavior_stimuli {  // defined in SPGonzago/SPBehaviorTreeHelpers.cpp
    behavior_stimuli& GetAny();  // 0x00d997e0
};
void operator delete[](void*);  // 0x00f47380
struct Stimulus;
struct StimulusTarget;
struct VarSource;
struct Stimuli {  // defined in SPGonzago/SPBehaviorTreeHelpers.cpp
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
    void ClearAll(unsigned int, unsigned int);  // 0x00bc98f0
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    void SetListObject(VarSource*);  // 0x00bcb660
};
struct cSPVector3;
struct IRefObject_s00c3_ae70;
struct cSPGameDataUFO_s00c3_ae70 {  // defined in SPGonzago/SPGameDataUFO.cpp
    void SetHeading(const cSPVector3* dir);                                  // 0x00c3be70
    float GetScale();                                                        // 0x00c3ae70
    void SetNPCTool(void* tool);                                             // 0x00c3b5c0
    int ClearAttackBehaviorTarget(IRefObject_s00c3_ae70* target);             // 0x00c3b630
};
inline cSPGameDataUFO_s00c3_ae70* UfoData(void* p) { return (cSPGameDataUFO_s00c3_ae70*)p; }
struct Key;
class cSPSpaceToolData_s0104_e060;
struct cSPToolManager {  // defined in SPGonzago/SPToolManager.cpp
    bool CreateToolFromToolID(const Key* toolKey, cSPSpaceToolData_s0104_e060** out);  // 0x0104e340
};
struct cSPToolManager_s0105_0070 {  // defined in SPGonzago/SPToolManager.cpp
    char UseToolStart(cSPToolManager_s0105_0070* tool, int a2, int a3, int a4, int a5, int a6, int a7);  // 0x01050070
};
namespace SP { struct cSPSpaceToolData_s0104_bcc0 {  // defined in SPGonzago/SPToolManager.cpp
    double GetMaxRange();  // 0x0104be30
}; }
struct V_00b93c60 {  // defined in SPGonzago/SPLinkMissingB.cpp
    __declspec(noalias) V_00b93c60* init(unsigned int n, int src);  // 0x00b93c60
};
struct UFOThing {  // defined in SPGonzago/SPGameDataUFO.cpp
    void FUN_00c38b10();  // 0x00c38b10
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
    void func3dae0(float*);  // 0x00c3dae0
};
struct cVehicle {  // defined in SPGonzago/SPVehicle.cpp
    void ConsumeTimer();  // 0x00c9ee50
};
struct CStub_s00c9_ef20 {  // defined in SPGonzago/SPVehicle.cpp
    void* FUN_00c9f1c0();  // 0x00c9f1c0
};
struct cGameData_s00ca_3030 {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00ca33b0(Vector3 const*);  // 0x00ca33b0
};
struct StringOwner {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00ca7250(char*);  // 0x00ca7250
};
namespace Simulator {
struct cVehicle_s00ca_75e0 {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00ca80e0(unsigned int);  // 0x00ca80e0
}; }
struct Planet;
bool FUN_0102aa50(Planet*, Planet*, bool);  // 0x0102aa50
extern "C" int __cdecl FUN_0102bc90(void*, bool, char) throw(...);  // 0x0102bc90
struct cGridQueue;
extern "C" bool Grid_HasValidIndex(cGridQueue*) throw(...);  // 0x00bc8fa0
struct Vec3;
struct sStimulusFlat;
struct sStimulusRotated;
void CopyStimulusFlat(sStimulusFlat const*, sStimulusRotated*);  // 0x00d996e0
float RandomSigned(float);  // 0x00572a60

// ---- items of slice s00dc0040 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_9d578 = 140.0f;    // 0x0159d578
float g_9d5e8 = -10.0f;    // 0x0159d5e8
typedef unsigned char byte;
struct Vec3 { float x, y, z; };
struct Sub {                             // view on the outer object (this in ecx)
    bool  C8990(int a);                  // 0x00c38990
};
struct Planet;
struct RRngObj {                         // 0x01601760 (RNG instance, direct object)
};
// ---- items of slice s00dc0040 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00dc18e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
extern "C" int    FUN_0102bc90(void* self, unsigned int flag, int zero) throw(...);  // 0x0102bc90: cdecl, 3 args
}
namespace SP {
extern "C" int    PickCombatTarget(void* self) throw(...);                                // 0x0102c460: cdecl, 1 arg
}
namespace SP {
int    Fun_cc15b0(int a, int b);                               // 0x00cc15b0: cdecl, 2 args
}
namespace SP {
extern "C" int    FUN_00b67740(void* a) throw(...);                                    // 0x00b67740: cdecl, 1 arg
}
namespace SP {
float* Fun_59aed0(void* out, const void* a, const void* b);    // 0x0059aed0: cdecl, 3 args
}
namespace SP {
extern "C" float* RotateTowards_00b0fd00(void* out, const void* a, const void* b, float t) throw(...);  // 0x00b0fd00 RotateTowards: cdecl, 4 args
}
namespace SP {
extern "C" void   QuaternionFromFacingAndUp_0069b600(void* out, const void* facing, const void* up) throw(...);  // 0x0069b600: cdecl
}
namespace SP {
extern "C" float* Slerp_005b2500(const void* a, const void* b, const void* c, float t) throw(...);          // 0x005b2500 Slerp: cdecl
}
namespace SP {
}
namespace SP {
float  Fun_c37120();                                           // 0x00c37120: cdecl, no args
}
namespace SP {
typedef void  (__thiscall* FnV0)(void*);
}
namespace SP {
typedef void* (__thiscall* FnP0)(void*);
}
namespace SP {
typedef void* (__thiscall* FnPP)(void*, void*);
}
namespace SP {
typedef void* (__thiscall* FnPStr)(void*, unsigned int);
}
namespace SP {
typedef int   (__thiscall* FnIArg)(void*, unsigned int);
}
namespace SP {
typedef float (__thiscall* FnF0)(void*);
}
namespace SP {
typedef void  (__thiscall* FnV1)(void*, int);
}
namespace SP {
inline void** VT(void* o) { return *reinterpret_cast<void***>(o); }
}
namespace SP {
struct Sub508 { void* vtbl; };
}
namespace SP {
struct HeldBody {
  char    pad0[0x34];
  struct { void* vtbl; } sub34;               // +0x34
  char    pad38[0x718 - 0x38];
  float   pos[3];                             // +0x718
  float   r724[3];                            // +0x724
  float   orient[4];                          // +0x730
};
}
namespace SP {
class cSpace {
 public:
  bool __cdecl Update(int p2, unsigned int p3, int p4, int p5, float* p6, float p7, float p8);
  bool __cdecl UpdateTarget(int p2, unsigned int p3, int p4, int p5, float* p6, float p7, float p8);

  void  Fun_c3be70(const void* arg);                           // 0x00c3be70: thiscall, ret 4

  char        pad0[0x34];                     // +0x00
  void*       subObj34;                       // +0x34  helper object pointer
  char        pad38[0x508 - 0x38];            // +0x38
  Sub508      sub508;                         // +0x508
  char        pad50c[0x624 - 0x50c];          // +0x50c
  unsigned char flag624;                      // +0x624
  char        pad625[0x68c - 0x625];          // +0x625
  void*       heldObject;                     // +0x68c
  char        pad690[0x691 - 0x690];          // +0x690
  unsigned char flag691;                      // +0x691
  char        pad692[0x694 - 0x692];          // +0x692
  float       heldOffset[3];                  // +0x694
  char        pad6a0[0x6b0 - 0x6a0];          // +0x6a0
  unsigned int idx6b0;                        // +0x6b0
  char        pad6b4[0x714 - 0x6b4];          // +0x6b4
  int         i714;                           // +0x714
  float       pos[3];                         // +0x718
  char        pad724[0x730 - 0x724];          // +0x724
  float       orient[4];                      // +0x730
};
}
// ---- items of slice s00dc18e0 end

// ---- items of slice s00dc2720 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sin(double);
extern "C" double cos(double);
extern const float kRingRadiusNear;                           // 0x0159d59c 20.0
extern const float kRingRadiusB;                              // 0x0159d594 25.0
extern const float kRingRadiusC;                              // 0x0159d598 25.0
extern const float kRingRadiusD;                              // 0x0159d590 25.0
extern const float kRingRadiusE;                              // 0x0159d5e0 25.0
extern const float kRingWeightA;                              // 0x013eb1bc -1.0
extern const float kRingWeightB;                              // 0x0159d5ec -1.0
extern const float kRingWeightC;                              // 0x0159d5e4 -1.0
extern const float kRingField6b4;                             // 0x0159d618 3.5
extern const float kRingField6b8;                             // 0x0159d61c 2.5
#pragma warning(disable: 4100)
namespace SP {
}
namespace SP {
class cSpatialObject_s00dc_2720;
}
namespace SP {
class cSpatialSub;
}
namespace SP {
class cCombatant_s00dc_2720;
}
namespace SP {
class cCommunity_s00dc_2720;
}
namespace SP {
class RefCounted {
public:
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
};
}
namespace SP {
class cCombatant_s00dc_2720 : public RefCounted {
public:
    virtual void v02();
    virtual cSpatialObject_s00dc_2720* GetOwnerNoun();                   // +0x0c
};
}
namespace SP {
class cLocomotion {
public:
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
virtual void v0a();
    virtual const RwVector3* GetPosition();                        // +0x2c  0x00c0d6b0
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
    virtual const RwVector3* GetFacing(RwVector3* out);                 // +0x5c
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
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
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
virtual void v2e();
virtual void v2f();
virtual void v30();
virtual void v31();
    virtual bool TestGround();                                // +0x48
virtual void v33();
virtual void v34();
virtual void v35();
    virtual bool IsFlying();                                  // +0x58
};
}
namespace SP {
struct cBehaviorTreeData_s00dc_2720 {
    uint32_t pad00[0x1d8 / 4];
    uint32_t mTreeId;                                         // +0x1d8  behaviour-tree fourcc
};
}
namespace SP {
class cSpatialSub {
public:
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
virtual void v0a();
    virtual const RwVector3* GetPosition();                        // +0x2c
};
}
namespace SP {
class cGroup {
public:
virtual void v00();
virtual void v01();
virtual void v02();
    virtual cSpatialObject_s00dc_2720* FindMember(uint32_t key);         // +0x0c
};
}
namespace SP {
class cSpatialObject_s00dc_2720 : public RefCounted {
public:
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual int  GetTypeHash();                               // +0x20  0x00c0...
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual int  GetRingKey();                                // +0x60
    virtual void v19();
    uint8_t  pad04[0xc0 - 0x04];
    cLocomotion mLoco;                                        // +0xc0 locomotion sub-object
    uint8_t  padc4[0x120 - 0xc4];
    cSpatialSub mSpatial120;                                  // +0x120 spatial sub-object
    uint8_t  pad124[0x135 - 0x124];
    bool     mbValid135;                                      // +0x135 the leader is usable
    uint8_t  pad136[0x5a8 - 0x136];
    cCombatant_s00dc_2720 mCombatant5a8;                                 // +0x5a8 combatant sub-object
    uint8_t  pad5ac[0x624 - 0x5ac];
    bool     mbDirty624;                                      // +0x624 behaviour state changed
    uint8_t  pad625[0x68c - 0x625];
    int      mFamily68c;                                      // +0x68c family / house id
    bool     mbFlag690;                                       // +0x690
    uint8_t  pad691[0x694 - 0x691];
    RwVector3     mBasis694;                                       // +0x694 ring direction
    uint8_t  pad6a0[0x6b0 - 0x6a0];
    int      mRingIndex6b0;                                   // +0x6b0 index within the ring
    float    mField6b4;                                       // +0x6b4
    float    mField6b8;                                       // +0x6b8
    uint8_t  pad6bc[0x6c8 - 0x6bc];
    void*    mpEnv;                                           // +0x6c8 behaviour environment / tree
    uint8_t  pad6cc[0x714 - 0x6cc];
    int      mState714;                                       // +0x714 tuning / model state
    uint8_t  pad718[0x74c - 0x718];
    bool     mbEnabled74c;                                    // +0x74c behaviour switched on
    uint8_t  pad74d[0xb20 - 0x74d];
    void*    mpSpecies;                                       // +0xb20 species profile
    uint8_t  padb24[0xb34 - 0xb24];
    int      mRankB34;                                        // +0xb34 (== 1 for a follower)
    uint8_t  padb38[0xb4c - 0xb38];
    cBehaviorTreeData_s00dc_2720* mpGameData;                            // +0xb4c behaviour-tree data
    uint8_t  padb50[0xb5e - 0xb50];
    bool     mbDeadB5e;                                       // +0xb5e dead / despawned
    uint8_t  padb5f[4];
    // ---- predicates / lookups (plain members, direct calls in the original) ----
    bool          IsBaby();                                   // 0x00c0b770
    bool          IsEpic();                                   // 0x00c0c0e0
    cCombatant_s00dc_2720*   GetCombatantTarget();                       // 0x00c0ee60
    // ---- posse-member interface (0x00c3daa0 / 0x00c3be70) ----
    void SetTargetDistance(float distance);                   // 0x00c3daa0
    void SetTargetPosition(const RwVector3& position);             // 0x00c3be70
};
}
namespace EA {
template <class T>
class AutoRefCount_s00dc_2720 {
public:
    T* mpObj;                                                 // +0x00
    AutoRefCount_s00dc_2720() : mpObj(0) {}
    explicit AutoRefCount_s00dc_2720(T* p) : mpObj(p) { if (mpObj) mpObj->AddRef(); }
    AutoRefCount_s00dc_2720(const AutoRefCount_s00dc_2720& o) : mpObj(o.mpObj) { if (mpObj) mpObj->AddRef(); }
    ~AutoRefCount_s00dc_2720() { if (mpObj) mpObj->Release(); }
    AutoRefCount_s00dc_2720& operator=(const AutoRefCount_s00dc_2720& o) {
        if (mpObj != o.mpObj) {
            T* p = o.mpObj;
            if (p) p->AddRef();
            T* old = mpObj;
            mpObj = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* Get() const { return mpObj; }
};  // namespace EA
}
namespace eastl {
template <class T>
class vector_s00dc_2720 {
public:
    T* mpBegin;                                               // +0x00
    T* mpEnd;                                                 // +0x04
    T* mpCapacity;                                            // +0x08
    vector_s00dc_2720() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    vector_s00dc_2720(T* begin, T* end, T* capacity)
        : mpBegin(begin), mpEnd(end), mpCapacity(capacity) {}
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) {
            *mpEnd = value;
            ++mpEnd;
        } else {
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
        }
    }
    void DoInsertValue(T* position, const T& value);          // 0x00aea5d0
    ~vector_s00dc_2720();                                                // 0x00ad92d0
};
}
namespace SP {
class cCommunity_s00dc_2720 {
public:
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
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
    virtual eastl::vector_s00dc_2720<EA::AutoRefCount_s00dc_2720<cSpatialObject_s00dc_2720> >* GetMembers();   // +0x90
    cSpatialObject_s00dc_2720* GetLeader();                              // 0x00c00650
};  // namespace SP
}
using SP::cSpatialObject_s00dc_2720;
using SP::cSpatialSub;
using SP::cLocomotion;
using SP::cCombatant_s00dc_2720;
using SP::cGroup;
using SP::cCommunity_s00dc_2720;
RwVector3 g_originThread;                                          // 0x0169f444 (x/y/z)
class cGameNounManager_s00dc_2720 {
public:
    cSpatialObject_s00dc_2720* GetAvatar();                              // 0x00b1fdb0
    cCommunity_s00dc_2720*     GetPlayerTribe();                         // 0x00bfc5f0
    void* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);   // 0x00b21340
};
inline cGameNounManager_s00dc_2720* NounManager() { return (cGameNounManager_s00dc_2720*)::SP::NounManager(); }  // 0x00b3d300
enum {
    kCreatureAnimalNoun = 0x18eb45e,   // cCreatureAnimal::NOUN_ID
    kUFOFollowTree      = 0x3704748,   // behaviour-tree id already driving the candidate
    kGroupMemberKey     = 0xee9b2232,  // fourcc used by cGroup::FindMember
};
struct RingStateOut {
    float mWeight;                                            // +0x00
    float mRadius;                                            // +0x04
    float mSpacing;                                           // +0x08
    int   mField0C;                                           // +0x0c
    bool  mbFlag10;                                           // +0x10
    RwVector3  mOrigin;                                            // +0x14
};
// ---- items of slice s00dc2720 end

// ---- items of slice s00dc3940 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float k4890_3 = 3.0f;                       // 0x013eb95c
extern const float k3940_6b4;                     // 0x0159d5b4
extern const float k3940_6b8;                     // 0x0159d5b8
extern const float k3940_basis[9];                // 0x0169fa0c
extern const float k3c20_basis[9];                // 0x0169fa18
extern const float k3c20_scale;                   // 0x0169fa08
extern "C" const float g_ang_0[5] = { 0 };               // 0x016dc0d4
extern "C" const float g_ring_0[15] = { 0 };                // 0x016dba24
extern const float k3940_randmul;                 // 0x0147c320
extern const float k3940_randlo;                  // 0x0147c318
extern const float k3940_randhi;                  // 0x01423748
extern const int   k3eb0_lim_a;                   // 0x0159d580
extern const float k3e10_lim_b;                   // 0x01485378
extern const int   k3eb0_lim_c;                   // 0x0159d584
extern const int   k43a0_lim_d;                   // 0x0159d588
static const float k3f10_near = 999999.0f;                    // 0x01469358
extern const float k4460_r;                       // 0x0159d5dc
extern const float k3c20_n;                       // 0x0159d58c
static const float k40a0_max = 3.402823466e+38f;                     // 0x0147c300
extern const int   k43a0_tool;                    // 0x0169f754
#define VFN(p, off)     (((void**)*(void**)(p))[(off) / 4])
#define VC0(p, off)     ((int(__thiscall*)(void*))VFN(p, off))(p)
#define VC0V(p, off)    ((void(__thiscall*)(void*))VFN(p, off))(p)
#define VC1(p, off, a)  ((int(__thiscall*)(void*, int))VFN(p, off))(p, a)
#define VCV(p, off, a)  ((void(__thiscall*)(void*, int))VFN(p, off))(p, a)
#define D(p, off) (*(int*)((char*)(p) + (off)))
#define F(p, off) (*(float*)((char*)(p) + (off)))
#define B(p, off) (*(unsigned char*)((char*)(p) + (off)))
struct Vec3f { float x, y, z; };
struct NounVec {
    int** mpBegin;
    int** mpEnd;
    int** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    void* operator[](int i) const { return (void*)mpBegin[i]; }
};
struct IntVec { uint32_t pad; NounVec mData; };
struct cGameNounManager {
    IntVec* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, uint32_t id);
    IntVec* GetSomething();                       // 0x00ad49b0
};
inline cGameNounManager* NounManager_s00dc_3940() { return (cGameNounManager*)::SP::NounManager(); }  // 0x00b3d300
struct BehaviorStimuli {
};
struct Stim {
    char pad[8];
    void* p8;                                     // +0x08
};
struct PFIndex { int GetFileCount(); };           // 0x008e7f80
struct Damage508 { char IsReady(); };             // 0x00bfc600
struct CmdObj {
};
struct CheckObj {
    void DoAction();                              // 0x00cacbe0
};
struct FilterObj {
    char Accept(int a);                           // 0x00c004c0
};
struct GroundObj {
    void SetPosition(float* pos);                 // 0x00c3be70
};
extern "C" void Fn_00d3d420() throw(...);                                 // 0x00d3d420
extern "C" void FUN_00ad48b0() throw(...);                                 // 0x00ad48b0
extern "C" void FUN_00b1e500() throw(...);                                 // 0x00b1e500
void FUN_00ad4930(Owner*, Src*);                   // 0x00ad4930
extern "C" void FUN_00dc3250() throw(...);                                 // 0x00dc3250
struct cVec3; struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const&, cQuat const&); } }  // 0x0059aed0
__forceinline float* RotateVector(float* out, const float* m, const float* q) { return ((float*(__cdecl*)(float*, const float*, const float*))&mig59acb0::port59aed0::Rotate)(out, m, q); }
extern "C" void*  SpaceGameGet() throw(...);                                          // 0x01002bd0
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }                                             // 0x010212a0
extern "C" char   FUN_01029a10(void* self, int target) throw(...);                       // 0x01029a10
extern "C" void   __fastcall FUN_00c37130(void* self, void* dummy, unsigned char a) throw(...); // 0x00c37130
void   FUN_00dc3170(int a, int b, float x, float y, float z);      // 0x00dc3170
struct PlanetModel_s00dc_3940 {
    void ToGround(Vec3f* out);                                     // 0x00b81720
    Vec3f* MakeRandomWorldPosition(Vec3f* out, const Vec3f* p, float a, float b); // 0x00b81780
};
PlanetModel_s00dc_3940* SP_PlanetModel();                                     // 0x00b3d350
struct RandLCG {
};
struct SpaceGame { };                           // 0x00b1fdb0
struct Avatar { void Notify(int id); };                            // 0x00ff8300
struct Empire { char IsHostileToPlayer(); };                       // 0x00c309e0
struct StarManager { };             // 0x00ba9370
StarManager* SP_StarManager();                                     // 0x00b3d2a0
// ---- items of slice s00dc3940 end

// ---- items of slice s00dc48e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" uint8_t DAT_015a2560;   // 0x015a2560
extern "C" uint8_t DAT_015a25e8;   // 0x015a25e8
extern uint8_t DAT_01654c10;   // 0x01654c10
uint8_t gSpecialModeInitDone;
uint8_t gDefaultModeInitDone;
static const float DAT_01470f1c = 2.0f;   // 0x01470f1c
extern "C" void* CivModeStrategy() throw(...);            // 0xcf74c0
extern void* GetTriggerMgr();                    // 0xb3d4d0
extern void* FUN_00d99420(void* a, int b);       // 0xd99420
#pragma pack(push,1)
#pragma pack(pop)
struct Obj;
typedef void          (__thiscall *VfnRaw)(void);
typedef void          (__thiscall *Vfn0)(void*);
typedef void          (__thiscall *VfnI)(void*, int);
enum VtSlot {
    kVt00 = 0x00 / 4, kVt04 = 0x04 / 4, kVt08 = 0x08 / 4, kVt0C = 0x0c / 4,
    kVt10 = 0x10 / 4, kVt2C = 0x2c / 4, kVt50 = 0x50 / 4, kVt5C = 0x5c / 4,
    kVt60 = 0x60 / 4, kVt64 = 0x64 / 4, kVt6C = 0x6c / 4, kVtB8 = 0xb8 / 4,
    kVtC0 = 0xc0 / 4, kVtE8 = 0xe8 / 4, kVtEC = 0xec / 4
};
struct Vtbl { VfnRaw mSlots[0xf0 / 4]; };
struct Sub_s00dc_48e0 {
    Vtbl* mpVtbl;                 // +0x00
    char  IsNearGoal();           // 0xc42e20  SP::cLocomotiveObject::IsNearGoal
    char  Cbfc600();              // 0xbfc600
    float Cbfc400();              // 0xbfc400
    void* Cc41ec0();              // 0xc41ec0
    void* Cc421f0();              // 0xc421f0
};
struct BehaviorTreeStim {
};
struct BehaviorTree {
    uint8_t         mPad00[8];                                    // +0x000
    BehaviorTreeStim mStimA;                                      // +0x008
    uint8_t         mPadA[0x1d0 - 0x008 - sizeof(BehaviorTreeStim)];
    BehaviorTreeStim mStimB;                                      // +0x1d0
};
struct CivMode     { char   IsCivTriggerActive(); };              // 0xcf7a90
struct TriggerMgr {
    uint8_t mPad00[0x28];         // +0x00
    uint8_t mByte28;              // +0x28
    uint8_t mPad29[0x2c - 0x29];
    int     mState2c;             // +0x2c
};
struct StateObj  { uint8_t mPad00[0x4b8]; int mState; };   // +0x4b8
struct OrderInfo { uint8_t mPad00[0x10];  int mKind;  };   // +0x10
struct OrderInfo2{ uint8_t mPad00[0x2d];  int mValue; };   // +0x2d
struct Obj {
    Vtbl*  mpVtbl;                          // +0x000
    uint8_t mPad004[0x34 - 0x04];           // +0x004
    Sub_s00dc_48e0    mSub34;                          // +0x034
    uint8_t mPad038[0x50 - 0x38];           // +0x038
    int    mField50;                        // +0x050
    uint8_t mPad054[0x5c - 0x54];           // +0x054
    int    mField5c;                        // +0x05C
    uint8_t mPad060[0x108 - 0x60];          // +0x060
    Sub_s00dc_48e0    mSub108;                         // +0x108
    uint8_t mPad10c[0x120 - 0x10c];         // +0x10C
    Sub_s00dc_48e0    mSub120;                         // +0x120
    uint8_t mPad124[0x224 - 0x124];         // +0x124
    float  mF224;                           // +0x224
    uint8_t mPad228[0x2a4 - 0x228];         // +0x228
    uint8_t mByte2a4;                       // +0x2A4
    uint8_t mPad2a5[0x508 - 0x2a5];         // +0x2A5
    Sub_s00dc_48e0    mSub508;                         // +0x508
    uint8_t mPad50c[0xaf0 - 0x50c];         // +0x50C
    Obj*   mpBehaviorTree;                  // +0xAF0
    uint8_t mPadaf4[0xb1c - 0xaf4];         // +0xAF4
    int    mStateB1c;                       // +0xB1C
    uint8_t mPadb20[0xb7c - 0xb20];         // +0xB20
    Obj*   mpObjB7c;                        // +0xB7C
    uint8_t mPadb80[0xb8c - 0xb80];         // +0xB80
    Obj**  mpVecBeginB8c;                   // +0xB8C
    Obj**  mpVecEndB90;                     // +0xB90

    void*  Ca71d0();                        // 0xca71d0
    void   Caa900();                        // 0xcaa900
    char   C9e960(float* p);                // 0xc9e960  SP::cVehicle::CanOccupyTerrain
    void*  C9fee0();                        // 0xc9fee0
    float* C9e880();                        // 0xc9e880
    void   C9fb40(float x, float y, float z, float a, float b); // 0xc9fb40
    void   Cabe70();                        // 0xcabe70
    float  C9eb80();                        // 0xc9eb80
    float* Cbd9480(float* out);             // 0xbd9480
    int    GetFileCount();                  // 0x8e7f80
};
// ---- items of slice s00dc48e0 end

struct il2c_vc0_s00dc0040 {
    virtual void s0(); virtual void s1();
};
namespace SP { class cSPToolManager; }
namespace SP { SP::cSPToolManager * ToolManager(); }
// @ 0x00dc0040
void FUN_00dc0040(char* self)
{
    float t1000 = (float)(1.0f);
    *(float*)((char*)self + 1716) = (float)t1000;
    *(float*)((char*)self + 1720) = (float)t1000;
    *(unsigned char*)((char*)self + 1680) = (unsigned char)(0);
    *(unsigned char*)((char*)self + 1681) = (unsigned char)(0);
    int* lq1 = (int*)((char*)self + 1676);
    int t1004 = *lq1;
    if (t1004 != 0) {
        *(int*)((char*)self + 1676) = 0;
        ((il2c_vc0_s00dc0040*)t1004)->s1();
    }
    ((cSPGameDataUFO_s00c3_ae70*)self)->SetHeading((cSPVector3 const *)((int)self + 1816));
}
namespace SP { void* GetUFOSimulator(); }

struct TargetSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();         // +0x2c
};
struct TargetNoun {
    virtual void v00(); virtual void v04();
    virtual TargetSpatial* GetSpatial();       // +0x08
};
struct TargetInventory {                       // SP::cSPPlayerInventory
    char mPad000[0x34];
    TargetSpatial mSpatial;                    // +0x034
    char mPad038[0x710 - 0x38];
    Planet* mpSelectedPlanet;                  // +0x710
};
struct TargetVector : Vec3 {
    TargetVector() {}
    TargetVector(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    TargetVector(const TargetVector& other) { x = other.x; y = other.y; z = other.z; }
};
static __forceinline float DistanceOf(const Vec3& a, const Vec3& b)
{
    float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return sqrtf(x * x + y * y + z * z);
}
static __forceinline float DistanceBetween(TargetSpatial* from, TargetSpatial* to)
{
    const Vec3* a = from->GetPosition();
    const Vec3* b = to->GetPosition();
    return DistanceOf(*b, *a);
}

// The offset for a tool shot: none when a target is in reach, or when the selected planet can be targeted; otherwise
// straight down, unless bit 12 of the flags is set.
// @ 0x00dc00a0
TargetVector FUN_00dc00a0(unsigned flags, void* arg)
{
    TargetVector offset(g_originThread.x, g_originThread.y, g_originThread.z);
    TargetInventory* inventory = (TargetInventory*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory();
    bool locked = (flags >> 12) & 1;
    TargetNoun* best = (TargetNoun*)((void* (__cdecl*)(void*, bool, int))FUN_0102bc90)(inventory, locked, 0);
    if (best == 0 || !(DistanceBetween(&inventory->mSpatial, best->GetSpatial()) < g_9d578)) {
        if (!(inventory->mpSelectedPlanet != 0 && FUN_0102aa50(inventory->mpSelectedPlanet, (Planet*)arg, locked)) && !locked) {
            Vec3 down = { 0.0f, g_9d5e8, 0.0f };
            (Vec3&)offset = down;
        }
    }
    return offset;
}

// @ 0x00dc01c0
void FUN_00dc01c0(char* self)
{
    float one = g_one;
    *(float*)(self + 0x6b4) = one;
    *(float*)(self + 0x6b8) = one;
    *(byte*)(self + 0x690) = 0;
    *(byte*)(self + 0x691) = 0;
    _ReadWriteBarrier();
    void* p = *(void**)(self + 0x68c);
    if (p != 0) {
        *(void**)(self + 0x68c) = 0;
        (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p);
    }
    UfoData(self)->SetHeading((const cSPVector3*)(self + 0x718));
    (*(void (__thiscall**)(char*, int))((char*)*(void**)(self + 0x508) + 0x50))(self + 0x508, 0);
}

// cSPVector3 with a user-written operator=, so cl builds and stores it through xmm registers.
struct ShipVector3 : cSPVector3 {
    ShipVector3() {}
    ShipVector3(float a, float b, float c) : cSPVector3(a, b, c) {}
    ShipVector3& operator=(const ShipVector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline ShipVector3 operator*(const ShipVector3& a, const float& s) { return ShipVector3(a.x * s, a.y * s, a.z * s); }
struct AxisSum_dc0230 { float x, y, z; };
inline ShipVector3 operator+(const ShipVector3& a, const ShipVector3& b) { AxisSum_dc0230 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return ShipVector3(r.x, r.y, r.z); }
inline ShipVector3 operator-(const ShipVector3& a, const ShipVector3& b) { return ShipVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// The spatial object inside a ship, at +0x34.
struct ISpatial_dc0230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const ShipVector3& GetPosition();      // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual ShipVector3 GetDirection();            // +0x5c
};

// @ 0x00dc0230
bool FUN_00dc0230(char* self)
{
    if (*(bool*)(self + 0x74c) && *(bool*)(*(char**)(self + 0x68c) + 0x74c)) {
        ISpatial_dc0230* mine = (ISpatial_dc0230*)(self + 0x34);
        ISpatial_dc0230* target = (ISpatial_dc0230*)(*(char**)(self + 0x68c) + 0x34);
        ShipVector3 away = target->GetPosition() - mine->GetPosition() * 2.0f;
        UfoData(self)->SetHeading(&(const cSPVector3&)(mine->GetPosition() + away));
        ((UFO*)self)->func3daa0(((cSpaceShip_s00c3_7120*)*(void**)(self + 0x68c))->GetReach());
        *(bool*)(self + 0x624) = true;
    }
    if (!*(bool*)(*(char**)(self + 0x68c) + 0x74c)) {
        ISpatial_dc0230* mine = (ISpatial_dc0230*)(self + 0x34);
        UfoData(self)->SetHeading(&(const cSPVector3&)(mine->GetPosition() + mine->GetDirection() * 100.0f));
        ((UFO*)self)->func3daa0(((cSpaceShip_s00c3_7120*)*(void**)(self + 0x68c))->GetReach());
        *(bool*)(self + 0x624) = true;
    }
    return true;
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// An escort ship that keeps to one side of the player's ship.
namespace ufo_escort {
extern const Vec3 kFormationAxisA;               // 0x0169fa18
extern const Vec3 kFormationAxisB;               // 0x0169fa24
struct cUFO { virtual int AddRef(); virtual int Release(); bool TestFlag(int flag); };   // 0x00c38990
template <class T> struct AutoRef {
    T* mpObject;
    T* get() const { return mpObject; }
    AutoRef& operator=(T* p) { T* const old = mpObject; if (p != old) { if (p) p->AddRef(); mpObject = p; if (old) old->Release(); } return *this; }
};
struct cEscort {
    char pad[0x68c];
    AutoRef<cUFO> mTarget;                       // +0x68c
    char pad690[4];
    Vec3 mFormationOffset;                       // +0x694
    char pad6a0[0xc];
    float mAngle;                                // +0x6ac
    int mSide;                                   // +0x6b0
};
inline Vec3 operator*(const Vec3& v, float s) { Vec3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline void Assign(Vec3& d, const Vec3& v) { d.x = v.x; d.y = v.y; d.z = v.z; }
}  // namespace ufo_escort

// Picks the player's ship as the one to escort, with a random side, distance and angle.
// @ 0x00dc0410
bool FUN_00dc0410(char* escort)
{
    using namespace ufo_escort;
    cEscort* const self = (cEscort*)escort;
    cUFO* const player = (cUFO*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory();
    if (player->TestFlag(1))
        return false;
    if (self->mTarget.get() != player) {
        self->mTarget = player;
        self->mSide = SP::sMathRandom.RandomUint32Uniform(2);
        double offset = SP::sMathRandom.RandomDoubleUniform() * 50.0;
        if (offset >= 50.0)
            offset = 50.0;
        else if (0.0 > offset)
            offset = 0.0;
        Assign(self->mFormationOffset, kFormationAxisA * -25.0f + kFormationAxisB * ((float)offset - 25.0f));
        self->mAngle = RandomSigned(10.0f);
        return true;
    }
    return false;
}

// The target slot at +0x68c: an intrusive smart pointer.
struct IRefTarget_dc0550 { virtual void AddRef(); virtual void Release(); };
struct RefTargetPtr_dc0550 {
    IRefTarget_dc0550* mpObject;
    __forceinline RefTargetPtr_dc0550& operator=(IRefTarget_dc0550* pObject)
    {
        if (pObject != mpObject) {
            IRefTarget_dc0550* pOld = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
// EA's RandomDoubleUniform(nLimit), written out here (the retail header lists it as dev only).
inline double RandomDoubleBelow_dc0550(double limit)
{
    double f = SP::sMathRandom.RandomDoubleUniform() * limit;
    if (f >= limit) f = limit;
    else if (f < 0.0) f = 0.0;
    return f;
}

// @ 0x00dc0550
bool FUN_00dc0550(char* ufo)
{
    char* self = ufo;   // the copy frees the argument slot, which then holds v
    void* best = GetBestUFOTarget(self, 0, 1);
    if (best != 0) {
        void* info = (*(void* (__thiscall**)(void*, unsigned))((char*)*(void**)best + 0x5c))(best, 0xb033b403);
        if (info != 0 && *(void**)(self + 0x68c) != info) {
            *(RefTargetPtr_dc0550*)(self + 0x68c) = (IRefTarget_dc0550*)info;
            *(int*)(self + 0x6b0) = (int)SP::sMathRandom.RandomUint32Uniform(2);
            float v = (float)RandomDoubleBelow_dc0550(50.0) - 25.0f;
            *(ShipVector3*)(self + 0x694) =
                *(const ShipVector3*)&g_fA18 * -25.0f + *(const ShipVector3*)&g_fA24 * v;
            *(float*)(self + 0x6ac) = RandomSigned(kFlagellaTurnSpeed);
            return true;
        }
    }
    return false;
}

struct TargetInfo_dc06a0 {
    virtual void AddRef();                 // +0x00
    virtual void Release();                // +0x04
    virtual void v08();
    virtual TargetInfo_dc06a0* Cast(unsigned type);   // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual char IsLocked();               // +0x2c
};

// @ 0x00dc06a0
bool FUN_00dc06a0(char* self)
{
    if (TargetInfo_dc06a0* o = (TargetInfo_dc06a0*)((Behaviour_s00c3_8b00*)self)->GetTargetComponent()) {
        if (TargetInfo_dc06a0* info = o->Cast(0xb033b403)) {
            if (info->IsLocked() != 0) {
                ((UFOThing*)self)->FUN_00c38b10();
            } else if (info->IsLocked() == 0) {
                TargetInfo_dc06a0*& cur = *(TargetInfo_dc06a0**)(self + 0x68c);
                TargetInfo_dc06a0* old = cur;
                if (info != old) {
                    info->AddRef();
                    cur = info;
                    if (old != 0) old->Release();
                }
                return true;
            }
        }
    }
    return false;
}

// @ 0x00dc0720
bool FUN_00dc0720(char* self)
{
    void* p = *(void**)(self + 0x68c);
    if (p != 0) {
        *(void**)(self + 0x68c) = 0;
        (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p);
    }
    return false;
}

// @ 0x00dc0750
bool FUN_00dc0750(char* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* src)
{
    if (src != 0) {
        char* q = *(char**)((char*)src + 4);
        void* info;
        if (q != 0) info = (*(void* (__thiscall**)(char*, unsigned))((char*)*(void**)q + 0x5c))(q, 0xb033b403);
        else info = 0;
        void* old = *(void**)(self + 0x68c);
        if (info != old) {
            if (info != 0) (*(void (__thiscall**)(void*))(*(void**)info))(info);
            *(void**)(self + 0x68c) = info;
            if (old != 0) (*(void (__thiscall**)(void*))((char*)*(void**)old + 4))(old);
        }
        ((Stimuli*)((char*)*(void**)(self + 0x6c8) + 8))->Add(4, 0, g_9d5f8, 0);
    }
    return true;
}

inline cSPVector3 ScaleVector(cSPVector3 v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

// @ 0x00dc07d0
bool FUN_00dc07d0(char* self, void* a2, void* a3, void* a4, void* a5, Vec3* __restrict out)
{
    out->x = g_9d604;
    out->y = g_9d608;
    char* a = self + 0x34;
    const cSPVector3* p = (const cSPVector3*)(*(void* (__thiscall**)(char*))((char*)*(void**)a + 0x2c))(a);
    cSPVector3 v = ScaleVector(*p, -1.0f);
    v = ((SP::cPlanetModel*)SP::PlanetModel())->MakeRandomWorldPosition(v, g_3eecd8, g_3ec4d0);
    UfoData(self)->SetHeading(&v);
    ((UFO*)self)->func3daa0(g_9d614);
    bool* __restrict pbDirty = (bool*)(self + 0x624);
    *pbDirty = true;
    *(float*)(self + 0x6b4) = g_9d60c;
    *(float*)(self + 0x6b8) = g_9d610;
    if (*(int*)(self + 0x714) == 5) {
        *(float*)(self + 0x6b4) = g_9d630;
        *(float*)(self + 0x6b8) = g_9d634;
    }
    return true;
}

// @ 0x00dc08f0
bool FUN_00dc08f0(char* self, void* a2, void* a3, void* a4, void* a5, Vec3* out)
{
    char* o = ((char*)((Behaviour_s00c3_8b80*)self)->GetService());
    if (o != 0) {
        char* info = (char*)(*(void* (__thiscall**)(char*, void*))((char*)*(void**)o + 0xc))(o, (void*)0x1186577);
        if (info != 0) {
            float* p = (float*)(*(void* (__thiscall**)(char*))((char*)*(void**)info + 0x2c))(info);
            *out = *(Vec3*)p;
            void* r = (*(void* (__thiscall**)(char*))((char*)*(void**)info + 0x2c))(info);
            UfoData(self)->SetHeading((const cSPVector3*)(r));
        }
    }
    ((UFO*)self)->func3daa0(g_9d628);
    *(float*)(self + 0x6b4) = g_9d638;
    float vb = g_9d63c;
    bool one = true;
    *(bool*)(self + 0x624) = one;
    *(float*)(self + 0x6b8) = vb;
    return one;
}

// A computer-controlled ship that follows a target and attacks it when it is in range.
namespace ufo_attack {
struct SpatialObject {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(uint32_t id);      // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual uint32_t GetNounID();                // +0x24
    virtual void v28();
    virtual const cSPVector3& GetPosition();     // +0x2c
};
struct GameTarget {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(uint32_t id);      // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsDestroyed();                  // +0x2c
};
struct ToolUser {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void SetTarget(void* target);        // +0x50
};
typedef SP::cSPSpaceToolData_s0104_bcc0 cSpaceTool;
struct cUFO {
    char pad_000[0x34];
    SpatialObject mSpatial;                      // +0x034
    char pad_038[0x508 - 0x38];
    ToolUser mToolUser;                          // +0x508
    char pad_50c[0x74c - 0x50c];
    bool mArrived;                               // +0x74c
    GameTarget* GetTarget() { return (GameTarget*)((Behaviour_s00c3_8b80*)this)->GetService(); }
    cSpaceTool* GetTool() { return (cSpaceTool*)((Sub_s00c3_7720*)this)->B7720(); }
};
__forceinline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
}  // namespace ufo_attack

// @ 0x00dc0980
bool FUN_00dc0980(char* ufo, void*, void*, void*, void*, Vec3* destination)
{
    using namespace ufo_attack;
    cUFO* const self = (cUFO*)ufo;
    cSPVector3* const place = (cSPVector3*)destination;
    GameTarget* const target = self->GetTarget();
    if (target) {
        SpatialObject* const noun = (SpatialObject*)target->AsInterface(0x11c0ba3);
        SpatialObject* const spatial = (SpatialObject*)target->AsInterface(0x1186577);
        void* const combatant = target->AsInterface(0x13f94d4);
        if (!target->IsDestroyed() && noun && spatial && combatant) {
            if (self->mArrived) {
                if (noun->GetNounID() != 0x114242e6 && !(kFlagellaTurnSpeed > Length(spatial->GetPosition() - *place))) {
                    *place = spatial->GetPosition();
                    UfoData(self)->SetHeading(&spatial->GetPosition());
                    return true;
                }
                if (cSpaceTool* const tool = self->GetTool()) {
                    const float range = (float)tool->GetMaxRange();
                    if (range > Length(spatial->GetPosition() - self->mSpatial.GetPosition()))
                        self->mToolUser.SetTarget(combatant);
                }
            }
            return true;
        }
    }
    return false;
}

// ---- items of slice s00dc0b00 begin (moved from match/slices/s00dc0b00/s00dc0b00.cpp)
extern "C" char g_169f574[];     // 0x0169f574
extern "C" char g_169f838[];     // 0x0169f838
extern "C" long double __cdecl FUN_004e1c70(int, int, float); // 0x004e1c70
extern "C" void* __cdecl FUN_00436ce0(void*, void*);          // 0x00436ce0 Vector3_Normalize
extern "C" float __cdecl VectorLength(const cSPVector3* v) throw(...);  // 0x0040ae50
struct SpaceCombatTuningCalls;
extern "C" SpaceCombatTuningCalls* __cdecl GetSpaceCombatTuning() throw(...);  // 0x01029940
struct Opaque_s00bd_dd10 {  // defined in SPGonzago/SmallFunctions.cpp
    void* F_bddd10();  // 0x00bddd10
};
// Stand-in view of the abduction/UFO helper object.  Member names encode their
// retail addresses, so calls bind directly (same direct E8 rel32 as the slice).
bool __fastcall FUN_00c004c0(void*, void*, int);                   // 0x00c004c0
namespace mig_s00c3a180 { struct cSPGameDataUFO_s00c3a180 {
    __forceinline bool FUN_00c004c0(int a) { return ((bool(__thiscall*)(void*, int))&::FUN_00c004c0)(this, a); }
    bool        __thiscall FUN_00c37890(int, int);
    bool        __thiscall FUN_00c38990(int);
    void        __thiscall FUN_00c389c0(int, int);
    void __thiscall SetNPCToolIndexed(void *, int);
    void        __thiscall FUN_00c37e60();
    long double __thiscall FUN_00c387b0(float, float, float);
    int         __thiscall FUN_00d516d0(int);
    int         __thiscall FUN_00d4cb50(int);
    long double __thiscall LootChanceA(float);
    long double __thiscall LootChanceB(float);
    long double __thiscall FUN_0102a9b0();
    long double __thiscall FUN_0102aa00();
    bool        __thiscall FUN_00ac0730(void*, void*);
}; } using ::mig_s00c3a180::cSPGameDataUFO_s00c3a180;
#define VTOBJ(o) (*(void***)(o))
// ---- items of slice s00dc0b00 end

extern const float kEscortTargetRange;            // 0x0159d5d8
extern const float kEscortApproachTravel;         // 0x0159d620
extern const float kEscortOrbitSpeed;             // 0x0159d624
namespace mig_s00c37a90 { float PlanetDistanceScale(cSPVector3 v); }   // 0x00c387b0
struct cSPSpaceCombatTuning_s0102_97e0 {          // defined in SPSpaceCombatUtilities.cpp
    float LootChanceA(int type);                  // 0x0102a840
    float LootChanceB(int type);
    float FUN_0102a9b0();                         // 0x0102a9b0
    float FUN_0102aa00();                         // 0x0102aa00
};
namespace ufo_attack {
struct Leader;
template <class T> struct LeaderRef {
    T* mp;
    T* get() const { return mp; }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
    LeaderRef& operator=(T* p)
    {
        if (p != mp) {
            T* const old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct Orientation { float x, y, z, w; Orientation() {} };
struct Mover {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();     // +0x2c
    virtual const Orientation& GetOrientation(); // +0x30
};
struct EscortTools {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void Stop();                         // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void SetTarget(void* target);        // +0x50
};
struct LeaderHead { virtual void AddRef(); virtual void Release(); char pad_004[0x34 - 4]; };
struct LeaderSpatial : Mover { char pad_038[0x508 - 0x38]; };
struct Leader : LeaderHead, LeaderSpatial, EscortTools {};
struct cEscort {
    char pad_000[0x34];
    Mover mSpatial;                              // +0x034
    char pad_038[0x508 - 0x38];
    EscortTools mToolUser;                       // +0x508
    char pad_50c[0x624 - 0x50c];
    bool mbHasHeading;                           // +0x624
    char pad_625[0x68c - 0x625];
    LeaderRef<Leader> mpLeader;                  // +0x68c
    char pad_690[4];
    cSPVector3 mOffset;                          // +0x694
    char pad_6a0[0x6ac - 0x6a0];
    float mAltitude;                             // +0x6ac
    char pad_6b0[4];
    float mSpeed;                                // +0x6b4
    char pad_6b8[0x714 - 0x6b8];
    int mType;                                   // +0x714
    cSPVector3 mNextPosition;                    // +0x718
    char pad_724[0x750 - 0x724];
    cSPVector3 mDestination;                     // +0x750
};
struct cTargetData {
    char pad_000[0x120];
    Mover mSpatial;                              // +0x120
};
struct FollowState {
    float mTimeLeft;                             // +0x00  -1: no limit
    float mDistance;                             // +0x04
    float mTimer;                                // +0x08
    int mTool;                                   // +0x0c
    bool mbFiring;                               // +0x10
    cSPVector3 mStart;                           // +0x14
};
__forceinline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline cSPVector3 operator*(const cSPVector3& a, const float& s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
__forceinline void SetVector(cSPVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
__forceinline Orientation AxisQuaternion(const cSPVector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const float s = sinf(half);
    const float c = cosf(half);
    Orientation q;
    const cSPVector3 v = axis * s;
    q.x = v.x; q.y = v.y; q.z = v.z; q.w = c;
    return q;
}
__declspec(noinline) inline cSPVector3 Unit_00436ce0(const cSPVector3& v)   // 0x00436ce0
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
__declspec(noinline) inline cSPVector3 Rotate_0059aed0(const cSPVector3& v, const Orientation& q)   // 0x0059aed0
{
    const float xx = q.x * q.x, yy = q.y * q.y, zz = q.z * q.z;
    const float xy = q.y * q.x, xz = q.z * q.x, yz = q.z * q.y;
    const float wx = q.w * q.x, wy = q.w * q.y, wz = q.w * q.z;
    return cSPVector3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                      2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
}  // namespace ufo_attack
// @ 0x00dc0b00
bool __cdecl FUN_00dc0b00(void* ufo, int, int, uint32_t flags, int, ufo_attack::FollowState* state, int, float dt)
{
    using namespace ufo_attack;
    cEscort* const self = (cEscort*)ufo;
    if (!self->mpLeader)
        return false;
    if (self->mType == 3) {
        void* const leaderTools = static_cast<EscortTools*>(self->mpLeader.get());
        if (leaderTools != ((Opaque_s00bd_dd10*)SP::GetUFOSimulator())->F_bddd10())
            return false;
    }

    if (state->mTimeLeft != -1.0f) {
        state->mTimeLeft -= dt;
        if (state->mTimeLeft <= 0.0f) {
            self->mpLeader = 0;
            self->mToolUser.Stop();
            return false;
        }
    }
    if (GameTarget* const target = (GameTarget*)((Behaviour_s00c3_8b00*)self)->GetTargetComponent()) {
        if (cTargetData* const data = (cTargetData*)target->AsInterface(0xee9b2232)) {
            if (Length(self->mSpatial.GetPosition() - data->mSpatial.GetPosition()) > kEscortTargetRange) {
                self->mpLeader = 0;
                self->mToolUser.Stop();
                return false;
            }
        }
    }
    if (((cSPGameDataUFO_s00c3a180*)self->mpLeader.get())->FUN_00c38990(1)) {
        self->mpLeader = 0;
        return false;
    }

    // Circles around the leader.
    SetVector(self->mOffset, Rotate_0059aed0(Unit_00436ce0(self->mOffset),
                                             AxisQuaternion(*(const cSPVector3*)k3940_basis, kEscortOrbitSpeed * dt)));
    SetVector(self->mOffset, self->mOffset * state->mDistance * UfoData(self)->GetScale());
    const float leaderHeight = Length(self->mpLeader->GetPosition());
    ((UFO*)self)->func3daa0(leaderHeight + self->mAltitude);
    {
        Leader* const leader = self->mpLeader;
        cSPVector3 heading;
        SetVector(heading, leader->GetPosition() + Rotate_0059aed0(self->mOffset, leader->GetOrientation()));
        UfoData(self)->SetHeading(&heading);
    }
    self->mbHasHeading = true;

    const float remaining = Length(self->mDestination - self->mNextPosition);
    if (remaining < state->mDistance * 2.0f)
        self->mSpeed = kEscortApproachTravel / mig_s00c37a90::PlanetDistanceScale(self->mNextPosition);
    else
        self->mSpeed = kRingField6b4;

    const bool lockedOnly = (flags >> 12) & 1;
    int const enemy = FUN_0102bc90(self, lockedOnly, 0);
    if (state->mTool == 0) {
        if (((cSPGameDataUFO_s00c3a180*)self)->FUN_00c37890(enemy, 3)) {
            state->mTool = 3;
            (RwVector3&)state->mStart = (const RwVector3&)self->mSpatial.GetPosition();
            ((cSPGameDataUFO_s00c3a180*)self)->FUN_00c389c0(8, 1);
        } else if (((cSPGameDataUFO_s00c3a180*)self)->FUN_00c37890(enemy, 2)) {
            state->mTool = 2;
            (RwVector3&)state->mStart = (const RwVector3&)self->mSpatial.GetPosition();
            ((cSPGameDataUFO_s00c3a180*)self)->FUN_00c389c0(8, 1);
        } else if (((cSPGameDataUFO_s00c3a180*)self)->FUN_00c37890(enemy, 1)) {
            state->mTool = 1;
            state->mbFiring = false;
            (RwVector3&)state->mStart = (const RwVector3&)self->mSpatial.GetPosition();
            ((cSPGameDataUFO_s00c3a180*)self)->FUN_00c389c0(8, 1);
        }
    }

    switch (state->mTool) {
    case 2:
    case 3: {
        state->mTimer += dt;
        ((UFO*)self)->func3daa0(VectorLength(&state->mStart));
        UfoData(self)->SetHeading(&state->mStart);
        self->mbHasHeading = true;
        ((cSPGameDataUFO_s00c3a180*)self)->FUN_00c37e60();
        const int type = self->mType;
        const float delay = state->mTool == 2 ? ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->LootChanceA(type) : ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->LootChanceB(type);
        const bool ready = state->mTimer >= delay;
        if (ready) {
            state->mTimer = 0.0f;
            ((cSPGameDataUFO_s00c3a180*)self)->SetNPCToolIndexed((void*)enemy, state->mTool);
            state->mTool = 0;
        }
        return true;
    }
    default:
        state->mTimer = 0.0f;
        self->mToolUser.SetTarget((void*)enemy);
        return true;
    case 1:
        if (!((cSPGameDataUFO_s00c3a180*)self)->FUN_00c37890(enemy, 1)) {
            state->mTool = 0;
            state->mbFiring = false;
        } else {
            state->mTimer += dt;
            if (state->mbFiring) {
                self->mToolUser.SetTarget(0);
                const float delay = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->FUN_0102aa00();
                if (!(state->mTimer >= delay))
                    return true;
                state->mbFiring = false;
            } else {
                ((cSPGameDataUFO_s00c3a180*)self)->SetNPCToolIndexed((void*)enemy, 1);
                const float delay = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->FUN_0102a9b0();
                if (!(state->mTimer >= delay))
                    return true;
                state->mbFiring = true;
            }
        }
        state->mTimer = 0.0f;
        return true;
    }
}

// The spatial subobject at +0x34 of a game object.
struct Spatial_dc1060 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const ShipVector3* GetPosition();   // +0x2c
    virtual const float* GetOrientation();         // +0x30
};
// The targeted ship: the spatial interface sits at +0x34 and the base the locomotion interface takes at +0x508.
// A call through the ship adjusts `this` to +0x34; handing it to SetTarget converts to the +0x508 base (null-checked).
struct ShipHead_dc1060 { virtual void h00(); char mData[0x30]; };
struct ShipBody_dc1060 { char mData[0x508 - 0x38]; };
struct TargetBase_dc1060 { int mData; };
struct Target_dc1060 : ShipHead_dc1060, Spatial_dc1060, ShipBody_dc1060, TargetBase_dc1060 {};
struct Locomotion_dc1060 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void SetTarget(TargetBase_dc1060* pTarget);   // +0x50
};

// @ 0x00dc1060
bool __cdecl FUN_00dc1060(void* p1)
{
    char* s = (char*)p1;
    if (*(Target_dc1060**)(s + 0x68c) == 0)
        return false;
    ShipVector3 v;
    const ShipVector3* pRotated = (const ShipVector3*)RotateVector(
        &v.x, &g_fA18, (*(Target_dc1060**)(s + 0x68c))->GetOrientation());
    *(ShipVector3*)(s + 0x694) = *pRotated * -50.0f;
    ((UFO*)s)->func3daa0(((cSpaceShip_s00c3_7120*)*(void**)(s + 0x68c))->GetReach() + *(float*)(s + 0x6ac));
    Target_dc1060* pTarget = *(Target_dc1060**)(s + 0x68c);
    ShipVector3 offset;
    const ShipVector3* pOffset =
        (const ShipVector3*)RotateVector(&offset.x, (float*)(s + 0x694), pTarget->GetOrientation());
    v = *pTarget->GetPosition() + *pOffset;
    UfoData(s)->SetHeading((const cSPVector3*)&v);
    *(uint8_t*)(s + 0x624) = 1;
    ((Locomotion_dc1060*)(s + 0x508))->SetTarget(*(Target_dc1060**)(s + 0x68c));
    return true;
}

inline float Length_dc1190(const ShipVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
// A sum in a class with a copy constructor.
struct ShipSum_dc1190 : ShipVector3 {
    ShipSum_dc1190() {}
    ShipSum_dc1190(const ShipSum_dc1190& o) { x = o.x; y = o.y; z = o.z; }
};
inline ShipSum_dc1190 Sum_dc1190(const ShipVector3& a, const ShipVector3& b) { ShipSum_dc1190 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }

// @ 0x00dc1190
bool __cdecl FUN_00dc1190(void* p1, int a2, int a3, int a4, int a5, int a6,
                               int a7, float p8)
{
    char* s = (char*)p1;
    void* target = ((Behaviour_s00c3_8b00*)s)->GetTargetComponent();
    if (target != 0) {
        char* p = (char*)(*(int(__thiscall*)(void*, int))(VTOBJ(target)[0xc / 4]))(target, 0xee9b2232);
        if (p != 0 && !(*(bool(__thiscall*)(void*))(VTOBJ(p)[0x2c / 4]))(p)
            && (((cSPGameDataUFO_s00c3a180*)p)->FUN_00c004c0(0) || !(*(float*)(p + 0x220) <= 0.0f))) {
            // turn the offset about the axis from the planet's centre through the target
            Spatial_dc1060* spatial = (Spatial_dc1060*)(p + 0x120);
            const ShipVector3* pos = spatial->GetPosition();
            const float* const v = &pos->x;
            const float x = v[0];
            const float inv = 1.0f / Length_dc1190(*pos);
            const float axisX = x * inv;
            const ShipVector3 axis(axisX, inv * v[1], inv * v[2]);
            const float& axisY = axis.y;
            const float& axisZ = axis.z;
            ShipVector3& offset = *(ShipVector3*)(s + 0x6a0);
            const float half = p8 * 0.5f;
            const float sn = (float)sin((double)half);
            const float cs = (float)cos((double)half);
            float q[4];
            *(ShipVector3*)q = ShipVector3(axisX * sn, axisY * sn, axisZ * sn);
            q[3] = cs;
            {
                ShipVector3 rotated;
                offset = *(const ShipVector3*)RotateVector(&rotated.x, &offset.x, q);
            }
            const ShipVector3 heading = Sum_dc1190(offset, *spatial->GetPosition());
            ((UFO*)s)->func3daa0(Length_dc1190(heading));
            UfoData(s)->SetHeading((const cSPVector3*)&heading);
            *(uint8_t*)(s + 0x624) = 1;
            ((Locomotion_dc1060*)(s + 0x508))->SetTarget(0);
            if (Length_dc1190(*(const ShipVector3*)(s + 0x718) - heading) < 10.0f) {
                *(float*)(s + 0x6b4) = 1.0f;
                *(float*)(s + 0x6b8) = 1.0f;
            }
            return true;
        }
    }
    return false;
}

struct il2c_vc0_s00dc13d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_0169f444[];
extern "C" unsigned char g_0169f838[];
struct C_00c37e60_s00dc13d0 { void FUN_00c37e60(); };
struct C_00c3be70_s00dc13d0 { void FUN_00c3be70(unsigned int); };
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00dc13d0
bool __cdecl FUN_00dc13d0(void* p1, int a2, int a3, int a4, int a5, float* p6,
                               int a7, float p8)
{
    int t1024, t1033;
    float t1007 = *(float*)(char*)p6 - (float)p8;
    *(float*)(char*)p6 = (float)t1007;
    if ((float)0 >= t1007 || *(unsigned char*)((char*)p1 + 1868) != 0) {
        if (*(unsigned char*)((char*)p1 + 1868) == 0) {
            ((cSPGameDataUFO_s00c3_ae70*)((C_00c3be70_s00dc13d0*)p1))->SetHeading((cSPVector3 const *)((int)p1 + 1816));
            ((C_00c37e60_s00dc13d0*)p1)->FUN_00c37e60();
        }
        float t1018 = *(float*)((char*)p6 + 4) - (float)p8;
        *(float*)((char*)p6 + 4) = (float)t1018;
        if ((float)0 >= t1018) {
            if (*(int*)((char*)p1 + 1812) != 5) {
                int t1020 = (int)&p8;
                *(int*)&(p8) = 0;
                ((cSPToolManager*)(((int)SP::ToolManager())))->CreateToolFromToolID((Key const *)g_0169f838, (cSPSpaceToolData_s0104_e060 **)t1020);
                int t1028 = (int)(*(int*)&p8);
                int t1029 = (int)p1 + 52;
                ((cSPToolManager_s0105_0070*)(((int)SP::ToolManager())))->UseToolStart((cSPToolManager_s0105_0070 *)t1028, (int)(hs_bind(t1029)), (int)g_0169f444, (int)(-1), 0, 0, 1);
                int t1037 = (int)(*(int*)&p8);
                if (t1037 != 0) {
                    ((il2c_vc0_s00dc13d0*)t1037)->s2();
                }
            }
            return false;
        }
    }
    return true;
}

// @ 0x00dc14a0
bool __cdecl FUN_00dc14a0(void* p1, int a2, int a3, int a4, int a5, int* out)
{
    char* s = (char*)p1;
    if (out != 0)
        *out = 0;
    int uVar2 = (int)((Stimuli*)(*(int*)(s + 0x6c8) + 8))->Find(1, 0);
    int* piVar3 = (int*)QueryStimulus((cStimulusContext *)uVar2, 0x13f94d4);
    int* piVar1 = (int*)*out;
    if (piVar3 != piVar1)
    {
        if (piVar3 != 0)
            (*(void(__thiscall*)(int))(VTOBJ(piVar3)[0x60 / 4]))((int)piVar3);
        *out = (int)piVar3;
        if (piVar1 != 0)
            (*(void(__thiscall*)(int))(VTOBJ(piVar1)[0x64 / 4]))((int)piVar1);
    }
    if (*out != 0)
    {
        UfoData(s)->SetNPCTool((void*)g_169f574);
        *(float*)(out + 1) = 0.0f;
    }
    ((Stimuli*)(*(int*)(s + 0x6c8) + 8))->ClearAll(1, 0);
    return *out != 0;
}

// @ 0x00dc1540
void __cdecl FUN_00dc1540(void* p1, int a2, int a3, int a4, int a5, int** p6)
{
    char* s = (char*)p1;
    (*(void(__thiscall*)(void*, int))(VTOBJ(s + 0x508)[0x50 / 4]))(s + 0x508, 0);
    if (p6 != 0 && *p6 != 0)
    {
        int* inner = *p6;
        (*(void(__thiscall*)(int*))(VTOBJ(inner)[0x64 / 4]))(inner);
    }
}













// ---- supporting types for 0x00dc32d0 ----
extern const float kTwoPi_0159fdd8;   // 0x0159fdd8, 6.2831855
// Written out here instead of through the file's shared reference and vector stand-ins: the
// original takes the reference without a null test, frees the array in the vector's own
// destructor and keeps the vector's end in a register across the out-of-line insert.
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char* self, int, int position, int value);   // 0x00aea5d0, vector insert
namespace ring_s00dc32d0 {
    typedef cSpatialObject_s00dc_2720 Entry;
    // a counted reference to one entry
    struct Ref {
        Entry* mp;
        explicit Ref(Entry* p) : mp(p) { mp->AddRef(); }
        Ref(const Ref& other) : mp(other.mp) { mp->AddRef(); }
        ~Ref() { if (mp) mp->Release(); }
        Entry* Get() const { return mp; }
    };
    // frees a vector's array unless its block header marks it as not owned
    inline void FreeArray(void* p) { if (*((int*)p - 1) != 0) operator delete[](p); }
    // a vector of references, 0x14 bytes
    struct RefVector {
        Ref* mpBegin;       // +0x00
        Ref* mpEnd;         // +0x04
        Ref* mpCapacity;    // +0x08
        int mAllocator[2];  // +0x0c
        RefVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~RefVector() {
            for (Ref* it = mpBegin; it < mpEnd; ++it)
                it->~Ref();
            if (mpBegin != 0)
                FreeArray(mpBegin);
        }
        // 0x00aea5d0. It changes the vector and the reference counts of the entries, none of which
        // this function holds in a local across the call; noalias tells the compiler so.
        void DoInsertValue(Ref* position, const Ref& value)
        {
            ((void (__thiscall*)(RefVector*, Ref*, const Ref*))FUN_00aea5d0)(this, position, &value);
        }
        void push_back(const Ref& value) {
            if (mpEnd < mpCapacity)
                ::new (mpEnd++) Ref(value);
            else
                DoInsertValue(mpEnd, value);
        }
    };
    // A view of a quaternion. cSPQuaternion in its place changes the whole rotation (its
    // members come from the RenderWare template and the compiler orders the products differently).
    struct RQuat { float x, y, z, w; RQuat() {} };
    // The angle of the whole ring, 2 pi: 0x0169fa08, copied from kTwoPi_0159fdd8 at start-up by
    // 0x01367b90. k3c20_scale above is the same object; read through that extern the value is
    // loaded again on every pass of the loop, which retail does not do.
    static const float kRingArc = kTwoPi_0159fdd8;
    // the rotation by angle about axis
    inline RQuat AxisAngle(const cSPVector3& axis, double angle)
    {
        const double half = angle * 0.5f;
        float s = (float)sin(half);
        float c = (float)cos(half);
        RQuat q;
        q.x = axis.x * s; q.y = axis.y * s; q.z = axis.z * s; q.w = c;
        return q;
    }
    // v turned by the rotation q
    inline cSPVector3 Rotate(const cSPVector3& v, const RQuat& q)
    {
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        const float xy = q.y * q.x;
        const float xz = q.z * q.x;
        const float yz = q.z * q.y;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        return cSPVector3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                          2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                          2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
    }
}

// @ 0x00dc32d0
// Fills out the ring state for this entry's current state, then gives every entry of the same
// family and state its place on the ring and the direction that goes with it.
bool FUN_00dc32d0(cSpatialObject_s00dc_2720* self, void* a2, void* a3, void* a4, void* a5, RingStateOut* out)
{
    using namespace ring_s00dc32d0;
    out->mRadius = 0.0f;
    out->mWeight = -1.0f;
    out->mField0C = 0;
    out->mbFlag10 = false;
    out->mOrigin = g_originThread;

    switch (self->mState714) {
    case 3:
        out->mRadius = kRingRadiusE;
        out->mWeight = kRingWeightC;
        break;
    case 6: {
        cGroup* group = ((cGroup*)((Behaviour_s00c3_8b00*)self)->GetTargetComponent());
        cSpatialObject_s00dc_2720* member = 0;
        if (group != 0)
            member = group->FindMember(kGroupMemberKey);
        out->mWeight = member != 0 ? -1.0f : kRingWeightB;
        out->mRadius = kRingRadiusD;
        break;
    }
    case 8:
        out->mRadius = kRingRadiusC;
        out->mWeight = -1.0f;
        break;
    case 1:
        out->mRadius = kRingRadiusNear;
        out->mWeight = -1.0f;
        break;
    case 2:
        out->mRadius = kRingRadiusB;
        out->mWeight = -1.0f;
        break;
    case 11:
        out->mRadius = kRingRadiusB;
        out->mWeight = -1.0f;
        break;
    default:
        break;
    }

    RefVector entries;
    RefVector& ufos = (RefVector&)((SP::cGameNounManager::tGameDataVector*)NounManager()->GetGameDataVector(
        (void*)&SP::GameDataListOf<SP::cSPGameDataUFO>::Create,
        (void*)&SP::GameDataListOf<SP::cSPGameDataUFO>::Clear,
        (void*)&FUN_00ad48b0, (void*)&FUN_00b1e500, (void*)0x018ebadc))->mObjects;
    for (Ref* it = ufos.mpBegin, * const end = ufos.mpEnd; it != end; ++it) {
        Entry* const entry = it->Get();
        if (entry->mFamily68c == self->mFamily68c && entry->mState714 == self->mState714)
            entries.push_back(Ref(entry));
    }

    const int count = (int)(entries.mpEnd - entries.mpBegin);
    int index = 0;
    for (Ref* it = entries.mpBegin; it != entries.mpEnd; ++it) {
        Entry* entry = it->Get();
        entry->mRingIndex6b0 = index++;
        // k3c20_basis is the ring's forward direction (0, 1, 0), set at start-up by 0x01367c10;
        // k3940_basis is its axis (0, 0, 1), set by 0x01367c50
        const cSPVector3 r = Rotate(*(const cSPVector3*)k3c20_basis,
            AxisAngle(*(const cSPVector3*)k3940_basis, (float)entry->mRingIndex6b0 * (1.0f / (float)count) * kRingArc));
        entry->mBasis694.x = r.x;
        entry->mBasis694.y = r.y;
        entry->mBasis694.z = r.z;
    }

    out->mSpacing = 0.0f;
    self->mField6b4 = kRingField6b4;
    const float b = kRingField6b8;
    self->mbDirty624 = 1;
    self->mbFlag690 = 1;
    self->mField6b8 = b;
    return true;
}

// ---- supporting types for 0x00dc3720 ----
struct SocialPlace_s00dc3720 {                   // the part of the behaviour block this state uses
    RwVector3 mOrigin;                           // +0x00
    float mAngle;                                // +0x0c
};
// a random number between low and high
static __forceinline float RandomBetween_s00dc3720(float low, float high)
{
    double value = SP::sMathRandom.RandomDoubleUniform() * ((double)high - low) + low;
    if (value >= high)
        value = high;
    else if (value < low)
        value = low;
    return (float)value;
}
struct Offset_s00dc3720 {
    float x, y, z;
    Offset_s00dc3720(float a, float b, float c) : x(a), y(b), z(c) {}
    Offset_s00dc3720& operator=(const Offset_s00dc3720& other) { x = other.x; y = other.y; z = other.z; return *this; }
    Offset_s00dc3720 operator*(float s) const { return Offset_s00dc3720(x * s, y * s, z * s); }
    Offset_s00dc3720 operator+(const Offset_s00dc3720& other) const { return Offset_s00dc3720(x + other.x, y + other.y, z + other.z); }
};
extern Offset_s00dc3720 gFormationPlaces_s00dc3720[];   // 0x016dc060
extern const float kFormationSpeed_s00dc3720;    // 0x0159d5ac
extern const float kFormationScale_s00dc3720;    // 0x0159d5b0

// @ 0x00dc3720
// Vehicles of the same group and state take their places in a loose formation: a fixed place each, moved a
// little at random along two axes.
bool FUN_00dc3720(void* owner, double, unsigned int, unsigned int, SocialPlace_s00dc3720* place, void*, float)
{
    int index = 0;
    IntVec* const vehicles = NounManager_s00dc_3940()->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                    (void*)&FUN_00ad48b0, (void*)&FUN_00b1e500, 0x18ebadc);
    NounVec& list = vehicles->mData;
    int** it = list.mpBegin;
    int** const end = list.mpEnd;
    for (; it != end; ++it) {
        void* const vehicle = (void*)*it;
        if (D(vehicle, 0x68c) != D(owner, 0x68c) || D(vehicle, 0x714) != D(owner, 0x714))
            continue;
        const float along = RandomBetween_s00dc3720(-0.1f, 0.1f);
        const float across = RandomBetween_s00dc3720(-0.1f, 0.1f);
        *(Offset_s00dc3720*)&F(vehicle, 0x694) = gFormationPlaces_s00dc3720[index]
            + (*(const Offset_s00dc3720*)&g_fA24 * across + *(const Offset_s00dc3720*)&g_fA18 * along);
        D(vehicle, 0x6b0) = index++;
    }
    place->mOrigin = g_originThread;
    place->mAngle = RandomBetween_s00dc3720(-0.6f, 0.6f);
    F(owner, 0x6b4) = kFormationSpeed_s00dc3720;
    F(owner, 0x6b8) = kFormationScale_s00dc3720;
    B(owner, 0x690) = 1;
    B(owner, 0x624) = 1;
    return true;
}

// @ 0x00dc3940
char __cdecl FUN_00dc3940(void* owner, int, int, int, int, float* out)
{
    int i = 0;
    out[4] = kRingWeightA;
    IntVec* const vec = NounManager_s00dc_3940()->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                    (void*)&FUN_00ad48b0, (void*)&FUN_00b1e500, 0x18ebadc);
    NounVec& v = vec->mData;
    int** p = v.mpBegin;
    int** const end = v.mpEnd;
    for (; p != end; ++p) {
        void* const o = (void*)*p;
        if (D(o, 0x68c) != D(owner, 0x68c) || D(o, 0x714) != D(owner, 0x714))
            continue;
        D(o, 0x6b0) = i++;
        const unsigned u = *(unsigned*)((char*)o + 0x6b0) % 5u;
        const float a = g_ang_0[u] * 0.5f;
        const float s = (float)sin((double)a);
        float q[4];
        const Offset_s00dc3720& ring = *(const Offset_s00dc3720*)&g_ring_0[u * 3];
        *(Offset_s00dc3720*)q = ring * s;
        q[3] = (float)cos((double)a);
        Vec3f tmp;
        float* r = RotateVector(&tmp.x, k3940_basis, q);
        F(o, 0x694) = r[0];
        F(o, 0x698) = r[1];
        F(o, 0x69c) = r[2];
    }
    *(RwVector3*)out = g_originThread;
    out[3] = RandomBetween_s00dc3720(-0.6f, 0.6f);
    F(owner, 0x6b4) = k3940_6b4;
    F(owner, 0x6b8) = k3940_6b8;
    B(owner, 0x690) = 1;
    return 1;
}

struct BehaviorHolder_00dc3af0 {
    char    mPad00[8];
    Stimuli mStimuli;                                     // +0x08
};
// The game-data vehicle whose raid behaviour this is.
struct RaidVehicle_00dc3af0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetPoliticalID();                         // +0x4c
    char                      mPad004[0x6c8 - 4];
    BehaviorHolder_00dc3af0*  mpBehavior;                 // +0x6c8
    char                      mPad6cc[0x780 - 0x6cc];
    int                       mField780;                  // +0x780
};
struct RaidVehicleVector_00dc3af0 {
    RaidVehicle_00dc3af0** mpBegin;
    RaidVehicle_00dc3af0** mpEnd;
    RaidVehicle_00dc3af0** begin() const { return mpBegin; }
    RaidVehicle_00dc3af0** end() const { return mpEnd; }
};
struct RaidChecker_00dc3af0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18();
    virtual bool Check(void* pField, int nArg);           // +0x1c
};
struct cSPSimPlanetHighLOD_s00ff8300 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    void RemovePortalEffect(uint32_t key);                // 0x00ff8300
};

// @ 0x00dc3af0
// Counts down the vehicle's timers: pTimers[1] while stimulus 8 is absent, pTimers[0] while stimulus 0x20 is there.
// When the latter runs out, the portal effect goes and every vehicle with the same political ID drops stimulus 8.
char __cdecl FUN_00dc3af0(void* object, int, int, int, int, float* pTimers, int, float dt)
{
    RaidVehicle_00dc3af0* self = (RaidVehicle_00dc3af0*)object;
    float& portalTime = pTimers[0];
    if (self->mpBehavior->mStimuli.Find(8, 0) == 0) {
        pTimers[1] -= dt;
        if (pTimers[1] <= 0.0f)
            return 0;
        return 1;
    }
    if (self->mpBehavior->mStimuli.Find(0x20, 0) != 0) {
        portalTime -= dt;
        if (portalTime <= 0.0f) {
            RaidChecker_00dc3af0* checker = (RaidChecker_00dc3af0*)GetSetting1();
            if (checker->Check(&self->mField780, 0)) {
                cSPSimPlanetHighLOD_s00ff8300* planet =
                    (cSPSimPlanetHighLOD_s00ff8300*)((SP::cGameNounManager*)SpaceGameGet())->GetAvatar();
                planet->RemovePortalEffect(0x638207a);
                const RaidVehicleVector_00dc3af0& vehicles =
                    *(const RaidVehicleVector_00dc3af0*)((cGameNounManager*)::SP::NounManager())->GetSomething();
                for (RaidVehicle_00dc3af0** it = vehicles.begin(), **end = vehicles.end(); it != end; ++it) {
                    RaidVehicle_00dc3af0* vehicle = *it;
                    if (vehicle->mpBehavior && vehicle->mpBehavior->mStimuli.Find(8, 0)
                        && vehicle->GetPoliticalID() == self->GetPoliticalID()) {
                        vehicle->mpBehavior->mStimuli.ClearAll(8, 0);
                        ((void(__thiscall*)(void*, unsigned char))&FUN_00c37130)(vehicle, 1);
                    }
                }
            }
        }
    }
    return 1;
}

// @ 0x00dc3c20
char __cdecl FUN_00dc3c20(void* self, int, int, int, int, int, void* src)
{
    if (src != 0) {
    void* const source = (void*)D(src, 8);
    void* t;
    if (source != 0)
        t = (void*)VC1(source, 0xc, 0xee9b2232);
    else
        t = 0;
    UfoData(self)->ClearAttackBehaviorTarget((IRefObject_s00c3_ae70*)t);
    void* anchor = (void*)((Behaviour_s00c3_8b00*)self)->GetTargetComponent();
    if (anchor != 0)
        anchor = (void*)VC1(anchor, 0xc, 0xee9b2232);
    else
        anchor = 0;
    const int count = D(anchor, 0x224);
    int i = 0;
    const ShipVector3* pos = (const ShipVector3*)VC0((char*)anchor + 0x120, 0x2c);
    const float length = (float)sqrt((double)(pos->x * pos->x + pos->y * pos->y + pos->z * pos->z));
    const float inv = 1.0f / length;
    ShipVector3 axis;
    axis.x = pos->x * inv;
    axis.y = pos->y * inv;
    float& axisZ = axis.z;
    axisZ = pos->z * inv;
    IntVec* const vec = NounManager_s00dc_3940()->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                    (void*)&FUN_00ad48b0, (void*)&FUN_00b1e500, 0x18ebadc);
    NounVec& v = vec->mData;
    int** p = v.mpBegin;
    int** const end = v.mpEnd;
    for (; p != end; ++p) {
        void* const o = (void*)*p;
        if (((Behaviour_s00c3_8b00*)o)->GetTargetComponent() != ((Behaviour_s00c3_8b00*)self)->GetTargetComponent())
            continue;
        D(o, 0x6b0) = i++;
        const float angle = (float)D(o, 0x6b0) / (float)count * k3c20_scale;
        const float a = angle * 0.5f;
        const float s = (float)sin((double)a);
        float q[4];
        *(ShipVector3*)q = axis * s;
        const float c = (float)cos((double)a);
        q[3] = c;
        Vec3f tmp;
        const ShipVector3* offset = (const ShipVector3*)RotateVector(&tmp.x, k3c20_basis, q);
        *(ShipVector3*)&F(o, 0x6a0) = *offset * k3c20_n;
    }
    }
    return 1;
}

struct Vec3_00dc3f10 {
    float x, y, z;
    Vec3_00dc3f10(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
inline Vec3_00dc3f10 operator-(const Vec3_00dc3f10& a, const Vec3_00dc3f10& b) { return Vec3_00dc3f10(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Spatial_00dc3f10 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const Vec3_00dc3f10& GetPosition();   // +0x2c
};
struct Noun_00dc3f10 {
    uint32_t pad00[0x34 / 4];
    Spatial_00dc3f10 mSpatial;            // +0x34
    uint32_t pad38[(0x658 - 0x38) / 4];
    int mState;                     // +0x658
};
struct NounList_00dc3f10 {
    Noun_00dc3f10** mpBegin;
    Noun_00dc3f10** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Noun_00dc3f10* operator[](int i) const { return mpBegin[i]; }
};
namespace SP { class cSPPlanetaryArtifact; class cSPGameDataUFO; }
inline float Distance_00dc3f10(Spatial_00dc3f10& a, Spatial_00dc3f10& b)
{
    const Vec3_00dc3f10 offset = a.GetPosition() - b.GetPosition();
    return (float)sqrt((double)((offset.z * offset.z + offset.y * offset.y) + offset.x * offset.x));
}
// true when another noun of the list already has the target
__forceinline bool IsTaken_00dc3f10(const NounList_00dc3f10& others, void* self, const NounList_00dc3f10& nouns, int index)
{
    const int count = others.size();
    for (int i = 0; i < count; i++) {
        if (self != others[i] && (Noun_00dc3f10*)((Behaviour_s00c3_8b80*)others[i])->GetService() == nouns[index])
            return true;
    }
    return false;
}

// @ 0x00dc3f10
double __cdecl FUN_00dc3f10(void* self, int, int, int, Stim* stim, char* out)
{
    cGameNounManager* const manager = NounManager_s00dc_3940();
    const NounList_00dc3f10& nouns = (const NounList_00dc3f10&)manager->GetGameDataVector((void*)&SP::GameDataListOf<SP::cSPPlanetaryArtifact>::Create, (void*)&SP::GameDataListOf<SP::cSPPlanetaryArtifact>::Clear, (void*)&FUN_00ad4930, (void*)&FUN_00b1e500, 0x2dd8c42)->mData;
    Noun_00dc3f10* nearest = 0;
    const int count = nouns.size();
    float nearestDistance = k3f10_near;
    for (int i = 0; i < count; i++) {
        if (nouns[i]->mState == 4) {
            const float distance = Distance_00dc3f10(nouns[i]->mSpatial, ((Noun_00dc3f10*)self)->mSpatial);
            if (nearestDistance >= distance) {
                const NounList_00dc3f10& others = (const NounList_00dc3f10&)manager->GetGameDataVector((void*)&SP::GameDataListOf<SP::cSPGameDataUFO>::Create, (void*)&SP::GameDataListOf<SP::cSPGameDataUFO>::Clear, (void*)&FUN_00ad48b0, (void*)&FUN_00b1e500, 0x18ebadc)->mData;
                if (!IsTaken_00dc3f10(others, self, nouns, i)) {
                    nearest = nouns[i];
                    nearestDistance = distance;
                }
            }
        }
    }
    if (nearest) {
        if (stim)
            ((behavior_stimuli*)stim)->GetAny();
        stim->p8 = nearest;
        *out = 1;
        return 1.0;
    }
    return 0.0;
}

// The cities (0x18c43e8), copied so that they can be sorted by distance.
namespace CityTargets {
struct City {
    virtual void AddRef();                                        // +0x00
    virtual void Release();                                       // +0x04
    uint32_t         mUnknown004[(0x120 - 4) / 4];
    Spatial_00dc3f10 mTarget;                                     // +0x120
    uint32_t         mUnknown124[(0x228 - 0x124) / 4];
    int              mState;                                      // +0x228
    uint32_t         mUnknown22c[(0x748 - 0x22c) / 4];
    float            mCapture;                                    // +0x748
    int              mCapturingEmpire;                            // +0x74c
};
struct CityRef { City* mpObject; ~CityRef() { if (mpObject) mpObject->Release(); } };
struct CopyTag { CopyTag() {} };
struct Iterator {
    CityRef* mpRef;
    explicit Iterator(CityRef* ref) : mpRef(ref) {}
    CityRef* base() const { return mpRef; }
};
extern "C" __declspec(noalias) Iterator __cdecl UninitCopyRefs_00829110(Iterator first, Iterator last, Iterator dest, CopyTag tag) throw(...);   // 0x00829110
struct ListBase {
    CityRef* mpBegin;
    CityRef* mpEnd;
    CityRef* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct ListStorage : ListBase {
    ListStorage(uint32_t count, const uint32_t* allocator) { ((V_00b93c60*)this)->init(count, (int)allocator); }
    ~ListStorage() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct List : ListStorage {
    List(const ListBase& other) : ListStorage((uint32_t)other.size(), other.mAllocator)
    {
        const Iterator end(UninitCopyRefs_00829110(Iterator(other.mpBegin), Iterator(other.mpEnd), Iterator(mpBegin), CopyTag()));
        mpEnd = end.base();
    }
    ~List() { for (CityRef* ref = mpBegin; ref < mpEnd; ++ref) ref->~CityRef(); }
};
struct Seeker {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetEmpireID();                                    // +0x4c
    uint32_t         mUnknown04[(0x34 - 4) / 4];
    Spatial_00dc3f10 mSpatial;                                    // +0x34
};
struct Building {
    uint32_t         mUnknown00[0x34 / 4];
    Spatial_00dc3f10 mSpatial;                                    // +0x34
    uint32_t         mUnknown38[(0x638 - 0x38) / 4];
    int              mState;                                      // +0x638
};
}

// The same distance, with the squares added from x on.
inline float CityDistance(Spatial_00dc3f10& a, Spatial_00dc3f10& b)
{
    const Vec3_00dc3f10 offset = a.GetPosition() - b.GetPosition();
    return (float)sqrt((double)(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z));
}
struct CityPosition {
    float x, y, z;
    CityPosition(const Vec3_00dc3f10& p) : x(p.x), y(p.y), z(p.z) {}
    CityPosition(const CityPosition& p) : x(p.x), y(p.y), z(p.z) {}
};
void SortCitiesByDistance(CityTargets::CityRef* first, CityTargets::CityRef* last, CityPosition position);   // 0x00dc3170

// @ 0x00dc40a0
// The nearest thing the city still needs: the first city of the list that can be taken, or a nearer building.
double __cdecl FUN_00dc40a0(void* self, int, int, int, Stim* stim, char* out)
{
    CityTargets::Seeker* const seeker = (CityTargets::Seeker*)self;
    if (((Behaviour_s00c3_8b80*)self)->GetService())
        return 0.0;
    CityTargets::List cities((const CityTargets::ListBase&)NounManager_s00dc_3940()->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                                             (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, 0x18c43e8)->mData);
    SortCitiesByDistance(cities.mpBegin, cities.mpEnd, (const CityPosition&)seeker->mSpatial.GetPosition());
    Spatial_00dc3f10* nearest = 0;
    const char hostile = FUN_01029a10((void*)seeker->GetEmpireID(), (int)SP::GetActivePlanetRecord());
    for (CityTargets::CityRef* ref = cities.mpBegin; ref != cities.mpEnd; ++ref) {
        CityTargets::City* const city = ref->mpObject;
        if (hostile) {
            const int empire = city->mCapturingEmpire;
            if (empire == seeker->GetEmpireID() && city->mCapture >= 100.0f)
                break;
        }
        if (city->mState < k3eb0_lim_c) {
            nearest = &city->mTarget;
            break;
        }
    }
    float nearestDistance = k40a0_max;
    if (nearest)
        nearestDistance = CityDistance(seeker->mSpatial, *nearest);
    struct BuildingList { CityTargets::Building** mpBegin; CityTargets::Building** mpEnd; };
    const BuildingList& buildings = (const BuildingList&)NounManager_s00dc_3940()->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                                             (void*)&FUN_00dc3250, (void*)&FUN_00b1e500, 0x4e3fab5)->mData;
    CityTargets::Building** it = buildings.mpBegin;
    CityTargets::Building** const last = buildings.mpEnd;
    for (; it != last; ++it) {
        CityTargets::Building* const building = *it;
        if (building->mState < k43a0_lim_d) {
            const float distance = CityDistance(seeker->mSpatial, building->mSpatial);
            if (nearestDistance > distance) {
                nearest = &building->mSpatial;
                nearestDistance = distance;
            }
        }
    }
    if (nearest) {
        if (stim)
            ((behavior_stimuli*)stim)->GetAny();
        stim->p8 = (void*)VC1(nearest, 0xb8, 0x17f243b);
        *out = 1;
        return 1.0;
    }
    return 0.0;
}

// ---- items of slice s00dc6430 begin (from match/slices/s00dc6430/s00dc6430.cpp)
extern "C" float g_1485378;   // 0x01485378
extern "C" float g_1470f1c;   // 0x01470f1c
extern "C" char  g_137e8e0[]; // 0x0137e8e0
struct cTransform_s00dc6430 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual Vec3* GetPosition();                       // slot 0x2c  (index 11)
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual void SetValue(float v);                    // slot 0xc4  (index 49)
    virtual void v50();
    virtual float GetValue(int which);                 // slot 0xcc  (index 51)
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void MoveSlow(const Vec3*, float, float, int); // slot 0xe0 (index 56)
    virtual void MoveStep(const Vec3*, float);             // slot 0xe4 (index 57)
    virtual void MoveFast(const Vec3*, float, float);      // slot 0xe8 (index 58)
};
struct cVehicle_s00dc6430 {
    uint8_t mPad000[0x34];                  // +0x000
    cTransform_s00dc6430 mTransform;        // +0x034
    uint8_t mPad038[0x2a4 - 0x38];          // +0x038
    uint32_t mFlags;                        // +0x2a4
};
struct cObject_s00dc6430 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
    virtual cVehicle_s00dc6430* QueryInterface(const void* pTypeId); // slot 0xb8 (index 46)
};
// ---- items of slice s00dc6430 end


// ---------------------------------------------------------------------------
// 0x00dcb740: the same code as 0x00dcb740, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00dcb740 {
struct Vector3_s00dcb740 {
    float x, y, z;
    Vector3_s00dcb740() {}
    Vector3_s00dcb740(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3_s00dcb740 operator-(const Vector3_s00dcb740& v) const { return Vector3_s00dcb740(x - v.x, y - v.y, z - v.z); }
};
Vector3_s00dcb740 __cdecl Normalize(const Vector3_s00dcb740& v);                        // 0x00449c20
struct Quaternion_s00dcb740 {
    float x, y, z, w;
};
struct Attackable;
struct SpatialObject {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual const Vector3_s00dcb740& GetPosition() = 0;                       // +0x2c
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void SetOrientation(const Quaternion_s00dcb740& q) = 0;           // +0x3c
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual Attackable* Cast(unsigned nType) = 0;                   // +0xb8
    bool IsStuck();                                                 // 0x00c42e20
};
struct Actor {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual int GetOwner() = 0;                                     // +0x4c
};
struct Attackable {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual Actor* GetActor() = 0;                                  // +0x0c
};
struct AmmoModel {
    int GetCount();                                                 // 0x01050020
};
struct Weapon {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual int GetType() = 0;                                      // +0x10
    virtual AmmoModel* GetAmmo() = 0;                               // +0x14
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual bool IsReady(Attackable* p) = 0;                        // +0x40
    virtual bool IsInRange(Attackable* p) = 0;                      // +0x44
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Fire(Attackable* p) = 0;                           // +0x50
};
struct Creature : Actor {
    char mPad04[0x30];
    char mSpatial[0x4d4];               // +0x34
    char mWeapon[0x618];                // +0x508
    int  mnPhase;                       // +0xb20
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    Weapon& GetWeapon() { return *(Weapon*)mWeapon; }
    SpatialObject* GetTarget();                                     // 0x00c9fee0
    void Stop();                                                    // 0x00caa900
};
struct WeaponInfo {
    char  mPad00[0x98];
    float mfRange;                      // +0x98
};
struct WeaponCatalog {
    WeaponInfo* Find(int nType);                                    // 0x00b25f40
};
WeaponCatalog* GetWeaponCatalog();                                  // 0x00b3d300
struct PlanetModel {
    Quaternion_s00dcb740 FindOrientation(const Vector3_s00dcb740& vPosition, const Vector3_s00dcb740& vDirection);  // 0x00b7f250
};
PlanetModel* GetPlanetModel();                                      // 0x00b3d350
void __cdecl ContinueMove(Creature* pCreature);                     // 0x00dc95b0

}  // namespace port_00dcb740

// ---- items of slice s00dc9430 begin (only FUN_00dcbe50 is moved here)
extern "C" float g_14763b0;   // 0x014763b0
extern "C" float g_13ef54c;   // 0x013ef54c
struct Vec3_s00dcbe50 {
    float x, y, z;
    Vec3_s00dcbe50() {}
    Vec3_s00dcbe50(const Vec3_s00dcbe50& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00dcbe50(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00dcbe50 operator-(const Vec3_s00dcbe50& o) const { return Vec3_s00dcbe50(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(z * z + y * y + x * x); }
};
struct cTransform_s00dcbe50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual Vec3_s00dcbe50* GetPosition();               // slot 0x2c  (index 11)
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual float GetRadius();                           // slot 0x74  (index 29)
};
struct cVehicle_s00dcbe50 {
    uint8_t mPad000[0x34];                  // +0x000
    cTransform_s00dcbe50 mTransform;        // +0x034
    uint8_t mPad038[0x2a4 - 0x38];          // +0x038
    uint32_t mFlags;                        // +0x2a4
    void SetPositionCriteria(Vec3_s00dcbe50 pos, float, float);  // 0x00c9fb40
};
void AttemptRepark(cVehicle_s00dcbe50* pVeh);            // 0x00dc9430 (defined in its own module)
// ---- items of slice s00dc9430 end

// ---------------------------------------------------------------------------
// 0x00dcbf00: the same code as 0x00dcbf00, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00dcbf00 {
struct Vector3_s00dcbf00 {
    float x, y, z;
    Vector3_s00dcbf00() {}
    Vector3_s00dcbf00(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3_s00dcbf00 operator-(const Vector3_s00dcbf00& v) const { return Vector3_s00dcbf00(x - v.x, y - v.y, z - v.z); }
    Vector3_s00dcbf00(const Vector3_s00dcbf00& v) : x(v.x), y(v.y), z(v.z) {}
};
struct SpatialObject {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual float GetRadius() = 0;                                  // +0x74
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual void Slotb8() = 0;
    virtual void Slotbc() = 0;
    virtual void Slotc0() = 0;
    virtual void Slotc4() = 0;
    virtual void Slotc8() = 0;
    virtual void Slotcc() = 0;
    virtual void Slotd0() = 0;
    virtual void Slotd4() = 0;
    virtual void Slotd8() = 0;
    virtual void Slotdc() = 0;
    virtual void Slote0() = 0;
    virtual void Snap(Vector3_s00dcbf00* pPosition, float fRadius) = 0;       // +0xe4
    bool IsStuck();                                                 // 0x00c42e20
};
struct Creature {
    char mPad00[0x34];
    char mSpatial[0x270];               // +0x34
    unsigned char mnFlags;              // +0x2a4
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    void LogState(const char* pText);                               // 0x00ca7250
    void Stop();                                                    // 0x00caa900
    void MoveTo(Vector3_s00dcbf00 vPosition, float fDelay, float fSpeed);     // 0x00c9fb40
};
bool __cdecl ContinueMove(Creature* pCreature);                     // 0x00dc95b0
float __cdecl RandomFloat(float fMin, float fMax);                  // 0x00572a10
float __cdecl GetSpeed(SpatialObject* pObject);                     // 0x00eec820
bool __cdecl FindPoint(Creature* pCreature, Vector3_s00dcbf00 vHome, Vector3_s00dcbf00* pPoint, float fMin, float fMax);  // 0x00dc4720
struct WanderState {
    int     mnPhase;
    float   mfTimer;
    Vector3_s00dcbf00 mvHome;                     // +0x08
    float   mfRadius;                   // +0x14
};

}  // namespace port_00dcbf00

// ---- items of slice s00dccdf0 begin (from match/slices/s00dccdf0/s00dccdf0.cpp)
extern "C" char g_147c86c[];   // 0x0147c86c  "(30) TR: bad foreign city"
struct cResult_s00dccdf0 {
    void*    mpValue;      // +0x00
    uint32_t mUnused4;     // +0x04
    uint8_t  mFlag;        // +0x08
};
struct cCity_s00dccdf0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsInvalid();                          // slot 0x2c  (index 11)
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual int GetOwner();                            // slot 0x4c  (index 19)
};
struct cTarget_s00dccdf0 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual cCity_s00dccdf0* QueryInterface(uint32_t id);  // slot 0xc  (index 3)
};
struct cLink_s00dccdf0 { cTarget_s00dccdf0* mpTarget; };
struct cBehavior_s00dccdf0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual int GetOwner();                            // slot 0x4c  (index 19)
    cLink_s00dccdf0* GetLink();                        // 0x00ca71d0
    void SetError(const char* text);                   // 0x00ca7250
    void SetState(uint32_t state);                     // 0x00ca80e0
    void Finish();                                     // 0x00caa900
};
void FUN_00dc51c0(cBehavior_s00dccdf0*, cCity_s00dccdf0*);  // 0x00dc51c0
void FUN_00dcc610(cBehavior_s00dccdf0*);                    // 0x00dcc610
// ---- items of slice s00dccdf0 end

// ---- items of slice s00dce8c0 begin (from match/slices/s00dce8c0/s00dce8c0.cpp)
extern "C" char g_18c43e8[];                    // 0x018c43e8
struct cTarget_s00dce8c0 {
    virtual void v00();
    virtual void Release();                     // slot 0x04  (index 1)
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10();
    virtual bool IsInvalid();                   // slot 0x2c  (index 11)
};
struct cTargetRef_s00dce8c0 {
    cTarget_s00dce8c0* mpTarget;
    void Assign(cTarget_s00dce8c0* p);          // 0x00b5f950
};
struct cPosition_s00dce8c0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual Vec3* GetPosition();                // slot 0x2c  (index 11)
};
struct cGameDataVector_s00dce8c0 {
    uint32_t mUnused0;
    uint8_t  mData[1];                          // list header at +4
};
struct cFlag_s00dce8c0 { bool mValue; };
struct cBehavior_s00dce8c0 {
    uint8_t mPad000[0x34];                      // +0x000
    cPosition_s00dce8c0 mPosition;              // +0x034
    void SetTarget(cTarget_s00dce8c0*, int, int); // 0x00cac000
};
cTarget_s00dce8c0* FUN_00ac9310(void*, Vec3*, cFlag_s00dce8c0);  // 0x00ac9310
// ---- items of slice s00dce8c0 end

// globals this file uses, with the values the game starts with
extern "C" uint8_t DAT_015a25e8 = 20;  // 0x015a25e8
extern "C" uint8_t DAT_015a2560 = 118;  // 0x015a2560

// Globals this file owns
extern "C" char g_169f574[4] = {0};   // 0x0169f574
extern "C" char g_169f838[4] = {0};   // 0x0169f838
