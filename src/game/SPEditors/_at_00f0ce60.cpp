// cl 15.00.  /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
// Kept apart from _at_00f00000.cpp: the property readers and vector helpers are declared noalias here, because retail
// keeps values in registers over their calls and lets their results share stack slots.
#include "game/types.h"
#include "cSPUILayout.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/EastlStandIns.h"
#include "SP/TerrainPaintViews.h"

void operator delete[](void*);                                                       // 0x00f47380
extern "C" void* gpGlobalUI;                                                         // 0x016c7aa4
namespace SP {
cIPropertyManager* PropertyManager();                                                // 0x0067de30
bool GetPropertyAsVector4(const cPropertyList* list, unsigned int id, cSPVector4* dst);                       // 0x006a1160
bool GetFloatProperty(const cPropertyList* list, unsigned int id, float& result);    // 0x0040cf10
bool GetPropertyAsFloatArray(const cPropertyList* list, unsigned int id, int* count, float** values);         // 0x006a08b0
extern "C" bool GetPropertyAsVector3(const cPropertyList* list, unsigned int id, cSPVector3* dst) throw(...);   // 0x006a1110
extern "C" bool GetPropertyAsVector3Array_006a0990(const cPropertyList* list, uint32_t id, int* count, float** values) throw(...);   // 0x006a0990
}
class cPropertyList_s00dd_85c0;
__declspec(noalias) bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t propertyID, bool& result);   // 0x00407190
bool GetPropertyAsKeys(const SP::cPropertyList* list, unsigned int key, int* count, EA::ResourceMan::Key** keys);   // 0x006a0ae0

// The vector functions, under the names their own files give them.
struct D_004548d0 { __declspec(noalias) void FUN_004548d0(int count); };             // 0x004548d0 vector<Key>::resize
struct Point_s00a17b00;
struct PointVector_s00a17b00 {
    __declspec(noalias) void DoAssignFromIterator(const Point_s00a17b00* first, const Point_s00a17b00* last, int tag);   // 0x00a17b00
};
struct AutoRefVector { void Resize4F(unsigned int count); };                         // 0x004afc80 vector<float>::resize
struct V_00473810 { void FUN_00473810(unsigned int count); };                        // 0x00473810 vector<cSPVector3>::resize
struct TripleVector_004e19a0 { void F(); };                                          // 0x00540520 ~vector<cSPVector3>
struct C_004e1bf0 { void FUN_004e1bf0(); };                                          // 0x004e1bf0 ~vector<float>
struct Vec12;
struct FalseTag;
struct Vec12Vector { void DoAssign(const Vec12* first, const Vec12* last, const FalseTag& tag); };   // 0x0056fee0

struct TerraformState_s00f32240 {
    void setRampEnabled(int enabled);                    // 0x00f31c20
    void setExtentU(unsigned int extent);                // 0x00f31c40
    void setExtentV(unsigned int extent);                // 0x00f31cb0
    void setScaleB(int scale);                           // 0x00f31d20
    void setScaleA(int scale);                           // 0x00f31d50
    void setCC(float value);                             // 0x00f31d80
    void setD0(float value);                             // 0x00f31de0
    void fit(float value);                               // 0x00f32240
};
namespace s00f373a0 { struct SPObj { void f374a0(void* models); }; }                 // 0x00f374a0
extern "C" void FUN_00f31ea0();                                                      // 0x00f31ea0
extern "C" void __fastcall FUN_00f34560(char* self, int);                            // 0x00f34560

struct TerrainSphere {
    void Reset() { ((s00f338c0::cTerrainSphere*)this)->ResetCurrent(); }
    void Refresh() { ((s00f338c0::cTerrainSphere*)this)->UpdateTerrainState(1); }
    TerraformState_s00f32240* State() { return (TerraformState_s00f32240*)this; }
    cTerrainSphereView_s00f32030* Ramp() { return (cTerrainSphereView_s00f32030*)this; }
    void Notify() { ((void (__fastcall*)(void*))(void*)&FUN_00f31ea0)(this); }
    void Update() { ((void (__fastcall*)(void*))(void*)&FUN_00f34560)(this); }
};

struct AssignTag { AssignTag() {} };                     // eastl's empty iterator tag, copied to the stack by each call
template <class T> struct PaintVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    PaintVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct PaintKeys : PaintVector<EA::ResourceMan::Key> {
    typedef void (PointVector_s00a17b00::*AssignFn)(const void* first, const void* last, AssignTag tag);
    ~PaintKeys() {
        for (EA::ResourceMan::Key* it = mpBegin; it != mpEnd; ++it) {}
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
struct PaintHeights : PaintVector<float> {
    typedef void (eastl::vector_s004c_f770<eastl::Word32>::*AssignFn)(const void* first, const void* last, AssignTag tag);
    ~PaintHeights() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }
};
struct PaintColors : PaintVector<cSPVector3> {
    typedef void (Vec12Vector::*AssignFn)(const void* first, const void* last, AssignTag tag);
    ~PaintColors() { ((TripleVector_004e19a0*)this)->F(); }
};
struct PaintRamp { float pointA[3], pointB[3], stop3[3], stop2[3]; };

// Reads a key array property into a vector.
#define READ_KEYS(properties, id, keys) \
    int keys##Count = 0; EA::ResourceMan::Key* keys##Data = 0; \
    GetPropertyAsKeys(properties, id, &keys##Count, &keys##Data); \
    ((D_004548d0*)&keys)->FUN_004548d0(keys##Count); \
    (((PointVector_s00a17b00*)&keys)->*(PaintKeys::AssignFn)&PointVector_s00a17b00::DoAssignFromIterator)(keys##Data, keys##Data + keys##Count, AssignTag())

__forceinline uint32_t FirstInstance(const PaintKeys& keys)
{
    uint32_t instance = 0;
    if (keys.size())
        instance = keys.mpBegin[0].mInstance;
    return instance;
}

struct PaintItemBase { virtual void Unknown00(); char mBase04[0x1c]; };
struct PaintMessageHandler { virtual bool HandleMessage(unsigned int messageID, void* message); };
struct PaletteItemOneClickPaint : PaintItemBase, PaintMessageHandler {
    EA::AutoRefCount<cSPUILayout> mLayout;               // +0x24
    uint32_t mInstanceID;                                // +0x28
    uint32_t mTypeID;                                    // +0x2c
    uint32_t mGroupID;                                   // +0x30
    virtual bool HandleMessage(unsigned int messageID, void* message);
};
struct PaintWindow {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78();
    virtual void SetFlag(int flag, bool on);             // +0x7c
};

// @ 0x00f0ce60
// Applies the item's one-click paint to the terrain when the item itself was picked.
bool PaletteItemOneClickPaint::HandleMessage(unsigned int messageID, void* message)
{
    if (messageID == 0x743b6fa) {
        PaintWindow* const highlight = (PaintWindow*)mLayout->FindWindowByID(0x743bb80, true);
        if (highlight)
            highlight->SetFlag(1, message == this);
        if (message == this) {
            TerrainSphere* const sphere = *(TerrainSphere**)((char*)gpGlobalUI + 0x18);
            if (sphere) {
                bool usesRamp = false;
                PaintKeys models, effects;
                EA::AutoRefCount<SP::cPropertyList> properties;
                if (SP::PropertyManager()->GetPropertyList(mInstanceID, mGroupID, properties.AsPPTypeParam()) && properties) {
                    GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)properties.get(), 0x7b18058, usesRamp);
                    cSPVector3 range;
                    cSPVector4 levels;
                    SP::GetPropertyAsVector3(properties, 0x3a23f98, &range);
                    { float unused; SP::GetFloatProperty(properties, 0x7163782e, unused); }
                    READ_KEYS(properties, 0x4e13cb7, models);
                    READ_KEYS(properties, 0x40cf84f, effects);

                    sphere->Reset();
                    if (range.x >= 0.0f) sphere->State()->fit(range.x);
                    if (range.y >= 0.0f) sphere->State()->setCC(range.y);
                    if (range.z >= 0.0f) sphere->State()->setD0(range.z);
                    if (!usesRamp) {
                        sphere->State()->setRampEnabled(0);
                        SP::GetPropertyAsVector4(properties, 0xf20664ef, &levels);
                        if (levels.x >= 0.0f) sphere->State()->setExtentU((unsigned int)levels.x);
                        if (levels.y >= 0.0f) sphere->State()->setExtentV((unsigned int)levels.y);
                        if (levels.z >= 0.0f) sphere->State()->setScaleB((unsigned int)levels.z);
                        if (levels.w >= 0.0f) sphere->State()->setScaleA((unsigned int)levels.w);
                        sphere->Refresh();
                        sphere->State()->setRampEnabled(1);
                    } else {
                        PaintRamp ramp;
                        int heightCount = 0, colorCount = 0;
                        float* heightData = 0;
                        float* colorData = 0;
                        PaintHeights heights;
                        PaintColors colors;
                        SP::GetPropertyAsVector3(properties, 0xb6929c95, (cSPVector3*)ramp.pointA);
                        SP::GetPropertyAsVector3(properties, 0xb6929c94, (cSPVector3*)ramp.pointB);
                        SP::GetPropertyAsVector3(properties, 0x968c496b, (cSPVector3*)ramp.stop3);
                        SP::GetPropertyAsVector3(properties, 0x968c496a, (cSPVector3*)ramp.stop2);
                        SP::GetPropertyAsVector3Array_006a0990(properties, 0xb6929c93, &colorCount, &colorData);
                        SP::GetPropertyAsFloatArray(properties, 0xb6929c92, &heightCount, &heightData);
                        ((AutoRefVector*)&heights)->Resize4F(heightCount);
                        (((eastl::vector_s004c_f770<eastl::Word32>*)&heights)->*(PaintHeights::AssignFn)&eastl::vector_s004c_f770<eastl::Word32>::DoAssignFromIterator<const eastl::Word32*>)
                            (heightData, heightData + heightCount, AssignTag());
                        ((V_00473810*)&colors)->FUN_00473810(colorCount);
                        (((Vec12Vector*)&colors)->*(PaintColors::AssignFn)&Vec12Vector::DoAssign)(colorData, colorData + colorCount * 3, AssignTag());
                        sphere->State()->setRampEnabled(1);
                        sphere->Ramp()->SetPointA((const RampPoint&)ramp.pointA);
                        sphere->Ramp()->SetPointB((const RampPoint&)ramp.pointB);
                        sphere->Ramp()->SetStop2((const RampPoint&)ramp.stop2);
                        sphere->Ramp()->SetStop3((const RampPoint&)ramp.stop3);
                        ((s00f338c0::cTerrainSphere*)sphere)->SetTerrainVectors((s00f338c0::FloatVector*)&heights, (s00f338c0::Vector3Vector*)&colors);
                    }
                    ((s00f373a0::SPObj*)sphere)->f374a0(&models);
                    ((cEditor_s00f355b0*)sphere)->SetField(FirstInstance(effects));
                    sphere->Notify();
                    sphere->Update();
                }
                return true;
            }
        }
    }
    return false;
}
