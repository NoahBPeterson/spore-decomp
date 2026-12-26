// src/game/SPGonzago/SPGamePlantView.cpp -- migrated from slice(s) s00e8d0e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGamePlantView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "SP/cAnimatingCreature.h"
#include "SP/cSpatialObject.h"
#include "SP/GameMode.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cGameData.h"
#include "Simulator/cSpatialObjectView.h"
#include "cSPBoundingBox.h"
struct cPlant_e8d1e0_s00c3_e260 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetPlantEffectScale();  // 0x00c3e260
};
struct IUnknown_s00a0_3da0;
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void FUN_00a04af0(IUnknown_s00a0_3da0*);  // 0x00a04af0
    void FUN_00a047d0(unsigned char param2);  // 0x00a047d0
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
struct C3e800 {  // defined in SPGonzago/_at_00c30000.cpp
    void f(void*);  // 0x00c3e800
};

// ---- items of slice s00e8d0e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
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
class cSpatialObject {
public:
    void* mpMethods;                            // 0x00
    union {
        uint32_t mFlags;                        // 0x04
        uint8_t mFlagByte;                      // 0x04
    };

    void* GetComponent(uint32_t nKey) {
        return ((void* (__thiscall*)(void*, uint32_t))((cMethodTable*)mpMethods)->mSlots[0xb8 >> 2])(this, nKey);
    }
};
struct cPlantCreatureRef;
class cAnimatingCreature {
public:
    uint8_t mPad000[0x80];                      // 0x000
    float mfEffectValue;                        // 0x080
};
struct Frame {
    cMethodTable* mpMethods;                    // 0x00
    uint32_t mFlags;                            // 0x04
    uint8_t mPad08[0x38];                       // 0x08
    int mnRefCount;                             // 0x40
};
class cSpatialObjectView_s00e9_2ca0 {  // defined in SPSpatialObjectView.cpp
public:
    ~cSpatialObjectView_s00e9_2ca0();
    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);  // 0x00e92ca0

    void* mpVftable;                            // 0x00
    uint32_t mPad04[2];                         // 0x04
    cSpatialObject* mpObject;                   // 0x0c
    uint32_t mPad10[2];                         // 0x10
    Vec3 mColor;                                // 0x18
    ModelKey mKey;                              // 0x24
    void* mpPad30;                              // 0x30
    cAnimatingCreature* mpAnimated;             // 0x34
    uint32_t mModelVersion;                     // 0x38
    float mCreatureHeight;                      // 0x3c
};
struct cPlant_e8d1e0 { };   // 0x00c3e260 (thiscall)
class cGamePlantView : public cSpatialObjectView_s00e9_2ca0 {
public:
    __declspec(noinline) cGamePlantView();
    ~cGamePlantView();
    void UpdateEffectScale(cPlant_e8d1e0* pPlant);
    void HandleSimulationUpdate(void* pParam2, uint32_t nParam3);
    cGamePlantView* Create(cSpatialObject* pObject);
    cPlantCreatureRef& Creature() { return *(cPlantCreatureRef*)&mpAnimated; }
};
void* operator new(size_t nSize, void* pPlace);
float GetPlantEffectScale();
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern void* gVtableGamePlant;
extern void* g_vtable_0148657c;
struct PlantComponent { };
extern "C" void* FUN_00b33f40() throw(...);
// ---- items of slice s00e8d0e0 end

struct PlantColor {
    float r, g, b;
    PlantColor(float red, float green, float blue) : r(red), g(green), b(blue) {}
};
struct PlantModelKey {
    uint32_t mType, mInstance, mGroup;
    PlantModelKey(uint32_t type, uint32_t instance, uint32_t group) : mType(type), mInstance(instance), mGroup(group) {}
};
struct AnimatedRef {                            // the counted pointer at +0x34
    cAnimatingCreature* mpObject;
    __forceinline void Clear() { *(cAnimatingCreature* volatile*)&mpObject = 0; }  // the constructor tests the member again after it
    __forceinline void Reset()
    {
        if (mpObject != 0) {
            cAnimatingCreature* old = mpObject;
            mpObject = 0;
            ((cAnimatingCreature_s00a0_4d20*)old)->Release();
        }
    }
};

// @ 0x00e8d0e0
cGamePlantView::cGamePlantView()
{
    ((Simulator::cSpatialObjectView*)this)->Simulator::cSpatialObjectView::cSpatialObjectView();
    mpVftable = &gVtableGamePlant;
    ((AnimatedRef*)&mpAnimated)->Clear();
    *(PlantColor*)&mColor = PlantColor(0.0f, 1.0f, 0.0f);
    *(PlantModelKey*)&mKey = PlantModelKey(0xc602cd31, 0, 0x5c4fce4c);
    ((AnimatedRef*)&mpAnimated)->Reset();
    mModelVersion = 0;
}

// @ 0x00e8d160
cGamePlantView::~cGamePlantView()
{
    mpVftable = &g_vtable_0148657c;
    _ReadWriteBarrier();
    if (mpObject != nullptr) {
        PlantComponent* component = (PlantComponent*)mpObject->GetComponent(0xaeb336b4);
        if (component != nullptr)
            ((C3e800*)component)->f(nullptr);
    }
    if (mpAnimated != nullptr) {
        ((cAnimatingCreature_s00a0_3da0*)mpAnimated)->FUN_00a04af0(nullptr);
        void* manager = FUN_00b33f40();
        ((void (__thiscall*)(void*, cAnimatingCreature*))(*(void***)manager)[0x3c / 4])(manager, mpAnimated);
        cAnimatingCreature* old = mpAnimated;
        if (old != nullptr) {
            mpAnimated = nullptr;
            ((cAnimatingCreature_s00a0_4d20*)old)->Release();
        }
    }
    if (mpAnimated != nullptr)
        ((cAnimatingCreature_s00a0_4d20*)mpAnimated)->Release();
}

// @ 0x00e8d1e0
void cGamePlantView::UpdateEffectScale(cPlant_e8d1e0* pPlant)
{
    float fScale = ((::cPlant_e8d1e0_s00c3_e260*)pPlant)->GetPlantEffectScale();
    bool bChanged = !(mpAnimated == nullptr && fScale == 1.0f);
    if (mpAnimated != nullptr)
        mpAnimated->mfEffectValue = fScale;

    void* pTarget = ((void* (__thiscall*)(void*))(*(void***)this)[0x2c / 4])(this);
    if (pTarget == nullptr)
        return;
    if (bChanged) {
        *(float*)((uint8_t*)pTarget + 0x58) = 0.0f;
        *(volatile uint32_t*)((uint8_t*)pTarget + 4) |= 2;
        return;
    }
    *(float*)((uint8_t*)pTarget + 0x58) = 1.0f;
    *(volatile uint32_t*)((uint8_t*)pTarget + 4) |= 2;
}

// What the update needs of the plant, its species and the creature that draws it.
struct cPlantModelKey {
    uint32_t mInstance, mType, mGroup;
    cPlantModelKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct cPlantSpecies_e8d260 {
    uint8_t mPad000[0x504];                     // 0x000
    cPlantModelKey mModelKey;                   // 0x504
    uint8_t mPad510[0x51c - 0x510];
    const wchar_t* mpModelName;                 // 0x51c
    uint8_t mPad520[0x53c - 0x520];
    uint32_t mModelVersion;                     // 0x53c
};
struct cPlant_e8d260 {
    uint8_t mPad00[0x34];                       // 0x000
    SP::cSpatialObject mSpatial;                // 0x034
    cPlantSpecies_e8d260* FUN_00c3e2a0();       // 0x00c3e2a0
    float FUN_00c3e230();                       // 0x00c3e230
};
struct cPlantOrientation { float x, y, z, w; };
struct cPlantViewSlots_e8d260 {                 // this view's virtual functions
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void SetVisible(int visible);
};
struct cPlantRig { uint8_t mPad000[0x370]; float mHeight; };                          // 0x370
struct cPlantPose { cPlantRig* mpRig; uint8_t mPad04[0x70 - 0x04]; float mScale; };   // 0x70
struct cPlantCreature {
    virtual void SetModelGroup(int nGroup, bool bNow);
    virtual int PlayAnimation(uint32_t nAnimation, int nBlend);
    cSPVector3 mPosition;                       // 0x004
    cPlantOrientation mOrientation;             // 0x010
    uint8_t mPad020[0x3c - 0x20];
    float mScale;                               // 0x03c
    uint8_t mPad040[0x74 - 0x40];
    float mRed, mGreen, mBlue, mAlpha;          // 0x074
    uint8_t mPad084[0x17c - 0x84];
    cPlantPose* mpPose;                         // 0x17c
    uint32_t mModel;                            // 0x180
};
struct cPlantCreatureWorld {
    virtual void Slot0();  virtual void Slot1();  virtual void Slot2();  virtual void Slot3();
    virtual void Slot4();  virtual void Slot5();  virtual void Slot6();  virtual void Slot7();
    virtual void Slot8();  virtual void Slot9();  virtual void Slot10(); virtual void Slot11();
    virtual cPlantCreature* CreateCreature(const cPlantModelKey& key, int nKind, const cSPVector3& position, const cPlantOrientation& orientation, int a);
    virtual void Slot13();
    virtual cPlantCreature* CreateCreatureByName(const wchar_t* pName, int nKind, const cSPVector3& position, const cPlantOrientation& orientation, int a, int b);
    virtual void DestroyCreature(cPlantCreature* pCreature);
};
namespace mig59acb0 {  // defined in SPEditors/_at_00590000.cpp
class cAnimatingCreature59acb0;
struct AnimatingCreatureRef59acb0 {
    cAnimatingCreature59acb0* mpObject;
    AnimatingCreatureRef59acb0& operator=(cAnimatingCreature59acb0* p);  // 0x0059acb0
};
}
struct cCreature_s00a0_4a90 { void SetVisible(int a0); };                              // 0x00a04a90
struct cPlantCreatureRef {                      // the same counted pointer
    cPlantCreature* mpObject;
    operator cPlantCreature*() const { return mpObject; }
    cPlantCreature* operator->() const { return mpObject; }
    void operator=(cPlantCreature* p) { *(mig59acb0::AnimatingCreatureRef59acb0*)this = (mig59acb0::cAnimatingCreature59acb0*)p; }
};
struct cPlantWorldSlots {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8();
    virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void SetModelVisible(uint32_t nModel, int bVisible);                       // +0xb4
};
extern "C" const cSPVector3 g_16c521c;          // 0x016c521c, the origin
extern "C" const cPlantOrientation g_15a8838;   // 0x015a8838
uint32_t gPlantIdleAnimation = 0x02c39bb5;      // 0x015a8834

// @ 0x00e8d260
void cGamePlantView::HandleSimulationUpdate(void* pParam2, uint32_t nParam3)
{
    cSpatialObjectView_s00e9_2ca0::HandleSimulationUpdate((int)pParam2, nParam3);
    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        return;
    if (mpObject == nullptr)
        return;
    cPlant_e8d260* pPlant = (cPlant_e8d260*)mpObject->GetComponent(0xaeb336b4);
    if (pPlant == nullptr)
        return;

    cPlantSpecies_e8d260* pSpecies = pPlant->FUN_00c3e2a0();
    if (pSpecies != nullptr) {
        if (Creature() != nullptr && pSpecies->mModelVersion != mModelVersion) {
            if (FUN_00b33f40() != nullptr)
                ((cPlantCreatureWorld*)FUN_00b33f40())->DestroyCreature(Creature());
            ((C3e800*)pPlant)->f(nullptr);
            ((AnimatedRef*)&mpAnimated)->Reset();
            mModelVersion = 0;
        }

        if (Creature() == nullptr) {
            const wchar_t* pName = L"flora_bush_fruit_01";
            cPlantModelKey key;
            if (pSpecies->mModelKey.mInstance != 0)
                key = pSpecies->mModelKey;
            else
                pName = pSpecies->mpModelName;

            cPlantCreature* pNew;
            if (key.mInstance != 0)
                pNew = ((cPlantCreatureWorld*)FUN_00b33f40())->CreateCreature(key, 0, g_16c521c, g_15a8838, 1);
            else
                pNew = ((cPlantCreatureWorld*)FUN_00b33f40())->CreateCreatureByName(pName, 0, g_16c521c, g_15a8838, 0, 1);
            Creature() = pNew;
            if (Creature() == nullptr)
                return;

            ((cCreature_s00a0_4a90*)(cPlantCreature*)Creature())->SetVisible(0);
            Creature()->mScale = pPlant->FUN_00c3e230();
            ((cAnimatingCreature_s00a0_3da0*)(cPlantCreature*)Creature())->FUN_00a04af0((IUnknown_s00a0_3da0*)pPlant);
            ((C3e800*)pPlant)->f(Creature());
            ((cPlantWorldSlots*)SP::GonzagoModelWorld())->SetModelVisible(Creature()->mModel, 0);
            mModelVersion = pSpecies->mModelVersion;
            // __restrict: the rig is loaded after the scale, as retail has it
            const cPlantPose* __restrict pPose = Creature()->mpPose;
            mCreatureHeight = Creature()->mpPose->mScale * pPose->mpRig->mHeight;
            const Vec3& color = mColor;
            cPlantCreatureRef& creature = Creature();
            creature->mRed = color.mX;
            creature->mGreen = color.mY;
            creature->mBlue = color.mZ;
            creature->mAlpha = 1.0f;
            Creature()->PlayAnimation(gPlantIdleAnimation, 0);
        }

        Creature()->mPosition = pPlant->mSpatial.GetPosition();
        Creature()->mOrientation = (const cPlantOrientation&)pPlant->mSpatial.GetOrientation();
        ((cAnimatingCreature_s00a0_3da0*)(cPlantCreature*)Creature())->FUN_00a047d0(1);
        ((cPlantViewSlots_e8d260*)this)->SetVisible(0);
    }
    UpdateEffectScale((cPlant_e8d1e0*)pPlant);
}

// Calls Create needs that the headers above do not have.
struct cPlantSpecies_e8d4f0 {
    uint8_t mPad000[0x554];                     // 0x000
    Vec3 mSize;                                 // 0x554
};
struct cPlant_e8d4f0 {
    uint8_t mPad00[0x34];                       // 0x000
    SP::cSpatialObject mSpatial;                // 0x034
    cPlantSpecies_e8d4f0* FUN_00c3e2a0();       // 0x00c3e2a0
};
struct cExtentsTarget_e8d4f0 {  // retail passes a float with the box in slot 25
    virtual void Slot0();  virtual void Slot1();  virtual void Slot2();  virtual void Slot3();  virtual void Slot4();
    virtual void Slot5();  virtual void Slot6();  virtual void Slot7();  virtual void Slot8();  virtual void Slot9();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void SetLocalExtents(const cSPBoundingBox& box, float fScale);
};
struct cPlantViewSlots_e8d4f0 {
    virtual void Slot0();  virtual void Slot1();  virtual void Slot2();  virtual void Slot3();  virtual void Slot4();
    virtual void Slot5();  virtual void Slot6();  virtual void Slot7();  virtual void Slot8();
    virtual void Attach(cSpatialObject* pObject);
    virtual void Load(cSpatialObject* pObject, SP::cIModelWorld* pWorld, const ModelKey& key, const Vec3& color);
};
void* operator new(size_t nSize, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// @ 0x00e8d4f0
cGamePlantView* cGamePlantView::Create(cSpatialObject* pObject)
{
    cPlant_e8d4f0* pPlant = pObject != nullptr
        ? (cPlant_e8d4f0*)((SP::cGameData*)pObject)->AsInterface((EA::COM::InterfaceId)0xaeb336b4)
        : nullptr;

    cGamePlantView* pView = new("Simulator/cGamePlantView", 0, 0, 0, 0) cGamePlantView();

    if (pPlant != nullptr && pPlant->FUN_00c3e2a0() != nullptr) {
        ModelKey key = { 0xc602cd31, 0, 0x5c4fce4c };
        pView->mKey = key;
        Vec3 white = { 1.0f, 1.0f, 1.0f };
        pView->mColor = white;
    }

    if (pPlant->mSpatial.GetModel() != nullptr)
        ((cPlantViewSlots_e8d4f0*)pView)->Attach(pObject);
    else
        ((cPlantViewSlots_e8d4f0*)pView)->Load(pObject, SP::GonzagoModelWorld(), mKey, mColor);

    if (pPlant->FUN_00c3e2a0() != nullptr) {
        const Vec3& size = pPlant->FUN_00c3e2a0()->mSize;
        cSPVector3 vMin(size.mX * -0.5f, size.mY * -0.5f, 0.0f);
        cSPVector3 vMax(-vMin.x, -vMin.y, 0.0f);
        // __restrict: the height load then stays after the box's first store, as retail has it
        const Vec3* __restrict pTop = &pPlant->FUN_00c3e2a0()->mSize;
        vMax.z = pTop->mZ;
        cSPBoundingBox box;
        box.mMin.x = vMin.x;
        box.mMin.y = vMin.y;
        box.mMin.z = vMin.z;
        box.mMax.x = vMax.x;
        box.mMax.y = vMax.y;
        box.mMax.z = vMax.z;
        ((cExtentsTarget_e8d4f0*)&pPlant->mSpatial)->SetLocalExtents(box, 1.0f);
    }
    return pView;
}
