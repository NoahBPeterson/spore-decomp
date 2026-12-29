// src/game/SPGonzago/SPNestView.cpp -- migrated from slice(s) s00e8e0d0, s00e8d0e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPNestView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cSpatialObject.h"
#include "SP/cGameDataView.h"
#include "SP/cModelInstance.h"
#include "SP/EditorAccessors.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GonzagoSystems.h"
#include <math.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "Simulator/cSpatialObject.h"
struct cSimulatorObject_s00c6_aa30 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetSpeciesProfile();  // 0x00c6aa30
};
namespace SP {
struct cSPEditorPaintTheme {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetPropThemeID();  // 0x0113ae10
}; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
}; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSpatialObject;
using SP::cAnimatingCreature;

// unnamed retail callees and globals (address in the comment)
extern void* gVtableEgg;

// ---- items of slice s00e8d0e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
    Vec3() {}
    Vec3(const float& x, const float& y, const float& z) : mX(x), mY(y), mZ(z) {}
};
struct ModelKey {
    uint32_t mType;
    uint32_t mInstance;
    uint32_t mGroup;
    bool operator!=(const ModelKey& o) const { return mType != o.mType || mInstance != o.mInstance || mGroup != o.mGroup; }
};
struct cMethodTable {
    void* mSlots[0x80];
};
struct Frame {
    cMethodTable* mpMethods;                    // 0x00
    uint32_t mFlags;                            // 0x04
    uint8_t mPad08[0x38];                       // 0x08
    int mnRefCount;                             // 0x40
};
class cSpatialObjectView_s00e9_2ca0 {  // defined in SPSpatialObjectView.cpp
public:
    cSpatialObjectView_s00e9_2ca0();
    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e92ca0

    void* mpVftable;                            // 0x00
    uint32_t mPad04[5];                         // 0x04
    Vec3 mColor;                                // 0x18
    ModelKey mKey;                              // 0x24
    void* mpPad30;                              // 0x30
    cAnimatingCreature* mpAnimated;             // 0x34
    cSpatialObject* mpObject;                   // 0x38
    Frame* mpFrame;                             // 0x3c
};
struct cSimulatorObject;
class cNestView : public cSpatialObjectView_s00e9_2ca0 {
public:
    cNestView();
    void SetupNestModelKey(cSimulatorObject* pNest);    // 0xe8df50 (ret 4)
};
class cEggView : public cSpatialObjectView_s00e9_2ca0 {
public:
    cEggView();
};
extern void* gVtableEgg;
struct cToolOwner_s00e8_df50 {
};
extern "C" cToolOwner_s00e8_df50* __cdecl DramaManagerInstance() throw(...);          // 0x00d51660
struct cSpeciesMgr_s00e8_df50 {
};
struct cNestHerd_s00e8_df50 {                           // the herd a nest belongs to
    uint8_t pad00[0x84];
    bool mbFlag84;                                      // +0x84
    uint8_t pad85[0x190 - 0x85];
    bool mbEnabled;                                     // +0x190
};
// ---- items of slice s00e8d0e0 end

// ---- items of slice s00e8e0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* p) throw() { return p; }
namespace rw { namespace math { namespace fpu { template <class T, int N> struct QuaternionTemplate; } } }
namespace SP {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
    const rw::math::fpu::QuaternionTemplate<float, 0>& q);  // 0x0059c190
}
__forceinline void Matrix3FromQuaternion(float* pBasis, const void* pQuaternion)
{
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)pBasis,
        *(const rw::math::fpu::QuaternionTemplate<float, 0>*)pQuaternion);
}
struct cSPTransform_s00e8_e0d0;
struct cEffect;
struct IRefCounted {
    virtual void v00();
    virtual void Release();                // +0x04
};
struct cModelKey {
    uint32_t mType;                        // +0x00
    uint32_t mGroup;                       // +0x04
    uint32_t mInstance;                    // +0x08
};
struct cGonzagoModel {                     // model attachment at +0x34 of a sim object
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
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual bool IsReady();                         // +0x90
    virtual void SetModelKey(const ModelKey* pKey);     // +0x94 (ret 4)
    virtual const ModelKey& GetModelKey();              // +0x98
virtual void v9c();
virtual void va0();
    virtual void RefreshModelWorld();                // +0xa4
    virtual void va8();
    virtual void* GetModel();                        // +0xac
};
struct cSelection {                        // selection helper embedded at +0x70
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
    virtual const Vector3& GetPosition();            // +0x2c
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
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void SetHighlightRadius(float radius);   // +0x70
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
    virtual void* GetHighlightObject();              // +0xac
};
struct cDrawFlags {                        // 64 bits
    uint32_t mWords[2];
    void set(uint32_t i) { if (i < 64) mWords[i >> 5] |= 1u << (i & 31); }
};
struct cModelInstance {                    // renderable instance a view owns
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
    __forceinline void SetTransform(const cSPTransform_s00e8_e0d0& transform);    // render transform lives at +8
    uint8_t pad04[0x40];
    cDrawFlags mDrawFlags;                 // +0x44
};
struct cSimulatorObject {                  // the simulation side a view drives
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cSimulatorObject* GetObjectById(uint32_t id);   // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetId();                                // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void v30();

    uint8_t pad04[0x34 - 0x04];
    cGonzagoModel mModel;                  // +0x34
    uint8_t pad34[0x70 - (0x34 + sizeof(cGonzagoModel))];
    cSelection mSelection;                 // +0x70
    uint8_t pad70[0x84 - (0x70 + sizeof(cSelection))];
    uint32_t mFlags;                       // +0x84
    uint8_t pad88[0xa9 - 0x88];
    bool mbReady;                          // +0xa9
    uint8_t padAA[0xdf - 0xaa];
    bool mbHighlighted;                    // +0xdf
    uint8_t padE0[0x108 - 0xe0];
    int mState;                            // +0x108
    int mPad10c;
    int mLevel;                            // +0x110
    uint8_t pad114[0x120 - 0x114];
    bool mbModelDirty;                     // +0x120
    uint8_t pad121[0x128 - 0x121];
    cNestHerd_s00e8_df50* mpHerd;          // +0x128
    uint8_t pad12c[0x1e8 - 0x12c];
    int mEffectKind;                       // +0x1e8
    bool mbEffectPending;                  // +0x1ec
    uint8_t pad1ED[0x1f4 - 0x1ed];
    void* mpToolData;                      // +0x1f4
    uint8_t pad1F8[0x220 - 0x1f8];
    float mEffectScale;                    // +0x220
    uint8_t pad224[0x238 - 0x224];
    float mHighlightMin;                   // +0x238
    float mHighlightGrow;                  // +0x23c
    float mHighlightShrink;                // +0x240
    float mHighlightNear;                  // +0x244
    float mHighlightFar;                   // +0x248

    void ShowTooltip(bool canMine, void* a);   // 0xc3f8b0
};
struct cSpatialObject_s00e8_e0d0 {                    // the game side a view is attached to
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cSimulatorObject* GetSimObject(uint32_t id);     // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetId();                                // +0x20
    virtual bool IsHighlighted();                            // +0x24
    virtual void v28();
    virtual const Vector3& GetPosition();                    // +0x2c
    virtual const void* GetOrientation();                    // +0x30
    virtual float GetScale();                                // +0x34
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual int GetKind();                                   // +0x60
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual uint32_t GetModelKeyId();                        // +0x70
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
    virtual void* GetHighlightedModel();                     // +0xac
virtual void vb0();
virtual void vb4();
    virtual cSimulatorObject* GetInteractableObject(uint32_t id);    // +0xb8

    bool mIsSelected;                      // +0x2c? (scene flags live after the vftable)
};
namespace EA { namespace Swarm { void* cResourceOverridesParam_Create(int n); } }  // defined in Swarm/ParticleUtilities.cpp
struct tEffectParam : IRefCounted {        // EA::Swarm::cResourceOverridesParam
    virtual void v00();
    virtual void Release();                // +0x04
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
    uint32_t mField04;                     // +0x04
    uint32_t mField08;                     // +0x08
    uint32_t mField0c;                     // +0x0c
    uint32_t mField10;                     // +0x10
    uint32_t mField14;                     // +0x14
    uint32_t mField18;                     // +0x18
    uint32_t mField1c;                     // +0x1c
    uint32_t mField20;                     // +0x20
    uint32_t mField24;                     // +0x24
    uint32_t mField28;                     // +0x28
    uint32_t mField2c;                     // +0x2c
    uint32_t mField30;                     // +0x30
    uint32_t mField34;                     // +0x34
    uint32_t mField38;                     // +0x38
    uint32_t mField3c;                     // +0x3c
    static __forceinline tEffectParam* Create(int count)   // 0x00a7a960
    {
        return (tEffectParam*)EA::Swarm::cResourceOverridesParam_Create(count);
    }
};
struct cEffect {
    virtual void v00();                    // +0x00
    virtual void Release();                // +0x04
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void SetTransform(void* pTransform);     // +0x18
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual void v2c();
    virtual void SetLooping(bool looping);           // +0x30
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual void AddParam(int slot, tEffectParam* pParam);   // +0x4c
};
struct Matrix3_s00e8_e420 {
    float m[9];
};
float g_16c5370[3];               // 0x016c5370 default position
extern "C" const Matrix3_s00e8_e420 g_16c534c;   // 0x016c534c identity
struct cSPTransform_s00e8_e0d0 {                      // render transform handed to an effect
    uint16_t mMask;                        // +0x00
    uint16_t mOrientationMask;             // +0x02
    Vector3 mPosition;                     // +0x04
    float mScale;                          // +0x10
    Matrix3_s00e8_e420 mBasis;             // +0x14 (optional 3x3 basis)

    __forceinline void SetTranslation(const Vector3& p) { mPosition = p; mMask |= 4; mOrientationMask++; }
    __forceinline void SetRotation(const Matrix3_s00e8_e420& r) { mBasis = r; mMask |= 2; mOrientationMask++; }
    __forceinline void SetScale(float s) { mScale = s; mOrientationMask++; }
};
// the same transform, starting at the default position with the identity basis
struct cDefaultTransform_s00e8_e420 : cSPTransform_s00e8_e0d0 {
    __forceinline cDefaultTransform_s00e8_e420()
    {
        mMask = 0;
        mOrientationMask = 0;
        mPosition.x = g_16c5370[0];
        mPosition.y = g_16c5370[1];
        mPosition.z = g_16c5370[2];
        mScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mBasis)->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)&g_16c534c);
    }
};
struct cGameDataView {
    virtual void v00();                    // +0x00
    virtual void Release();                // +0x04
    virtual void v08();                    // +0x08
    virtual cSpatialObject_s00e8_e0d0* GetOwner();    // +0x0c
    virtual void SetVisible(int visible);  // +0x10
    virtual void v14();                    // +0x14
    virtual void SetActive(int active);    // +0x18
    virtual void v1c();                    // +0x1c
    virtual void v20();                    // +0x20
    virtual void AttachObject(cSpatialObject_s00e8_e0d0* pObject);      // +0x24
    virtual void SetModel(void* pObject, void* pModelWorld, const ModelKey& key, const float& scale);   // +0x28
    virtual cModelInstance* GetModel();                      // +0x2c
    virtual void v30();                    // +0x30
    virtual float GetLevel();              // +0x34
};
struct cSpatialObjectView_s00e8_e0d0 : cGameDataView {
    void* mpPrev;                          // +0x04
    void* mpNext;                          // +0x08
    cSpatialObject_s00e8_e0d0* mpObject;              // +0x0c (AutoRef)
    IRefCounted* mpObjectCombatant;        // +0x10 (AutoRef)
    bool mbSelected;                       // +0x14
    uint8_t pad15[3];
    Vec3 mColor;                           // +0x18
    cModelKey mKey;                        // +0x24
    bool mbFlag30;                         // +0x30
    bool mbFlag31;                         // +0x31
    bool mbFlag32;                         // +0x32

    cSpatialObjectView_s00e8_e0d0();
    virtual ~cSpatialObjectView_s00e8_e0d0();
    virtual void HandleSimulationUpdate(void* a, void* b) = 0;   // 0xe92ca0
    void StartEffect(float scale, int a);                    // 0xc88f?? 0x00c88980
};
struct cEggView_s00e8_e0d0 : cSpatialObjectView_s00e8_e0d0 {
    uint32_t mEffectA;                     // +0x34
    uint32_t mEffectB;                     // +0x38

    __forceinline cEggView_s00e8_e0d0() : mEffectA(0), mEffectB(0) { mColor = Vec3(1.0f, 1.0f, 1.0f); }
    void CreateAndStartScaledEffect(uint32_t effectID, uint32_t a, float scale, int index);  // 0xe8e420 (ret 16)
    virtual void HandleSimulationUpdate(void* a, void* b);                  // 0xe8e5d0
};
struct cNestView_s00e8_e0d0 : cSpatialObjectView_s00e8_e0d0 {
    __forceinline cNestView_s00e8_e0d0() { mColor = Vec3(1.0f, 1.0f, 1.0f); }
    virtual void HandleSimulationUpdate(void* a, void* b);                  // 0xe8e220
};
cEffect* __cdecl CreateEffectById(uint32_t effectID, uint32_t b);                 // 0xc8ad30
extern "C" void __cdecl FUN_00c89d60(uint32_t effectID, int a) throw(...);                         // 0xc89d60
void __cdecl FinishEffect(uint32_t effectID);                                     // 0xc8aa60
bool __cdecl IsInteractionMode();                                                 // 0xc6a020
struct cGameObject;
struct cSim_s00b4_8110 {                   // the physics system, defined in _at_00b40000.cpp
    void Fn_00b48770(cGameObject* pObj, bool bFlag);                             // 0x00b48770
};
class cRegistrarObject;
struct cMoverOwner {                       // the same system
    void Register(cRegistrarObject* pObj);                                       // 0x00b470b0
};
struct cPhysicsState {                     // its state, as far as a view needs it
    uint8_t pad00[0x20];
    int mPaused;                           // +0x20
};
extern "C" int FUN_00b53940(void* pObject);                                      // 0x00b53940
struct cModelIdSource {                    // the model manager, as far as slot +0x28
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual uint32_t GetModelGroupIndex(uint32_t group, int b);
};
extern "C" float gNestModelScale;         // 0x015a8890
extern uint8_t gGameModePlanet;          // 0x01654c01
extern "C" uint32_t* gEffectParamA;          // 0x015d96fc table of 12-byte entries
extern "C" uint32_t* gEffectParamB;          // 0x015d99fc
extern "C" uint32_t* gEffectParamC;          // 0x015d97fc
// ---- items of slice s00e8e0d0 end

struct NestModelKey : ModelKey {
    NestModelKey(uint32_t type, uint32_t instance, uint32_t group) { mType = type; mInstance = instance; mGroup = group; }
};

// @ 0x00e8df50
void cNestView::SetupNestModelKey(cSimulatorObject* pNest)
{
    ModelKey key = { 0xe960a03f, 0, 0 };
    if (SP::GetCurrentGameMode() == SP::kCreatureMode) {
        void* pAvatarProfile = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
        if ((void*)((::cSimulatorObject_s00c6_aa30*)pNest)->GetSpeciesProfile() == pAvatarProfile) {
            cNestHerd_s00e8_df50* pHerd = pNest->mpHerd;
            int nState = (pHerd != nullptr && pHerd->mbFlag84)
                ? ((SP::cSPEditorPaintTheme*)DramaManagerInstance())->GetPropThemeID() : 0;
            switch (nState) {
            case 0:
                key = NestModelKey(0x87b2acc2, 0, 0);
                break;
            case 1:
                key = NestModelKey(0x87b2acc3, 0, 0);
                break;
            case 2:
                key = NestModelKey(0x87b2acc0, 0, 0);
                break;
            default:
                key = NestModelKey(0x87b2acc0, 0, 0);
                break;
            }
        } else if (pNest->mpHerd->mbEnabled)
            key = NestModelKey(0xfe29a98e, 0, 0);
        else
            key = NestModelKey(0x2d12268b, 0, 0);
    }

    typedef const ModelKey* (__thiscall* GetModelKeyFn)(cGonzagoModel*);
    const ModelKey* pCurrent = ((GetModelKeyFn)(*(void***)&pNest->mModel)[0x98 / 4])(&pNest->mModel);
    if (pCurrent->mType != key.mType || pCurrent->mInstance != key.mInstance ||
        pCurrent->mGroup != key.mGroup) {
        pNest->mModel.SetModelKey(&key);
    }
}

// @ 0x00e8e050
cEggView::cEggView()
{
    mpAnimated = nullptr;
    mpObject = nullptr;
    mpVftable = &gVtableEgg;
    mColor = Vec3(1.0f, 1.0f, 1.0f);
}

// @ 0x00e8e0d0
cEggView_s00e8_e0d0* __stdcall CreateEggView(cSpatialObject_s00e8_e0d0* pOwner)
{
    cEggView_s00e8_e0d0* pMem = (cEggView_s00e8_e0d0*)operator new[](sizeof(cEggView_s00e8_e0d0), "Simulator/cEggView", 0, 0, 0, 0);
    cEggView_s00e8_e0d0* pView;
    if (pMem)
        pView = new (pMem) cEggView_s00e8_e0d0();
    else
        pView = 0;
    pView->AttachObject(pOwner);
    return pView;
}

// @ 0x00e8e160
cNestView_s00e8_e0d0* __stdcall CreateNestView(cSimulatorObject* pOwner)
{
    void* const pMem = operator new[](sizeof(cNestView_s00e8_e0d0), "Simulator/cNestView", 0, 0, 0, 0);
    cNestView_s00e8_e0d0* const pView = pMem ? new (pMem) cNestView_s00e8_e0d0 : 0;
    cSimulatorObject* const pNest = pOwner ? pOwner->GetObjectById(0x1b92b27) : 0;
    ((cNestView*)pView)->SetupNestModelKey(pNest);
    pView->SetModel(pOwner, SP::GonzagoModelWorld(), pNest->mModel.GetModelKey(), gNestModelScale);
    return pView;
}

// The nest a view belongs to, or null.
__forceinline cSimulatorObject* GetNest(cGameDataView* pView)
{
    cSpatialObject_s00e8_e0d0* const pOwner = pView->GetOwner();
    return pOwner ? pOwner->GetSimObject(0x1b92b27) : 0;
}

// @ 0x00e8e220
void __thiscall cNestView_s00e8_e0d0::HandleSimulationUpdate(void* a, void* b)
{
    cSimulatorObject* const pNest = GetNest(this);

    if (pNest->mbReady) {
        if (((cPhysicsState*)SP::GonzagoPhysics())->mPaused == 0 && pNest->mModel.GetModel() && !mbFlag30
            && !FUN_00b53940(&pNest->mModel))
            ((cSim_s00b4_8110*)SP::GonzagoPhysics())->Fn_00b48770((cGameObject*)pNest, true);

        if (pNest->mbModelDirty) {
            const ModelKey oldKey = pNest->mModel.GetModelKey();
            ((cNestView*)this)->SetupNestModelKey(GetNest(this));
            pNest->mbModelDirty = false;
            if (oldKey != pNest->mModel.GetModelKey())
                pNest->mModel.RefreshModelWorld();
        }

        if (GetModel() == 0 && pNest->mModel.IsReady())
            SetModel(pNest, SP::GonzagoModelWorld(), pNest->mModel.GetModelKey(), gNestModelScale);

        SetActive(1);
        SetVisible(1);

        cModelInstance* const pModel = GetModel();
        if (pModel)
            pModel->mDrawFlags.set(((cModelIdSource*)SP::ModelManager())->GetModelGroupIndex(0x6669387, 0));

        ((cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate((int)a, (int)b);
    } else {
        if (pNest->mModel.GetModel())
            ((cMoverOwner*)SP::GonzagoPhysics())->Register((cRegistrarObject*)pNest);
        SetActive(0);
        SetVisible(0);
        pNest->mModel.RefreshModelWorld();
    }
}

__forceinline cEffect* CreateEffect_s00e8_e420(Simulator::cSpatialObject* object, uint32_t effectID, uint32_t a)
{
    typedef cEffect* (__thiscall Simulator::cSpatialObject::*CreateEffect4Fn)(uint32_t, void*, uint32_t, void*);
    CreateEffect4Fn fnCreateEffect4 = (CreateEffect4Fn)&Simulator::cSpatialObject::CreateEffect4;
    return (object->*fnCreateEffect4)(effectID, 0, a, 0);
}

// @ 0x00e8e420
void __thiscall cEggView_s00e8_e0d0::CreateAndStartScaledEffect(uint32_t effectID, uint32_t a, float scale, int index)
{
    cEffect* const pEffect = CreateEffect_s00e8_e420((Simulator::cSpatialObject*)mpObject, effectID, a);
    if (!pEffect)
        return;

    pEffect->v00();

    cDefaultTransform_s00e8_e420 transform;
    transform.SetTranslation(mpObject->GetPosition());

    Matrix3_s00e8_e420 basis;
    Matrix3FromQuaternion(basis.m, mpObject->GetOrientation());
    transform.SetRotation(basis);
    transform.SetScale(scale);

    cEffect* __restrict effect = pEffect;
    effect->SetTransform(&transform);

    tEffectParam* const pParam = tEffectParam::Create(3);
    if (pParam)
        pParam->v00();
    pParam->mField18 = 1;
    pParam->mField10 = gEffectParamA[index * 3];
    pParam->mField14 = 0;
    pParam->mField28 = 2;
    pParam->mField20 = gEffectParamB[index * 3];
    pParam->mField24 = 0;
    pParam->mField38 = 3;
    pParam->mField30 = gEffectParamC[index * 3];
    pParam->mField34 = 0;
    pEffect->AddParam(3, pParam);
    pEffect->SetLooping(true);
    ((Simulator::cSpatialObject*)mpObject)->StartEffect(a, 1);
    pParam->Release();
    pEffect->Release();
}

// An effect's own transform.
struct XformMsg {
    uint16_t mFlags, mModCount;                                       // +0x00
    float mPosition[3];                                               // +0x04
    float mScale;                                                     // +0x10
    float mRotation[9];                                               // +0x14
    XformMsg();                                                       // 0x00434040
    void SetScale(float scale) { mScale = scale; ++mModCount; }
};
struct cObj452xx { bool GetFlag(void* object); };                     // 0x00b45480, SPGonzago/_at_00b40000.cpp
struct NounObj3_s00c6_a020 { bool Func_c6a020(); };                   // 0x00c6a020, SPGonzago/SmallFunctions.cpp
namespace EA { namespace Swarm { struct cTransform; } }
struct Spatial { void MoveEffects(const EA::Swarm::cTransform& transform); };   // 0x00c89d60, SPGonzago/SPSpatialObject.cpp
extern const float g_16c5314[3];                                      // 0x016c5314 default position
extern "C" const Matrix3_s00e8_e420 g_16c537c;                        // 0x016c537c identity
struct cDefaultTransform_s00e8_e5d0 : cSPTransform_s00e8_e0d0 {
    __forceinline cDefaultTransform_s00e8_e5d0()
    {
        mMask = 0;
        mOrientationMask = 0;
        mPosition.x = g_16c5314[0];
        mPosition.y = g_16c5314[1];
        mPosition.z = g_16c5314[2];
        mScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mBasis)->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)&g_16c537c);
    }
};
// The egg a view belongs to, or null.
__forceinline cSimulatorObject* GetEgg(cGameDataView* pView)
{
    cSpatialObject_s00e8_e0d0* const pOwner = pView->GetOwner();
    return pOwner ? pOwner->GetSimObject(0x2a0349a) : 0;
}
__forceinline uint32_t OtherEffect(uint32_t effect) { return effect == 0x92807517 ? 0x556d5ddb : 0x92807517; }
struct IDValue_s00e8 { uint32_t id; };                                // an effect id, passed by value
__forceinline Simulator::cSpatialObject* EffectsOf(cSpatialObject_s00e8_e0d0* pObject) { return (Simulator::cSpatialObject*)pObject; }
__forceinline bool HerdEnabled(cSimulatorObject* pEgg) { return pEgg->mpToolData && ((NounObj3_s00c6_a020*)pEgg->mpToolData)->Func_c6a020(); }

__forceinline void cModelInstance::SetTransform(const cSPTransform_s00e8_e0d0& transform) { *(cSPTransform*)((char*)this + 8) = (const cSPTransform&)transform; }

// Moves the egg's effects along with it, and swaps its hatching effect when the herd asks for another one.
// @ 0x00e8e5d0
void __thiscall cEggView_s00e8_e0d0::HandleSimulationUpdate(void* a, void* b)
{
    cSimulatorObject* const pEgg = GetEgg(this);
    if (*((bool*)mpObject + 0x74)) {
        *((bool*)mpObject + 0x74) = false;
        cDefaultTransform_s00e8_e5d0 transform;
        transform.SetTranslation(mpObject->GetPosition());
        { Matrix3_s00e8_e420 basis; Matrix3FromQuaternion(basis.m, mpObject->GetOrientation()); transform.SetRotation(basis); }
        transform.SetScale(pEgg->mEffectScale);
        if (SP::GetCurrentGameMode() == SP::kSpaceMode && !*((bool*)mpObject + 0x71)) {
            if ((*(uint32_t*)((char*)mpObject + 0x50) & 0x1000) && ((cObj452xx*)SP::GonzagoPhysics())->GetFlag(mpObject)) {
                Simulator::SpatialEffect* effect = EffectsOf(mpObject)->FindEntry(0x48021ef);
                if (!effect || !effect->e10()) {
                    EffectsOf(mpObject)->CreateAndStartEffect((void*)0x2775920e, 0, (void*)0x48021ef);
                    effect = EffectsOf(mpObject)->FindEntry(0x48021ef);
                    if (effect) {
                        XformMsg own;
                        ((void (__thiscall*)(void*, XformMsg*))(*(void***)effect)[8])(effect, &own);
                        own.SetScale(((float (__thiscall*)(void*))(*(void***)&pEgg->mModel)[0x74 / 4])(&pEgg->mModel));
                        effect->e18((Simulator::XformMsg*)&own);
                    }
                }
            } else {
                EffectsOf(mpObject)->DestroyEffect(0x48021ef, 0);
            }
        }
        ((Spatial*)mpObject)->MoveEffects((const EA::Swarm::cTransform&)transform);
        transform.SetScale(mpObject->GetScale());
        cModelInstance* const pModel = GetModel();
        if (pModel)
            pModel->SetTransform(transform);
    }

    if (HerdEnabled(pEgg)) {
        if (HerdEnabled(pEgg) && pEgg->mbEffectPending) {
            pEgg->mbEffectPending = false;
            const uint32_t next = OtherEffect(mEffectA);
            mEffectB = 1;
            EffectsOf(mpObject)->DestroyEffect(next, 1);
            switch (pEgg->mEffectKind) {
            case 0: CreateAndStartScaledEffect(0xee5eeced, next, pEgg->mEffectScale, *(int*)((char*)pEgg->mpToolData + 0x12c)); break;
            case 1: CreateAndStartScaledEffect(0xcd57ac50, next, pEgg->mEffectScale, *(int*)((char*)pEgg->mpToolData + 0x12c)); break;
            case 2: CreateAndStartScaledEffect(0xcd57ac53, next, pEgg->mEffectScale, *(int*)((char*)pEgg->mpToolData + 0x12c)); break;
            case 4: CreateAndStartScaledEffect(0x91363bfd, next, pEgg->mEffectScale, *(int*)((char*)pEgg->mpToolData + 0x12c)); break;
            case 3: CreateAndStartScaledEffect(0x4a9d2f4c, next, pEgg->mEffectScale, *(int*)((char*)pEgg->mpToolData + 0x12c)); break;
            case 5: CreateAndStartScaledEffect(0x865b5257, next, pEgg->mEffectScale, *(int*)((char*)pEgg->mpToolData + 0x12c)); break;
            case 6: CreateAndStartScaledEffect(0xb70973f3, next, pEgg->mEffectScale, *(int*)((char*)pEgg->mpToolData + 0x12c)); break;
            }
        } else if (mEffectB > 0) {
            if (--mEffectB == 0) {
                const uint32_t next = OtherEffect(mEffectA);
                (EffectsOf(mpObject)->*reinterpret_cast<void (Simulator::cSpatialObject::*)(IDValue_s00e8, int)>(&Simulator::cSpatialObject::DestroyEffect))((const IDValue_s00e8&)mEffectA, 1);
                mEffectA = next;
                Simulator::SpatialEffect* const effect = EffectsOf(mpObject)->FindEntry(next);
                if (effect)
                    ((cEffect*)effect)->SetLooping(false);
            }
        }
    } else {
        EffectsOf(mpObject)->DestroyEffect(mEffectA, 1);
        mEffectA = 0;
    }
    EffectsOf(mpObject)->UpdateEffects();
}
extern "C" uint32_t* gEffectParamA = 0;  // 0x015d96fc
extern "C" uint32_t* gEffectParamC = 0;  // 0x015d97fc
extern "C" uint32_t* gEffectParamB = 0;  // 0x015d99fc
extern "C" float gNestModelScale = 1.0f;  // 0x015a8890
