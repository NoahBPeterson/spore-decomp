// src/game/SPGonzago/SPTribeToolView.cpp -- migrated from slice(s) s00e92ca0, s00d0c010, s00c91a40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeToolView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cPropertyManager.h"
#include "SP/cTribe.h"
#include "SP/cCity.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSpatialObject.h"
#include <math.h>
using EA::ResourceMan::Key;
#include "EA/Swarm/cIVisualEffect.h"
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

    void RefreshModel(void);             // 0x00c9d030  thiscall
    void UpdateTransform(void);          // 0x00c9dd50  thiscall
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
    cTool *GetToolOfType(int toolType);  // 0x00c8f6e0
    i32    GetModeVariant(void);         // 0x00a1ad10
    void   GetClosestWater(void);        // 0x00c8fe20
};
}
namespace SP {
class cTribeToolView : public cTribe_s00c9_1a40 {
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
namespace SP {
    void  *GetCurrentGameMode(void);     // 0x00b5b800
}
namespace SP {
    void  *GonzagoModelWorld(void);      // 0x00b3d520
}
struct SP_ToolDesc {
    u32 id;
    u32 param0;
    u32 param1;
};
// ---- items of slice s00c91a40 end

// ---- items of slice s00d0c010 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
extern const float g_13eb960;    // 0x013eb960  smallest direction change that counts as a turn
extern const float g_13ec488;    // 0x013ec488  half-angle factor for a turn against the axis
extern const float g_1471064;    // 0x01471064  0.5
extern const float g_1485378;    // 0x01485378  axis alignment threshold
extern uint32_t g_169dda0;       // 0x0169dda0  last value read from the model holder
namespace SP {
struct Vec3_s00d0_c170 { float x, y, z; };
extern Vec3_s00d0_c170 g_169d58c;    // 0x0169d58c  reference point handed to the planet's projection
extern Vec3_s00d0_c170 g_169d5e4;    // 0x0169d5e4  axis the spin is built around
struct Quat_s00d0_c170 { float x, y, z, w; };
class cPlanetProjector_s00d0_c170 {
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
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void* Project(Vec3_s00d0_c170* out, int flag, Vec3_s00d0_c170 reference);   // +0x38
};
class cTransformNode_s00d0_c170 {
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
virtual void v10();
    virtual Vec3_s00d0_c170* GetPosition();                  // +0x2c
    virtual Quat_s00d0_c170* GetRotation();                  // +0x30
virtual void v13();
virtual void v14();
    virtual void SetRotation(const Quat_s00d0_c170* rot);    // +0x3c
};
class cModelHolder_s00d0_c170 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
    virtual uint32_t Query(uint32_t id);                     // +0x0c
};
cPlanetProjector_s00d0_c170* __cdecl GetActivePlanet_s00d0_c170();                                   // 0x00b3d240
void __cdecl QuaternionFromDirections_s00d0_c170(Quat_s00d0_c170* out, const Vec3_s00d0_c170* from, const Vec3_s00d0_c170* to);   // 0x00698180
Quat_s00d0_c170* __cdecl QuaternionMultiply_s00d0_c170(Quat_s00d0_c170* out, const Quat_s00d0_c170* a, const Quat_s00d0_c170* b);   // 0x007dcb00
bool __cdecl QuaternionDiffers_s00d0_c170(const Quat_s00d0_c170* a, const Quat_s00d0_c170* b);       // 0x005b1c80
int __cdecl GetRecorderState_s00d0_c170();                                                           // 0x00435e90
void __cdecl Start3dSoundByName_s00d0_c170(uint32_t name, int handle, float x, float y, float z);   // 0x00571f80
void __cdecl PostSoundMessage_s00d0_c170(uint32_t handle, uint32_t message);                         // 0x00572020
struct cTribeToolView_s00d0_c010 {
    uint8_t pad000[0xbc];                               // +0x000
    cModelHolder_s00d0_c170* mpModelHolder;             // +0x0bc
    uint8_t pad0c0[4];                                  // +0x0c0
    cTransformNode_s00d0_c170* mpNode;                  // +0x0c4
    uint8_t pad0c8[4];                                  // +0x0c8
    Vec3_s00d0_c170 mDirection;                         // +0x0cc
    Quat_s00d0_c170 mRotation;                          // +0x0d8
    uint8_t pad0e8[0x29c - 0x0e8];                      // +0x0e8
    Quat_s00d0_c170 mLastRotation;                      // +0x29c
    Vec3_s00d0_c170 mLastPosition;                      // +0x2ac
    int mSoundHandle;                                   // +0x2b8

    bool UpdateRotationSound(int unusedA, int unusedB);  // 0x00d0c170 (SP::cTribeToolView::UpdateRotationSound)
};
}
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
struct Vec3 { float x, y, z; };
struct Matrix33 { float m[9]; };
struct XformMsg {
    uint16_t mFlags;                         // +0x00  bit 2 translation, bit 1 rotation
    uint16_t mModCount;                      // +0x02
    Vec3     mTranslation;                   // +0x04
    float    mScale;                         // +0x10
    Matrix33 mRotation;                      // +0x14
    XformMsg();                              // 0x00434040
    void SetPosition(const Vec3* p);         // 0x00571d40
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
struct cSpatialObject {
    char pad_00[0x38];
    uint32_t mFlags;                         // +0x38
    uint32_t mMaterialType;                  // +0x3c
    char pad_40[0x50 - 0x40];
    uint8_t mIsSelected;                     // +0x50
    uint8_t mIsRolledOver;                   // +0x51
    uint8_t mIsInvalid;                      // +0x52
    uint8_t mbPickable;                      // +0x53
    char pad_54[0x5c - 0x54];
    uint8_t mbKeepPinnedToPlanet;            // +0x5c
    char pad_5d[0x70 - 0x5d];
    Key mModelKey;                           // +0x70
    char pad_7c[0xc0 - 0x7c];
    EffectInfo* mEffectsBegin;               // +0xc0
    EffectInfo* mEffectsEnd;                 // +0xc4

    // effect-list helpers (retail methods on cSpatialObject).
    void* FindEffectRaw(uint32_t id);        // 0x00c888e0
    bool  GetEffect(uint32_t id);            // 0x00c88910
    void  KillEffect(uint32_t id, int flag); // 0x00c8ad30
    void  CreateEffect2(uint32_t id, int a, int b); // 0x00c8b130
    void* CreateEffect3(uint32_t a, uint32_t b, uint32_t c); // 0x00c8b060
    void  sub_b1a0(int id);                  // 0x00c8b1a0
    void  sub_b210(int id);                  // 0x00c8b210
    void  c88550_f(float dt);                // 0x00c88550
    void  c8aa60_f();                        // 0x00c8aa60
    bool  c888c0_f();                        // 0x00c888c0
    void  c89d60_f(void* msg);               // 0x00c89d60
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
    void Restart();
    uint64_t GetElapsedTime();
    void Cancel();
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
    cSpatialObject* mpObject;                            // +0x0c
    void*           mpObjectCombatant;                   // +0x10
    uint8_t mField14;                                    // +0x14
    char    pad_15[3];
    Vec3    mColor;                                      // +0x18
    uint32_t mField24;                                   // +0x24
    uint32_t mField28;                                   // +0x28
    uint32_t mField2c;                                   // +0x2c
    uint8_t mbField30;                                   // +0x30
    uint8_t mbDamageState;                               // +0x31
    uint8_t mbField32;                                   // +0x32
    char    pad_33[1];

    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e92ca0
    void OnDamageStateChanged(int state, Key* key);               // 0x00e93160
    void v926d0(void* model);                                     // 0x00e926d0
};
class cTribeToolView_s00e9_2ca0 : public cSpatialObjectView {
public:
    cTribeToolView_s00e9_2ca0();                                    // 0x00e932a0
    ~cTribeToolView_s00e9_2ca0();                                   // 0x00e932d0
    cSpatialObjectView* MakeView(void* gameData);        // 0x00e93380
    void UpdateDamageState();                            // 0x00e934f0

    uint8_t  mbDrawPerimeter;                            // +0x34
    uint8_t  mbTransition;                               // +0x35
    char     pad_36[2];
    int32_t  mDamageState;                               // +0x38
    cGonzagoTimer mTransitionTimer;                      // +0x40
    uint32_t mTransitionEnd;                             // +0x60
    uint32_t mTransitionTime;                            // +0x64
    cIVisualEffect* mDamageEffect;                       // +0x68
};
class cBabySackView : public cTribeToolView_s00e9_2ca0 {
public:
    void HandleSimulationUpdate(int a, int b);           // 0x00e939c0
};
int      GetCurrentGameMode_s00e9_2ca0();                        // 0x00b5b800
void*    GonzagoModelWorld(void* key);                // 0x00b3d520
void*    GetGameTerrainCursor();                      // 0x00b30d70
void*    GameTimeManager();                           // 0x00b3d380
float    GameTimeManager_GetDelta(void* self);        // 0x00b31730
float*   Matrix3FromQuaternion(float* out, void* q);  // 0x0059c190
float    bfc490(void* p);                             // 0x00bfc490
float    c104bdb0();                                  // 0x0104bdb0
float    ce6920();                                    // 0x00ce6920
void*    sub_c9d9e0(void* p);                         // 0x00c9d9e0
bool     sub_c9cfc0(void* p);                         // 0x00c9cfc0
void*    sub_c9cec0(void* p);                         // 0x00c9cec0
bool     ae3d40(void* self, void* a);                 // 0x00ae3d40
class SimSingleton {
public:
    SimSingleton();                                   // 0x00ae5c30
};
void* operator new(unsigned int size, const char* name, int flags, unsigned int align,
                   const char* file, int line);         // 0x00f473a0
void     Matrix3Assign(void* dst, const void* src);   // 0x0041cb40
float*   b6f0c0(void* p);                             // 0x00b6f0c0
uint8_t* GetPropertyBool(void* p);                    // 0x0041e920
void*    g_pSimSingleton;                             // 0x0167a60c
float    gLightDamageMinHealth;                                   // 0x016c5b94  (computed on first use)
float    gModerateDamageMinHealth;                                   // 0x016c5b98  (computed on first use)
uint32_t gDamageThresholdInitFlags;                                   // 0x016c5b9c  (bit 0/1: thresholds computed)
float    g_1486cd8;                                   // 0x01486cd8  (0.80 threshold)
cSpatialObjectView::~cSpatialObjectView()
{
}
// ---- items of slice s00e92ca0 end

// @ 0x00c91a40
void SP::cTribeToolView::UpdateModel(void)
{
    cTool *pTool = GetToolOfType(10);

    SP_ToolDesc desc;
    desc.id     = 0x1ae006ab;
    desc.param0 = 0;
    desc.param1 = 0xf37c24e6;

    if (GetCurrentGameMode() != &DAT_01654c02) {
        switch (GetModeVariant()) {
        case 0: desc.id = 0x9ce9ce8c; break;
        case 1: desc.id = 0x9ce9ce8f; break;
        case 2: desc.id = 0x9ce9ce8e; break;
        }
    } else {
        switch (GetModeVariant()) {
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

    pTool->RefreshModel();
    pTool->UpdateTransform();
}

// @ 0x00d0c170
namespace SP {
bool __thiscall cTribeToolView_s00d0_c010::UpdateRotationSound(int unusedA, int unusedB)
{
    if (mpNode != 0) {
        Vec3_s00d0_c170 projected;
        GetActivePlanet_s00d0_c170()->Project(&projected, 0, g_169d58c);

        const Vec3_s00d0_c170* pos = mpNode->GetPosition();
        Vec3_s00d0_c170 d = { projected.x - pos->x, projected.y - pos->y, projected.z - pos->z };
        float invLength = 1.0f / sqrtf(d.x * d.x + d.z * d.z + d.y * d.y);
        Vec3_s00d0_c170 dir = { d.x * invLength, d.y * invLength, d.z * invLength };

        Vec3_s00d0_c170 change = { mDirection.x - dir.x, mDirection.y - dir.y, mDirection.z - dir.z };
        float turn = sqrtf(change.x * change.x + change.z * change.z + change.y * change.y);
        if (turn > g_13eb960) {
            Quat_s00d0_c170 q;
            QuaternionFromDirections_s00d0_c170(&q, &mDirection, &dir);
            float angle = acosf(q.w) * 2.0f;
            Vec3_s00d0_c170 axis = { q.x, q.y, q.z };

            const Vec3_s00d0_c170* p = mpNode->GetPosition();
            float alignment = p->z * axis.z + p->y * axis.y + p->x * axis.x;
            float half = (alignment > g_1485378) ? angle * g_1471064 : angle * g_13ec488;
            float s = sinf(half);
            float c = cosf(half);
            Quat_s00d0_c170 spin = { s * g_169d5e4.x, s * g_169d5e4.y, s * g_169d5e4.z, c };

            Quat_s00d0_c170 product;
            Quat_s00d0_c170 rotated = *QuaternionMultiply_s00d0_c170(&product, &mRotation, &spin);
            mpNode->SetRotation(&rotated);

            const Vec3_s00d0_c170* now = mpNode->GetPosition();
            bool turningInPlace = now->x == mLastPosition.x && now->y == mLastPosition.y && now->z == mLastPosition.z
                && QuaternionDiffers_s00d0_c170(mpNode->GetRotation(), &mLastRotation);
            if (turningInPlace) {
                if (mSoundHandle == 0) {
                    const Vec3_s00d0_c170* at = mpNode->GetPosition();
                    mSoundHandle = GetRecorderState_s00d0_c170();
                    Start3dSoundByName_s00d0_c170(0x729a551, mSoundHandle, at->x, at->y, at->z);
                }
            } else if (mSoundHandle != 0) {
                PostSoundMessage_s00d0_c170(mSoundHandle, 0);
                mSoundHandle = 0;
            }
            mLastRotation = *mpNode->GetRotation();
            mLastPosition = *mpNode->GetPosition();
        }
        if (mpModelHolder != 0)
            g_169dda0 = mpModelHolder->Query(0x2ee8eeb);
    }
    return false;
}
}  // namespace SP

// @ 0x00e93380
cSpatialObjectView* cTribeToolView_s00e9_2ca0::MakeView(void* gameData)
{
    cTribeToolView_s00e9_2ca0* view = new("Simulator/cTribeToolView", 0, 0, 0, 0) cTribeToolView_s00e9_2ca0();

    cSpatialObject* obj = 0;
    if (gameData)
        obj = (cSpatialObject*)VC1(void*, gameData, 0x0c, uint32_t, 0x1186577);

    cSpatialObject* old = view->mpObject;
    if (obj != old) {
        if (obj)
            VC0(void, obj, 0xbc);
        view->mpObject = obj;
        if (old)
            VC0(void, old, 0xc0);
    }

    if (gameData) {
        void* g = (void*)VC1(void*, gameData, 0x0c, uint32_t, 0x116d858);
        void* h = g ? sub_c9d9e0(g) : 0;
        if (h) {
            float* v = b6f0c0(*(void**)((char*)h + 0x234));
            view->mColor.x = v[0];
            view->mColor.y = v[1];
            view->mColor.z = v[2];
        }
    }

    void* model;
    if (VC0(bool, view->mpObject, 0x90))
        model = (void*)VC1(void*, view->mpObject, 0x98, void*, &view->mColor);
    else
        model = (char*)view + 0x24;
    view->v28(GonzagoModelWorld(model));

    if (view->GetModel() != 0) {
        void* o = view->GetModel();
        uint8_t b = 0;
        void* p = *(void**)((char*)o + 0x90);
        if (p) {
            int16_t* out = 0;
            if (VC2(bool, p, 0x24, uint32_t, 0x4245bb4, int16_t**, &out) && *(int16_t*)((char*)out + 0x12) == 1)
                b = *GetPropertyBool(out);
        }
        view->mbDrawPerimeter = b;
    }
    return view;
}

// @ 0x00e934f0
void cTribeToolView_s00e9_2ca0::UpdateDamageState()
{
    void* obj = 0;
    if (mpObject)
        obj = (void*)VC1(void*, mpObject, 0xb8, uint32_t, 0x116d858);

    if (sub_c9cfc0(obj)) {
        if (!mpObject->GetEffect(0x4a6b8058)) {
            mpObject->sub_b1a0(0x4a6b8058);
            cIVisualEffect* e = (cIVisualEffect*)mpObject->FindEffectRaw(0x4a6b8058);
            XformMsg msg;
            msg.mFlags = 0;
            msg.mModCount = 0;
            msg.mTranslation.x = *(float*)0x016c5c00;
            msg.mTranslation.y = *(float*)0x016c5c04;
            msg.mTranslation.z = *(float*)0x016c5c08;
            msg.mScale = 1.0f;
            Matrix3Assign(&msg.mRotation, (void*)0x016c5bdc);
            float* pos = (float*)((void*(__thiscall*)(void*))VS((char*)obj + 0x34, 0x2c))((char*)obj + 0x34);
            float inv = 1.0f / sqrtf(pos[0]*pos[0] + pos[1]*pos[1] + pos[2]*pos[2] + 1e-08f);
            Vec3 dir;
            dir.x = pos[0] * inv;
            dir.y = inv * pos[1];
            dir.z = inv * pos[2];
            float s = FF32(VC0(void*, mpObject, 0x68), 0x14);
            Vec3 p2;
            p2.x = s * dir.x;
            p2.y = s * dir.y;
            p2.z = s * dir.z;
            float* o2 = (float*)((void*(__thiscall*)(void*))VS((char*)obj + 0x34, 0x2c))((char*)obj + 0x34);
            p2.x = p2.x + o2[0];
            p2.z = o2[2] + p2.z;
            p2.y = o2[1] + p2.y;
            msg.mFlags |= 4;
            msg.mModCount++;
            msg.mTranslation = p2;
            void* q = VC0(void*, mpObject, 0x30);
            float rot[9];
            Matrix3FromQuaternion(rot, q);
            for (int i = 0; i < 9; ++i) msg.mRotation.m[i] = rot[i];
            msg.mFlags |= 2;
            msg.mModCount++;
            VC1(void, e, 0x18, void*, &msg);
        }
    } else if (!sub_c9cfc0(obj)) {
        if (mpObject->GetEffect(0x4a6b8058))
            mpObject->KillEffect(0x4a6b8058, 1);
    }

    if ((gDamageThresholdInitFlags & 1) == 0) {
        gDamageThresholdInitFlags |= 1;
        gModerateDamageMinHealth = c104bdb0();
    }
    if ((gDamageThresholdInitFlags & 2) == 0) {
        gDamageThresholdInitFlags |= 2;
        gLightDamageMinHealth = ce6920();
    }

    float health = bfc490((char*)obj + 0x120);
    int state;
    if (health <= 0.0f)
        state = 5;
    else if (health >= gLightDamageMinHealth)
        state = 4;
    else if (health >= gModerateDamageMinHealth)
        state = 3;
    else if (health < g_1486cd8)
        state = 2;
    else
        state = 1;

    bool changed = false;
    if (state != mDamageState) {
        if (mDamageState == 0) {
            changed = true;
        } else if (state == 1) {
            mbTransition = 1;
            mTransitionTimer.Restart();
            mTransitionEnd = 500;
            mTransitionTime = 0;
        } else if (state == 5) {
            mbTransition = 1;
            mTransitionTimer.Restart();
            mTransitionEnd = 300;
            mTransitionTime = 0;
            mpObject->sub_b210(0xc3fef02b);
        } else {
            mbTransition = 0;
            changed = true;
        }
    }

    if (mbTransition) {
        uint64_t el = mTransitionTimer.GetElapsedTime();
        if ((uint32_t)(el >> 32) > mTransitionTime ||
            ((uint32_t)(el >> 32) == mTransitionTime && (uint32_t)el > mTransitionEnd)) {
            mTransitionTimer.Cancel();
            mbTransition = 0;
            changed = true;
            // implicit member dtor handles mTransitionTimer
        }
    }

    if (GetCurrentGameMode_s00e9_2ca0() == 0x1654c04) {
        if (g_pSimSingleton == 0)
            g_pSimSingleton = new("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
        if (ae3d40(g_pSimSingleton, sub_c9d9e0(obj)))
            changed = false;
    }

    mDamageState = state;
    if (!changed)
        return;

    int v = VC0(int, obj, 0x58);
    int tmp[3];
    switch (mDamageState) {
    case 1:
        if (v == 10) return;
        tmp[0] = FI32(sub_c9cec0((void*)v), 0x14);
        tmp[1] = FI32(sub_c9cec0((void*)v), 0x18);
        tmp[2] = FI32(sub_c9cec0((void*)v), 0x1c);
        break;
    case 2:
        tmp[0] = FI32(sub_c9cec0((void*)v), 0x5c);
        tmp[1] = FI32(sub_c9cec0((void*)v), 0x60);
        tmp[2] = FI32(sub_c9cec0((void*)v), 0x64);
        break;
    case 3:
        tmp[0] = FI32(sub_c9cec0((void*)v), 0x50);
        tmp[1] = FI32(sub_c9cec0((void*)v), 0x54);
        tmp[2] = FI32(sub_c9cec0((void*)v), 0x58);
        break;
    case 4:
        tmp[0] = FI32(sub_c9cec0((void*)v), 0x44);
        tmp[1] = FI32(sub_c9cec0((void*)v), 0x48);
        tmp[2] = FI32(sub_c9cec0((void*)v), 0x4c);
        break;
    case 5: {
        void* c = sub_c9cec0((void*)v);
        tmp[0] = 0x790cb2;
        tmp[1] = FI32(c, 0x18);
        tmp[2] = FI32(c, 0x1c);
        break;
    }
    default:
        return;
    }
    if (tmp[0] != 0)
        VC1(void, obj, 0x94, void*, tmp);
}

// @ 0x00e939c0
void cBabySackView::HandleSimulationUpdate(int a, int b)
{
    cSpatialObjectView::HandleSimulationUpdate(a, b);

    if (mpObject == 0)
        return;
    void* g = (void*)VC1(void*, mpObject, 0xb8, uint32_t, 0x116d858);
    if (g == 0)
        return;

    void* h = sub_c9d9e0(g);
    (void)h;
    UpdateDamageState();

    uint8_t vis = VC0(uint8_t, mpObject, 0x24);
    void* t = (void*)VC0(void*, mpObject, 0xac);
    if (t == 0 || ((FU32(t, 4) >> 0xe) & 1) == 0)
        return;

    if (mbDrawPerimeter)
        FU32(t, 4) |= 4;
    else
        FU32(t, 4) &= ~2u;

    if (GetCurrentGameMode_s00e9_2ca0() == 0x1654c04) {
        uint8_t s = 0;
        void* cur = GetGameTerrainCursor();
        if (cur)
            s = VC0(uint8_t, cur, 0xa8);
        bool cond = (vis != 0 && s == 0);
        FU8(t, 0x5c) = 2;
        if (cond)
            FU32(t, 4) |= 8;
        else
            FU32(t, 4) &= ~8u;
    }

    if (((FU32(t, 4) >> 0xf) & 1) == 0)
        return;

    if (FU8(sub_c9d9e0(g), 0x556) != 0) {
        int v = VC0(int, g, 0x58);
        void* p = VC0(void*, g, 0xb0);
        if (v == 10)
            VC4(void, p, 0xc4, void*, t, int, 0, int, 1, uint32_t, 0xb35b8557);
        else
            VC4(void, p, 0xc4, void*, t, int, 0, int, 1, uint32_t, 0);
        FU32(t, 0x4c) = 0x3e4ccccd;
        FU32(t, 0x50) = 0x3e4ccccd;
        FU32(t, 0x54) = 0x3e4ccccd;
    }

    if (FF32(t, 0x8c) > 0.0f) {
        OnDamageStateChanged(0, 0);
        return;
    }
    OnDamageStateChanged(1, 0);
    float dt;
    if ((FU8(GameTimeManager(), 0x48) & 1) == 0)
        dt = GameTimeManager_GetDelta(GameTimeManager());
    else
        dt = 0.0f;
    void* p = VC0(void*, g, 0xb0);
    VC2(void, p, 0x7c, void*, t, float, dt);
}
