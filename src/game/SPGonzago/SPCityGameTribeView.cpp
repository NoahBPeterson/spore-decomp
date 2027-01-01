// src/game/SPGonzago/SPCityGameTribeView.cpp -- migrated from slice(s) s00e92ca0, s00e93c60 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityGameTribeView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPTimer.h"
#include "SP/cTribe.h"
#include "cSPColorRGB.h"
#include "SP/cSPIdentity.h"

// unnamed retail callees and globals (address in the comment)
static const float kZeroPoint1 = 0.1f;                           // 0x01488874  (0.1f)
#include <math.h>
#include <new>
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSpatialObject.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "Simulator/cSpatialObject.h"
#include "SP/GonzagoAccessor.h"
#include "Simulator/cSpatialObjectView.h"
#include "SP/cCombatant.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cSpatialObject;
struct Spatial { void SetEffectScale(int id, float scale); };  // 0x00c8a020, SPGonzago/SPSpatialObject.cpp
struct Sim {  // defined in SPGonzago/_at_00ae2e20.cpp
    bool HasId(int);  // 0x00ae3d40
};
struct cTribe_s00c9_bf10 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00c9bf10();  // 0x00c9bf10
};
namespace EA { namespace ResourceMan { class Key; } }
namespace SP {
class cTribeTuningData;
extern cTribeTuningData gTribeTuningData;  // 0x01581208
struct cCityData {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetCaptureID() const;  // 0x00a1ad10
}; }
namespace Simulator { struct SpatialEffect; }
struct cTribe_s00c9_0b40 {  // defined in SPGonzago/SPTribe.cpp
    void CheckFoodTutorialComplete();  // 0x00c91970
};
struct Strategy_s00ce_6940 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetRate();  // 0x00ce6940
};
struct cSpaceToolData_s00ce_6930 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetDamageRadius();  // 0x00ce6930
};
struct cTribe_s00c9_a080 {  // defined in SPGonzago/SPTribe.cpp
    bool CheckToolsTimeout();  // 0x00c9a960
};
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
using EA::Swarm::cIVisualEffect;
using SP::cGonzagoTimer;

// ---- items of slice s00e93c60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t  gGameModeSentinel;                           // 0x01654c04
static const float kEpsilon = 1e-08f;                              // 0x013ec4b8  (1e-8f)
static const float kQuarter = 0.25f;                              // 0x013ec480  (0.2f)
extern const float kOneThousandTwentyFour = 1024.0f;                // 0x013ef574  (1024.0f)
static const float kTwenty = 20.0f;                               // 0x013eecd8  (20.0f)
#define PV(n) virtual void pv##n();
extern "C" const Vector3 kDefaultOffset_16c5c70;             // 0x016c5c70
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const Quaternion& q);   // 0x0059c190
}
namespace SP {
class cSpatialObjectView;
}
namespace SP {
class cTribe_s00e9_3c60;
}
namespace SP {
class cTribeView;
}
namespace SP {
class cEffectsView;
}
namespace SP {
class cSimSingleton;
}
namespace SP {
class Matrix3 {
 public:
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&src); }  // 0x0041cb40
    void Assign(const Matrix3* src);                         // 0x0041cb40
};
}
namespace SP {
extern "C" const Matrix3 kDefaultRotationMatrix;             // 0x016c5c4c
}
namespace SP {
class cSPTimer_s00e9_3c60 {
 public:
    void               Start();                              // 0x00bc30f0
    uint8_t pad[0x20];
};
}
namespace SP {
class cSpatial {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                       // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    virtual float* GetBounds();                              // +0x68
    PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36)
    virtual void  SetModelKey(const EA::ResourceMan::Key& key); // +0x94
    virtual Vector3* GetVec3();                                 // +0x98
    PV(39) PV(40) PV(41) PV(42)
    virtual cEffectsView* GetEffectsView();                  // +0xac
    virtual void* SlotB0();                                  // +0xb0
    uint8_t pad[0x1c];
};
}
namespace SP {
class cEffectsView {
 public:
    uint8_t  pad00[0x04];
    uint32_t mFlags_4;                                       // +0x04
    uint8_t  pad08[0x4c - 0x08];
    Vector3     mColor_4c;                                      // +0x4c
    float    mFloat_58;                                      // +0x58
    uint8_t  mState_5c;                                      // +0x5c
};
}
namespace SP {
class cTribeSubObj {
 public:
    PV(0)
    virtual void Slot4();                                    // +0x04
    PV(2)
    virtual void SlotC(int a);                               // +0x0c
    PV(4)
    virtual bool Slot10();                                   // +0x10
};
}
namespace SP {
class cTribe_s00e9_3c60 {
 public:
    PV(0) PV(1) PV(2)
    virtual void* AsInterface(uint32_t id);                  // +0x0c 0x00c8e420
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    PV(18) PV(19) PV(20) PV(21)
    virtual void* GetTribe();                                // +0x58
    PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36)
    PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
    virtual void* GetList();                                 // +0xbc
    uint8_t  pad00[0x34 - 0x04];
    cSpatial mSpatial;                                       // +0x34
    uint8_t  pad54[0x120 - (0x34 + sizeof(cSpatial))];
    cTribe_s00e9_3c60*  mpTribe_120;                                    // +0x120
    uint8_t  pad124[0x170 - 0x124];
    uint32_t mFlags_170;                                     // +0x170
    uint8_t  pad174[0x1e8 - 0x174];
    EA::ResourceMan::Key mModelKey_1e8;                      // +0x1e8  health below 99.9%
    EA::ResourceMan::Key mModelKey_1f4;                      // +0x1f4  health below the "damaged" level
    EA::ResourceMan::Key mModelKey_200;                      // +0x200  health below the "critical" level
    EA::ResourceMan::Key mModelKey_20c;                      // +0x20c  full health
    uint8_t  mByte_218;                                      // +0x218
    uint8_t  pad219[0x21c - 0x219];
    int      mInt_21c;                                       // +0x21c
    uint8_t  pad220[0x234 - 0x220];
    void*    mpObj_234;                                      // +0x234
    uint8_t  pad238[0x2d0 - 0x238];
    cTribeSubObj* mpSub_2d0;                                 // +0x2d0
    uint8_t  pad2d4[0x556 - 0x2d4];
    uint8_t  mByte_556;                                      // +0x556
};
}
namespace SP {
struct OpaqueModel { uint8_t b[0x11]; };
}
#pragma pack(push, 4)  // the 64-bit transition time sits at +0x38, after the vtable at +0
namespace SP {
class cSpatialObjectView {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool  Slot24();                                  // +0x24
    virtual void  Slot28(void* a, void* world, const void* modelKey, const Vector3* color);  // +0x28
    virtual cEffectsView* Slot2c();                          // +0x2c
    virtual void* Slot30();                                  // +0x30
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual void* Slot58();                                  // +0x58
    PV(23) PV(24) PV(25)
    virtual float* Slot68();                                 // +0x68
    PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33)
    virtual bool  Slot88();                                  // +0x88
    PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
    virtual cEffectsView* SlotAC();                          // +0xac
    virtual void* SlotB0();                                  // +0xb0
    PV(45)
    virtual cTribe_s00e9_3c60* AsInterface(uint32_t id);                // +0xb8
    virtual void* SlotBC();                                  // +0xbc
    PV(48)
    virtual void  SlotC4(cEffectsView* e, int a, int b, int c);  // +0xc4

    uint8_t  pad04[0x08];
    cSpatialObjectView* mpObject;                            // +0x0c
    uint8_t  pad10[0x08];
    Vector3     mColor;                                         // +0x18
    OpaqueModel mModel_24;                                   // +0x24
    uint8_t  mbTransition_35;                                // +0x35
    uint8_t  pad36[0x02];
    unsigned __int64 mTransitionTime_38;                     // +0x38
    cSPTimer_s00e9_3c60 mTimer_40;                           // +0x40
    int      mState_60;                                      // +0x60
    uint8_t  pad64[0x78 - 0x64];
    cSPTimer_s00e9_3c60 mTimer_78;                                      // +0x78
    uint8_t  pad98[0x08];
    uint32_t mMovementSoundID_a0;                            // +0xa0
    uint8_t  padA4[0x0c];
    uint8_t  mbZoomOutScale_b0;                              // +0xb0

    void   Init(void* a);                                    // 0x00e92910
    void   HandleSimulationUpdateBase(void* a, void* b);     // 0x00e92ca0
    cTribeView* CreateTribeView(cTribe_s00e9_3c60* iface);              // 0x00e93c60
    void   SetupTribeView(void* a, void* b, void* c, void* d); // 0x00e93d70

    void*  CreateEffect(uint32_t id, int a, uint32_t id2);   // 0x00c8b130
    void   SetEffectFloatB(uint32_t id, float f);            // 0x00c8a020
};
}
#pragma pack(pop)
namespace SP {
class cTribeView : public cSpatialObjectView {
 public:
    cTribeView();                                            // 0x00e93b80

    void Init(void* a, void* b, void* c, void* d);           // 0x00e94970
    void UpdateHighlight(cTribe_s00e9_3c60* param_2);                   // 0x00e93e10
    void UpdateDamageState(cTribe_s00e9_3c60* param_2, cTribe_s00e9_3c60* param_3);// 0x00e93f50
    void UpdateMatingEffect(cTribe_s00e9_3c60* param_2);                // 0x00e94450
    void HandleSimulationUpdate(void* a, void* b);           // 0x00e946b0
};
}
struct SimSingleton;
extern SimSingleton* g_SimSingleton;                             // 0x0167a60c
namespace Ns00ae4fd0 { struct SimSingleton_s00ae4fd0 { SimSingleton_s00ae4fd0(); }; }     // 0x00ae5c30
namespace SP {
class cSimSingleton {
 public:
    cSimSingleton() { new (this) Ns00ae4fd0::SimSingleton_s00ae4fd0; }   // 0x00ae5c30
};
}
namespace SP {
}
// ---- items of slice s00e93c60 end

// ---- items of slice s00e92ca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
using EA::ResourceMan::Key;
struct XformMsg {
    uint16_t mFlags;                         // +0x00  bit 2 translation, bit 1 rotation
    uint16_t mModCount;                      // +0x02
    Vector3     mTranslation;                   // +0x04
    float    mScale;                         // +0x10
    Matrix33 mRotation;                      // +0x14
    XformMsg();                              // 0x00434040
    void SetPosition(const Vector3* p);         // 0x00571d40
};
struct EffectInfo {
    int32_t mId;                             // +0x00
    int32_t mOwner;                          // +0x04
    uint8_t mFlag8;                          // +0x08
    char    pad_09[3];
    float   mF0c;                            // +0x0c
    uint8_t mFlag10;                         // +0x10
    char    pad_11[3];
    float   mF14;                            // +0x14
    float   mF18;                            // +0x18
    int32_t mI1c, mI20, mI24;
    uint8_t mFlag28;                         // +0x28
    char    pad_29[0x38 - 0x29];
    cIVisualEffect* mpEffect;                // +0x38
};
class cSpatialObjectView_s00e9_2ca0 {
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
    virtual void* v28(void*);                            // +0x28
    virtual void* GetModel();                            // +0x2c
    virtual void* GetTransform();                        // +0x30
    virtual float GetScale();                            // +0x34
    virtual void  SetRotation(XformMsg*);                // +0x38
    virtual void  SetModelMatrix(void*);                 // +0x3c
    virtual void  v40();
    virtual void  UpdateShadow(XformMsg*);               // +0x44
    virtual void  SetEffectRange(int, int, int);         // +0x48
    virtual void  v4c();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5c();
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6c();
    virtual void  v70();
    virtual void  v74();
    virtual void* v78(void*);                            // +0x78

    cSpatialObjectView_s00e9_2ca0();                                // 0x00e92af0
    __declspec(noinline) ~cSpatialObjectView_s00e9_2ca0();          // 0x00e92660

    uint32_t mField04;                                   // +0x04
    uint32_t mField08;                                   // +0x08
    cSpatialObject* mpObject;                            // +0x0c
    void*           mpObjectCombatant;                   // +0x10
    uint8_t mField14;                                    // +0x14
    char    pad_15[3];
    Vector3    mColor;                                      // +0x18
    Key      mModelKey;                                  // +0x24
    uint8_t mbField30;                                   // +0x30
    uint8_t mbDamageState;                               // +0x31
    uint8_t mbField32;                                   // +0x32
    char    pad_33[1];

    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e92ca0
    void OnDamageStateChanged(int state, Key* key);               // 0x00e93160
    void v926d0(void* model);                                     // 0x00e926d0
};
class cTribeView_s00e9_2ca0 : public cSpatialObjectView_s00e9_2ca0 {
public:
    __declspec(noinline) cTribeView_s00e9_2ca0();                   // 0x00e93b80
    ~cTribeView_s00e9_2ca0();                                       // 0x00e93c00

    uint8_t  mbDrawPerimeter;                            // +0x34
    uint8_t  mbTransition;                               // +0x35
    char     pad_36[2];
    int32_t  mDamageState;                               // +0x38
    cGonzagoTimer mTransitionTimer;                      // +0x40
    uint32_t mTransitionEnd;                             // +0x60
};
inline cSpatialObjectView_s00e9_2ca0::~cSpatialObjectView_s00e9_2ca0()
{
}
// ---- items of slice s00e92ca0 end

// The dev-build view and the retail spatial object are one object; reach its retail-side effect helpers by name.
static inline Simulator::cSpatialObject* SpatialObjectOf(SP::cSpatialObjectView* p) { return (Simulator::cSpatialObject*)p; }

// @ 0x00e93b80
cTribeView_s00e9_2ca0::cTribeView_s00e9_2ca0()
: mbDrawPerimeter(false), mbTransition(false), mTransitionEnd(0)
{
    Vector3 v = { 0.0f, 1.0f, 0.0f };
    mColor = v;
    Key key(0xd749c1, 0, 0x5c4fce4c);
    mModelKey = key;
}

// @ 0x00e93c00
cTribeView_s00e9_2ca0::~cTribeView_s00e9_2ca0()
{
    ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x50b2c615, 1);
    ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x50b2c617, 1);
    ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x50b2c616, 1);
    ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(0x05daac1a, 1);
}

static inline bool ModelKeyIsSet(const uint32_t* key) { return key[0] != 0 || key[1] != 0 || key[2] != 0; }
// @ 0x00e93c60
namespace SP {
cTribeView* cSpatialObjectView::CreateTribeView(cTribe_s00e9_3c60* iface)
{
    void* mem = operator new[](0x68, "Simulator/cTribeView", 0, 0, 0, 0);
    cTribeView* view = mem ? (cTribeView*)new(mem) cTribeView_s00e9_2ca0() : 0;
    cTribe_s00e9_3c60* t = iface ? (cTribe_s00e9_3c60*)iface->AsInterface(0xee02c7) : 0;
    cTribe_s00e9_3c60* tribe = (cTribe_s00e9_3c60*)t->GetTribe();
    if (tribe)
        mColor = SP::cSPIdentity::GetIDColor((unsigned int)tribe->mpObj_234);
    if (ModelKeyIsSet((const uint32_t*)t->mSpatial.GetVec3())) view->Slot28(iface, SP::GonzagoModelWorld(), t->mSpatial.GetVec3(), &mColor); else view->Slot28(iface, SP::GonzagoModelWorld(), &mModel_24, &mColor);
    return view;
}
}  // namespace SP
namespace SP { SP::eGameMode GetCurrentGameMode(); }

// @ 0x00e93d70
namespace SP {
void cSpatialObjectView::SetupTribeView(void* a, void* b, void* c, void* d)
{
    ((Simulator::cSpatialObjectView*)this)->MakeView_740(a, b, c, d);
    if (a == 0)
        return;
    cTribe_s00e9_3c60* t = (cTribe_s00e9_3c60*)((cTribe_s00e9_3c60*)a)->AsInterface(0xee02c7);
    if (t == 0)
        return;
    cTribe_s00e9_3c60* tribe = (cTribe_s00e9_3c60*)t->GetTribe();
    cEffectsView* e = Slot2c();
    if (tribe != 0)
    {
        if (e != 0)
        {
            mColor = SP::cSPIdentity::GetIDColor((unsigned int)tribe->mpObj_234);
            e->mFlags_4 |= 4;
        }
        return;
    }
    if (e != 0)
        e->mFloat_58 = kZeroPoint1;
}
}  // namespace SP

struct il2c_vc0_s00e93e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
struct il2c_vc1_s00e93e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc2_s00e93e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42();
};
struct il2c_vc3_s00e93e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46();
    virtual int s47();
};
struct il2c_vc4_s00e93e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc5_s00e93e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc6_s00e93e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_gm7_s00e93e10 { int m(); };
typedef int (il2c_gm7_s00e93e10::*il2c_gp7_s00e93e10)();
extern "C" unsigned char g_01654c04[];
// @ 0x00e93e10
namespace SP {
void cTribeView::UpdateHighlight(cTribe_s00e9_3c60* param_2)
{
    int t1073;
    int t1002 = (int)this;
    {
        unsigned char v_l1 = (unsigned char)((unsigned char)((int)((il2c_vc0_s00e93e10*)(int)mpObject)->s9()));
        int t1016 = (int)((il2c_vc1_s00e93e10*)mpObject)->s43();
        if ((int)SP::GetCurrentGameMode() == (int)g_01654c04) {
            if (t1016 != 0) {
                unsigned char t1021 = 0;
                int t1022 = (int)SP_GetGameTerrainCursor();
                if (t1022 != 0) {
                    t1021 = (unsigned char)((unsigned char)((int)((il2c_vc2_s00e93e10*)t1022)->s42()));
                }
                v_l1 = (unsigned char)(v_l1 & ((unsigned char)((int)t1021 == 0)));
                if (v_l1 != 0) {
                    *(int*)((char*)t1016 + 4) |= 8;
                    *(unsigned char*)((char*)t1016 + 92) = 2;
                } else {
                    *(int*)((char*)t1016 + 4) &= (-9);
                }
                int t1036 = (int)((il2c_vc3_s00e93e10*)param_2)->s47();
                int t1039 = *(int*)t1036;
                int t1040 = *(int*)((char*)t1036 + 4);
                if (t1039 != t1040) {
                    do {
                        int t1041 = *(int*)t1039;
                        if (v_l1 != 0) {
                            int t1043 = t1041 + 52;
                            *(int*)((char*)((int)((il2c_vc4_s00e93e10*)t1043)->s43()) + 4) |= 8;
                            *(unsigned char*)((char*)((int)((il2c_vc5_s00e93e10*)t1043)->s43()) + 92) = 2;
                        } else {
                            int t1062 = ((int)((il2c_vc6_s00e93e10*)((t1041 + 52)))->s43()) + 4;
                            *(int*)t1062 &= (-9);
                        }
                        t1039 = t1039 + 4;
                    } while (t1039 != t1040);
                }
            }
        }
    }
    int t1068 = (int)param_2 + 288;
    int t1069 = (int)(((il2c_gm7_s00e93e10*)t1068)->*(*(il2c_gp7_s00e93e10*)&(*(int*)((char*)(((int)(*(int*)t1068))) + 88))))();
    int t1072 = *(int*)&mpObject;
    if ((unsigned char)t1069 != (unsigned char)0) {
        t1073 = (int)((Simulator::cSpatialObject*)t1072)->HasEffect(1353893398);
        if ((unsigned char)t1073 != (unsigned char)0) {
            return;
        }
        ((Simulator::cSpatialObject*)mpObject)->CreateAndStartEffect((void *)1153813717, 0, (void *)1353893398);
        return;
    }
    t1073 = (int)((Simulator::cSpatialObject*)t1072)->HasEffect(1353893398);
    if ((unsigned char)t1073 != (unsigned char)0) {
        ((Simulator::cSpatialObject*)mpObject)->DestroyEffect(1353893398, 1);
    }
}
}  // namespace SP

struct OffsetBits { uint32_t mBits[3]; };
struct Offset {                  // a vector, copied one float at a time
    float x, y, z;
    Offset() {}
    Offset(const Offset& o) : x(o.x), y(o.y), z(o.z) {}
};
struct EffectPlace {             // 0x38 bytes, a cSPTransform that starts as the identity
    uint16_t mFlags;
    uint16_t mModificationCount;
    Offset   mTranslation;
    float    mScale;
    SP::Matrix3 mRotation;
    EffectPlace()
        : mFlags(0), mModificationCount(0), mTranslation((const Offset&)kDefaultOffset_16c5c70), mScale(1.0f), mRotation(SP::kDefaultRotationMatrix) {}
    void SetTranslation(Offset p) { (OffsetBits&)mTranslation = (const OffsetBits&)p; mFlags |= 4; mModificationCount++; }
    void SetRotation(const SP::Matrix3& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
};
static __forceinline Offset Scaled(const Vector3& v, float s) { Offset r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline Offset ScaledO(const Offset& v, float s) { Offset r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline Offset Normalized(const Vector3& v) { return Scaled(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f)); }
static __forceinline void AddTo(Offset& a, const Offset& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
static __forceinline Offset Sum(const Offset& a, const Offset& b) { Offset r(a); r.x += b.x; r.y += b.y; r.z += b.z; return r; }
static __forceinline Offset Raised(const float& s, const Offset& v) { Offset r; r.x = s * v.x; r.y = s * v.y; r.z = s * v.z; return r; }
static __forceinline ::Sim* GetSimSingleton()
{
    if (g_SimSingleton == 0)
    {
        void* mem = operator new[](0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        g_SimSingleton = (SimSingleton*)(mem ? new(mem) Ns00ae4fd0::SimSingleton_s00ae4fd0() : 0);
    }
    return (::Sim*)g_SimSingleton;
}
// @ 0x00e93f50
namespace SP {
void cTribeView::UpdateDamageState(cTribe_s00e9_3c60* param_2, cTribe_s00e9_3c60* param_3)
{
    uint32_t effectID;
    switch ((int)((SP::cCityData*)param_3)->GetCaptureID())
    {
    case 0: effectID = 0x79610ed9; break;
    case 1: effectID = 0x5de08196; break;
    default: effectID = 0x4ae13146; break;
    }

    if (((cTribe_s00c9_bf10*)param_2)->FUN_00c9bf10() && !(char)SpatialObjectOf(mpObject)->EffectIsRunning(effectID))
    {
        SpatialObjectOf(mpObject)->sub_b1a0((void*)effectID);
        EA::Swarm::cIVisualEffect* effect = (EA::Swarm::cIVisualEffect*)SpatialObjectOf(mpObject)->FindEntry(effectID);
        // place the effect on top of the model, facing the way it does
        EffectPlace place;
        const Offset up = Normalized(*param_2->mSpatial.GetPosition());
        const float* const bounds = mpObject->Slot68();
        Offset position = Raised(bounds[5], up);
        const Offset base = position;
        position = Sum(base, (const Offset&)*param_2->mSpatial.GetPosition());
        place.SetTranslation(position);
        Matrix3 orientation;
        SP::Matrix3FromQuaternion((Matrix33*)&orientation, *(const Quaternion*)mpObject->Slot30());
        place.SetRotation(orientation);
        effect->SetSourceTransform((const EA::Swarm::cTransform&)place);
    }
    else if (!((cTribe_s00c9_bf10*)param_2)->FUN_00c9bf10() && (char)SpatialObjectOf(mpObject)->EffectIsRunning(effectID))
    {
        SpatialObjectOf(mpObject)->DestroyEffect(effectID, 1);
    }

    // health levels below which the model shows more damage
    static const float sDamagedHealth = ((Strategy_s00ce_6940*)&SP::gTribeTuningData)->GetRate();
    static const float sCriticalHealth = ((cSpaceToolData_s00ce_6930*)&SP::gTribeTuningData)->GetDamageRadius();

    const float health = ((const SP::cCombatant*)&param_2->mpTribe_120)->GetHealthPointPercent();
    int state;
    if (health <= 0.0f)
        state = 5;
    else if (health < sCriticalHealth)
        state = 4;
    else if (health < sDamagedHealth)
        state = 3;
    else if (health < 0.999f)
        state = 2;
    else
        state = 1;

    bool changed = false;
    if (state != mState_60)
    {
        if (mState_60 == 0)
            changed = true;
        else
        {
            switch (state)
            {
            case 1:
                changed = true;
                break;
            case 5:
                break;
            default:
                mbTransition_35 = 0;
                changed = true;
                break;
            }
            if (!changed)
            {
                // destroyed: play the collapse effect before swapping the model
                mbTransition_35 = 1;
                ((SP::cSPTimer*)&mTimer_40)->Restart();
                mTransitionTime_38 = 300;
                uint32_t collapseID;
                switch ((int)((SP::cCityData*)param_3)->GetCaptureID())
                {
                case 0: collapseID = 0x8324e848; break;
                case 1: collapseID = 0x47604335; break;
                default: collapseID = 0xa4f54965; break;
                }
                SpatialObjectOf(mpObject)->DestroyEffect(collapseID, 1);
                SpatialObjectOf(mpObject)->sub_b210((void*)collapseID);
            }
        }
    }

    if (mbTransition_35 && ((SP::cSPTimer*)&mTimer_40)->GetElapsedTime() > mTransitionTime_38)
    {
        ((SP::cSPTimer*)&mTimer_40)->Reset();
        mbTransition_35 = 0;
        changed = true;
    }

    if (SP::GetCurrentGameMode() != SP::kCivMode || !GetSimSingleton()->HasId((int)param_3))
    {
        if (changed)
        {
            EA::ResourceMan::Key modelKey;
            switch (state)
            {
            case 5:
                modelKey = EA::ResourceMan::Key(0xc99d973e, 0xb1b104, 0x2be764e2);
                break;
            case 1:
                modelKey = param_2->mModelKey_20c;
                break;
            case 4:
                modelKey = param_2->mModelKey_200;
                break;
            case 3:
                modelKey = param_2->mModelKey_1f4;
                break;
            case 2:
                modelKey = param_2->mModelKey_1e8;
                break;
            }
            if (modelKey.mInstance != 0)
                param_2->mSpatial.SetModelKey(modelKey);
            else
                ((SP::cTribe*)param_3)->ChooseNewHutModel();
        }
    }
    mState_60 = state;
}
}  // namespace SP

// @ 0x00e94450
namespace SP {
void cTribeView::UpdateMatingEffect(cTribe_s00e9_3c60* param_2)
{
    if (!param_2->mByte_218 && param_2->mInt_21c <= 0) {
        ((Simulator::cSpatialObjectView*)this)->SetAnimationsRunning(0, 0);
        if (SpatialObjectOf(mpObject)->HasEffect(0x50b2c615))
            SpatialObjectOf(mpObject)->DestroyEffect(0x50b2c615, 1);
        if (SpatialObjectOf(mpObject)->HasEffect(0x50b2c617))
            SpatialObjectOf(mpObject)->DestroyEffect(0x50b2c617, 1);
        return;
    }

    ((Simulator::cSpatialObjectView*)this)->SetAnimationsRunning(1, 0);
    EA::Swarm::cIVisualEffect* effect;
    if (param_2->mByte_218) {
        if (SpatialObjectOf(mpObject)->HasEffect(0x50b2c615))
            return;
        ((Simulator::cSpatialObject*)mpObject)->CreateAndStartEffect((void*)0xe0a5a6c2, 0, (void*)0x50b2c615);
        effect = (EA::Swarm::cIVisualEffect*)SpatialObjectOf(mpObject)->FindEntry(0x50b2c615);
    } else {
        if (SpatialObjectOf(mpObject)->HasEffect(0x50b2c617))
            return;
        ((Simulator::cSpatialObject*)mpObject)->CreateAndStartEffect((void*)0x55d8efe6, 0, (void*)0x50b2c617);
        effect = (EA::Swarm::cIVisualEffect*)SpatialObjectOf(mpObject)->FindEntry(0x50b2c617);
    }
    if (effect) {
        // float above the tribe by its height
        EffectPlace place;
        effect->GetSourceTransform((EA::Swarm::cTransform*)&place);
        Offset offset = place.mTranslation;
        const float* const bounds = (const float*)param_2->mSpatial.GetBounds();
        const float height = bounds[5] - bounds[2];
        const Offset up = Normalized(*param_2->mSpatial.GetPosition());
        AddTo(offset, ScaledO(up, height));
        place.SetTranslation(offset);
        effect->SetSourceTransform((const EA::Swarm::cTransform&)place);
    }
}
}  // namespace SP

extern "C" void __cdecl FUN_00ee02c7(...);
struct il2c_vc0_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual int s34();
};
struct il2c_vc1_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc2_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc3_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc4_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44();
};
struct il2c_vc5_s00e946b0 {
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
    virtual void s49(int, int, int, int);
};
struct il2c_vc6_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44();
};
struct il2c_vc7_s00e946b0 {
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
    virtual void s49(int, int, int, int);
};
struct il2c_vc8_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc9_s00e946b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc10_s00e946b0 {
    virtual void s0(); virtual void s1();
};
struct C_00c88910_s00e946b0 { int FUN_00c88910(unsigned int); };
struct C_00c8b130_s00e946b0 { void FUN_00c8b130(unsigned int, unsigned int, unsigned int); };
// @ 0x00e946b0
namespace SP {
void cTribeView::HandleSimulationUpdate(void* a, void* b)
{
    int t1023;
    unsigned char v_l1 = (unsigned char)((unsigned char)((int)((il2c_vc0_s00e946b0*)(*(int*)&mpObject))->s34()));
    ((cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate((int)a, (int)b);
    int t1017 = *(int*)&mpObject;
    if (t1017 != 0) {
        t1023 = ((int)((il2c_vc1_s00e946b0*)t1017)->s46((int)((int)&FUN_00ee02c7)));
    } else {
        t1023 = 0;
    }
    int t1030 = ((int)((il2c_vc2_s00e946b0*)t1023)->s22());
    if (t1030 != 0) {
        ((SP::cTribeView*)this)->UpdateHighlight((SP::cTribe_s00e9_3c60 *)t1030);
        ((cTribe_s00c9_0b40*)t1030)->CheckFoodTutorialComplete();
        ((SP::cTribeView*)this)->UpdateDamageState((SP::cTribe_s00e9_3c60 *)t1023, (SP::cTribe_s00e9_3c60 *)t1030);
        ((SP::cTribeView*)this)->UpdateMatingEffect((SP::cTribe_s00e9_3c60 *)t1023);
        int t1054 = ((int)((il2c_vc3_s00e946b0*)(*(int*)&mpObject))->s43());
        if (t1054 != 0) {
            if (v_l1 != 0) {
                *(int*)((char*)t1054 + 4) |= 4;
                *(int*)((char*)t1054 + 76) = *(int*)((char*)this + 24);
                *(int*)((char*)t1054 + 80) = *(int*)((char*)this + 28);
                *(int*)((char*)t1054 + 84) = *(int*)((char*)this + 32);
            }
            do {
                if (*(unsigned char*)((char*)t1030 + 1366) != 0) {
                    if ((int)mState_60 <= 2) {
                        ((il2c_vc5_s00e946b0*)((int)((il2c_vc4_s00e946b0*)((t1023 + 52)))->s44()))->s49(t1054, 0, 1, 0);
                        float t1070 = (float)(0.2f);
                        *(float*)((char*)t1054 + 76) = (float)t1070;
                        *(float*)((char*)t1054 + 80) = (float)t1070;
                        *(float*)((char*)t1054 + 84) = (float)t1070;
                        break;
                    }
                }
                ((il2c_vc7_s00e946b0*)((int)((il2c_vc6_s00e946b0*)((t1023 + 52)))->s44()))->s49(t1054, 1, 1, 0);
            } while (0);
            int t1083 = *(int*)((char*)t1030 + 720);
            if (t1083 != 0) {
                if ((unsigned char)((int)((il2c_vc8_s00e946b0*)t1083)->s4()) != (unsigned char)0) {
                    if (v_l1 != 0) {
                        *(int*)((char*)t1054 + 4) &= (-2);
                    }
                } else {
                    *(int*)((char*)t1054 + 4) |= 1;
                    ((il2c_vc9_s00e946b0*)*(int*)((char*)t1030 + 720))->s3(1);
                    int t1095 = *(int*)((char*)t1030 + 720);
                    if (t1095 != 0) {
                        *(int*)((char*)t1030 + 720) = 0;
                        ((il2c_vc10_s00e946b0*)t1095)->s1();
                    }
                }
            }
        }
        ((cTribe_s00c9_a080*)t1030)->CheckToolsTimeout();
    }
    int t1106 = *(int*)&mpObject;
    if ((*(int*)((char*)t1030 + 368) & 2048) != 0) {
        int t1107 = (int)((Simulator::cSpatialObject*)((C_00c88910_s00e946b0*)t1106))->HasEffect(98450322);
        if ((unsigned char)t1107 == (unsigned char)0) {
            ((Simulator::cSpatialObject*)((C_00c8b130_s00e946b0*)(*(int*)&mpObject)))->CreateAndStartEffect((void *)1444487191, 0, (void *)98450322);
            ((Simulator::cSpatialObject*)(*(int*)&mpObject))->F00(98450322, (float)((float)(1024.0f)));
            ((Spatial*)(*(int*)&mpObject))->SetEffectScale(98450322, 20.0f);
        }
        *(int*)((char*)t1030 + 368) &= (-2049);
        return;
    }
    int t1125 = (int)((Simulator::cSpatialObject*)((C_00c88910_s00e946b0*)t1106))->HasEffect(98450322);
    if ((unsigned char)t1125 != (unsigned char)0) {
        ((Simulator::cSpatialObject*)(*(int*)&mpObject))->DestroyEffect(98450322, 1);
    }
}
}  // namespace SP
