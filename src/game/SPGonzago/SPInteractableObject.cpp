// src/game/SPGonzago/SPInteractableObject.cpp -- migrated from slice(s) s00c3ee20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPInteractableObject.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cInteractableObject.h"
#include "cSPVector3.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cHitSphere.h"
#include "SP/cOrnament.h"
#include "SP/cSolarHitSphere.h"
#include "SP/cSpatialObject.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
extern "C" char g_1466c14[];
extern "C" char g_146c56c[];
extern "C" char g_146c774[];
extern "C" char g_146c790[];
extern "C" char g_146c7f8[];
extern "C" char g_146c820[];
extern "C" char g_146c8e4[];
extern "C" char g_146c8f0[];
extern "C" char g_1573a60[];
extern "C" char g_157a1f8[];
#include "SP/cEmpire.h"
#include "SP/cGameBundle.h"
#include <intrin.h>
extern float g_Zero15812d0;      // 0x015812d0
extern float g_Zero15812d4;      // 0x015812d4
extern float g_Zero15812d8;      // 0x015812d8
extern float g_Zero15812dc;      // 0x015812dc
extern float g_Zero15812e0;      // 0x015812e0
extern float g_kThreeTenths;     // 0x013eb8c8   0.3
extern float g_kTwoHundredths;   // 0x013ef580   0.02
extern float g_kSixTenths;       // 0x013ec4b0   0.6
extern float g_kFive;            // 0x01486110   5.0
extern float g_kTen;             // 0x01473c70   10.0
extern float g_kTwentyFive;      // 0x013ebc5c   25.0
extern float g_kFifty;           // 0x013f1cac   50.0
extern float g_kOne;             // 0x01485720   1.0
extern float g_f168df38;         // 0x0168df38
extern float g_f168df3c;         // 0x0168df3c
extern float g_f168df40;         // 0x0168df40
extern float g_f1581338;         // 0x01581338
extern float g_f15812f4;         // 0x015812f4
extern float g_f15812f8;         // 0x015812f8
extern float g_f13ec4b8;         // 0x013ec4b8  (epsilon)
extern float g_f13ec5b4;         // 0x013ec5b4
extern void* g_p157a1f8;         // 0x0157a1f8
extern void* g_p1573038;         // 0x01573038
extern uint8_t g_p146b998[];     // 0x0146b998  vtbl cGameBundle
extern uint8_t g_p146b984[];     // 0x0146b984
extern uint8_t g_p146b8c0[];     // 0x0146b8c0
extern uint8_t g_p146b8a0[];     // 0x0146b8a0
extern uint8_t g_p146ba68[];     // 0x0146ba68
extern uint8_t g_p146ba58[];     // 0x0146ba58
extern uint8_t g_p146bac0[];     // 0x0146bac0
extern void* g_p15816b8;         // 0x015816b8
extern const wchar_t g_wcGameBundleContainer[];  // 0x0146b874
extern uint8_t g_p16dda8c[];     // 0x016dda8c  background-sim manager global
extern float g_f168df28;         // 0x0168df28
extern float g_f168df2c;         // 0x0168df2c
extern float g_f168df30;         // 0x0168df30
#include <math.h>
#include "SP/cBehaviorTreeData.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPGameDataUFO.h"
#include <stdlib.h>
struct cInteractionTarget {  // defined in SPGonzago/InteractionTarget.cpp
    void FUN_00ac0520();  // 0x00ac0520
};
namespace SP {
struct Base0_00c3f9b0 {
    virtual void v0() = 0;
};
struct Base1_00c3f9b0 {
    virtual void v1() = 0;
};
struct cGameData_s00b1_81d0 : public Base0_00c3f9b0, public Base1_00c3f9b0 {  // defined in SPGonzago/SPGameData.cpp
    uint8_t mPad[0x34 - 8];
    cGameData_s00b1_81d0();                  // 0x00b18660
    bool Init(void* pData, int a, int b);    // 0x00b18400
    void DtorBody();  // 0x00b184c0
}; }
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int type) const;  // 0x00b18460
};
struct FieldVec;
struct VarListSerializer {  // defined in SPEngine/SPLoadSaveHelp.cpp
    int GetFields(FieldVec& fields);  // 0x00695960
};
struct cCombatant {  // defined in SPGonzago/SPCombatant.cpp
    ~cCombatant();  // 0x00bfcd00
};
struct Spatial;
extern "C" void __fastcall FUN_00c8a420(Spatial* pSpatial) throw(...);  // SPGonzago/SPSpatialObject.cpp
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream*, const unsigned int*, unsigned int, int); } }  // 0x0093aa70
using SP::cVarListSerializer;
using SP::cOrnament;
using SP::cHitSphere;

// unnamed retail callees and globals (address in the comment)
extern const void* sInteractableFields;

// ---- items of slice s00c3ee20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef() = 0;          // 0x00
    virtual void Release() = 0;         // 0x04
    virtual void v08() = 0;
    virtual void* Query(const void* pType) = 0;   // 0x0c
    virtual void v10() = 0;
};
class IOStream {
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
    virtual IOStream* GetStream();         // 0x20
    virtual void GetStream2();             // 0x24
    virtual void ReadBlock(void* pDest, uint nCount);   // 0x34
};
class ISerializer {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual bool Serialize(void* pData);
    virtual int GetFields(int nFlags);
    virtual IOStream* GetStream();
    virtual void ReadBlock(void* pDest, int nCount);
};
class cSpatialObject : public IRefCounted {
public:
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual Vec3* GetPosition() = 0;          // 0x2c
    virtual Vec3* GetDirection() = 0;         // 0x30
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual void v84() = 0;
    virtual void v88() = 0;
    virtual void v8c() = 0;
    virtual void v90() = 0;
    virtual void v94() = 0;
    virtual void v98() = 0;
    virtual void v9c() = 0;
    virtual void va0() = 0;
    virtual void va4() = 0;
    virtual void va8(int nState, int bA, int bB) = 0;   // 0xac
    virtual void* GetModel() = 0;                        // 0xb0
    virtual void vb4() = 0;
    virtual void vb8() = 0;
    virtual void vbc(int a) = 0;
    virtual void vc0() = 0;
    virtual bool vc4() = 0;

    Vec3 mPosition;                 // 0x04
    uint8_t mPad10[0x24];           // 0x10
    Vec3 mLocalExtentsMin;          // 0x34
    Vec3 mLocalExtentsMax;          // 0x40
    Vec3 mOriginalExtentsLower;     // 0x4c
    Vec3 mOriginalExtentsUpper;     // 0x58
    float mFootprintRadius;         // 0x64
    uint8_t mPad68[0x20];           // 0x68
    uint32_t mFlags;                // 0x88
    uint8_t mPad8c[0x18];           // 0x8c
    uint8_t mVisible;               // 0xa4
    uint8_t mHidden;                // 0xa5
    uint8_t mPadA6[0x87];           // 0xa6
    uint8_t mModelStateIndex;       // 0x12d
    uint8_t mPad12e[0x02];          // 0x12e
    uint8_t mModelReady;            // 0x130

    bool LoadModel(void* pModel);
    bool Write(void* pData);
};
class cGameData : public cSpatialObject {
public:
    bool Read(void* pData);
    bool Write(void* pData);
    bool Init(void* pData, int a, int b);
    int GetFieldValues(int nFlags);
    void RemoveOwner();
};
class cInteractableObject : public cGameData {
public:
    uint8_t mPad134[0x50];          // 0x134
    uint64_t mDefinitionWord;       // 0x184
    uint32_t mModelId;              // 0x18c
    uint32_t mOrnamentId;           // 0x190
    float mScale;                   // 0x194
    uint8_t mPad198[0x14];          // 0x198
    IRefCounted* mpOwner;           // 0x1ac
    uint32_t mEffectState;          // 0x1b0
    uint8_t mPad1b4[0x08];          // 0x1b4

    cInteractableObject();
    bool Write(void* pData);
    bool Read(void* pData);
    int GetFieldValues(int nFlags);
    void SetEffectId(int nEffectId);
    bool LoadModelChecked(void* pModel);
    void SetModelState(int nState, bool bForce);
    bool InitFromDefinition(void* pData, int a, uint flags);
    void Destroy();
    void Shutdown();
    void AttachEffect(void* pEffect);
    void ClearEffectState(void* pArg);
};
class cInteractiveOrnament : public cInteractableObject {
public:
    uint8_t mPad1bc[0x84];          // 0x1bc
    int mDestructedState;           // 0x240
    int mDestructedCount;           // 0x244
    int mDestructedStep;            // 0x248
    int mDestructedMax;             // 0x24c
    uint32_t mOrnamentFlags;        // 0x250
    uint8_t mOrnamentState;         // 0x254

    bool Write(void* pData);
    int SetNextDestructedState();
    void ShutdownOrnament();
    void AttachEffect(void* pEffect);
};
// Retail query views. Native construction puts the spatial base at +0x34;
// the generated class layout still places it at +0x2c. Only base conversion
// and direct game-data/spatial calls are needed here. The spatial view represents
// its vptr prefix only; no constructor, field access or sizeof uses this view.
typedef eastl::vector<SP::cField, eastl::sp_vector_allocator> InteractableFields;
namespace RetailInteractableObject {
class cGameData {
    uint32_t mStorage[0x34 / 4];
public:
    void* AsInterface(uint32_t type) { return ((cGameData_s00b1_8460*)this)->AsInterface(type); } // 0x00b18460
    bool Write(void* data); // 0x00b18590
    bool Read(void* data); // 0x00b18600
    int GetFieldValues(InteractableFields& fields); // 0x00b18420
};
class cSpatialObject {
    const void* mVTable;
public:
    bool Write(void* data) { return ((SP::cSpatialObject*)this)->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)data); } // 0x00c88a90
    bool Read(void* data); // 0x00c88b00
};
class cModel {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual void SetModelVariant(int variant); // 0xc4
};
// The spatial base's virtual interface (only the slots used here).
class cSpatialObjectView {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8();
    virtual int GetModelVariant(int state, int a, int b); // 0xac
    virtual cModel* GetModel();                           // 0xb0
};
class cInteractableObject : public cGameData, public cSpatialObject {
    uint8_t mPad38[0x12c - 0x38];
public:
    uint8_t mModelReady;      // 0x12c
    uint8_t mModelStateIndex; // 0x12d
    void SetModelState(int nState, bool bForce);
    cSpatialObjectView* Spatial() { return (cSpatialObjectView*)static_cast<cSpatialObject*>(this); }
    void* AsInterface(uint32_t type);
    bool Write(void* data);
    bool Read(void* data);
    int GetFieldValues(InteractableFields& fields);
};
}
void SetModelVariant(cSpatialObject* pObject, int nVariant, int bA, int bB);
void ShutdownMarkerExtras();
void FreeOrnamentMembers();
void FreeGameDataMembers();
void FreeInteractableInherited();
extern const void* sInteractableFields;
// ---- items of slice s00c3ee20 end

// helpers used by 0x00c3fc80 (InitFromDefinition)
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "EA/Variant.h"
namespace EA { namespace ResourceMan { extern "C" const Key& DefaultKey() throw(...); } }   // 0x006bb640
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, unsigned int id, bool& result);   // 0x00407190
bool GetPropertyAsKeyArray(const SP::cPropertyList* list, unsigned int id, int* count, EA::ResourceMan::Key** keys);   // 0x006a0ae0
extern "C" bool GetPropertyAsText(const SP::cPropertyList* list, unsigned int id, SP::cString* text) throw(...);   // 0x006a1360
namespace SP { SP::cTerrainSphere* ActiveTerrainSphere(); }   // 0x00f48aa0
#include "EA/Random/RandomLinearCongruential.h"
#include "Simulator/cSpatialObject.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// ---- items of slice s00c35810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_Zero15812d0;      // 0x015812d0
extern float g_Zero15812d4;      // 0x015812d4
extern float g_Zero15812d8;      // 0x015812d8
extern float g_Zero15812dc;      // 0x015812dc
extern float g_Zero15812e0;      // 0x015812e0
extern float g_kThreeTenths;     // 0x013eb8c8   0.3
extern float g_kTwoHundredths;   // 0x013ef580   0.02
extern float g_kSixTenths;       // 0x013ec4b0   0.6
extern float g_kFive;            // 0x01486110   5.0
extern float g_kTen;             // 0x01473c70   10.0
extern float g_kTwentyFive;      // 0x013ebc5c   25.0
extern float g_kFifty;           // 0x013f1cac   50.0
extern float g_kOne;             // 0x01485720   1.0
extern float g_f168df38;         // 0x0168df38
extern float g_f168df3c;         // 0x0168df3c
extern float g_f168df40;         // 0x0168df40
extern float g_f1581338;         // 0x01581338
extern float g_f15812f4;         // 0x015812f4
extern float g_f15812f8;         // 0x015812f8
extern float g_f13ec4b8;         // 0x013ec4b8  (epsilon)
extern float g_f13ec5b4;         // 0x013ec5b4
extern void* g_p157a1f8;         // 0x0157a1f8
extern void* g_p1573038;         // 0x01573038
extern uint8_t g_p146b998[];     // 0x0146b998  vtbl cGameBundle
extern uint8_t g_p146b984[];     // 0x0146b984
extern uint8_t g_p146b8c0[];     // 0x0146b8c0
extern uint8_t g_p146b8a0[];     // 0x0146b8a0
extern uint8_t g_p146ba68[];     // 0x0146ba68
extern uint8_t g_p146ba58[];     // 0x0146ba58
extern uint8_t g_p146bac0[];     // 0x0146bac0
extern float g_f168df38;         // 0x0168df38
extern float g_f168df3c;         // 0x0168df3c
extern float g_f168df40;         // 0x0168df40
extern void* g_p15816b8;         // 0x015816b8
extern const wchar_t g_wcGameBundleContainer[];  // 0x0146b874
extern uint8_t g_p16dda8c[];     // 0x016dda8c  background-sim manager global
extern float g_f168df28;         // 0x0168df28
extern float g_f168df2c;         // 0x0168df2c
extern float g_f168df30;         // 0x0168df30
// ---- items of slice s00c35810 end

// ---- items of slice s00c368c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- declarations for 0x00c36ae0 (attractor scan) ----
// ---- items of slice s00c368c0 end

// ---- items of slice s00c3daa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct FnB184c0 { };                      // 0x00b184c0 cGameData::~cGameData
struct FnAc0520 { };                      // 0x00ac0520
// ---- items of slice s00c3daa0 end

// @ 0x00c3f250
void cInteractableObject::Shutdown()
{
    ((cInteractionTarget*)((uint8_t*)this + 0x210))->FUN_00ac0520();
    ((cCombatant*)((uint8_t*)this + 0x148))->~cCombatant();
    *(uint32_t*)((uint8_t*)this + 0x144) = (int)g_1466c14;
    FUN_00c8a420((Spatial*)((uint8_t*)this + 0x70));
    *(uint32_t*)((uint8_t*)this + 0x34) = (int)g_146c56c;
    _ReadWriteBarrier();
    IRefCounted* pOwner = *(IRefCounted**)((uint8_t*)this + 0x6c);
    if (pOwner != nullptr)
        pOwner->Release();
    IRefCounted* pRef54 = *(IRefCounted**)((uint8_t*)this + 0x54);
    if (pRef54 != nullptr)
        pRef54->Release();
    IRefCounted* pRef50 = *(IRefCounted**)((uint8_t*)this + 0x50);
    if (pRef50 != nullptr)
        pRef50->Release();
    IRefCounted* pRef4c = *(IRefCounted**)((uint8_t*)this + 0x4c);
    if (pRef4c != nullptr)
        pRef4c->Release();
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();
}

// @ 0x00c3f850
void* RetailInteractableObject::cInteractableObject::AsInterface(uint32_t type)
{
    if (type != 0x01186577u)
        return type != 0x0398420du ? cGameData::AsInterface(type) : this;
    return static_cast<cSpatialObject*>(this);
}

// @ 0x00c3f890
bool cInteractableObject::LoadModelChecked(void* pModel)
{
    return cSpatialObject::LoadModel(pModel) ? true : false;
}

// @ 0x00c3f8b0
void RetailInteractableObject::cInteractableObject::SetModelState(int nState, bool bForce)
{
    if (((uint8_t)nState == mModelStateIndex) && !bForce)
        return;

    mModelStateIndex = (uint8_t)nState;
    if (mModelReady == 0)
        return;

    if (Spatial()->GetModel() != nullptr)
        Spatial()->GetModel()->SetModelVariant(Spatial()->GetModelVariant(nState, 1, 0));
}

struct SpatialObjS_s00b308f0 {
    virtual void vs() = 0;
    uint8_t mPad[0xc4 - 0x34 - 4];
    EA::ResourceMan::Key mModelKey;     // +0xc4 of the interactable object
    uint8_t mPadD0[0x108 - 0xd0];
    SpatialObjS_s00b308f0(); // 0x00c89630
};
struct Ptr10c_00c3f9b0 {
    void* p;
    Ptr10c_00c3f9b0() : p(0) { _ReadWriteBarrier(); }
};
class cInteractableObject_00c3f9b0 : public SP::cGameData_s00b1_81d0, public SpatialObjS_s00b308f0 {
public:
    void* m108;
    Ptr10c_00c3f9b0 m10c;
    uint32_t m110;
    uint32_t m114;
    SP::cString m118;
    uint8_t m12c;
    uint8_t m12d;

    cInteractableObject_00c3f9b0();
    bool InitFromDefinition(void* pData, int a, int b);
};

// @ 0x00c3f9b0 ??0cInteractableObject_00c3f9b0@@QAE@XZ
cInteractableObject_00c3f9b0::cInteractableObject_00c3f9b0()
    : m108(0), m110(0), m114(0), m12c(0), m12d(1)
{
}

cInteractableObject::cInteractableObject()
{
    mModelId = 0;
    mOrnamentId = 0;
    mScale = 0.0f;
    mEffectState = 0;
    mpOwner = nullptr;
    mDefinitionWord = 0;
    mPad198[0] = 0;
    mModelStateIndex = 1;
}

extern void* g_vtbl_0146ca90[];
extern void* g_vtbl_0146ca7c[];
extern void* g_vtbl_0146c9b8[];
// @ 0x00c3fa70
void cInteractableObject::Destroy()
{    struct VObj10c {
        virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
        virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
        virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
        virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
        virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
        virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
        virtual void v60() {}
        virtual void v64() {}
    };
    struct SelfLayout {
        void* vtbl0;
        void* vtbl4;
        uint8_t pad08[0x2c];
        void* spatialVtbl;
        uint8_t pad38[0xd0];
        IRefCounted* p108;
        VObj10c* p10c;
        uint8_t pad110[0x08];
        SP::cString sub118;
    };
    SelfLayout* self = (SelfLayout*)this;
    self->vtbl0 = g_vtbl_0146ca90;
    self->vtbl4 = g_vtbl_0146ca7c;
    self->spatialVtbl = g_vtbl_0146c9b8;
    self->sub118.~cString();
    if (self->p10c != nullptr)
        self->p10c->v64();
    if (self->p108 != nullptr)
        self->p108->Release();
    FUN_00c8a420((Spatial*)&self->spatialVtbl);
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();}

// @ 0x00c3fad0
void cInteractableObject::ClearEffectState(void* pArg)
{    (void)pArg;
    *(volatile uint32_t*)((uint8_t*)this + 0x84) &= ~0x100u;
    IRefCounted* pOld = *(IRefCounted* volatile*)((uint8_t*)this + 0x108);
    if (pOld != nullptr) {
        *(IRefCounted**)((uint8_t*)this + 0x108) = nullptr;
        pOld->Release();
    }
}

extern "C" SP::cDataSerializerGeneric gInteractableSerializerList[]; // 0x01573ee8
struct InteractableStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual IOStream* GetStream(); // slot 6
};
struct InteractableArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual InteractableStreamHolder* GetStreamHolder(); // slot 8
};

extern "C" SP::cDataSerializerGeneric gInteractableSpatialSerializerList[]; // 0x0157a1f8

// @ 0x00c3f920
int RetailInteractableObject::cInteractableObject::GetFieldValues(InteractableFields& fields)
{
    SP::cVarListSerializer spatial((char*)this + sizeof(cGameData), gInteractableSpatialSerializerList, 0x1a80d26);
    int count = ((VarListSerializer*)&spatial)->GetFields((FieldVec&)fields);
    count += cGameData::GetFieldValues(fields);
    SP::cVarListSerializer own(this, gInteractableSerializerList, 0x1a80d26);
    return ((VarListSerializer*)&own)->GetFields((FieldVec&)fields) + count;
}

// @ 0x00c3fb00
bool RetailInteractableObject::cInteractableObject::Write(void* data)
{
    InteractableStreamHolder* __restrict holder = ((InteractableArchive*)data)->GetStreamHolder();
    unsigned int type = 0x398420d;
    IOStream* stream = holder->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)stream, &type, 1, 0);
    bool ok;
    if (cSpatialObject::Write(data) && cGameData::Write(data))
        ok = true;
    else
        ok = false;
    SP::cVarListSerializer serializer(this, gInteractableSerializerList, 0x1a80d26);
    if (ok) {
        if (serializer.Serialize(*(SP::cIObjectDatabaseOStream*)data))
            return true;
    }
    return false;
}

// @ 0x00c3fba0
bool RetailInteractableObject::cInteractableObject::Read(void* data)
{
    InteractableStreamHolder* __restrict holder = ((InteractableArchive*)data)->GetStreamHolder();
    uint32_t type;
    IOStream* stream = holder->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&type, 1, 0);
    bool ok;
    if (cSpatialObject::Read(data) && cGameData::Read(data))
        ok = true;
    else
        ok = false;
    SP::cVarListSerializer serializer(this, gInteractableSerializerList, 0x1a80d26);
    if (ok) {
        if (serializer.Serialize(*(SP::cIObjectDatabaseIStream*)data))
            return true;
    }
    return false;
}

static const unsigned short kTypeKey = 0x20;   // the type id of a resource key in an EA::Variant
static __forceinline const void* GetData(const EA::Variant& value)
{
    if (value.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return *(const void* const*)&value;
    return value.mTypeId ? &value : 0;
}
static __forceinline const EA::ResourceMan::Key& GetKeyValue(const EA::Variant& value)
{
    if (value.mTypeId == kTypeKey || value.mTypeId == EA::Variant::kTypeVoid)
        return *(const EA::ResourceMan::Key*)GetData(value);
    return EA::ResourceMan::DefaultKey();
}
static __forceinline bool ReadBool(const SP::cPropertyList* list, unsigned int id, bool& result)
{
    const EA::Variant* value;
    if (list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeBool) {
        result = *value->GetBool();
        return true;
    }
    return false;
}
static __forceinline bool ReadInt(const SP::cPropertyList* list, unsigned int id, uint32_t& result)
{
    const EA::Variant* value;
    if (list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeInt32) {
        result = *value->GetInt();
        return true;
    }
    return false;
}

// @ 0x00c3fc80
// Takes the model, the flags and the name of an interactable object from its definition.  A definition may ask for one of
// the planet's own models: then the model is picked at random from the list the planet's definition has for the kind.
bool cInteractableObject_00c3f9b0::InitFromDefinition(void* pData, int a, int b)
{
    if (Init(pData, a, b)) {
        const SP::cPropertyList* const definition = *(const SP::cPropertyList**)((uint8_t*)pData + 0xc);
        if (definition->HasProperty(0x2e9c0dc)) {
            mModelKey = GetKeyValue(definition->GetProperty(0x2e9c0dc));
            ReadBool(definition, 0x5309c7d, *(bool*)&m12c);

            bool fromPlanet = false;
            if (ReadBool(definition, 0x67364ba, fromPlanet) && fromPlanet) {
                SP::cPropertyList* planet = 0;
                if (SP::cTerrainSphere* const sphere = SP::ActiveTerrainSphere())
                    planet = sphere->GetDefinition();
                bool second = false;
                GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)definition, 0x3d08e15, second);
                int count = 0;
                EA::ResourceMan::Key* keys = 0;
                GetPropertyAsKeyArray(planet, second ? 0x6735ed4 : 0x6735ee5, &count, &keys);
                if (count > 0)
                    mModelKey = keys[SP::sMathRandom.RandomUint32Uniform(count)];
            }

            ReadInt(definition, 0x1a85fc9d, m114);
            GetPropertyAsText(definition, 0x738fe71, &m118);
            return true;
        }
    }
    return false;
}

struct il2c_vc0_s00c3fe70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc1_s00c3fe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c3fe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c3fe70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc4_s00c3fe70 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c3fe70
void cInteractiveOrnament::ShutdownOrnament()
{
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 208);
    int t1005 = 0;
    if (t1003 != t1005) {
        *(int*)((char*)t1002 + 208) = t1005;
        int t1006 = *(int*)((char*)t1003 + 64);
        if (t1006 > 1) {
            *(int*)((char*)t1003 + 64) = (t1006 - 1);
        } else {
            unsigned char t1013 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1003 + 4) >> 31) & (unsigned char)1);
            ((il2c_vc0_s00c3fe70*)*(int*)t1003)->s92(t1003, (unsigned char)t1013);
        }
    }
    int t1020 = *(int*)((char*)t1002 + 212);
    if (t1020 != t1005) {
        *(int*)((char*)t1002 + 212) = t1005;
        ((il2c_vc1_s00c3fe70*)t1020)->s1();
    }
    int t1026 = *(int*)((char*)t1002 + 264);
    if (t1026 != t1005) {
        *(int*)((char*)t1002 + 264) = t1005;
        ((il2c_vc2_s00c3fe70*)t1026)->s1();
    }
    int t1032 = *(int*)((char*)t1002 + 268);
    if (t1032 != t1005) {
        *(int*)((char*)t1002 + 268) = t1005;
        ((il2c_vc3_s00c3fe70*)t1032)->s25();
    }
    int t1038 = *(int*)((char*)t1002 + 44);
    if (t1038 != t1005) {
        *(int*)((char*)t1002 + 44) = t1005;
        ((il2c_vc4_s00c3fe70*)t1038)->s1();
    }
    ((Simulator::cSpatialObject*)(t1002 + 52))->sub_b2e0();
}

namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }   // 0x0059c190
struct il2c_so3_s00c3ff10 { int m0; int m1; int m2; };
struct il2c_vc2_s00c3ff10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44();
};
struct il2c_vc3_s00c3ff10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44();
};
struct il2c_vc4_s00c3ff10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43(int, int, int);
};
struct il2c_gm5_s00c3ff10 { void m(unsigned int); };
typedef void (il2c_gm5_s00c3ff10::*il2c_gp5_s00c3ff10)(unsigned int);
struct il2c_vc7_s00c3ff10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc8_s00c3ff10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc9_s00c3ff10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc11_s00c3ff10 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};

extern "C" unsigned char g_0168e628[];
extern "C" float g_0168e64c;
extern "C" float g_0168e650;
extern "C" float g_0168e654;
struct S1_00c3ff10 {
    virtual void v0();
    virtual void v1();
};
struct S2_00c3ff10 {
    int f_0;
};
struct S3_00c3ff10 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
struct S4_00c3ff10 {
        char pad_0[132];
    S2_00c3ff10 f_84;
    char pad_88[29];
    unsigned char f_a5;
    char pad_a6[98];
    S1_00c3ff10* f_108;
    char pad_10c[4];
    int f_110;
    char pad_114[24];
    unsigned char f_12c;
    unsigned char f_12d;
};
// @ 0x00c3ff10
void cInteractiveOrnament::AttachEffect(void* pEffect)
{
    S4_00c3ff10* self = (S4_00c3ff10*)this;
    S1_00c3ff10* arg1 = (S1_00c3ff10*)pEffect;
    int t1008;
    int t1038;
    int t1043;
    int n1;
    il2c_vc7_s00c3ff10* obj1;
    S3_00c3ff10* obj2;
    il2c_vc7_s00c3ff10* obj3;
    S3_00c3ff10* obj4;
    self->f_a5 = 1;
    S2_00c3ff10* op1 = &self->f_84;
    op1->f_0 |= 256;
    t1008 = (int)self + 52;
    S1_00c3ff10* obj5 = self->f_108;
    if (arg1 != obj5) {
        if (arg1 != 0) {
            arg1->v0();
        }
        self->f_108 = arg1;
        if (obj5 != 0) {
            obj5->v1();
        }
    }
    self->f_12d = 0;
    if (self->f_12c != 0) {
        if (((il2c_vc2_s00c3ff10*)t1008)->s44() != 0) {
            S2_00c3ff10* obj6 = (S2_00c3ff10*)((il2c_vc3_s00c3ff10*)t1008)->s44();
            t1038 = obj6->f_0 + 196;
            t1043 = (int)obj6;
            (((il2c_gm5_s00c3ff10*)(t1043))->*(*(il2c_gp5_s00c3ff10*)&(*(int*)((char*)(t1038)))))((unsigned int)(((int)((il2c_vc4_s00c3ff10*)(((int)(t1008))))->s43((int)((int)0), (int)((int)1), (int)((int)0)))));
        }
    }
    switch ((unsigned int)(self->f_110 + -1)) {
        int x4;
      case 1:
        return;
      case 2:
        n1 = 1076773976;
        do {
            break;
          case 4:
            n1 = -1511345877;
            break;
          case 5:
            n1 = -1877674823;
            break;
          case 3:
            n1 = 1797459630;
            break;
          case 0:
            n1 = -2099688243;
        } while (0);
        *&x4 = 0;
        obj1 = (il2c_vc7_s00c3ff10*)SP::EffectsManager();
        obj2 = (S3_00c3ff10*)x4;
        obj3 = obj1;
        if (obj2 != 0) {
            S3_00c3ff10* r1053 = (S3_00c3ff10*)x4;
            *&x4 = 0;
            if (r1053 != 0) {
                r1053->v1();
            }
        }
        if ((unsigned char)obj3->s11(n1, 0, (int)&x4) != 0) {
            int buf1[9];
            int buf2[14];
            *(unsigned short*)&buf2[0] = 0;
            *(unsigned short*)((char*)&buf2 + 2) = 0;
            *(float*)&buf2[1] = g_0168e64c;
            *(float*)&buf2[2] = g_0168e650;
            *(float*)&buf2[3] = g_0168e654;
            *(float*)&buf2[4] = 1.0f;
            ((rw::math::fpu::Matrix33Template<float, 0>*)&buf2[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_0168e628);
            *(il2c_so3_s00c3ff10*)((char*)&buf2 + 4) = *(il2c_so3_s00c3ff10*)((il2c_vc8_s00c3ff10*)t1008)->s11();
            *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 4;
            int n2 = 1;
            *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n2;
            ((void (__cdecl*)(void*, int))&SP::Matrix3FromQuaternion)(&buf1, ((il2c_vc9_s00c3ff10*)t1008)->s12());
            memcpy((void*)&buf2[5], (void*)&buf1, (unsigned int)36);
            S3_00c3ff10* obj7 = (S3_00c3ff10*)x4;
            *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 2;
            *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n2;
            obj7->v6((int)&buf2);
            ((il2c_vc11_s00c3ff10*)x4)->s2(0);
        }
        obj4 = (S3_00c3ff10*)x4;
        if (obj4 != 0) {
            obj4->v1();
        }
      default:
        return;
    }
}
