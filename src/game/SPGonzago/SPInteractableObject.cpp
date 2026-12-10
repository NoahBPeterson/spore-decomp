// src/game/SPGonzago/SPInteractableObject.cpp -- migrated from slice(s) s00c3ee20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPInteractableObject.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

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
extern "C" void FUN_013c3880();
extern "C" char g_1466c14[];
extern "C" char g_146c56c[];
extern "C" char g_146c6ec[];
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
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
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
void ReadInt32(IOStream* pStream, void* pDest, int nCount, int bFlag);
void WriteUint32(IOStream* pStream, void* pSource, int nCount, int bFlag);
class cSpatialObject : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual Vec3* GetPosition();          // 0x2c
    virtual Vec3* GetDirection();         // 0x30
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
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8(int nState, int bA, int bB);   // 0xac
    virtual void* GetModel();                        // 0xb0
    virtual void vb4();
    virtual void vb8();
    virtual void vbc(int a);
    virtual void vc0();
    virtual bool vc4();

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
void* EffectsManager();                                 // 0x0067ddd0
void* __cdecl Matrix3FromQuaternion(void* pOut, const void* pQuat);   // 0x0059c190
struct Matrix3_s00c3_ff10 {
    float m[9];
    Matrix3_s00c3_ff10& Assign(const Matrix3_s00c3_ff10& o);   // 0x0041cb40
};
extern "C" Vec3 g_168e64c;                              // 0x0168e64c  default effect offset
extern "C" Matrix3_s00c3_ff10 g_168e628;                // 0x0168e628  identity
struct EffectTransform_s00c3_ff10 {                     // layout of cSPTransform
    uint16_t mFlags;                                    // +0x00
    uint16_t mModificationCount;                        // +0x02
    Vec3 mTranslation;                                  // +0x04
    float mScale;                                       // +0x10
    Matrix3_s00c3_ff10 mRotation;                       // +0x14
};
class IEffectInstance_s00c3_ff10 {
public:
    virtual void AddRef();                              // 0x00
    virtual void Release();                             // 0x04
    virtual void Start(int nFlags);                     // 0x08
};
class IEffectTarget_s00c3_ff10 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void SetTransform(const EffectTransform_s00c3_ff10* pTransform);   // 0x18
};
class IEffectsManager_s00c3_ff10 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateEffect(uint32_t nEffectId, int nFlags, IEffectInstance_s00c3_ff10** ppInstance);   // 0x2c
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
    void* AsInterface(uint32_t type); // 0x00b18460, thiscall, ret 4
    bool Write(void* data); // 0x00b18590
    bool Read(void* data); // 0x00b18600
    int GetFieldValues(InteractableFields& fields); // 0x00b18420
};
class cSpatialObject {
    const void* mVTable;
public:
    bool Write(void* data); // 0x00c88a90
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
    virtual void v20(); virtual void v24(); virtual void v28(); virtual const float* GetPosition();
    virtual const float* GetRotation(); virtual void v34(); virtual void v38(); virtual void v3c();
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
    uint8_t mPad38[0x84 - 0x38];
public:
    uint32_t mFlags;          // 0x84
private:
    uint8_t mPad88[0xa5 - 0x88];
public:
    uint8_t mHidden;          // 0xa5
private:
    uint8_t mPadA6[0x108 - 0xa6];
public:
    IRefCounted* mpEffectRef; // 0x108
    uint8_t mPad10c[4];
    int mEffectKind;          // 0x110
private:
    uint8_t mPad114[0x12c - 0x114];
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
struct FnB184c0 { void __thiscall f(); };                      // 0x00b184c0 cGameData::~cGameData
struct FnBfcd00 { void __thiscall f(); };                      // 0x00bfcd00
struct FnAc0520 { void __thiscall f(); };                      // 0x00ac0520
struct FnC8a420 { void __thiscall f(); };                      // 0x00c8a420
// ---- items of slice s00c3daa0 end

// @ 0x00c3f250
void cInteractableObject::Shutdown()
{
    ((FnAc0520*)((uint8_t*)this + 0x210))->f();
    ((FnBfcd00*)((uint8_t*)this + 0x148))->f();
    *(uint32_t*)((uint8_t*)this + 0x144) = (int)g_1466c14;
    ((FnC8a420*)((uint8_t*)this + 0x70))->f();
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
    ((FnB184c0*)this)->f();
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

struct Base0_00c3f9b0 {
    virtual void v0();
};
struct Base1_00c3f9b0 {
    virtual void v1();
};
struct cGameData_00c3f9b0 : public Base0_00c3f9b0, public Base1_00c3f9b0 {
    uint8_t mPad[0x34 - 8];
    cGameData_00c3f9b0(); // 0x00b18660
};
struct cSpatialObject_00c3f9b0 {
    virtual void vs();
    uint8_t mPad[0x108 - 0x34 - 4];
    cSpatialObject_00c3f9b0(); // 0x00c89630
};
struct Ptr10c_00c3f9b0 {
    void* p;
    Ptr10c_00c3f9b0() : p(0) { _ReadWriteBarrier(); }
};
struct Sub118_00c3f9b0 {
    uint8_t mData[0x14];
    Sub118_00c3f9b0(); // 0x006b5060
};
class cInteractableObject_00c3f9b0 : public cGameData_00c3f9b0, public cSpatialObject_00c3f9b0 {
public:
    void* m108;
    Ptr10c_00c3f9b0 m10c;
    uint32_t m110;
    uint32_t m114;
    Sub118_00c3f9b0 m118;
    uint8_t m12c;
    uint8_t m12d;

    cInteractableObject_00c3f9b0();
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
struct InteractableDtorHelper_00c3fa70 {
    void FUN_00c8a420();
    void FUN_00b184c0();
};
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
        union {
            void* spatialVtbl;
            InteractableDtorHelper_00c3fa70 spatial;
        };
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
    self->spatial.FUN_00c8a420();
    ((InteractableDtorHelper_00c3fa70*)this)->FUN_00b184c0();}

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

extern SP::cDataSerializerGeneric gInteractableSerializerList[]; // 0x01573ee8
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

extern SP::cDataSerializerGeneric gInteractableSpatialSerializerList[]; // 0x0157a1f8

// @ 0x00c3f920
int RetailInteractableObject::cInteractableObject::GetFieldValues(InteractableFields& fields)
{
    SP::cVarListSerializer spatial((char*)this + sizeof(cGameData), gInteractableSpatialSerializerList, 0x1a80d26);
    int count = spatial.GetFields(fields);
    count += cGameData::GetFieldValues(fields);
    SP::cVarListSerializer own(this, gInteractableSerializerList, 0x1a80d26);
    return own.GetFields(fields) + count;
}

// @ 0x00c3fb00
bool RetailInteractableObject::cInteractableObject::Write(void* data)
{
    InteractableStreamHolder* __restrict holder = ((InteractableArchive*)data)->GetStreamHolder();
    uint32_t type = 0x398420d;
    IOStream* stream = holder->GetStream();
    WriteUint32(stream, &type, 1, 0);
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
    ReadInt32(stream, &type, 1, 0);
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

// @ 0x00c3fe70
void cInteractiveOrnament::ShutdownOrnament()
{
    IRefCounted* pCounted = (IRefCounted*)((uint8_t*)this + 0xd0);
    if (*(uint32_t*)((uint8_t*)this + 0xd0) != 0) {
        *(uint32_t*)((uint8_t*)this + 0xd0) = 0;
        uint32_t* pState = (uint32_t*)((uint8_t*)this + 0xd0);
        (void)pState;
        (void)pCounted;
    }
    if (*(IRefCounted**)((uint8_t*)this + 0xd4) != nullptr) {
        IRefCounted* pOld = *(IRefCounted**)((uint8_t*)this + 0xd4);
        *(IRefCounted**)((uint8_t*)this + 0xd4) = nullptr;
        pOld->Release();
    }
    if (*(IRefCounted**)((uint8_t*)this + 0x108) != nullptr) {
        IRefCounted* pOld = *(IRefCounted**)((uint8_t*)this + 0x108);
        *(IRefCounted**)((uint8_t*)this + 0x108) = nullptr;
        pOld->Release();
    }
    if (*(IRefCounted**)((uint8_t*)this + 0x10c) != nullptr) {
        IRefCounted* pOld = *(IRefCounted**)((uint8_t*)this + 0x10c);
        *(IRefCounted**)((uint8_t*)this + 0x10c) = nullptr;
        pOld->Release();
    }
    if (mpOwner != nullptr) {
        mpOwner->Release();
        mpOwner = nullptr;
    }
    ShutdownMarkerExtras();
}

// @ 0x00c3ff10
void cInteractiveOrnament::AttachEffect(void* pEffect)
{
    RetailInteractableObject::cInteractableObject* self = (RetailInteractableObject::cInteractableObject*)this;
    self->mHidden = 1;
    self->mFlags |= 0x100;

    IRefCounted* pOldRef = self->mpEffectRef;
    if (pEffect != (void*)pOldRef) {
        if (pEffect != nullptr)
            ((IRefCounted*)pEffect)->AddRef();
        self->mpEffectRef = (IRefCounted*)pEffect;
        if (pOldRef != nullptr)
            pOldRef->Release();
    }

    RetailInteractableObject::cSpatialObjectView* pSpatial = self->Spatial();
    self->mModelStateIndex = 0;
    if (self->mModelReady != 0 && pSpatial->GetModel() != nullptr) {
        RetailInteractableObject::cModel* pModel = pSpatial->GetModel();
        pModel->SetModelVariant(pSpatial->GetModelVariant(0, 1, 0));
    }

    uint32_t nEffectId;
    switch (self->mEffectKind) {
    case 1:
        nEffectId = 0x82d94ccd;
        break;
    case 3:
        nEffectId = 0x402e4458;
        break;
    case 4:
        nEffectId = 0x6b230eae;
        break;
    case 5:
        nEffectId = 0xa5eab12b;
        break;
    case 6:
        nEffectId = 0x9014f4b9;
        break;
    default:
        return;
    }

    IEffectInstance_s00c3_ff10* pInstance = nullptr;
    IEffectsManager_s00c3_ff10* pEffects = (IEffectsManager_s00c3_ff10*)EffectsManager();   // 0x0067ddd0
    if (pInstance != nullptr) {
        IEffectInstance_s00c3_ff10* pStale = pInstance;
        pInstance = nullptr;
        pStale->Release();
    }
    if (pEffects->CreateEffect(nEffectId, 0, &pInstance)) {
        EffectTransform_s00c3_ff10 transform;
        transform.mTranslation.mX = g_168e64c.mX;
        transform.mTranslation.mY = g_168e64c.mY;
        transform.mTranslation.mZ = g_168e64c.mZ;
        transform.mFlags = 0;
        transform.mModificationCount = 0;
        transform.mScale = 1.0f;
        transform.mRotation.Assign(g_168e628);                    // 0x0041cb40
        const float* pPosition = pSpatial->GetPosition();
        transform.mTranslation.mX = pPosition[0];
        transform.mTranslation.mY = pPosition[1];
        transform.mTranslation.mZ = pPosition[2];
        transform.mFlags |= 4;
        transform.mModificationCount += 1;
        Matrix3_s00c3_ff10 rotation;
        Matrix3FromQuaternion(&rotation, pSpatial->GetRotation());   // 0x0059c190
        transform.mRotation = rotation;
        transform.mFlags |= 2;
        transform.mModificationCount += 1;
        ((IEffectTarget_s00c3_ff10*)pEffect)->SetTransform(&transform);
        pInstance->Start(0);
    }
    if (pInstance != nullptr)
        pInstance->Release();
}
