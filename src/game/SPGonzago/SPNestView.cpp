// src/game/SPGonzago/SPNestView.cpp -- migrated from slice(s) s00e8e0d0, s00e8d0e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPNestView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cSpatialObject.h"
#include "SP/cGameDataView.h"
#include "SP/cModelInstance.h"
#include <math.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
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
};
struct cMethodTable {
    void* mSlots[0x80];
};
struct cDispatchObject {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void* Call(int nSlot, void* pArg1) {
        return ((void* (*)(void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1);
    }
    void* Call(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call(int nSlot, uint32_t nArg1, uint32_t nArg2) {
        return ((void* (*)(void*, uint32_t, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1, nArg2);
    }
    void* Call(int nSlot, void* pArg1, uint32_t nArg2) {
        return ((void* (*)(void*, void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2);
    }
    void* Call(int nSlot, uint32_t nArg1, void* pArg2) {
        return ((void* (*)(void*, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(this, nArg1, pArg2);
    }
    void CallVoid(int nSlot, void* pArg1, uint32_t nArg2) {
        ((void (*)(void*, void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2);
    }
    float CallFloat(int nSlot) {
        return ((float (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    char CallChar(int nSlot) {
        return ((char (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
};
struct Frame {
    cMethodTable* mpMethods;                    // 0x00
    uint32_t mFlags;                            // 0x04
    uint8_t mPad08[0x38];                       // 0x08
    int mnRefCount;                             // 0x40
};
class cSpatialObjectView {
public:
    cSpatialObjectView();

    void* mpVftable;                            // 0x00
    uint32_t mPad04[5];                         // 0x04
    Vec3 mColor;                                // 0x18
    ModelKey mKey;                              // 0x24
    void* mpPad30;                              // 0x30
    cAnimatingCreature* mpAnimated;             // 0x34
    cSpatialObject* mpObject;                   // 0x38
    Frame* mpFrame;                             // 0x3c
};
class cEggView : public cSpatialObjectView {
public:
    cEggView();
};
extern void* gVtableEgg;
char* GetCurrentGameMode();
void SetAppPropertyPointer(uint32_t nId, void* pValue);
void UpdateNestModelKey(void* pModel, const ModelKey* pKey);
int IsCreatureAllowed();
void* GetCreatureAppearance();
int GetCreatureStageCount();
void* GetToolOwner();
// ---- items of slice s00e8d0e0 end

// ---- items of slice s00e8e0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* p) throw() { return p; }
void* __cdecl operator_new(unsigned size, const char* file, int a, int b, int c, int d);  // 0xf473a0
void __cdecl Matrix3FromQuaternion(float* pBasis, const void* pQuaternion);   // 0x?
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
virtual float GetScale();                      // +0x74
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual bool IsReady();                         // +0x90
    virtual void SetModelKey(const cModelKey* pKey);    // +0x94
    virtual cModelKey* GetModelKey();                   // +0x98 (no argument)
virtual void v9c();
virtual void va0();
    virtual void RefreshModelWorld();                // +0xa4
    virtual void va8();                              // +0xa8
    virtual void* GetModel();                        // +0xac
    // the same slot as GetModelKey, called with a name (retail's other call sites pass one)
    Vector3* GetModelWorld(const char* name) { return ((Vector3* (__thiscall*)(void*, const char*))(*(void***)this)[0x98 / 4])(this, name); }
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
    void SetTransform(const cSPTransform_s00e8_e0d0& transform);    // render transform lives at +8
    uint32_t mDrawFlags[8];                // +0x44 bit array (32..63)
};
struct cSimulatorObject;
struct cToolData {                         // tool state a simulator object points at (+0x1f4)
    uint8_t pad00[0x12c];
    int mField12c;                         // +0x12c
    bool IsInteractionMode();              // 0x00c6a020 (thiscall)
};
struct cCreatureStub {                     // what a simulator object's +0x128 points at
    uint8_t pad00[0x84];
    char mb84;                             // +0x84
    uint8_t pad85[0x190 - 0x85];
    char mb190;                            // +0x190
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
    uint8_t pad10c[4];
    int mLevel;                            // +0x110
    uint8_t pad114[0x120 - 0x114];
    bool mbModelDirty;                     // +0x120
    uint8_t pad121[0x128 - 0x121];
    cCreatureStub* mpCreature;             // +0x128
    uint8_t pad12c[0x1e8 - 0x12c];
    int mEffectKind;                       // +0x1e8
    bool mbEffectPending;                  // +0x1ec
    uint8_t pad1ED[0x1f4 - 0x1ed];
    cToolData* mpToolData;                 // +0x1f4
    uint8_t pad1F8[0x220 - 0x1f8];
    float mEffectScale;                    // +0x220
    uint8_t pad224[0x238 - 0x224];
    float mHighlightMin;                   // +0x238
    float mHighlightGrow;                  // +0x23c
    float mHighlightShrink;                // +0x240
    float mHighlightNear;                  // +0x244
    float mHighlightFar;                   // +0x248

    void* GetCreatureProfile();            // 0x00c6aa30 (thiscall)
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

    uint8_t pad04[0x50 - 0x04];
    uint32_t mFlags50;                     // +0x50
    uint8_t pad54[0x71 - 0x54];
    bool mbFlag71;                         // +0x71
    uint8_t pad72[2];
    bool mbDirty74;                        // +0x74

    cEffect* CreateEffect4(uint32_t id, uint32_t, uint32_t a, uint32_t);   // 0x00c8b040 (thiscall, ret 16)
    void CreateEffectById(uint32_t id, int a);                              // 0x00c8ad30 (thiscall, ret 8)
    IRefCounted* FindEntry(uint32_t id);                                    // 0x00c888e0 (thiscall, ret 4)
    void AddEntry(uint32_t id, int a, uint32_t b);                          // 0x00c8b130 (thiscall, ret 12)
    void StartEffect(int a, int b);                                         // 0x00c88980 (thiscall, ret 8)
    void UpdateEffects();                                                   // 0x00c8aa60 (thiscall)
    void DestroyEffects(const cSPTransform_s00e8_e0d0* pTransform);         // 0x00c89d60 (thiscall, ret 4)
};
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
};
#define VS(o, off)              (*(void**)(*(char**)(o) + (off)))
#define VC0(R, o, off)          ((R (__thiscall*)(void*))VS(o, off))((void*)(o))
#define VC1(R, o, off, T1, a1)  ((R (__thiscall*)(void*, T1))VS(o, off))((void*)(o), (a1))
struct cXformMsg {                         // message handed to an entry's transform slots
    uint16_t mMask;                        // +0x00
    uint16_t mOrientationMask;             // +0x02
    uint32_t pad04[3];
    float mScale;                          // +0x10
    uint8_t pad14[0x38 - 0x14];
    cXformMsg();                           // 0x00434040
};
namespace EA { namespace Swarm { void* cResourceOverridesParam_Create(int n); } }   // 0x00a7a960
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
struct cSPTransform_s00e8_e0d0 {                      // render transform handed to an effect
    uint16_t mMask;                        // +0x00
    uint16_t mOrientationMask;             // +0x02
    Vector3 mPosition;                     // +0x04
    Vector3 mOrientation;                  // +0x10
    float mScale;                          // +0x1c
    float mBasis[9];                       // +0x20 (optional 3x3 basis)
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
    virtual void SetModel(void* pObject, void* pModelWorld);            // +0x28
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
    virtual void HandleSimulationUpdate(void* a, void* b);   // 0xe92ca0
    void StartEffect(float scale, int a);                    // 0xc88f?? 0x00c88980
};
struct cEggView_s00e8_e0d0 : cSpatialObjectView_s00e8_e0d0 {
    uint32_t mEffectA;                     // +0x34
    uint32_t mEffectB;                     // +0x38

    __forceinline cEggView_s00e8_e0d0() : mEffectA(0), mEffectB(0) { mColor = Vec3(1.0f, 1.0f, 1.0f); }
    void CreateAndStartScaledEffect(uint32_t effectID, uint32_t a, float scale, int b);  // 0xe8e420 (ret 16)
    virtual void HandleSimulationUpdate(void* a, void* b);                  // 0xe8e5d0
};
struct cNestView_s00e8_e0d0 : cSpatialObjectView_s00e8_e0d0 {
    cNestView_s00e8_e0d0() { mColor = Vec3(1.0f, 1.0f, 1.0f); }
    void SetupNestModelKey(cSimulatorObject* pObject);                      // 0xe8df50 (thiscall, ret 4; ignores this)
    virtual void HandleSimulationUpdate(void* a, void* b);                  // 0xe8e220
};
void* __cdecl GonzagoModelWorld(void* pModel);                                    // 0xb3d520
uint8_t* __cdecl GetCurrentGameMode_s00e8_e0d0();                                            // 0xb5b800
struct cSpeciesMgr {
    void* GetAvatarProfile();                                       // 0x004df420 (thiscall)
};
cSpeciesMgr* __cdecl GetSpeciesMgr();                                             // 0x00401090
struct cDramaMgr {
    int GetState();                                                 // 0x0113ae10 (thiscall)
};
cDramaMgr* __cdecl GetDramaMgr();                                                 // 0x00d51660
struct cToolMgr {
    uint8_t pad00[0x20];
    int mField20;                          // +0x20
    void Register(cSimulatorObject* pObject);                       // 0x00b470b0 (thiscall, ret 4)
    void StartToolEffect(cSimulatorObject* pObject, bool a);        // 0x00b48770 (thiscall, ret 8)
    bool GetFlag(cSpatialObject_s00e8_e0d0* pObject);               // 0x00b45480 (thiscall, ret 4)
};
cToolMgr* __cdecl GetToolMgr();                                                   // 0xb3d310
bool __cdecl CheckToolSlot(cGonzagoModel* pModel);                                // 0xb53940
void* __cdecl ModelManager();                                                     // 0x?
uint32_t __cdecl GetModelIdForFlash(void* a, int b);                              // ModelManager()->vtbl+0x28
extern uint32_t gModelWorldName;         // 0x015a8890
extern uint8_t gGameModePlanet;          // 0x01654c01
struct cEffectParamRow {                 // 12 bytes per effect size
    uint32_t mValue;
    uint32_t pad04[2];
};
extern cEffectParamRow* gEffectParamA;   // 0x015d96fc (a pointer to the table)
extern cEffectParamRow* gEffectParamB;   // 0x015d99fc
extern cEffectParamRow* gEffectParamC;   // 0x015d97fc
// ---- items of slice s00e8e0d0 end

// @ 0x00e8df50
void cNestView_s00e8_e0d0::SetupNestModelKey(cSimulatorObject* pObject)
{
    cModelKey key;
    key.mType = 0xe960a03f;
    key.mGroup = 0;
    key.mInstance = 0;

    if (GetCurrentGameMode_s00e8_e0d0() == &gGameModePlanet) {
        void* const pAvatar = GetSpeciesMgr()->GetAvatarProfile();
        if (pObject->GetCreatureProfile() == pAvatar) {
            int nState = 0;
            if (pObject->mpCreature != 0 && pObject->mpCreature->mb84 != 0)
                nState = GetDramaMgr()->GetState();
            switch (nState) {
            case 0: key.mType = 0x87b2acc2; break;
            case 1: key.mType = 0x87b2acc3; break;
            default: key.mType = 0x87b2acc0; break;
            }
        } else {
            key.mType = 0xfe29a98e;
            if (pObject->mpCreature->mb190 == 0)
                key.mType = 0x2d12268b;
        }
        key.mGroup = 0;
        key.mInstance = 0;
    }

    const cModelKey* const pCurrent = pObject->mModel.GetModelKey();
    if (pCurrent->mType != key.mType || pCurrent->mGroup != key.mGroup || pCurrent->mInstance != key.mInstance)
        pObject->mModel.SetModelKey(&key);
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
    cEggView_s00e8_e0d0* pMem = (cEggView_s00e8_e0d0*)operator_new(sizeof(cEggView_s00e8_e0d0), "Simulator/cEggView", 0, 0, 0, 0);
    cEggView_s00e8_e0d0* pView;
    if (pMem)
        pView = new (pMem) cEggView_s00e8_e0d0();
    else
        pView = 0;
    pView->AttachObject(pOwner);
    return pView;
}

// @ 0x00e8e160
cNestView_s00e8_e0d0* __cdecl CreateNestView(cSimulatorObject* pOwner)
{
    cNestView_s00e8_e0d0* pView = (cNestView_s00e8_e0d0*)operator_new(sizeof(cNestView_s00e8_e0d0), "Simulator/cNestView", 0, 0, 0, 0);
    if (pView)
        new (pView) cNestView_s00e8_e0d0();

    cSimulatorObject* pObject = 0;
    if (pOwner)
        pObject = pOwner->GetObjectById(0x1b92b27);
    pView->SetupNestModelKey(pObject);
    void* const pModelWorld = GonzagoModelWorld(pObject->mModel.GetModelWorld((const char*)&gModelWorldName));
    pView->SetModel(pOwner, pModelWorld);
    return pView;
}

// @ 0x00e8e220
void __thiscall cNestView_s00e8_e0d0::HandleSimulationUpdate(void* a, void* b)
{
    cSpatialObject_s00e8_e0d0* const pOwner = GetOwner();
    cSimulatorObject* const pObject = pOwner ? pOwner->GetSimObject(0x1b92b27) : 0;

    if (!pObject->mbReady) {
        if (pObject->mModel.GetModel())
            GetToolMgr()->Register(pObject);
        SetActive(0);
        SetVisible(0);
        pObject->mModel.RefreshModelWorld();
        return;
    }

    cToolMgr* const pToolMgr = GetToolMgr();
    if (pToolMgr->mField20 == 0 && pObject->mModel.GetModel() != 0 && !mbFlag30) {
        if (!CheckToolSlot(&pObject->mModel))
            GetToolMgr()->StartToolEffect(pObject, true);
    }

    if (pObject->mbModelDirty) {
        const cModelKey* const pKey = pObject->mModel.GetModelKey();
        const uint32_t savedType = pKey->mType;
        const uint32_t savedGroup = pKey->mGroup;
        const uint32_t savedInstance = pKey->mInstance;
        cSpatialObject_s00e8_e0d0* const pOwner2 = GetOwner();
        SetupNestModelKey(pOwner2 ? pOwner2->GetSimObject(0x1b92b27) : 0);
        pObject->mbModelDirty = false;
        const cModelKey* const pNow = pObject->mModel.GetModelKey();
        if (savedType != pNow->mType || savedGroup != pNow->mGroup || savedInstance != pNow->mInstance)
            pObject->mModel.RefreshModelWorld();
    }

    if (GetModel() == 0 && pObject->mModel.IsReady())
        SetModel(GetOwner(), GonzagoModelWorld(pObject->mModel.GetModelWorld((const char*)&gModelWorldName)));

    SetActive(1);
    SetVisible(1);

    cModelInstance* const pModel = GetModel();
    if (pModel) {
        const uint32_t id = GetModelIdForFlash(ModelManager(), 0);
        if (id < 0x40)
            pModel->mDrawFlags[(id >> 5) & 1] |= 1u << (id & 0x1f);
    }

    cSpatialObjectView_s00e8_e0d0::HandleSimulationUpdate(a, b);
}

// @ 0x00e8e420
void __thiscall cEggView_s00e8_e0d0::CreateAndStartScaledEffect(uint32_t effectID, uint32_t a, float scale, int b)
{
    cEffect* const pEffect = mpObject->CreateEffect4(effectID, 0, a, 0);
    if (!pEffect)
        return;

    pEffect->v00();

    cSPTransform_s00e8_e0d0 transform;
    const Vector3& position = mpObject->GetPosition();
    transform.mMask |= 4;
    transform.mOrientationMask += 1;
    transform.mPosition = position;

    float basis[9];
    Matrix3FromQuaternion(basis, mpObject->GetOrientation());
    memcpy(transform.mBasis, basis, sizeof(basis));
    transform.mMask |= 2;
    transform.mOrientationMask += 2;
    transform.mScale = scale;

    pEffect->SetTransform(&transform);

    tEffectParam* const pParam = (tEffectParam*)EA::Swarm::cResourceOverridesParam_Create(3);
    if (pParam)
        pParam->v00();
    pParam->mField18 = 1;
    pParam->mField10 = gEffectParamA[b].mValue;
    pParam->mField14 = 0;
    pParam->mField28 = 2;
    pParam->mField20 = gEffectParamB[b].mValue;
    pParam->mField24 = 0;
    pParam->mField38 = 3;
    pParam->mField30 = gEffectParamC[b].mValue;
    pParam->mField34 = 0;
    pEffect->AddParam(3, pParam);
    pEffect->SetLooping(true);
    mpObject->StartEffect(a, 1);
    pParam->Release();
    pEffect->Release();
}

// @ 0x00e8e5d0
void __thiscall cEggView_s00e8_e0d0::HandleSimulationUpdate(void* a, void* b)
{
    cSpatialObject_s00e8_e0d0* const pOwner = GetOwner();
    cSimulatorObject* const pObject = pOwner ? pOwner->GetSimObject(0x2a0349a) : 0;
    cSpatialObject_s00e8_e0d0* const pSpatial = mpObject;

    if (pSpatial->mbDirty74) {
        pSpatial->mbDirty74 = false;

        cSPTransform_s00e8_e0d0 transform;
        transform.mMask = 0;
        transform.mOrientationMask = 0;
        transform.mPosition = pSpatial->GetPosition();
        transform.mMask |= 4;
        transform.mOrientationMask += 1;

        float basis[9];
        Matrix3FromQuaternion(basis, pSpatial->GetOrientation());
        memcpy(transform.mBasis, basis, sizeof(basis));
        transform.mScale = pObject->mEffectScale;
        transform.mMask |= 2;
        transform.mOrientationMask += 2;

        if (GetCurrentGameMode_s00e8_e0d0() == &gGameModePlanet && !pSpatial->mbFlag71) {
            IRefCounted* pEntry;
            if ((pSpatial->mFlags50 & 0x1000) != 0 && GetToolMgr()->GetFlag(pSpatial)) {
                pEntry = pSpatial->FindEntry(0x48021ef);
                if (pEntry == 0 || !VC0(bool, pEntry, 0x10)) {
                    pSpatial->AddEntry(0x2775920e, 0, 0x48021ef);
                    pEntry = pSpatial->FindEntry(0x48021ef);
                    if (pEntry) {
                        cXformMsg msg;
                        VC1(void, pEntry, 0x20, cXformMsg*, &msg);
                        msg.mScale = pObject->mModel.GetScale();
                        msg.mOrientationMask += 1;
                        VC1(void, pEntry, 0x18, cXformMsg*, &msg);
                    }
                }
            } else {
                pSpatial->CreateEffectById(0x48021ef, 0);
            }
        }
        pSpatial->DestroyEffects(&transform);

        transform.mScale = pSpatial->GetScale();
        transform.mOrientationMask += 1;

        cModelInstance* const pModel = GetModel();
        if (pModel)
            pModel->SetTransform(transform);
    }

    if (pObject->mpToolData != 0 && pObject->mpToolData->IsInteractionMode()) {
        if (pObject->mbEffectPending) {
            pObject->mbEffectPending = false;
            const uint32_t nNext = (mEffectA == 0x92807517) ? 0x556d5ddb : 0x92807517;
            mEffectB = 1;
            pSpatial->CreateEffectById(nNext, 1);
            const float fScale = pObject->mEffectScale;
            const int nSize = pObject->mpToolData->mField12c;
            switch (pObject->mEffectKind) {
            case 0: CreateAndStartScaledEffect(0xee5eeced, nNext, fScale, nSize); break;
            case 1: CreateAndStartScaledEffect(0xcd57ac50, nNext, fScale, nSize); break;
            case 2: CreateAndStartScaledEffect(0xcd57ac53, nNext, fScale, nSize); break;
            case 3: CreateAndStartScaledEffect(0x4a9d2f4c, nNext, fScale, nSize); break;
            case 4: CreateAndStartScaledEffect(0x91363bfd, nNext, fScale, nSize); break;
            case 5: CreateAndStartScaledEffect(0x865b5257, nNext, fScale, nSize); break;
            case 6: CreateAndStartScaledEffect(0xb70973f3, nNext, fScale, nSize); break;
            }
        } else if (mEffectB != 0 && --mEffectB == 0) {
            const uint32_t nNext = (mEffectA == 0x92807517) ? 0x556d5ddb : 0x92807517;
            pSpatial->CreateEffectById(mEffectA, 1);
            mEffectA = nNext;
            IRefCounted* const pEntry = pSpatial->FindEntry(nNext);
            if (pEntry)
                VC1(void, pEntry, 0x30, int, 0);
        }
    } else {
        pSpatial->CreateEffectById(mEffectA, 1);
        mEffectA = 0;
    }
    pSpatial->UpdateEffects();
}
