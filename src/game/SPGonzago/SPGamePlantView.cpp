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
#include "cSPBoundingBox.h"
struct cPlant_e8d1e0_s00c3_e260 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float GetPlantEffectScale();  // 0x00c3e260
};
struct IUnknown_s00a0_3da0;
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void FUN_00a04af0(IUnknown_s00a0_3da0*);  // 0x00a04af0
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
class cSpatialObjectView {
public:
    cSpatialObjectView();
    ~cSpatialObjectView();

    void* mpVftable;                            // 0x00
    uint32_t mPad04[2];                         // 0x04
    cSpatialObject* mpObject;                   // 0x0c
    uint32_t mPad10[2];                         // 0x10
    Vec3 mColor;                                // 0x18
    ModelKey mKey;                              // 0x24
    void* mpPad30;                              // 0x30
    cAnimatingCreature* mpAnimated;             // 0x34
    cSpatialObject* mpObjectLegacy;             // 0x38
    Frame* mpFrame;                             // 0x3c
};
struct cPlant_e8d1e0 { };   // 0x00c3e260 (thiscall)
class cGamePlantView : public cSpatialObjectView {
public:
    __declspec(noinline) cGamePlantView();
    ~cGamePlantView();
    void UpdateEffectScale(cPlant_e8d1e0* pPlant);
    void HandleSimulationUpdate(void* pParam2, uint32_t nParam3);
    cGamePlantView* Create(cSpatialObject* pObject);
};
void* operator new(size_t nSize, void* pPlace);
void* GonzagoModelWorld(void* pFirst, void* pSecond);
void* GetEffectManager();
void* GetEffectSystem();
float GetPlantGrowth();
float GetPlantEffectScale();
void* GetPlantStage();
void SetModelEffect(cAnimatingCreature* pCreature, cAnimatingCreature* pModel);
void* CreateModelInstance(uint32_t nType, uint32_t nGroup, uint32_t nFlags);
void LoadModelFile(void* pModel);
void SetCreatureAttachments(cAnimatingCreature* pCreature, void* pModel);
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
    mpVftable = &gVtableGamePlant;
    ((AnimatedRef*)&mpAnimated)->Clear();
    *(PlantColor*)&mColor = PlantColor(0.0f, 1.0f, 0.0f);
    *(PlantModelKey*)&mKey = PlantModelKey(0xc602cd31, 0, 0x5c4fce4c);
    ((AnimatedRef*)&mpAnimated)->Reset();
    mpObjectLegacy = nullptr;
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

// @ 0x00e8d260
void cGamePlantView::HandleSimulationUpdate(void* pParam2, uint32_t nParam3)
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        return;
    if (mpObject == nullptr)
        return;

    void* pModel = mpObject->GetComponent(0xaeb336b4);
    if (pModel == nullptr)
        return;

    void* pPlant = GetPlantStage();
    if (pPlant != 0) {
        if (mpAnimated != nullptr && *(void**)((uint8_t*)pPlant + 0x53c) != (void*)mpAnimated) {
            void* pSystem = GetEffectSystem();
            if (pSystem != nullptr) {
                void* pManager = GetEffectManager();
                ((cDispatchObject*)pManager)->Call(0x3c, (void*)mpAnimated);
            }
            SetCreatureAttachments((cAnimatingCreature*)0, nullptr);
            if (mpAnimated != nullptr) {
                cAnimatingCreature* old = mpAnimated;
                mpAnimated = nullptr;
                ((cAnimatingCreature_s00a0_4d20*)old)->Release();
            }
        }

        if (mpAnimated == nullptr) {
            uint32_t aKey[4];
            aKey[0] = 0;
            aKey[1] = 0;
            aKey[2] = 0;
            aKey[3] = 0;
            void* pInstance = nullptr;
            if (*(int*)((uint8_t*)pPlant + 0x504) == 0) {
                pInstance = (void*)(*(uint8_t**)((uint8_t*)pPlant + 0x51c));
                void* pManager = GetEffectManager();
                pInstance = ((cDispatchObject*)pManager)->Call(0x38, pInstance, 0);
            } else {
                aKey[0] = *(uint32_t*)((uint8_t*)pPlant + 0x508);
                aKey[3] = *(uint32_t*)((uint8_t*)pPlant + 0x504);
                aKey[2] = *(uint32_t*)((uint8_t*)pPlant + 0x50c);
                if (aKey[3] == 0) {
                    pInstance = (void*)(*(uint8_t**)((uint8_t*)pPlant + 0x51c));
                    void* pManager = GetEffectManager();
                    pInstance = ((cDispatchObject*)pManager)->Call(0x38, pInstance, 0);
                } else {
                    void* pManager = GetEffectManager();
                    pInstance = ((cDispatchObject*)pManager)->Call(0x30, (void*)aKey);
                }
            }
            LoadModelFile(pInstance);
            if (mpAnimated == nullptr)
                return;
            CreateModelInstance(0, 0, 0);
            mpAnimated->mfEffectValue = GetPlantGrowth();
            SetCreatureAttachments(mpAnimated, pModel);
            SetModelEffect(mpAnimated, mpAnimated);
            void* pWorld = SP::GonzagoModelWorld();
            ((cDispatchObject*)pWorld)->Call(0xb4, (void*)mpAnimated, (uint32_t)0);
        }
        uint32_t* pParams = (uint32_t*)((cDispatchObject*)pModel)->Call(0x2c);
        mpAnimated->mPad000[0] = (uint8_t)pParams[0];
        mpAnimated->mPad000[1] = (uint8_t)pParams[1];
        mpAnimated->mPad000[2] = (uint8_t)(pParams[1] >> 8);
        mpAnimated->mPad000[3] = (uint8_t)(pParams[1] >> 16);
        mpAnimated->mPad000[4] = (uint8_t)(pParams[1] >> 24);
        mpAnimated->mfEffectValue = (float)pParams[2];

        float* pScale = (float*)((cDispatchObject*)pModel)->Call(0x30);
        mpAnimated->mPad000[5] = (uint8_t)pScale[0];
        mpAnimated->mPad000[6] = (uint8_t)pScale[1];
        mpAnimated->mPad000[7] = (uint8_t)pScale[2];
        mpAnimated->mPad000[8] = (uint8_t)pScale[3];
    }

    UpdateEffectScale((cPlant_e8d1e0*)pParam2);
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
