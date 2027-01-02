// Simulator::cSpatialObjectView::HandleSimulationUpdate: the per-frame update of the view of a spatial object.  The
// other members of the view are in SPGonzago/SPSpatialObjectView.cpp.  This one has its own file because the object's
// effect functions it calls were not visible to the compiler in the original: cl loads mpObject again after each call.
#include "game/types.h"
#include "SP/cSpatialObject.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/cSpatialObjectView.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPTransform.h"
#include "SP/Accessor.h"
#include "SP/DirtyState.h"
#include "SP/GameMode.h"
#include "SP/GonzagoAccessor.h"
#include "SP/MathUtilities.h"

typedef rw::math::fpu::Matrix33Template<float, 0>   Matrix33;
typedef rw::math::fpu::Vector3Template<float, 0>    Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using EA::Swarm::cIVisualEffect;

// ---- callees, under the names their definitions have
namespace SP { class cGonzagoPhysics; cGonzagoPhysics* GonzagoPhysics(); }   // 0x00b3d310
struct cGameObject;
struct cSim_s00b4_8110 { void Fn_00b48770(cGameObject* object, bool b); };   // 0x00b48770
struct cObj452xx { bool GetFlag(void* object); };                        // 0x00b45480
struct Sim { bool TakeDefaultPoint(Vector3* out); };                         // 0x00bfcb90
class  cSpatialObjectData { public: bool IsActive(); };                      // 0x00c888c0
class  SpatialA { public: void Sync(float seconds); };                       // 0x00c88550
struct Spatial { void MoveEffects(const EA::Swarm::cTransform& transform); };   // 0x00c89d60
void   e92a10_c(void* object);                                               // 0x00e92a10
float* Matrix33ToQuaternion(float* out, const float* m);                     // 0x0046d660

extern const Vector3  kZeroTranslation;                                      // 0x016c5b28
extern const Matrix33 kIdentityRotation;                                     // 0x016c5b34
extern const Vector3  kForwardAxis;                                          // 0x016c5b88

// What the update reads of the spatial object past the members its headers have.
struct SpatialObjectState {
    char     pad_00[0x50];
    uint32_t mFlags;                         // +0x50
    char     pad_54[0x71 - 0x54];
    bool     mbHidden;                       // +0x71
    char     pad_72[0x74 - 0x72];
    bool     mbTransformChanged;             // +0x74
    bool     mbInWorld;                      // +0x75
    char     pad_76[0xa5 - 0x76];
    bool     mbChangedThisFrame;             // +0xa5
};
enum SpatialObjectFlags {
    kFollowsModel     = 0x4,                 // takes its position and orientation from the model
    kHasPhysics       = 0x8,
    kModelPending     = 0x10,
    kShowsHighlight   = 0x400,
    kShowsSpaceMarker = 0x1000,
};
enum SpatialEffectIds {
    kHighlightEffect   = 0x65c2d751,
    kHighlightSlot     = 0x48e3a72,
    kSpaceMarkerEffect = 0x2775920e,
    kSpaceMarkerSlot   = 0x48021ef,
    kDamageSlot        = 0x5417c7a,
};
const int kSpaceGameMode = 0x1654c01;
const int kGameObjectInterface = 0x17f243b;

// The model: its transform follows its two vtables.
struct ViewedModel {
    void*        mVtbls[2];
    cSPTransform mTransform;                 // +0x08
};
struct ViewedCombatant {
    virtual void c00(); virtual void c04(); virtual void c08(); virtual void c0c(); virtual void c10();
    virtual void c14(); virtual void c18(); virtual void c1c(); virtual void c20(); virtual void c24();
    virtual void c28(); virtual void c2c(); virtual void c30();
    virtual void* GetDamageEffect();         // +0x34
};

// cSPTransform with the constructor that the original emits at 0x00434040.
struct XformMsg {
    uint16_t mFlags;                         // +0x00  cSPTransform::tFlags
    uint16_t mModCount;                      // +0x02
    Vector3  mTranslation;                   // +0x04
    float    mScale;                         // +0x10
    Matrix33 mRotation;                      // +0x14
    enum InPlace { kInPlace };
    XformMsg();                              // 0x00434040
    __forceinline XformMsg(InPlace) : mFlags(0), mModCount(0) {     // the same, inline
        mTranslation.x = kZeroTranslation.x;
        mTranslation.y = kZeroTranslation.y;
        mTranslation.z = kZeroTranslation.z;
        mScale = 1.0f;
        mRotation.Assign(kIdentityRotation);
    }
    void SetTranslation(const Vector3& v) { mTranslation = v; mFlags |= cSPTransform::kHasTranslation; ++mModCount; }
    void SetRotation(const Matrix33& m) { mRotation = m; mFlags |= cSPTransform::kHasRotation; ++mModCount; }
    void SetScale(float s) { mScale = s; ++mModCount; }
};

// A direction.  The assignment operator written out is what keeps the three negated components in registers.
struct Direction {
    float x, y, z;
    Direction() {}
    Direction(float px, float py, float pz) { x = px; y = py; z = pz; }
    Direction(const Direction& o) { x = o.x; y = o.y; z = o.z; }
    Direction& operator=(const Direction& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Direction operator-() const { return Direction(-x, -y, -z); }
};

typedef cIVisualEffect* (Simulator::cSpatialObject::*CreateEffect3Fn)(void*, void*, void*);

static __forceinline Simulator::cSpatialObject* Effects(const Simulator::cSpatialObjectView* view) { return view->mpObject; }
static __forceinline SP::cSpatialObject* Object(const Simulator::cSpatialObjectView* view) { return (SP::cSpatialObject*)view->mpObject; }
static __forceinline SpatialObjectState* State(const Simulator::cSpatialObjectView* view) { return (SpatialObjectState*)view->mpObject; }
static __forceinline void* Combatant(const Simulator::cSpatialObjectView* view) { return view->mpObjectCombatant; }
static __forceinline bool TakeTransformChanged(SpatialObjectState* state) {
    if (state->mbTransformChanged) { state->mbTransformChanged = false; return true; }
    return false;
}

// @ 0x00e92ca0
void Simulator::cSpatialObjectView::HandleSimulationUpdate(int deltaTimeMS, int deltaTime)
{
    if (!State(this)->mbInWorld) return;
    ViewedModel* model = (ViewedModel*)GetModel();

    // a model that was still loading
    bool modelReady = false;
    if (mbField30) {
        if (model) {
            if (Object(this)->SpatialSlot39()) {
                mbField30 = false;
                modelReady = true;
                SetModel_926d0(model);
            }
        } else {
            mbField30 = false;
            State(this)->mFlags &= ~kModelPending;
        }
    }

    // another model
    if (Object(this)->ModelChanged()) {
        v28(v0c(), SP::GonzagoModelWorld(), Object(this)->GetModelKey(), &mColor);
        if (State(this)->mFlags & kHasPhysics) {
            ((cSim_s00b4_8110*)SP::GonzagoPhysics())->Fn_00b48770(
                (cGameObject*)(mpObject ? Object(this)->AsInterface((EA::COM::InterfaceId)kGameObjectInterface) : 0), true);
        }
        model = (ViewedModel*)GetModel();
    }

    if ((State(this)->mFlags & kFollowsModel) && model) {
        cSPTransform transform(model->mTransform);
        Object(this)->SetPosition(transform.mTranslation);
        float orientation[4];
        Object(this)->SetOrientation(
            *(const cSPQuaternion*)Matrix33ToQuaternion(orientation, (const float*)&transform.mRotation));
    }

    if (State(this)->mFlags & kShowsHighlight) {
        if (!Effects(this)->HasEffect(kHighlightSlot))
            Effects(this)->CreateAndStartEffect((void*)kHighlightEffect, 0, (void*)kHighlightSlot);
    } else {
        Effects(this)->DestroyEffect(kHighlightSlot, 1);
    }
    ((SpatialA*)mpObject)->Sync((float)(uint32_t)deltaTimeMS * 0.001f);

    if ((TakeTransformChanged(State(this)) || modelReady) && (model || ((cSpatialObjectData*)mpObject)->IsActive())) {
        ::XformMsg transform(::XformMsg::kInPlace);
        transform.SetTranslation(Object(this)->GetPosition());
        transform.SetScale(Object(this)->GetScale());
        {
            Matrix33 rotation;
            SP::Matrix3FromQuaternion(&rotation, *(const Quaternion*)&Object(this)->GetOrientation());
            transform.SetRotation(rotation);
        }
        if (model) model->mTransform = (const cSPTransform&)transform;

        if (SP::GetCurrentGameMode() == kSpaceGameMode && !State(this)->mbHidden) {
            if ((State(this)->mFlags & kShowsSpaceMarker) && ((cObj452xx*)SP::GonzagoPhysics())->GetFlag(mpObject)) {
                cIVisualEffect* marker = (cIVisualEffect*)Effects(this)->FindEntry(kSpaceMarkerSlot);
                if (!marker || !marker->IsRunning()) {
                    Effects(this)->CreateAndStartEffect((void*)kSpaceMarkerEffect, 0, (void*)kSpaceMarkerSlot);
                    marker = (cIVisualEffect*)Effects(this)->FindEntry(kSpaceMarkerSlot);
                    if (marker) {
                        ::XformMsg source;
                        marker->GetSourceTransform((EA::Swarm::cTransform*)&source);
                        source.SetScale(Object(this)->SpatialSlot29());
                        marker->SetSourceTransform((const EA::Swarm::cTransform&)source);
                    }
                }
            } else {
                Effects(this)->DestroyEffect(kSpaceMarkerSlot, 0);
            }
        }
        ((Spatial*)mpObject)->MoveEffects((const EA::Swarm::cTransform&)transform);
    }
    Effects(this)->UpdateEffects();
    if (model) e92a10_c(mpObject);

    // the damage effect of a combatant, turned away from where it was hit
    if (mpObjectCombatant) {
        void* damage = ((ViewedCombatant*)mpObjectCombatant)->GetDamageEffect();
        Direction hit;
        if (damage && ((Sim*)Combatant(this))->TakeDefaultPoint((Vector3*)&hit)) {
            cIVisualEffect* effect = (cIVisualEffect*)Effects(this)->FindEntry(kDamageSlot);
            if (!effect) {
                effect = (Effects(this)->*(CreateEffect3Fn)&Simulator::cSpatialObject::CreateEffect3)(
                    damage, 0, (void*)kDamageSlot);
            }
            if (effect) {
                if (!effect->IsRunning()) effect->Start((cIVisualEffect::tTransitionType)0);
                ::XformMsg transform;
                ((DirtyState*)&transform)->SetKey(*(const DirtyStateKey*)&Object(this)->GetPosition());
                {
                    Matrix33 rotation;
                    Direction away;
                    away = -hit;
                    SP::Matrix3FromDirections(&rotation, kForwardAxis, (const Vector3&)away);
                    transform.SetRotation(rotation);
                }
                transform.SetScale(Object(this)->GetRadius() * (1.0f / 12.0f));
                effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
            }
        }
    }
    State(this)->mbChangedThisFrame = false;
}
