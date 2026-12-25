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
struct cCityData {  // defined in SPGonzago/SPClassGetters.cpp
    int GetSize() const;  // 0x00a1ad10
}; }
namespace Simulator { struct SpatialEffect; }
struct cTribe_s00c9_0b40 {  // defined in SPGonzago/SPTribe.cpp
    void CheckFoodTutorialComplete();  // 0x00c91970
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
extern const float    kZeroPoint999;                         // 0x01486cd8  (0.999f)
static const float kEpsilon = 1e-08f;                              // 0x013ec4b8  (1e-8f)
static const float kQuarter = 0.25f;                              // 0x013ec480  (0.2f)
extern const float kOneThousandTwentyFour = 1024.0f;                // 0x013ef574  (1024.0f)
static const float kTwenty = 20.0f;                               // 0x013eecd8  (20.0f)
float kDamageScaleA = 0.0f;                               // 0x016c5c7c
float kDamageScaleB = 0.0f;                               // 0x016c5c80
uint32_t kDamageScaleFlags = 0;                           // 0x016c5c84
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
    virtual void  SetPos(const Vector3* p);                     // +0x94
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
    Vector3     mPosA_1e8;                                      // +0x1e8
    Vector3     mPosB_1f4;                                      // +0x1f4
    Vector3     mPosC_200;                                      // +0x200
    Vector3     mPosD_20c;                                      // +0x20c
    uint8_t  mByte_218;                                      // +0x218
    uint8_t  pad219[0x21c - 0x219];
    int      mInt_21c;                                       // +0x21c
    uint8_t  pad220[0x234 - 0x220];
    void*    mpObj_234;                                      // +0x234
    uint8_t  pad238[0x2d0 - 0x238];
    cTribeSubObj* mpSub_2d0;                                 // +0x2d0
    uint8_t  pad2d4[0x556 - 0x2d4];
    uint8_t  mByte_556;                                      // +0x556

    void ChooseNewHutModel();                                // 0x00c99c30
};
}
namespace SP {
struct OpaqueModel { uint8_t b[0x11]; };
}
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
    uint32_t mTimerTarget_38;                                // +0x38
    uint32_t mTimerTargetHi_3c;                              // +0x3c
    cSPTimer_s00e9_3c60 mTimer_40;                                      // +0x40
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

// @ 0x00e93e10
namespace SP {
void cTribeView::UpdateHighlight(cTribe_s00e9_3c60* param_2)
{
    bool sel = mpObject->Slot24();
    cEffectsView* e = mpObject->SlotAC();
    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode == SP::kCivMode && e != 0)
    {
        bool cursor = false;
        void* cur = SP_GetGameTerrainCursor();
        if (cur != 0)
            cursor = (*(bool (__thiscall**)(void*))(*(uint32_t*)cur + 0xa8))(cur);
        sel = sel & (cursor == false);
        if (sel == 0)
        {
            e->mFlags_4 &= 0xfffffff7;
        }
        else
        {
            e->mFlags_4 |= 8;
            e->mState_5c = 2;
        }
        void** list = (void**)param_2->GetList();
        for (void** it = (void**)list[0]; it != (void**)list[1]; ++it)
        {
            cSpatial* sp = (cSpatial*)*(void**)((char*)*it + 0x34);
            cEffectsView* ce;
            if (sel == 0)
            {
                ce = sp->GetEffectsView();
                ce->mFlags_4 &= 0xfffffff7;
            }
            else
            {
                ce = sp->GetEffectsView();
                ce->mFlags_4 |= 8;
                ce = sp->GetEffectsView();
                ce->mState_5c = 2;
            }
        }
    }
    bool active = (*(bool (__thiscall**)(void*))((char*)param_2->mpTribe_120 + 0x58))(param_2->mpTribe_120);
    cSpatialObjectView* obj = mpObject;
    Simulator::cSpatialObject* sp = (Simulator::cSpatialObject*)obj;
    if (active != 0)
    {
        if (sp->HasEffect(0x50b2c616) == 0)
        {
            ((Simulator::cSpatialObject*)obj)->CreateAndStartEffect((void*)0x50b2c616, 0, (void*)0x44c5ccd5);
            return;
        }
    }
    else
    {
        if (sp->HasEffect(0x50b2c616))
            sp->DestroyEffect(0x50b2c616, 1);
    }
}
}  // namespace SP

// @ 0x00e93f50
namespace SP {
void cTribeView::UpdateDamageState(cTribe_s00e9_3c60* param_2, cTribe_s00e9_3c60* param_3)
{
    int mode = ((SP::cCityData*)param_2)->GetSize();
    uint32_t id;
    Simulator::cSpatialObject* sp = (Simulator::cSpatialObject*)mpObject;
    if (mode == 0)
        id = 0x79610ed9;
    else if (mode == 1)
        id = 0x5de08196;
    else
        id = 0x4ae13146;

    if (((cTribe_s00c9_bf10*)param_2)->FUN_00c9bf10() == 0 || sp->EffectIsRunning(id))
    {
        if (((cTribe_s00c9_bf10*)param_2)->FUN_00c9bf10() == 0 && sp->EffectIsRunning(id))
            sp->DestroyEffect(id, 1);
    }
    else
    {
        sp->sub_b1a0((void*)id);
        void* e = sp->FindEntry(id);
        Vector3 off = kDefaultOffset_16c5c70;
        Matrix3 rot(kDefaultRotationMatrix);
        const Vector3* pos = param_2->mSpatial.GetPosition();
        float len;
        {
            Vector3 dir = *pos;
            float inv = 1.0f / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z + kEpsilon);
            dir.x *= inv;
            dir.y *= inv;
            dir.z *= inv;
            float* b = mpObject->Slot68();
            float h = b[5];
            off.x += dir.x * h;
            off.y += dir.y * h;
            off.z += dir.z * h;
            len = h;
        }
        Quaternion* q = (Quaternion*)mpObject->Slot30();
        float rot3[9];
        SP::Matrix3FromQuaternion((Matrix33*)rot3, *q);
        for (int i = 0; i < 9; ++i)
            rot.m[i] = rot3[i];
        (void)len;
        (void)e;
    }

    if ((kDamageScaleFlags & 1) == 0)
    {
        kDamageScaleFlags |= 1;
        kDamageScaleB = 0.0f;
    }
    if ((kDamageScaleFlags & 2) == 0)
    {
        kDamageScaleFlags |= 2;
        kDamageScaleA = 0.0f;
    }

    float t = 0.0f;
    int state;
    if (t > 0.0f)
    {
        if (kDamageScaleA <= t)
        {
            if (kDamageScaleB <= t)
            {
                state = 2;
                if (kZeroPoint999 <= t)
                    state = 1;
            }
            else
            {
                state = 3;
            }
        }
        else
        {
            state = 4;
        }
    }
    else
    {
        state = 5;
    }

    int old = mState_60;
    bool changed = false;
    if (state != old)
    {
        if (old == 0 || state == 1)
        {
            changed = true;
        }
        else if (state == 5)
        {
            mbTransition_35 = 1;
            ((SP::cSPTimer*)&mTimer_40)->Restart();
            mTimerTarget_38 = 0x12c;
            mTimerTargetHi_3c = 0;
            int mode2 = ((SP::cCityData*)param_3)->GetSize();
            uint32_t id2;
            if (mode2 == 0)
                id2 = 0x8324e848;
            else if (mode2 == 1)
                id2 = 0x47604335;
            else
                id2 = 0xa4f54965;
            sp->DestroyEffect(id2, 1);
            sp->sub_b210((void*)id2);
        }
        else
        {
            mbTransition_35 = 0;
            changed = true;
        }
    }

    if (mbTransition_35 != 0)
    {
        unsigned long long el = ((SP::cSPTimer*)&mTimer_40)->GetElapsedTime();
        uint32_t hi = (uint32_t)(el >> 32);
        uint32_t lo = (uint32_t)el;
        if (hi >= mTimerTargetHi_3c && (hi > mTimerTargetHi_3c || lo > mTimerTarget_38))
        {
            ((SP::cSPTimer*)&mTimer_40)->Reset();
            mbTransition_35 = 0;
            changed = true;
        }
    }

    SP::eGameMode mode3 = SP::GetCurrentGameMode();
    if (mode3 == SP::kCivMode)
    {
        if (g_SimSingleton == 0)
        {
            void* mem = operator new[](0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
            g_SimSingleton = (SimSingleton*)(mem ? new(mem) cSimSingleton() : 0);
        }
        if (((::Sim*)g_SimSingleton)->HasId((int)(param_3)))
        {
            mState_60 = state;
            return;
        }
    }

    if (!changed)
    {
        mState_60 = state;
        return;
    }

    Vector3 target;
    target.x = target.y = target.z = 0.0f;
    switch (state)
    {
    case 1:
        target = param_2->mPosD_20c;
        break;
    case 2:
        target = param_2->mPosA_1e8;
        break;
    case 3:
        target = param_2->mPosB_1f4;
        break;
    case 4:
        target = param_2->mPosC_200;
        break;
    case 5:
        target.x = -1290983.8f;
        target.y = 1.6318384e-38f;
        target.z = 1.6441538e-12f;
        break;
    default:
        param_2->ChooseNewHutModel();
        mState_60 = state;
        return;
    }
    if (target.x != 0.0f)
    {
        param_2->mSpatial.SetPos(&target);
        mState_60 = state;
        return;
    }
    param_2->ChooseNewHutModel();
    mState_60 = state;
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
    void SetTranslation(const Offset& p) { (OffsetBits&)mTranslation = (const OffsetBits&)p; mFlags |= 4; mModificationCount++; }
};
static __forceinline Offset Scaled(const Vector3& v, float s) { Offset r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline Offset ScaledO(const Offset& v, float s) { Offset r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline Offset Normalized(const Vector3& v) { return Scaled(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f)); }
static __forceinline void AddTo(Offset& a, const Offset& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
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

// @ 0x00e946b0
namespace SP {
void cTribeView::HandleSimulationUpdate(void* a, void* b)
{
    Simulator::cSpatialObject* sp = (Simulator::cSpatialObject*)mpObject;
    bool sel = mpObject->Slot88();
    ((cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate((int)a, (int)b);
    cTribe_s00e9_3c60* iface = mpObject ? mpObject->AsInterface(0xee02c7) : 0;
    cTribe_s00e9_3c60* tribe = iface ? (cTribe_s00e9_3c60*)iface->GetTribe() : 0;
    if (tribe != 0)
    {
        UpdateHighlight(tribe);
        ((cTribe_s00c9_0b40*)tribe)->CheckFoodTutorialComplete();
        UpdateDamageState(iface, tribe);
        UpdateMatingEffect(iface);
        cEffectsView* e = mpObject->SlotAC();
        if (e != 0)
        {
            if (sel != 0)
            {
                e->mFlags_4 |= 4;
                e->mColor_4c.x = mColor.x;
                e->mColor_4c.y = mColor.y;
                e->mColor_4c.z = mColor.z;
            }
            if (tribe->mByte_556 == 0 || mState_60 > 2)
            {
                void* w = iface->mSpatial.SlotB0();
                (*(void (__thiscall**)(void*, cEffectsView*, int, int, int))(*(uint32_t*)w + 0xc4))(w, e, 1, 1, 0);
            }
            else
            {
                void* w = iface->mSpatial.SlotB0();
                (*(void (__thiscall**)(void*, cEffectsView*, int, int, int))(*(uint32_t*)w + 0xc4))(w, e, 0, 1, 0);
                e->mColor_4c.x = kQuarter;
                e->mColor_4c.y = kQuarter;
                e->mColor_4c.z = kQuarter;
            }
            if (tribe->mpSub_2d0 != 0)
            {
                if (tribe->mpSub_2d0->Slot10() == 0)
                {
                    e->mFlags_4 |= 1;
                    tribe->mpSub_2d0->SlotC(1);
                    if (tribe->mpSub_2d0 != 0)
                    {
                        cTribeSubObj* o = tribe->mpSub_2d0;
                        tribe->mpSub_2d0 = 0;
                        o->Slot4();
                    }
                }
                else if (sel != 0)
                {
                    e->mFlags_4 &= 0xfffffffe;
                }
            }
        }
        ((cTribe_s00c9_a080*)tribe)->CheckToolsTimeout();
    }
    if ((tribe->mFlags_170 & 0x800) != 0)
    {
        if (sp->HasEffect(0x5de3b92) == 0)
        {
            ((Simulator::cSpatialObject*)mpObject)->CreateAndStartEffect((void*)0x5de3b92, 0, (void*)0x56192017);
            sp->F00(0x5de3b92, kOneThousandTwentyFour);
            ((::Spatial*)mpObject)->SetEffectScale(0x5de3b92, kTwenty);
        }
        tribe->mFlags_170 &= 0xfffff7ff;
        return;
    }
    if (sp->HasEffect(0x5de3b92))
        sp->DestroyEffect(0x5de3b92, 1);
}
}  // namespace SP
