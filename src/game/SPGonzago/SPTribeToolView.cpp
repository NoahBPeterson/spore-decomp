// src/game/SPGonzago/SPTribeToolView.cpp -- migrated from slice(s) s00e92ca0, s00d0c010, s00c91a40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeToolView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cPropertyManager.h"
#include "SP/cTribe.h"
#define STANDIN_CSPATIALOBJECTVIEW_2CA0
#define STANDIN_SELF_GUARDED_ONLY
#include "SPGonzago/StandInCallees.h"
#include "SP/cCity.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cSpatialObject.h"
#include <math.h>
using EA::ResourceMan::Key;
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/GameMode.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Simulator/cSpatialObject.h"
#include "SP/cCombatant.h"
#include "SP/cSPIdentity.h"
#include "EA/Variant.h"
#include "cSPColorRGB.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quat;
class cTool;
struct cTribe {  // defined in SPGonzago/SPTribe.cpp
    cTool* GetToolOfType(int);  // 0x00c8f6e0
};
struct cTribeTool {  // defined in SPGonzago/SPTribeTool.cpp
    void FUN_00c9dd50();  // 0x00c9dd50
};
namespace EA { namespace ResourceMan { class Key; } }
namespace SP {
struct cCityData {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetCaptureID() const;  // 0x00a1ad10
}; }
namespace Simulator {
struct cSpatialObjectView {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void SetAnimationsRunning(int, EA::ResourceMan::Key*);  // 0x00e93160
}; }
namespace Simulator { struct SpatialEffect; }
struct Node {  // defined in SPGonzago/SPTribeTool.cpp
    void ReleaseToolIcon();  // 0x00c9d030
};
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace SP { class cGameTimeManager; }
namespace SP {
}
using EA::Swarm::cIVisualEffect;

// ---- items of slice s00c91a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned int  u32;
typedef int           i32;
typedef float         f32;
namespace SP {
    extern u8 DAT_01654c02;              // 0x01654c02  current-game-mode sentinel
}
namespace SP {
class cTool;
}
namespace SP {
class cRefCounted {
public:
    virtual void AddRef(void);           // 0x00
    virtual void Release(void);          // 0x04
};
}
namespace SP {
template <class T>
class AutoRefCount {
public:
    T *mPtr;
    AutoRefCount &operator=(T *p)
    {
        T *old = mPtr;
        if (p != old) {
            p->AddRef();
            mPtr = p;
            if (old != 0)
                old->Release();
        }
        return *this;
    }
};
}
namespace SP {
class cModel {
public:
virtual void vm00(void);
virtual void vm01(void);
virtual void vm02(void);
virtual void vm03(void);
virtual void vm04(void);
virtual void vm05(void);
virtual void vm06(void);
virtual void vm07(void);
virtual void vm08(void);
virtual void vm09(void);
virtual void vm10(void);
virtual void vm11(void);
virtual void vm12(void);
virtual void vm13(void);
virtual void vm14(void);
virtual void vm15(void);
virtual void vm16(void);
virtual void vm17(void);
virtual void vm18(void);
virtual void vm19(void);
virtual void vm20(void);
virtual void vm21(void);
virtual void vm22(void);
virtual void vm23(void);
virtual void vm24(void);
virtual void vm25(void);
virtual void vm26(void);
virtual void vm27(void);
virtual void vm28(void);
virtual void vm29(void);
virtual void vm30(void);
virtual void vm31(void);
virtual void vm32(void);
virtual void vm33(void);
virtual void vm34(void);
virtual void vm35(void);
    virtual void vm36(void);
    virtual void SetDesc(const void *desc);          // 0x94
virtual void vm38(void);
virtual void vm39(void);
    virtual void SetWorld(void *world);              // 0xa0
virtual void vm41(void);
virtual void vm42(void);
    virtual void *GetOwner(void);                    // 0xac
};
}
namespace SP {
class cToolDef {
public:
virtual void vd00(void);
virtual void vd01(void);
virtual void vd02(void);
virtual void vd03(void);
virtual void vd04(void);
virtual void vd05(void);
virtual void vd06(void);
virtual void vd07(void);
virtual void vd08(void);
virtual void vd09(void);
virtual void vd10(void);
virtual void vd11(void);
virtual void vd12(void);
virtual void vd13(void);
virtual void vd14(void);
virtual void vd15(void);
virtual void vd16(void);
virtual void vd17(void);
virtual void vd18(void);
virtual void vd19(void);
virtual void vd20(void);
    virtual void vd21(void);
    virtual bool IsActive(void);                     // 0x58
};
}
namespace SP {
class cTool : public cRefCounted {
public:
    unsigned char pad_04[0x34 - 4];
    cModel        mModel;                // 0x34  the tool's rendered model
    unsigned char pad_38[0x120 - 0x38];
    cToolDef      mDef;                  // 0x120 the tool's definition

};
}
namespace SP {
class cModelOwner {
public:
    unsigned char        pad_00[0x64];
    AutoRefCount<cTool>  mTool;          // 0x64  the tool currently bound to this model
};
}
namespace SP {
class cHutModelState {
public:
    unsigned char pad_00[0x608];
    i32           m608;                  // 0x608
    i32           m60c;                  // 0x60c
};
}
namespace SP {
class cTribe_s00c9_1a40 {
public:
    void   GetClosestWater(void);        // 0x00c8fe20
};
}
namespace SP {
class cTribe_s00c9_a080 : public cTribe_s00c9_1a40 {
public:
    unsigned char pad_00[0x120];         // (the empty cTribe base occupies no bytes)
    cToolDef      mDef;                  // 0x120
    unsigned char pad_124[0x300 - 0x124];
    u8            m300;                  // 0x300  water-query dirty/valid byte
    unsigned char pad_301[0x310 - 0x301];
    f32           m310;                  // 0x310  closest-water / ground height
    unsigned char pad_314[0x18cc - 0x314];
    cHutModelState *m18cc;               // 0x18cc

    void UpdateModel(void);              // 0x00c91a40
    void *ChooseNewHutModel(void);       // 0x00c91b60
    f32  GetWaterOrHeight(void);         // 0x00c91c80
};
}
struct SP_ToolDesc {
    u32 id;
    u32 param0;
    u32 param1;
};
// ---- items of slice s00c91a40 end

// ---- items of slice s00d0c010 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
#include "cSPQuaternion.h"
namespace SP {
class cGameViewManager;
cGameViewManager* GameViewManager();                                            // 0x00b3d240
cSPQuaternion QuaternionFromDirections(const Vector3& from, const Vector3& to); // 0x00698180

// The view manager's cursor pick.
class cCursorPicker {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void GetCursorPosition(Vector3* position, void* ignored, cSPVector3 offset);  // +0x38
};

// The object a rotation tool turns.
class cRotatedObject {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint32_t type);                      // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3* GetPosition();                   // +0x2c
    virtual const Quat* GetOrientation();                   // +0x30
    virtual void v34(); virtual void v38();
    virtual void SetOrientation(const cSPQuaternion* orientation);  // +0x3c
};

struct cTribeToolView_s00d0_c010 {
    uint8_t         pad000[0xbc];
    cRotatedObject* mpRing;                                 // +0x0bc
    uint8_t         pad0c0[4];
    cRotatedObject* mpObject;                               // +0x0c4  the object being turned
    uint8_t         pad0c8[4];
    Vector3         mStartDirection;                        // +0x0cc  to the cursor, when the drag began
    Quat            mStartOrientation;                      // +0x0d8
    uint8_t         pad0e8[0x29c - 0xe8];
    Quat            mLastOrientation;                       // +0x29c
    Vector3         mLastPosition;                          // +0x2ac
    uint32_t        mSoundId;                               // +0x2b8  the turning sound, 0 when silent

    int UpdateRotationSound(int, int);  // 0x00d0c170
};
}
extern Vector3 g_Vector3Zero;                               // 0x0169d58c
extern "C" Vector3 g_169d5e4;                               // 0x0169d5e4  the axis an object turns around
class Component;
extern Component* gpHoveredComponent;                       // 0x0169dda0
extern "C" float* FUN_007dcb00(float* out, const float* a, const float* b) throw(...);  // 0x007dcb00
extern "C" int __cdecl Stub_005b1c80(const float* a, const float* b);                   // 0x005b1c80
int GetRecorderState();                                                                 // 0x00435e90
extern "C" void __cdecl Start3dSoundByName_00571f80(uint32_t soundId, uint32_t objectId, float x, float y, float z) throw(...);
void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);                       // 0x00572020
// ---- items of slice s00d0c010 end

// ---- items of slice s00e92ca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VS(o, off)              (*(void**)(*(char**)(o) + (off)))
#define VC0(R, o, off)          ((R (__thiscall*)(void*))VS(o, off))((void*)(o))
#define VC1(R, o, off, T1, a1)  ((R (__thiscall*)(void*, T1))VS(o, off))((void*)(o), (a1))
#define VC2(R, o, off, T1, a1, T2, a2) \
    ((R (__thiscall*)(void*, T1, T2))VS(o, off))((void*)(o), (a1), (a2))
#define VC4(R, o, off, T1, a1, T2, a2, T3, a3, T4, a4) \
    ((R (__thiscall*)(void*, T1, T2, T3, T4))VS(o, off))((void*)(o), (a1), (a2), (a3), (a4))
#define FU8(p, off)   (*(uint8_t*)((char*)(p) + (off)))
#define FI32(p, off)  (*(int32_t*)((char*)(p) + (off)))
#define FU32(p, off)  (*(uint32_t*)((char*)(p) + (off)))
#define FF32(p, off)  (*(float*)((char*)(p) + (off)))
struct Matrix33 { float m[9]; };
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
struct cGonzagoTimer {
    void*    mField00;                       // +0x00 (vptr)
    uint32_t mRefCount;                      // +0x04
    uint64_t mElapsedTime;                   // +0x08
    uint64_t mBaseTime;                      // +0x10
    uint8_t  mRunning;                       // +0x18
    char     pad_19[3];
    void*    mGetTime;                       // +0x1c
    cGonzagoTimer();
    ~cGonzagoTimer() throw();
    void Cancel();
    __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); }                        // 0x00bc3130
    __forceinline uint64_t GetElapsedTime() { return ((SP::cSPTimer*)this)->GetElapsedTime(); }  // 0x00bc3190
};
class cSpatialObjectView {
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

    cSpatialObjectView();                                // 0x00e92af0
    __declspec(noinline) ~cSpatialObjectView();          // 0x00e92660

    uint32_t mField04;                                   // +0x04
    uint32_t mField08;                                   // +0x08
    Simulator::cSpatialObject* mpObject;                 // +0x0c
    void*           mpObjectCombatant;                   // +0x10
    uint8_t mField14;                                    // +0x14
    char    pad_15[3];
    Vector3    mColor;                                      // +0x18
    uint32_t mField24;                                   // +0x24
    uint32_t mField28;                                   // +0x28
    uint32_t mField2c;                                   // +0x2c
    uint8_t mbField30;                                   // +0x30
    uint8_t mbDamageState;                               // +0x31
    uint8_t mbField32;                                   // +0x32
    char    pad_33[1];

    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e92ca0
    void v926d0(void* model);                                     // 0x00e926d0
};
class cTribeToolView_s00e9_2ca0 : public cSpatialObjectView {
public:
    cTribeToolView_s00e9_2ca0() : mbDrawPerimeter(0), mbTransition(0), mDamageState(0), mDamageEffect(0) {}   // 0x00e932a0
    ~cTribeToolView_s00e9_2ca0();                                   // 0x00e932d0
    cSpatialObjectView* MakeView(void* gameData);        // 0x00e93380
    void UpdateDamageState();                            // 0x00e934f0

    uint8_t  mbDrawPerimeter;                            // +0x34
    uint8_t  mbTransition;                               // +0x35
    char     pad_36[2];
    int32_t  mDamageState;                               // +0x38
    cGonzagoTimer mTransitionTimer;                      // +0x40
    uint64_t mTransitionLength;                          // +0x60
    cIVisualEffect* mDamageEffect;                       // +0x68
};
class cBabySackView : public cTribeToolView_s00e9_2ca0 {
public:
    void HandleSimulationUpdate(int a, int b);           // 0x00e939c0
};
float    GameTimeManager_GetDelta(void* self);        // 0x00b31730
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);  // 0x0059c190
}
void*    sub_c9d9e0(void* p);                         // 0x00c9d9e0
struct Sim { bool HasId(int id); };                   // 0x00ae3d40
class SimSingleton {
public:
    SimSingleton();                                   // 0x00ae5c30
    char mBytes[0xc8];
};
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);         // 0x00f473a0
void*    g_pSimSingleton;                             // 0x0167a60c
cSpatialObjectView::~cSpatialObjectView()
{
}
// ---- items of slice s00e92ca0 end

// @ 0x00c91a40
void SP::cTribe_s00c9_a080::UpdateModel(void)
{
    cTool *pTool = ((cTool *)((::cTribe*)this)->GetToolOfType(10));

    SP_ToolDesc desc;
    desc.id     = 0x1ae006ab;
    desc.param0 = 0;
    desc.param1 = 0xf37c24e6;

    if (SP::GetCurrentGameMode() != SP::kTribeMode) {
        switch ((int)((SP::cCityData*)this)->GetCaptureID()) {
        case 0: desc.id = 0x9ce9ce8c; break;
        case 1: desc.id = 0x9ce9ce8f; break;
        case 2: desc.id = 0x9ce9ce8e; break;
        }
    } else {
        switch ((int)((SP::cCityData*)this)->GetCaptureID()) {
        case 0: desc.id = 0x1ae006ab; break;
        case 1: desc.id = 0x1ae006a8; break;
        case 2: desc.id = 0x1ae006a9; break;
        }
    }

    cModel *pModel = &pTool->mModel;
    pModel->SetDesc(&desc);
    pModel->SetWorld(GonzagoModelWorld());

    if (pModel->GetOwner() != 0) {
        cModelOwner *pOwner = (cModelOwner *)pModel->GetOwner();
        pOwner->mTool = pTool;
    }

    ((Node*)pTool)->ReleaseToolIcon();
    ((::cTribeTool*)pTool)->FUN_00c9dd50();
}

inline cSPQuaternion::cSPQuaternion(const Quat& q) { x = q.x; y = q.y; z = q.z; w = q.w; }

namespace SP {
inline Vector3 ToolDifference(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 ToolScaled(const Vector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline float ToolDot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float ToolLength(const Vector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}
inline Vector3 ToolNormalized(const cSPVector3& v)
{
    cSPVector3 result(v);
    const float inverse = 1.0f / ToolLength(v);
    result.x *= inverse;
    result.y *= inverse;
    result.z *= inverse;
    return result;
}
inline Quat ToolRotation(const Vector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const cSPVector3 vector = ToolScaled(axis, sinf(half));
    Quat result;
    result.x = vector.x;
    result.y = vector.y;
    result.z = vector.z;
    result.w = cosf(half);
    return result;
}

// @ 0x00d0c170
// Turns the object towards the cursor and plays a sound for as long as it keeps turning.
int cTribeToolView_s00d0_c010::UpdateRotationSound(int, int)
{
    if (mpObject) {
        Vector3 cursor;
        ((cCursorPicker*)GameViewManager())->GetCursorPosition(&cursor, 0, *(const cSPVector3*)&g_Vector3Zero);

        const cSPVector3 direction = ToolNormalized(ToolDifference(cursor, *mpObject->GetPosition()));
        if (ToolLength(ToolDifference(mStartDirection, direction)) > 0.01f) {
            cSPQuaternion turn(QuaternionFromDirections(mStartDirection, direction));
            float angle = acosf(turn.w);
            angle += angle;

            // The same turn around the object's own axis; the sign says which way.
            const cSPVector3 axis(turn.x, turn.y, turn.z);
            if (ToolDot(*mpObject->GetPosition(), axis) > 0.0f)
                (Quat&)turn = ToolRotation(g_169d5e4, angle);
            else
                (Quat&)turn = ToolRotation(g_169d5e4, -angle);

            {
                Quat product;
                cSPQuaternion orientation(*(Quat*)FUN_007dcb00(&product.x, &mStartOrientation.x, &turn.x));
                mpObject->SetOrientation(&orientation);
            }

            const Vector3& position = *mpObject->GetPosition();
            if (position.x == mLastPosition.x && position.y == mLastPosition.y && position.z == mLastPosition.z
                && ((bool (__cdecl*)(const float*, const float*))Stub_005b1c80)(&mpObject->GetOrientation()->x, &mLastOrientation.x)) {
                if (mSoundId == 0) {
                    const Vector3& source = *mpObject->GetPosition();
                    mSoundId = GetRecorderState();
                    Start3dSoundByName_00571f80(0x729a551, mSoundId, source.x, source.y, source.z);
                }
            } else if (mSoundId != 0) {
                PostSoundMessage(mSoundId, 0);
                mSoundId = 0;
            }

            mLastOrientation = *mpObject->GetOrientation();
            mLastPosition = *mpObject->GetPosition();
        }
        if (mpRing)
            gpHoveredComponent = (Component*)mpRing->Cast(0x2ee8eeb);
    }
    return 0;
}
}  // namespace SP

// a property list's bool, or the value given
static __forceinline bool GetBool_e93380(void* const& properties, uint32_t id, bool value)
{
    int16_t* property;
    if (properties && VC2(bool, properties, 0x24, uint32_t, id, int16_t**, &property) && property[9] == 1)
        value = *((EA::Variant*)property)->GetBool();
    return value;
}
#define VC4_e93380(R, o, off, T1, a1, T2, a2, T3, a3, T4, a4) \
    ((R (__thiscall*)(void*, T1, T2, T3, T4))VS(o, off))((void*)(o), (a1), (a2), (a3), (a4))
// @ 0x00e93380
cSpatialObjectView* cTribeToolView_s00e9_2ca0::MakeView(void* gameData)
{
    cTribeToolView_s00e9_2ca0* view = new("Simulator/cTribe_s00c9_a080", 0, 0, 0, 0) cTribeToolView_s00e9_2ca0();

    Simulator::cSpatialObject* obj = 0;
    if (gameData)
        obj = (Simulator::cSpatialObject*)VC1(void*, gameData, 0x0c, uint32_t, 0x1186577);

    Simulator::cSpatialObject* old = view->mpObject;
    if (obj != old) {
        if (obj)
            VC0(void, obj, 0xbc);
        view->mpObject = obj;
        if (old)
            VC0(void, old, 0xc0);
    }

    // the tribe's colour goes to this view, which hands it to the new one
    if (gameData) {
        void* tool = VC1(void*, gameData, 0x0c, uint32_t, 0x116d858);
        void* tribe = tool ? (void*)((SP::cSPSpaceToolData*)tool)->GetMilitaryRewardCount() : 0;
        if (tribe)
            mColor = (const Vector3&)SP::cSPIdentity::GetIDColor(*(unsigned int*)((char*)tribe + 0x234));
    }

    // the object's own model key if it has one, else the view's
    if (VC0(bool, view->mpObject, 0x90))
        VC4_e93380(void, view, 0x28, void*, gameData, void*, SP::GonzagoModelWorld(), void*, VC0(void*, view->mpObject, 0x98), Vector3*, &mColor);
    else
        VC4_e93380(void, view, 0x28, void*, gameData, void*, SP::GonzagoModelWorld(), void*, &view->mField24, Vector3*, &mColor);

    if (view->GetModel() != 0)
        view->mbDrawPerimeter = GetBool_e93380(*(void**)((char*)view->GetModel() + 0x90), 0x4245bb4, false);
    return view;
}

// A transform with its change flags; starts out as the identity.
extern "C" const Matrix33 g_16c5bdc;                        // 0x016c5bdc  identity rotation
extern "C" const Vector3  g_16c5c00;                        // 0x016c5c00  no translation
struct cToolTransform {
    uint16_t mFlags;                                        // +0x00  bit 2 translation, bit 1 rotation
    uint16_t mModCount;                                     // +0x02
    Vector3  mTranslation;                                  // +0x04
    float    mScale;                                        // +0x10
    Matrix33 mRotation;                                     // +0x14

    __forceinline cToolTransform() : mFlags(0), mModCount(0)
    {
        mTranslation.x = g_16c5c00.x; mTranslation.y = g_16c5c00.y; mTranslation.z = g_16c5c00.z;
        mScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&g_16c5bdc);
    }
    void SetTranslation(const Vector3& translation) { mTranslation = translation; mFlags |= 4; mModCount++; }
    void SetRotation(const Matrix33& rotation) { mRotation = rotation; mFlags |= 2; mModCount++; }
};
struct cToolBounds {
    char  pad00[0x14];
    float mRadius;                                          // +0x14
    const float& GetRadius() const { return mRadius; }
};

struct cToolModelKey {
    uint32_t mInstance, mType, mGroup;
    cToolModelKey() : mInstance(0), mType(0), mGroup(0) {}
};
// The models a kind of tool shows, by how badly it is damaged.
struct cToolModels {
    char          pad00[0x14];
    cToolModelKey mNormal;                                  // +0x14
    char          pad20[0x44 - 0x20];
    cToolModelKey mLightDamage;                             // +0x44
    cToolModelKey mModerateDamage;                          // +0x50
    cToolModelKey mHeavyDamage;                             // +0x5c
};
uint32_t FUN_00c9cec0(int toolType);                        // 0x00c9cec0
static __forceinline const cToolModels& ToolModels(int toolType) { return *(const cToolModels*)FUN_00c9cec0(toolType); }
static __forceinline const cToolModelKey& NormalModel(int toolType) { return ToolModels(toolType).mNormal; }
static __forceinline const cToolModelKey& LightDamageModel(int toolType) { return ToolModels(toolType).mLightDamage; }
static __forceinline const cToolModelKey& ModerateDamageModel(int toolType) { return ToolModels(toolType).mModerateDamage; }
static __forceinline const cToolModelKey& HeavyDamageModel(int toolType) { return ToolModels(toolType).mHeavyDamage; }

// The placed part of a tool, at +0x34.
class cToolPlacement {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& GetPosition();                   // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90();
    virtual void SetModelKey(const cToolModelKey& key);     // +0x94
};
struct C_00c9cfc0 { bool Has(); };                          // 0x00c9cfc0
struct SpaceTool_s0104_bdb0 { float Get02(); };             // 0x0104bdb0
struct Item_s00ce_6920 { float F0ce6920(); };               // 0x00ce6920
namespace SP { class cTribeTuningData; extern cTribeTuningData gTribeTuningData; }   // 0x01581208

class cDamagedTool {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual int  GetToolType();                             // +0x58

    char           pad04[0x34 - 4];
    cToolPlacement mPlacement;                              // +0x34
    char           pad38[0x120 - 0x38];
    char           mCombatant[4];                           // +0x120

    __forceinline bool  IsOnFire() { if (((C_00c9cfc0*)this)->Has()) return true; return false; }
    __forceinline float GetHealthPointPercent() { return ((const SP::cCombatant*)mCombatant)->GetHealthPointPercent(); }
    __forceinline int   GetTribe() { return ((SP::cSPSpaceToolData*)this)->GetMilitaryRewardCount(); }
};
static __forceinline bool EffectIsRunning(Simulator::cSpatialObject* object, int id)
{
    typedef bool (Simulator::cSpatialObject::*Fn)(int);
    if ((object->*(Fn)&Simulator::cSpatialObject::EffectIsRunning)(id)) return true;
    return false;
}
static __forceinline Sim* GetSimSingleton()
{
    if (g_pSimSingleton == 0)
        g_pSimSingleton = new("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
    return (Sim*)g_pSimSingleton;
}
__forceinline Vector3 ToolScaledBy(const Vector3& v, const float& scale) { return cSPVector3(scale * v.x, scale * v.y, scale * v.z); }
__forceinline Vector3 ToolDirection(const Vector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f);
    return ToolScaledBy(v, inverse);
}
__forceinline cSPVector3 ToolSum(const Vector3& a, const Vector3& b)
{
    Vector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}

// The object a view shows, by its orientation.
class cToolOwner {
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
    virtual const Quat& GetOrientation();                   // +0x30
};

// @ 0x00e934f0
// Shows the fire effect while the tool burns, and the model that fits its health.
void cTribeToolView_s00e9_2ca0::UpdateDamageState()
{
    const uint32_t kFireEffect = 0x4a6b8058;
    const uint32_t kDestroyedEffect = 0xc3fef02b;
    const uint32_t kDestroyedModel = 0x790cb2;
    const uint32_t kRepairedTime = 500;                     // ms until the new model shows
    const uint32_t kDestroyedTime = 300;
    cDamagedTool* tool = mpObject ? (cDamagedTool*)VC1(void*, mpObject, 0xb8, uint32_t, 0x116d858) : 0;

    const bool startFire = tool->IsOnFire() && !EffectIsRunning(mpObject, kFireEffect);
    if (startFire) {
        mpObject->sub_b1a0((void*)kFireEffect);
        cIVisualEffect* effect = (cIVisualEffect*)mpObject->FindEntry(kFireEffect);

        cToolTransform transform;
        const Vector3 up = ToolDirection(tool->mPlacement.GetPosition());
        const Vector3 height = ToolScaledBy(up, VC0(const cToolBounds*, mpObject, 0x68)->GetRadius());
        transform.SetTranslation(ToolSum(height, tool->mPlacement.GetPosition()));
        const Quat& orientation = ((cToolOwner*)mpObject)->GetOrientation();
        Matrix33 rotation;
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, orientation);
        transform.SetRotation(rotation);
        VC1(void, effect, 0x18, const cToolTransform*, &transform);
    } else if (!tool->IsOnFire() && EffectIsRunning(mpObject, kFireEffect)) {
        mpObject->DestroyEffect(kFireEffect, 1);
    }

    static float sModerateDamageHealth = ((SpaceTool_s0104_bdb0*)&SP::gTribeTuningData)->Get02();
    static float sLightDamageHealth = ((Item_s00ce_6920*)&SP::gTribeTuningData)->F0ce6920();

    const float health = tool->GetHealthPointPercent();
    int state;
    if (health <= 0.0f)
        state = 5;
    else if (health < sLightDamageHealth)
        state = 4;
    else if (health < sModerateDamageHealth)
        state = 3;
    else if (health < 0.999f)
        state = 2;
    else
        state = 1;

    cToolModelKey key;
    bool changed = false;
    if (state != mDamageState) {
        if (mDamageState == 0) {
            changed = true;
        } else {
            uint32_t effect = 0;
            switch (state) {
            case 1:
                mbTransition = true;
                mTransitionTimer.Restart();
                mTransitionLength = kRepairedTime;
                break;
            case 5:
                mbTransition = true;
                mTransitionTimer.Restart();
                mTransitionLength = kDestroyedTime;
                effect = kDestroyedEffect;
                break;
            default:
                mbTransition = false;
                changed = true;
                break;
            }
            if (effect != 0)
                mpObject->sub_b210((void*)effect);
        }
    }

    if (mbTransition && mTransitionTimer.GetElapsedTime() > mTransitionLength) {
        ((SP::cSPTimer*)&mTransitionTimer)->Reset();
        mbTransition = false;
        changed = true;
    }

    if (SP::GetCurrentGameMode() == SP::kCivMode) {
        Sim* simulation = GetSimSingleton();
        const int tribe = tool->GetTribe();
        if (simulation->HasId(tribe))
            changed = false;
    }

    mDamageState = state;
    if (changed) {
        const int toolType = tool->GetToolType();
        switch (mDamageState) {
        case 5:
            key = NormalModel(toolType);
            key.mInstance = kDestroyedModel;
            break;
        case 1:
            if (toolType != 10)
                key = NormalModel(toolType);
            break;
        case 4:
            key = LightDamageModel(toolType);
            break;
        case 3:
            key = ModerateDamageModel(toolType);
            break;
        case 2:
            key = HeavyDamageModel(toolType);
            break;
        }
        if (key.mInstance != 0)
            tool->mPlacement.SetModelKey(key);
    }
}
namespace SP { class cGameTimeManager; }
namespace SP { SP::cGameTimeManager * GameTimeManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }

extern "C" void __cdecl FUN_0116d858(...);
struct il2c_vc0_s00e939c0 {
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
struct il2c_vc1_s00e939c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
struct il2c_vc2_s00e939c0 {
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
struct il2c_vc3_s00e939c0 {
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
struct il2c_vc4_s00e939c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc5_s00e939c0 {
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
struct il2c_vc6_s00e939c0 {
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
struct il2c_vc7_s00e939c0 {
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
struct il2c_vc8_s00e939c0 {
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
struct il2c_vc9_s00e939c0 {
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
struct il2c_vc10_s00e939c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, float);
};
extern "C" unsigned char g_01654c04[];
struct C_00b31730_s00e939c0 { float FUN_00b31730(); };
struct C_00c9d9e0_s00e939c0 { int FUN_00c9d9e0(); };
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00e939c0
void cBabySackView::HandleSimulationUpdate(int a, int b)
{
    unsigned char t1054;
    int t1069, t29;
    float t59;
    ((::cSpatialObjectView_s00e9_2ca0*)this)->HandleSimulationUpdate(a, b);
    int t1009 = *(int*)&mpObject;
    if (t1009 != 0) {
        int t1016 = ((int)((il2c_vc0_s00e939c0*)t1009)->s46((int)((int)&FUN_0116d858)));
        if (t1016 != 0) {
            ((C_00c9d9e0_s00e939c0*)t1016)->FUN_00c9d9e0();
            ((cTribeToolView_s00e9_2ca0*)this)->UpdateDamageState();
            *(unsigned char*)&(b) = (unsigned char)((unsigned char)((int)((il2c_vc1_s00e939c0*)(*(int*)&mpObject))->s9()));
            int t1038 = ((int)((il2c_vc2_s00e939c0*)mpObject)->s43());
            if (t1038 != 0) {
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(hs_bind(t1038)) + 4)))) >> 14))) & (unsigned char)1)) != (unsigned char)0) {
                    if (mbDrawPerimeter != 0) {
                        *(int*)((char*)t1038 + 4) |= 4;
                    } else {
                        *(int*)((char*)t1038 + 4) &= (-3);
                    }
                    int il2c_f1 = 0;
                    if ((int)SP::GetCurrentGameMode() == (int)g_01654c04) {
                        unsigned char t1045 = 0;
                        int t1046 = (int)SP_GetGameTerrainCursor();
                        if (t1046 != 0) {
                            t1046 = (int)((il2c_vc3_s00e939c0*)t1046)->s42();
                            t1045 = (unsigned char)((unsigned char)t1046);
                        }
                        int il2c_f2 = 0;
                        if ((unsigned char)b != (unsigned char)0) {
                            if (t1045 == 0) {
                                t1054 = 1;
                                il2c_f2 = 1;
                            }
                        }
                        if (il2c_f2 == 0) {
                            t1054 = 0;
                        }
                        *(unsigned char*)((char*)t1038 + 92) = 2;
                        if (t1054 != 0) {
                            *(int*)((char*)t1038 + 4) |= 8;
                            il2c_f1 = 1;
                        }
                        if (il2c_f1 == 0) {
                            *(int*)((char*)t1038 + 4) &= (-9);
                        }
                    }
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)t1038 + 4)))) >> 15))) & (unsigned char)1)) != (unsigned char)0) {
                        if (*(unsigned char*)((char*)((int)((C_00c9d9e0_s00e939c0*)t1016)->FUN_00c9d9e0()) + 1366) != 0) {
                            if (((int)((il2c_vc4_s00e939c0*)t1016)->s22()) == 10) {
                                t1069 = t1016 + 52;
                                t29 = (-1285847721);
                                ((il2c_vc6_s00e939c0*)(((int)(((int)((il2c_vc5_s00e939c0*)((t1016 + 52)))->s44())))))->s49(t1038, 0, 1, t29);
                            } else {
                                t1069 = t1016 + 52;
                                t29 = 0;
                                ((il2c_vc8_s00e939c0*)(((int)(((int)((il2c_vc7_s00e939c0*)t1069)->s44())))))->s49(t1038, 0, 1, t29);
                            }
                            *(float*)((char*)t1038 + 76) = 0.2f;
                            *(float*)((char*)t1038 + 80) = 0.2f;
                            *(float*)((char*)t1038 + 84) = 0.2f;
                        }
                        if (*(float*)((char*)t1038 + 140) > 0.0f) {
                            ((::Simulator::cSpatialObjectView*)this)->SetAnimationsRunning(0, 0);
                            return;
                        }
                        ((::Simulator::cSpatialObjectView*)this)->SetAnimationsRunning(1, 0);
                        if (((unsigned char)(*(unsigned char*)((char*)(int)SP::GameTimeManager() + 72) & 1)) != 0) {
                            t59 = (float)0;
                        } else {
                            t59 = ((float)((C_00b31730_s00e939c0*)(((int)(((int)SP::GameTimeManager())))))->FUN_00b31730());
                        }
                        ((il2c_vc10_s00e939c0*)(((int)(((int)((il2c_vc9_s00e939c0*)((t1016 + 52)))->s44())))))->s31(t1038, t59);
                    }
                }
            }
        }
    }
}
