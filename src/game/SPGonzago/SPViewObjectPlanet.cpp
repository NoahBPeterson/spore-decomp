// src/game/SPGonzago/SPViewObjectPlanet.cpp -- migrated from slice(s) s00e97bf0, s00e972b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPViewObjectPlanet.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/IUnknown32.h"
#include "SP/cGameData.h"
#include "SP/cIModelManager.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cMWObject.h"
#include "SP/cMaterialInfo.h"
#include "SPGonzago/ViewObjectPlanetCallees.h"
#include "cSPVector4.h"
#include <new>
#include "SP/cPlanetRecord.h"
namespace SP { class cGameViewManager; cGameViewManager* GameViewManager(); }  // 0x00b3d240
int GetUniverseContext();                           // 0x01021080
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cModelInstance;
struct AutoRefCount {  // defined in SPAudio/SPAudioMixMode.cpp
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};
struct cCreature_s00c7_1460 {  // defined in SPGonzago/SmallFunctions.cpp
    cModelInstance* GetSecondaryModel();  // 0x00c71460
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void FUN_00c723d0();  // 0x00c723d0
    void FUN_00c72450(int, int);  // 0x00c72450
};
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
struct cSPVector3;
struct BasisM {  // defined in SPEngine/_at_006b0000.cpp
    void Build(float*);  // 0x006b9440
};
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    void GetCameraLocationInfo(cSPVector3*, cSPVector3*, cSPVector3*, cSPVector3*) const;  // 0x007c3d30
}; }
float FUN_01034630(int, float, char);  // 0x01034630
extern "C" bool c8b920(void*, int) throw(...);  // 0x00c8b920
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// ---- items of slice s00e972b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cIVisualEffect;
struct PtrVec
{
    cIVisualEffect** mpBegin;      // +0x00
    cIVisualEffect** mpEnd;        // +0x04
    cIVisualEffect** mpCapacity;   // +0x08
    uint32_t         mAllocator;   // +0x0c
    uint32_t         mPad10;       // +0x10
    PtrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    EA::Swarm::cIVisualEffect **erase(EA::Swarm::cIVisualEffect **first, EA::Swarm::cIVisualEffect **last);   // 0x00533500
};
struct RefPtr
{
    cIVisualEffect* mp;            // +0x00
    RefPtr() : mp(0) {}
};
struct cIVisualEffect
{
    virtual int  AddRef();         // +0x00
    virtual int  Release();        // +0x04
    virtual void Start(int);       // +0x08
    virtual void Stop(int);        // +0x0c
};
struct cCreature;
struct cEffectsViewBase
{
    cEffectsViewBase();            // 0x00e92af0
    virtual void bv0();
    virtual void bv1();
    virtual cEffectsViewBase* MakeView(SP::cGameData* data);   // +0x08
    virtual void bv3();
    virtual void bv4();
    virtual void bv5();
    virtual void bv6();
    virtual void bv7();
    virtual void bv8();
    virtual void Init(SP::cGameData* data);                    // +0x24
    virtual void bv10();
    char mPad04[0x34 - 4];
};
class cCreatureCameraEffects : public cEffectsViewBase
{
public:
    virtual void* GetModel();                                  // +0x2c
    virtual void  OnImpostorAdded(void*, void*);  // +0x30

    cCreature*    mpCreature;      // +0x34
    PtrVec    mEffectsA;       // +0x38
    PtrVec    mEffectsB;       // +0x4c
    RefPtr        mSelectedEffect; // +0x60
    RefPtr        mHiddenEffect;   // +0x64

    cCreatureCameraEffects() : mpCreature(0) {}
    virtual cEffectsViewBase* MakeView(SP::cGameData* data);   // 0x00e98500
    __declspec(noinline) void ClearEffects(PtrVec* list);
    void AddModelGroupImpostors();      // 0x00e97350
    void UpdateSelectionEffect();       // 0x00e978e0
};
struct cCreatureInfo
{
    char     mPad00[0x2c];
    uint32_t mFlags;             // +0x2c
    char     mPad30[0xb0 - 0x30];
    float m_fb0;                 // +0xb0
    float m_fb4;                 // +0xb4
};
struct cCreature
{
    char           mPad00[0x10c];
    float          mOffsetRotation[9]; // +0x10c
    char           mPad130[0x13c - 0x130];
    cCreatureInfo* mpInfo;             // +0x13c
    char           mPad140[0x15c - 0x140];
    const wchar_t* mpModelNameBegin;   // +0x15c
    const wchar_t* mpModelNameEnd;     // +0x160
    char           mPad164[0x16c - 0x164];
    unsigned       mEffectScript;      // +0x16c
    void**         mpVec170Begin;      // +0x170
    void**         mpVec170End;        // +0x174
    void**         mpVec170Cap;        // +0x178
    char           mPad17c[0x184 - 0x17c];
    float          m_f184;             // +0x184
    char           mPad188[0x1bc - 0x188];
    unsigned       m_u1bc;             // +0x1bc
};
extern "C" bool GetPropertyAsVector3(const SP::cPropertyList*, unsigned, Vector3*) throw(...);  // 0x006a1110
extern "C" void* __fastcall FUN_0077d1d0(void*) throw(...);                     // 0x0077d1d0 (extern "C" @FUN_0077d1d0@4)
// 0x00b3d240 and 0x00b3d360 are SP:: accessors declared in SP/GonzagoSystems.h (GameViewManager / PlanetImpostorManager).
// 0x00b7d4f0 / 0x00b7d440: defined in SPGonzago/_at_00b70000.cpp (C++ linkage, __stdcall).
int   __stdcall FUN_00b7d4f0(int*);                                // 0x00b7d4f0
void  __stdcall FUN_00b7d440(int, int, unsigned int, int*, int*, int*, int, int*, int*);  // 0x00b7d440
// 0x00c713e0: defined in SPGonzago/SmallFunctions.cpp as a __thiscall member.
struct cPlanet_s00c8_30f0 { char pad[316]; void* p; void FUN_00c713e0(); };
struct SpUIntVector { void DoInsertValue(unsigned* position, const unsigned& value); };   // 0x004558a0
struct SL71 {
    void v0a360(void* position, void* value);                      // 0x00a0a360
};
// ---- items of slice s00e972b0 end

// ---- items of slice s00e97bf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gXformDefaultTranslation[3];                             // 0x016c6344
struct Matrix33
{
    float m[9];
    Matrix33() {}
    Matrix33(const Matrix33& o)                      // 0x0041cb40 (Matrix3::Assign, out of line)
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&o);
    }
};
struct cTransform                   // 0x38
{
    uint16_t mFlags;                // bit 1: rotation, bit 2: translation
    uint16_t mModCount;
    Vector3  mTranslation;          // +0x04
    float    mScale;                // +0x10
    Matrix33 mRotation;             // +0x14
};
struct XformMsg
{
    uint16_t mFlags;
    uint16_t mModCount;
    Vector3  mTranslation;
    char     mPad[0x34 - 0x10];
    XformMsg();                                      // 0x00434040
    void SetPosition(const Vector3* p);              // 0x00571d40 (name guessed)
};
struct cIVisualEffect_s00e9_7bf0
{
    virtual int  AddRef();
    virtual int  Release();
    virtual void Start(int);                         // +0x08
    virtual void Stop(int);                          // +0x0c
    virtual bool IsActive();                         // +0x10
    virtual void SetTransform(XformMsg* msg);        // +0x14
    virtual void Move(XformMsg* msg);                // +0x18
};
struct RefPtr_s00e9_7bf0
{
    cIVisualEffect_s00e9_7bf0* mp;
    RefPtr_s00e9_7bf0() : mp(0) {}
    ~RefPtr_s00e9_7bf0() { if (mp) mp->Release(); }
    void Reset() { cIVisualEffect_s00e9_7bf0* old = mp; if (old) { mp = 0; old->Release(); } }
};
struct cModelBasis { char mPad[8]; float* mpBasis; };
struct cModelBasisRef { cModelBasis* mpBasis; };
struct cModelEntry { char mPad[8]; cModelBasisRef* mpRef; };
struct cModelWorld
{
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
    virtual void SetMaterialInfo(void* model, void* material, int part);          // +0xa4
    virtual cModelEntry* FindModel(void* model, int flags);                      // +0xa8
};
struct cLookTransform
{
    char mData[0x38];
    cLookTransform();                                // 0x00409930
    void Orient(const Vector3* dir, const Vector3* up);   // 0x006bac90 (name guessed)
};
struct cModelInstance                                // model with a transform at +8 (name guessed)
{
    void*      mPad0;
    uint32_t   mFlags;                               // +0x04, bit 0: visible, bit 15: has transform
    cTransform mTransform;                           // +0x08
};
namespace n00bb9950 { struct cPlanetRecord_s00bb9950                                        // creature owner (+0x13c of the creature)
{
    bool NeedsBioProtect();                                // 0x00bba100 (name guessed)
    bool HasPlanetObjectFlag_09Tech2();                                // 0x00bb9d90 (name guessed)
}; } using ::n00bb9950::cPlanetRecord_s00bb9950;
struct RefPtr_s00e9_7bf0;
struct P;                                            // element of RefVecObj (Swarm/SmallFunctions.cpp)
struct RefVecObj
{
    void push_back(const P& v);                      // 0x00a7f430
    void FUN_004b5440();                             // 0x004b5440
    void Clear() { FUN_004b5440(); }
};
struct W00a7f430                                    // eastl::vector<AutoRefCount<cIVisualEffect>>
{
    cIVisualEffect_s00e9_7bf0** mpBegin;
    cIVisualEffect_s00e9_7bf0** mpEnd;
    cIVisualEffect_s00e9_7bf0** mpCapacity;
    uint32_t         mAllocator[2];
    void push_back(RefPtr_s00e9_7bf0 const &ref) { ((RefVecObj*)this)->push_back(*(const P*)&ref); }
};
struct cCreatureExtra { void Scale(const Vector3* pos, float s); };   // 0x00c3f160 (name guessed)
struct cCreature_s00e9_7bf0
{
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void v10();
    virtual const cSPVector3* GetPosition();                                      // +0x2c
    virtual const float*   GetOrientation();                                      // +0x30
    char            mPad[0xd4 - 4];
    char            mSub;                                                         // +0xd4
    char            mPad0d5[0x10c - 0xd5];
    Matrix33        mMatrix;                                                      // +0x10c
    char            mPad130[0x13c - 0x130];
    cPlanetRecord_s00bb9950*         mpOwner;                                                      // +0x13c
    char            mPad140[0x170 - 0x140];
    W00a7f430      mEffects;                                                     // +0x170
    float           mScale;                                                       // +0x184
    cCreatureExtra* mpExtra;                                                      // +0x188

};
extern "C" int   __cdecl FUN_01034680(cCreature_s00e9_7bf0* c) throw(...);                          // 0x01034680 (name guessed)
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                 const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
}
struct Mat43In;
struct Mat44Out;
extern "C" int ScaleMat(const Mat43In* src, Mat44Out* dst) throw(...);   // 0x0073a850, defined in SPEngine/SPGraphicsModelInstance.cpp
extern "C" float g_015a8ab4;                                   // 0x015a8ab4 (15.0f), scale of a planet in mode 2
extern "C" void  __cdecl CopyPtrs_0042f530(cIVisualEffect_s00e9_7bf0** first, cIVisualEffect_s00e9_7bf0** last, cIVisualEffect_s00e9_7bf0** dest) throw(...);   // 0x0042f530 (name guessed)
struct cAvatarHolder { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual void* GetAvatar(); };                                      // +0x30
struct cViewer { };   // 0x007c3d30
struct cViewerHolder { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual cViewer* GetViewer(); };                                   // +0x1c
struct cApp { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
    virtual cViewerHolder* GetViewerHolder(); };                       // +0x50
Matrix33 gIdentityMatrix;                                      // 0x016c6320
// Stand-in for the view class: only the members and virtual functions that Update (0x00e97bf0) uses.
class cCreatureCameraEffects_s00e9_7bf0
{
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void v10();
    virtual cModelInstance* GetModel();                                           // +0x2c

    char            mPad04[0x34 - 4];
    cCreature_s00e9_7bf0*      mpCreature;                                                   // +0x34
    W00a7f430      mEffectsA;                                                    // +0x38
    W00a7f430      mEffectsB;                                                    // +0x4c
    RefPtr_s00e9_7bf0          mSelectedEffect;                                              // +0x60
    RefPtr_s00e9_7bf0          mHiddenEffect;                                                // +0x64

    void ClearEffects(W00a7f430* list) { ((cCreatureCameraEffects*)this)->ClearEffects((PtrVec*)list); }
    void Update(int, int);                                                        // 0x00e97bf0 (name guessed)
};
typedef EA::AutoRefCount<EA::Swarm::cIVisualEffect> EffectRef;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33T;

static __forceinline bool IsReady(cModelInstance* model) { return (model->mFlags & 0x8000) != 0; }   // (name guessed)
static __forceinline bool IsShown(cModelInstance* model) { return model->mFlags & 1; }               // (name guessed)
static __forceinline void Hide(cModelInstance* model) { model->mFlags &= ~1u; }
static __forceinline float Length(const Vector3& v) { return sqrtf((v.x * v.x + v.z * v.z) + v.y * v.y); }

static __forceinline void SetTranslation(cTransform& t, const Vector3& translation)
{
    t.mTranslation = translation;
    t.mFlags |= 4;
    t.mModCount++;
}
static __forceinline void SetRotation(cTransform& t, const Matrix33& rotation)
{
    (Matrix33T&)t.mRotation = (const Matrix33T&)rotation;
    t.mFlags |= 2;
    t.mModCount++;
}
static __forceinline void SetScale(cTransform& t, float scale)
{
    t.mScale = scale;
    t.mModCount++;
}

struct MatrixRow
{
    float x, y, z;
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
};
struct MatrixRows
{
    MatrixRow mRows[3];
    __forceinline MatrixRow& operator[](int i) { return mRows[i]; }
    __forceinline const MatrixRow& operator[](int i) const { return mRows[i]; }
};
static __forceinline MatrixRows Multiply(const MatrixRows& a, const MatrixRows& b)
{
    MatrixRows product;
    int i = 0;
    do
    {
        float* middle = &product[i][1];
        const float a1 = a[i][1];
        const float a2 = a[i][2];
        const float a0 = a[i][0];
        float x = a1 * b[1][0];
        x += a2 * b[2][0];
        x += a0 * b[0][0];
        middle[-1] = x;
        x = a2 * b[2][1];
        x += a0 * b[0][1];
        x += a1 * b[1][1];
        middle[0] = x;
        x = a2 * b[2][2];
        x += a0 * b[0][2];
        x += a1 * b[1][2];
        middle[1] = x;
    } while (++i < 3);
    return product;
}

struct DefaultTransform : cTransform
{
    __forceinline DefaultTransform()
    {
        mFlags = 0;
        mModCount = 0;
        mTranslation.x = gXformDefaultTranslation[0];
        mTranslation.y = gXformDefaultTranslation[1];
        mTranslation.z = gXformDefaultTranslation[2];
        mScale = 1.0f;
        ((Matrix33T&)mRotation).Assign((const Matrix33T&)gIdentityMatrix);
    }
};


struct CreatureOps { };                   // 0x00c723d0 (thiscall, this=creature)
struct ViewEffectList
{
    cIVisualEffect_s00e9_7bf0** mpBegin;                        // +0x00
    cIVisualEffect_s00e9_7bf0** mpEnd;                          // +0x04
    cIVisualEffect_s00e9_7bf0** mpCapacity;                     // +0x08
    uint32_t         mAllocator;                     // +0x0c
    uint32_t         mPad10;                         // +0x10
};
struct cSpatialObjectView
{
virtual void v00() = 0;
virtual void v01() = 0;
virtual void v02() = 0;
virtual void v03() = 0;
virtual void v04() = 0;
virtual void v05() = 0;
virtual void v06() = 0;
virtual void v07() = 0;
virtual void v08() = 0;
virtual void v09() = 0;
virtual void v10() = 0;
    virtual cModelInstance* GetModel() = 0;              // +0x2c
    ~cSpatialObjectView() throw();                   // 0x00e92660
};
class cPlanetGfxView : public cSpatialObjectView
{
public:
    ~cPlanetGfxView() throw();

    char            mPad04[0x34 - 4];                // +0x04
    cCreature_s00e9_7bf0*      mpCreature;                      // +0x34
    ViewEffectList  mEffectsA;                       // +0x38
    ViewEffectList  mEffectsB;                       // +0x4c
    cIVisualEffect_s00e9_7bf0* mpSelected;                      // +0x60
    cIVisualEffect_s00e9_7bf0* mpHidden;                        // +0x64

    void ClearEffects(ViewEffectList* list) { ((cCreatureCameraEffects*)this)->ClearEffects((PtrVec*)list); }
};
// ---- items of slice s00e97bf0 end

// @ 0x00e97310
void cCreatureCameraEffects::ClearEffects(PtrVec* list)
{
    for (cIVisualEffect** it = list->mpBegin; it != list->mpEnd; ++it)
    {
        if (*it)
            (*it)->Stop(1);
    }
    list->erase((EA::Swarm::cIVisualEffect **)list->mpBegin, (EA::Swarm::cIVisualEffect **)list->mpEnd);
}

void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
static __forceinline uint32_t& FlagWord(SP::cMWObject* model) { return *(uint32_t*)model->mFlags; }
inline int SP::cMWObject::AddRef()
{
    return ++mRefCount;
}
inline int SP::cMWObject::Release()
{
    if (mRefCount > 1)
        return --mRefCount;
    mWorld->FinalRelease(this, (FlagWord(this) >> kFlagGroup & 1) != 0);
    return 0;
}
struct ViewManager_s00e97350 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual SP::cIModelWorld* GetModelWorld();                         // +0x70
};
struct ImpostorManager_s00e97350 {
    void FUN_00b7daf0(cCreature* planet);                              // 0x00b7daf0
};
// Both are methods of the impostor manager; _at_00b70000.cpp defines them as free functions.
typedef bool (__thiscall* HasModelsFn)(SP::cPlanetImpostorManager*, const EA::ResourceMan::Key* planet);
typedef void (__thiscall* GetModelKeysFn)(SP::cPlanetImpostorManager*, EA::ResourceMan::Key planet, int, int, int, int, EA::ResourceMan::Key* surface,
                                          EA::ResourceMan::Key* atmosphere);
// The planet's model key; the definition in SmallFunctions.cpp does not name its result.
static __forceinline const EA::ResourceMan::Key& PlanetKey(cCreature* planet)
{
    typedef const EA::ResourceMan::Key* (cPlanet_s00c8_30f0::*KeyGetter)();
    return *(((cPlanet_s00c8_30f0*)planet)->*(KeyGetter)&cPlanet_s00c8_30f0::FUN_00c713e0)();
}
struct PlanetHead_s00e97350 { virtual void v00(); char mPad04[0xd4 - 4]; };
struct PlanetObject_s00e97350 : PlanetHead_s00e97350, EA::COM::IUnknown32 {};   // the planet's second base, at +0xd4
struct ShaderData_s00e97350 {                                          // SP::cMaterialInfo::cData
    virtual void v00();
    uint16_t mID;                                                      // +0x04
    uint16_t mSize;                                                    // +0x06
    void*    mpData;                                                   // +0x08
    ShaderData_s00e97350(int id, int size) : mID((uint16_t)id), mSize((uint16_t)size) {}
};
struct TransformShaderData : ShaderData_s00e97350 {                    // 0x10c bytes, virtual table 0x01453948
    virtual void v00();
    cSPVector4 mRows[4];                                               // +0x0c
    char       mPad4c[0x10c - 0x4c];
    TransformShaderData() : ShaderData_s00e97350(0x206, 0x100) { mpData = mRows; }
    __forceinline void SetIdentity()
    {
        mRows[0] = cSPVector4(1.0f, 0.0f, 0.0f, 0.0f);
        mRows[1] = cSPVector4(0.0f, 1.0f, 0.0f, 0.0f);
        mRows[2] = cSPVector4(0.0f, 0.0f, 1.0f, 0.0f);
        mRows[3] = cSPVector4(0.0f, 0.0f, 0.0f, 1.0f);
    }
};
struct MaterialInfo_s00e97350 {                                        // SP::cMaterialInfo, 0x1c bytes
    void*                 mpVtbl;
    int                   mRefCount;
    TransformShaderData** mpBegin;                                     // +0x08
    TransformShaderData** mpEnd;                                       // +0x0c
    TransformShaderData** mpCapacity;                                  // +0x10
    char                  mPad14[8];
    void Add(TransformShaderData* data)
    {
        struct Vector { TransformShaderData** mpBegin; TransformShaderData** mpEnd; TransformShaderData** mpCapacity;
            void push_back(TransformShaderData* const& value)
            {
                if (mpEnd < mpCapacity)
                    ::new (mpEnd++) TransformShaderData*(value);
                else
                    ((SpUIntVector*)this)->DoInsertValue((unsigned*)mpEnd, (const unsigned&)value);
            } };
        ((Vector*)&mpBegin)->push_back(data);
    }
};
static __forceinline void SetModelGroup(SP::cMWModel* model, unsigned group)
{
    if (group < 64)
        ((uint32_t*)model->mGroups)[group >> 5] |= 1u << (group & 31);
}
static __forceinline void SetUpImpostor(SP::cMWModel* model, unsigned group, cCreature* const& planet, SP::cIModelWorld* world)
{
    SetModelGroup(model, group);
    model->mTransform.SetScale(planet->m_f184);
    FlagWord(model) |= 0x12;
    model->mAttachment = (PlanetObject_s00e97350*)planet;

    TransformShaderData* const transform = new ("App", 0, 0, 0, 0) TransformShaderData;
    transform->SetIdentity();
    void* const memory = operator new(sizeof(MaterialInfo_s00e97350), "Simulator", 0, 0, 0, 0);
    MaterialInfo_s00e97350* const material = memory ? (MaterialInfo_s00e97350*)FUN_0077d1d0(memory) : 0;
    material->Add(transform);
    ((cModelWorld*)world)->SetMaterialInfo(model, material, -1);
}

// @ 0x00e97350
// Makes the far-away models of the planet, one for its atmosphere and one for its surface.
void cCreatureCameraEffects::AddModelGroupImpostors()
{
    SP::cIModelManager* const models = SP::ModelManager();
    SP::cIModelWorld* const world = ((ViewManager_s00e97350*)SP::GameViewManager())->GetModelWorld();
    EA::AutoRefCount<SP::cMWModel> atmosphere;
    EA::AutoRefCount<SP::cMWModel> surface;

    if (GetUniverseContext() != 0) {
        if (!((HasModelsFn)&FUN_00b7d4f0)(SP::PlanetImpostorManager(), &PlanetKey(mpCreature)))
            ((ImpostorManager_s00e97350*)SP::PlanetImpostorManager())->FUN_00b7daf0(mpCreature);
    }
    EA::ResourceMan::Key surfaceKey(0, 0, 0);
    EA::ResourceMan::Key atmosphereKey(0, 0, 0);
    ((GetModelKeysFn)&FUN_00b7d440)(SP::PlanetImpostorManager(), PlanetKey(mpCreature), 0, 0, 0, 0, &surfaceKey, &atmosphereKey);
    atmosphere = world->CreateModel(atmosphereKey.mInstance, atmosphereKey.mGroup, 0);
    surface = world->CreateModel(surfaceKey.mInstance, surfaceKey.mGroup, 0);

    if (atmosphere) {
        SetUpImpostor(atmosphere, models->GetModelGroup(0x6f06a72e, "ModelGroupImpostorAtmosphere"), mpCreature, world);
        if (mpCreature)
            ((CPlanet*)mpCreature)->FUN_00c72450((int)atmosphere.mpObject, (int)world);
    }
    if (surface) {
        SetUpImpostor(surface, models->GetModelGroup(0x1d191e82, "ModelGroupImpostor"), mpCreature, world);
        OnImpostorAdded(surface, world);
        mpCreature->m_u1bc |= 4;
    }
}

typedef EA::AutoRefCount<EA::Swarm::cIVisualEffect> VisualEffectRef;
struct VisualEffectVector {              // eastl::vector<VisualEffectRef>
    VisualEffectRef* mpBegin;
    VisualEffectRef* mpEnd;
    VisualEffectRef* mpCapacity;
    void push_back(const VisualEffectRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) VisualEffectRef(value);
        else
            ((SL71*)this)->v0a360(mpEnd, (void*)&value);
    }
};
struct cEffectsHolder
{
    char                                    mPad00[0x9c];
    EA::AutoRefCount<EA::Swarm::cIEffectsWorld> mpWorld;           // +0x9c
};

struct SpaceGfx_s00e98500 {
    char                                        mPad00[0x94];
    EA::AutoRefCount<EA::Swarm::cIEffectsWorld> mpGalaxyEffects;        // +0x94
    EA::AutoRefCount<EA::Swarm::cIEffectsWorld> mpPlanetEffects;        // +0x98
    EA::AutoRefCount<EA::Swarm::cIEffectsWorld> mpSystemEffects;        // +0x9c
};

// @ 0x00e978e0
void cCreatureCameraEffects::UpdateSelectionEffect()
{
    cCreatureInfo* const pInfo = mpCreature->mpInfo;

    Vector3 lowest = { 0.95f, 0.95f, 0.95f };
    Vector3 low = { 0.95f, 0.95f, 0.95f };
    Vector3 normal = { 0.95f, 0.95f, 0.95f };
    Vector3 high = { 0.625f, 0.525f, 0.475f };
    Vector3 highest = { 0.3f, 0.1f, 0.0f };
    EA::AutoRefCount<SP::cPropertyList> pProps;
    if (SP::PropertyManager()->GetPropertyList(0x12e95823, 0x0243ad2b, pProps.AsPPTypeParam()))
    {
        GetPropertyAsVector3(pProps, 0x060321d8, &lowest);
        GetPropertyAsVector3(pProps, 0x060321e4, &low);
        GetPropertyAsVector3(pProps, 0x060321e7, &normal);
        GetPropertyAsVector3(pProps, 0x060321e9, &high);
        GetPropertyAsVector3(pProps, 0x060321ee, &highest);
    }
    pProps.Reset();
    unsigned int id = 0x6b306eeb;
    if (pInfo->m_fb0 <= 0.25f)
        id = 0x6b306eec;
    else if (pInfo->m_fb0 >= 0.75f)
        id = 0x6b306eea;

    Vector3 color = { normal.x, normal.y, normal.z };
    const float level = pInfo->m_fb4;
    if (level <= 0.2f)
        color = lowest;
    else if (level <= 0.4f)
        color = low;
    else if (level <= 0.6f)
        color = normal;
    else if (level <= 0.8f)
        color = high;
    else if (level <= 1.0f)
        color = highest;

    VisualEffectRef pEffect;
    if (((cEffectsHolder*)SP::SpaceGfx())->mpWorld->CreateVisualEffect((unsigned __int64)id, pEffect.AsPPTypeParam()))
    {
        ((VisualEffectVector&)mpCreature->mpVec170Begin).push_back(pEffect);
        pEffect->SetVectorParams((EA::Swarm::cIVisualEffect::tFloatParamType)5, &color, 1);
        pEffect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }
}

// @ 0x00e97bf0
void cCreatureCameraEffects_s00e9_7bf0::Update(int, int)
{
    cModelInstance* modelA = GetModel();
    cModelInstance* modelB = mpCreature ? ((cCreature_s00c7_1460*)mpCreature)->GetSecondaryModel() : 0;
    int universeContext = GetUniverseContext();

    Vector3 camPos;
    cViewer* viewer = ((cApp*)SP::App())->GetViewerHolder()->GetViewer();
    ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)&camPos, 0, 0, 0);
    const Vector3& cp = *mpCreature->GetPosition();
    cSPVector3 delta(camPos.x - cp.x, camPos.y - cp.y, camPos.z - cp.z);
    int mode = FUN_01034680(mpCreature);
    float distScale = FUN_01034630(mode, Length(delta), GetUniverseContext() == 0);
    const Vector3* pos = mpCreature->GetPosition();
    Matrix33 rot;
    {
    Matrix33 quatMatrix;
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&quatMatrix,
                              *(const rw::math::fpu::QuaternionTemplate<float, 0>*)mpCreature->GetOrientation());
    (MatrixRows&)rot = Multiply((const MatrixRows&)mpCreature->mMatrix, (const MatrixRows&)quatMatrix);
    }

    float scale = mpCreature->mScale * distScale;
    if (mode == 2)
        scale = g_015a8ab4 * scale;
    if (mpCreature->mpExtra)
        mpCreature->mpExtra->Scale(pos, mode == 2 ? scale * 1.5f : scale * 5.0f);

    if (((SP::cPlanetRecord*)mpCreature->mpOwner)->IsBlownUp())
    {
        if (modelA && IsShown(modelA))
            Hide(modelA);
        if (modelB && IsShown(modelB))
            Hide(modelB);
        if (!mHiddenEffect.mp)
        {
            if (((SpaceGfx_s00e98500*)SP::SpaceGfx())->mpSystemEffects->CreateVisualEffect(0x77f5813c, ((EffectRef&)mHiddenEffect).AsPPTypeParam()))
                mHiddenEffect.mp->Start(0);
        }
        if (mHiddenEffect.mp)
        {
            DefaultTransform xf;
            SetTranslation(xf, *pos);
            SetScale(xf, scale);
            mHiddenEffect.mp->Move((XformMsg*)&xf);
        }
        ClearEffects(&mpCreature->mEffects);
        ClearEffects(&mEffectsA);
        ClearEffects(&mEffectsB);
        return;
    }

    if (cIVisualEffect_s00e9_7bf0* e = mHiddenEffect.mp)
    {
        e->Stop(0);
        mHiddenEffect.Reset();
    }

    if (!((modelA && IsReady(modelA)) || (modelB && IsReady(modelB))))
        return;

    if (modelA && IsReady(modelA))
    {
        SetTranslation(modelA->mTransform, *pos);
        SetRotation(modelA->mTransform, rot);
        SetScale(modelA->mTransform, scale);
        if (universeContext == 0)
            { __declspec(align(16)) char matrix[0x40]; ScaleMat((const Mat43In*)&modelA->mTransform, (Mat44Out*)matrix); }
    }
    if (modelB && IsReady(modelB))
    {
        SetTranslation(modelB->mTransform, *pos);
        SetRotation(modelB->mTransform, rot);
        SetScale(modelB->mTransform, scale);
    }

    cPlanetRecord_s00bb9950* const owner = mpCreature->mpOwner;
    if (c8b920(owner, SP::GetPlayerEmpireID()) && GetUniverseContext() == 1)
    {
        if (!mSelectedEffect.mp)
        {
            if (SP::EffectsManager()->CreateVisualEffect(0x69244d69, 0, (EA::Swarm::cIVisualEffect**)((AutoRefCount*)&mSelectedEffect)->AsPPTypeParam()))
                mSelectedEffect.mp->Start(0);
        }
        if (mSelectedEffect.mp)
        {
            XformMsg msg;
            msg.SetPosition(mpCreature->GetPosition());
            mSelectedEffect.mp->SetTransform(&msg);
        }
    }
    else if (cIVisualEffect_s00e9_7bf0* e = mSelectedEffect.mp)
    {
        e->Stop(0);
        mSelectedEffect.Reset();
    }

    if (modelA)
    {
        cModelEntry* entry = ((cModelWorld*)SP::GonzagoModelWorld())->FindModel(modelA, -1);
        if (entry)
        {
            float* basis = entry->mpRef->mpBasis->mpBasis;
            cSPVector3 dir;
            Vector3_Normalize(&dir, mpCreature->GetPosition());
            cLookTransform xf;
            cSPVector3 up(0.0f, 0.0f, 1.0f);
            xf.Orient(&dir, &up);
            ((BasisM*)&xf)->Build(basis);
        }
    }
    if (modelB)
    {
        cModelEntry* entry = ((cModelWorld*)SP::GonzagoModelWorld())->FindModel(modelB, -1);
        if (entry)
        {
            float* basis = entry->mpRef->mpBasis->mpBasis;
            cSPVector3 dir;
            Vector3_Normalize(&dir, mpCreature->GetPosition());
            cLookTransform xf;
            cSPVector3 up(0.0f, 0.0f, 1.0f);
            xf.Orient(&dir, &up);
            ((BasisM*)&xf)->Build(basis);
        }
    }
    W00a7f430* active;
    if (((cAvatarHolder*)SP::GameViewManager())->GetAvatar() == (mpCreature ? (void*)&mpCreature->mSub : 0))
    {
        ClearEffects(&mEffectsA);
        if (mEffectsB.mpBegin == mEffectsB.mpEnd)
        {
            if (mpCreature->mpOwner->NeedsBioProtect() || mpCreature->mpOwner->HasPlanetObjectFlag_09Tech2())
            {
                RefPtr_s00e9_7bf0 ref;
                if (((SpaceGfx_s00e98500*)SP::SpaceGfx())->mpGalaxyEffects->CreateVisualEffect(0xc22c8057, (EA::Swarm::cIVisualEffect**)((AutoRefCount*)&ref)->AsPPTypeParam()))
                {
                    mEffectsB.push_back(ref);
                    ref.mp->Start(0);
                }
            }
        }
        active = &mEffectsB;
    }
    else
    {
        ClearEffects(&mEffectsB);
        active = &mEffectsA;
    }

    if (active->mpBegin != active->mpEnd)
    {
        XformMsg msg;
        const Vector3* p = mpCreature->GetPosition();
        SetTranslation((cTransform&)msg, *p);
        for (cIVisualEffect_s00e9_7bf0** it = active->mpBegin; it != active->mpEnd;)
        {
            cIVisualEffect_s00e9_7bf0* e = *it;
            if (e->IsActive())
            {
                e->Move(&msg);
                ++it;
            }
            else
            {
                if (it + 1 < active->mpEnd)
                    CopyPtrs_0042f530(it + 1, active->mpEnd, it);
                active->mpEnd -= 1;
                cIVisualEffect_s00e9_7bf0* last = *active->mpEnd;
                if (last)
                    last->Release();
            }
        }
    }
}

struct SimPlanet {                                                      // defined in SPGonzago/SPPlanet.cpp
    int   GetPlanetType() const;                                        // 0x00c70880
    void* GetOrbit() const;                                             // 0x00c708a0
    void* GetNameRow(bool) const;                                       // 0x00c707f0
};
struct View { void FUN_c71540(); };                                     // 0x00c71540, defined in SPGonzago/SmallFunctions.cpp
namespace n00bb9950 { bool StarRecord_IsOwnedByPlayer(); }              // 0x00bb9b70
struct Brush_s00fe_8630;
struct TripleVector_004e19a0 { void F(); };                             // 0x00540520, destroys a vector of cSPVector3
struct SpVectorV3 {                                                     // eastl::vector<cSPVector3>
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t    mAllocator[2];
    SpVectorV3() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVectorV3() { ((TripleVector_004e19a0*)this)->F(); }
};
void Brush_f88d0(Brush_s00fe_8630* orbit, SpVectorV3* points, int count);   // 0x00fe88d0
extern "C" Matrix33 RotationMatrix(const Vector3& axis, float angle) throw(...);   // 0x00576b00
extern "C" const Vector3 g_015a8ab8;                                    // 0x015a8ab8, the axis planets turn about
extern "C" const Matrix33 g_016c62fc;                                   // 0x016c62fc, the identity rotation
extern "C" unsigned int g_016c62c8;                                     // 0x016c62c8, the type of a planet model
static __forceinline void AddEffect(void* effects, const VisualEffectRef& effect) { ((RefVecObj*)effects)->push_back((const P&)effect); }
struct PlanetNoun_s00e98500 { char mPad00[0x108]; cCreature* mpPlanet; };   // the visible planet's game data

// @ 0x00e98500
// Makes the view of a planet in space: its far-away models, its effects and the marks of its owner.
cEffectsViewBase* cCreatureCameraEffects::MakeView(SP::cGameData* data)
{
    cCreatureCameraEffects* const view = new ("Simulator/cPlanetGfx", 0, 0, 0, 0) cCreatureCameraEffects;
    view->mpCreature = ((PlanetNoun_s00e98500*)(data ? data->AsInterface((EA::COM::InterfaceId)0x44462a6) : 0))->mpPlanet;
    view->Init(data);

    cCreature* const planet = view->mpCreature;
    if (planet) {
        if (planet->mpModelNameBegin != planet->mpModelNameEnd) {
            switch (((SimPlanet*)planet)->GetPlanetType()) {
            case 2:
            case 3:
            case 4:
            case 5:
                *(Matrix33*)view->mpCreature->mOffsetRotation = RotationMatrix(g_015a8ab8, 0.0f);
                view->AddModelGroupImpostors();
                view->UpdateSelectionEffect();
                break;
            default:
                *(Matrix33*)view->mpCreature->mOffsetRotation = g_016c62fc;
                break;
            }
        } else if (planet->mEffectScript) {
            VisualEffectRef effect;
            if (((SpaceGfx_s00e98500*)SP::SpaceGfx())->mpSystemEffects->CreateVisualEffect((unsigned __int64)planet->mEffectScript, effect.AsPPTypeParam())) {
                AddEffect(&view->mpCreature->mpVec170Begin, effect);
                effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                if (effect->GetEffectID() == 0x431c8c8) {
                    SpVectorV3 points;
                    Brush_f88d0((Brush_s00fe_8630*)((SimPlanet*)view->mpCreature)->GetOrbit(), &points, 50);
                    effect->SetVectorParams(EA::Swarm::cIVisualEffect::kParamPath, points.mpBegin, 50);
                }
            }
            if (((SimPlanet*)planet)->GetPlanetType() == 1) {
                SP::cIModelWorld* const world = ((ViewManager_s00e97350*)SP::GameViewManager())->GetModelWorld();
                EA::AutoRefCount<SP::cMWModel> model(world->CreateModel(0x2e81370, g_016c62c8, 0x10));
                if (model) {
                    view->OnImpostorAdded(model, world);
                    model->mAttachment = (PlanetObject_s00e97350*)planet;
                }
            }
        }

        const unsigned int nameEffect = (unsigned int)((SimPlanet*)planet)->GetNameRow(false);
        if (nameEffect) {
            VisualEffectRef effect;
            if (((SpaceGfx_s00e98500*)SP::SpaceGfx())->mpSystemEffects->CreateVisualEffect((unsigned __int64)nameEffect, effect.AsPPTypeParam())) {
                AddEffect(&view->mpCreature->mpVec170Begin, effect);
                effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
            }
        }

        if (((SimPlanet*)planet)->GetPlanetType() != 0) {
            typedef bool (View::*Getter)();
            const bool hasColony = (((View*)view->mpCreature)->*(Getter)&View::FUN_c71540)();
            const uint32_t flags = view->mpCreature->mpInfo->mFlags;
            unsigned __int64 id;
            if (flags & 0x1000)
                id = (hasColony ? 3 : 0) + 0x5b02bb3;
            else if (flags & 0x2000)
                id = (hasColony ? 3 : 0) + 0x5b02bb5;
            else
                id = (hasColony ? 3 : 0) + 0x5b02bb4;
            VisualEffectRef effect;
            SpaceGfx_s00e98500* const gfx = (SpaceGfx_s00e98500*)SP::SpaceGfx();
            if (gfx) {
                EA::Swarm::cIEffectsWorld* const world = gfx->mpPlanetEffects;
                if (world && world->CreateVisualEffect(id, effect.AsPPTypeParam()))
                    AddEffect(&view->mpCreature->mpVec170Begin, effect);
            }
        }

        if (GetUniverseContext() == 1) {
            cCreatureInfo* const record = planet->mpInfo;
            typedef bool (__thiscall* IsOwnedByPlayerFn)(cCreatureInfo*);
            if (((IsOwnedByPlayerFn)&n00bb9950::StarRecord_IsOwnedByPlayer)(record)) {
                VisualEffectRef effect;
                if (((SpaceGfx_s00e98500*)SP::SpaceGfx())->mpGalaxyEffects->CreateVisualEffect((unsigned __int64)0x43093342, effect.AsPPTypeParam())) {
                    AddEffect(&view->mEffectsA, effect);
                    effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                }
            }
            if (((SP::cPlanetRecord*)record)->GetAdventureAsset()) {
                VisualEffectRef effect;
                if (((SpaceGfx_s00e98500*)SP::SpaceGfx())->mpGalaxyEffects->CreateVisualEffect((unsigned __int64)0xd33456e7, effect.AsPPTypeParam())) {
                    AddEffect(&view->mEffectsA, effect);
                    effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                }
            }
            if (((cPlanetRecord_s00bb9950*)record)->NeedsBioProtect() || ((cPlanetRecord_s00bb9950*)planet->mpInfo)->HasPlanetObjectFlag_09Tech2()) {
                VisualEffectRef effect;
                if (((SpaceGfx_s00e98500*)SP::SpaceGfx())->mpGalaxyEffects->CreateVisualEffect((unsigned __int64)0x5dbcb07b, effect.AsPPTypeParam())) {
                    AddEffect(&view->mEffectsA, effect);
                    effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                }
            }
        }
        view->mpCreature->m_u1bc |= 4;
    }
    return view;
}

// @ 0x00e98440
cPlanetGfxView::~cPlanetGfxView()
{
    if (mpCreature)
    {
        ClearEffects((ViewEffectList*)&mpCreature->mEffects);
        ((CPlanet*)mpCreature)->FUN_00c723d0();
    }
    if (mpSelected)
    {
        mpSelected->Stop(1);
        cIVisualEffect_s00e9_7bf0* selected = mpSelected;
        if (selected)
        {
            mpSelected = 0;
            selected->Release();
        }
    }
    if (mpHidden)
    {
        mpHidden->Stop(1);
        cIVisualEffect_s00e9_7bf0* hidden = mpHidden;
        if (hidden)
        {
            mpHidden = 0;
            hidden->Release();
        }
    }
    ClearEffects(&mEffectsA);
    ClearEffects(&mEffectsB);
    if (mpHidden)
        mpHidden->Release();
    if (mpSelected)
        mpSelected->Release();
    ((RefVecObj*)&mEffectsB)->Clear();
    ((RefVecObj*)&mEffectsA)->Clear();
}
