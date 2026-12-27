// src/game/SPBake/SPEditorHandle.cpp -- migrated from slice(s) s0047e4b0, s0047d450 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorHandle.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <stdarg.h>
#include <math.h>
#include <new>
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
#include "EA/COM/IUnknown32.h"
#include "SP/Accessor.h"
#include "SP/ScratchSlots.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
struct Counted {  // defined in SPGonzago/SPFruitManager.cpp
    int Release();  // 0x0040f360
};
struct cSPColorRGB;
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsColorRGB(SP::cPropertyList const*, unsigned int, cSPColorRGB*) throw(...); }  // 0x006a11b0
using EA::COM::IUnknown32;

// unnamed retail callees and globals (address in the comment)
uint32_t g_modelGroup = 0;                                       // 0x015d4308

// ---- items of slice s0047d450 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* vtbl_cEditorResource;
extern void* g_vtblC;
extern void* g_vtblD;
extern void* g_vtblE;
extern void* g_vtblB;
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct cMWModel;
struct Model { void SetFlag(bool v); };  // 0x00437f70, SPGonzago/SPFruitManager.cpp
struct cSPEditorBlock;
struct IModelWorld0 { virtual void a0(); virtual void a1(); virtual void a2();
    virtual cMWModel* CreateModel(uint32_t key, uint32_t group, int flag); };
struct IModelWorld1 : VPad<18, IModelWorld0> { virtual void RegisterModel(cMWModel* m); };
struct IModelWorld2 : VPad<68, IModelWorld1> { virtual void ReleaseModel(cMWModel* m, int flag); };
typedef IModelWorld2 cIModelWorld;
struct cMWModel {
    cIModelWorld* mWorld;         // +0x00
    uint32_t mFlags;              // +0x04
    char   pad_08[0x38];
    int    mRefCount;             // +0x40
    void SetFlag(bool v);          // 0x437f70 (thiscall, ret 4)
};

using SP::cPropertyList;

struct cSPEditorHandle {
    void** vptr;                  // +0x00
    void** vptr2;                 // +0x04
    int    mUnk8;                 // +0x08
    cPropertyList* mPropList;     // +0x0c
    cSPEditorBlock* mBlock;       // +0x10
    cMWModel* mModel;             // +0x14
    cMWModel* mOverdrawModel;     // +0x18
    int    mCurrentState;         // +0x1c
    float  mFadeInTime;           // +0x20
    float  mFadeOutTime;          // +0x24
    float  mAnimateInTime;        // +0x28
    float  mAnimateOutTime;       // +0x2c
    uint32_t mDefaultModelKey[3]; // +0x30
    uint32_t mDefaultOverdrawKey[3]; // +0x3c
    bool   mHasOverdraw;          // +0x48
    float  mDefaultScale;         // +0x4c

    cSPEditorHandle* Construct();
    void* AsInterface(uint32_t id);
    void  Destroy();
    void  LoadProps();
    void  Init(cSPEditorBlock* block, bool loadProps, uint32_t modelKey, uint32_t overdrawKey);
    void  Shutdown();
};
struct cSPEditorBlock {
    char  pad_00[0x0c];
    void* mPropList;              // +0x0c (unused here)
    char  pad_10[0x08];
    void* mModelWorld;            // +0x18  cIModelWorld*
    uint32_t mInstance;           // +0x1c
};
extern "C" void   GetPropertyAsKey_006a1250(cPropertyList* pl, uint32_t key, void* out) throw(...);        // @ 0x006a1250
struct Property {
    char pad[0x12];
    uint16_t mType;               // +0x12
    bool*  GetBool();                                                       // 0x0041e920
};
inline void* WorldSlot(cMWModel* p, int slot)
{
    return ((void**)(*(void**)p->mWorld))[slot];
}
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount& operator=(T* pNew)
    {
        T* pTemp = mpObject;
        if (pNew)
            pNew->AddRef();
        mpObject = pNew;
        if (pTemp)
            pTemp->Release();
        return *this;
    }
};
struct ModelRef {
    cMWModel* mpObject;
    cMWModel* get() const { return mpObject; }
    ModelRef& operator=(cMWModel* pNew)
    {
        cMWModel* pTemp = mpObject;
        if (pNew)
            ++pNew->mRefCount;
        mpObject = pNew;
        if (pTemp)
            ((Counted*)pTemp)->Release();
        return *this;
    }
};
struct Bitset32 {
    uint32_t mWord;
    void set(unsigned i, bool value)
    {
        if (i < 0x20) {
            if (value)
                mWord |= (1u << (i % 0x20));
            else
                mWord &= ~(1u << (i % 0x20));
        }
    }
};
struct HandleV : IUnknown32 {
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
    virtual float GetHighlight(int state);                              // 0x38
    virtual float GetOverdrawHighlight(int state);                      // 0x3c
    virtual const Vector3* GetColor(Vector3* out, int state);         // 0x40
    virtual const Vector3* GetOverdrawColor(Vector3* out, int state); // 0x44
    virtual float GetScale();                                           // 0x48
};
#define MDL(F) (((ModelRef*)&this->F)->get())
#define DROP_OWNER(M)                                                                    \
    {                                                                                    \
        cMWModel* p = (M);                                                               \
        p->mWorld->ReleaseModel(p, 0);                                                   \
        cMWModel* q = (M);                                                               \
        AutoRefCount<IUnknown32>* slot = (AutoRefCount<IUnknown32>*)((char*)q + 0x64);   \
        if (slot->mpObject)                                                              \
            *slot = 0;                                                                   \
    }
#define SETUP_MODEL(FIELD, KEY, VSLOT_COLOR, VSLOT_HIGHLIGHT)                            \
    {                                                                                    \
        cMWModel* m = world->CreateModel(KEY, g_modelGroup, 0);                          \
        ModelRef* ref = (ModelRef*)&this->FIELD;                                         \
        if (m != ref->mpObject)                                                          \
            *ref = m;                                                                    \
        world->RegisterModel(MDL(FIELD));                                               \
        {                                                                                \
            AutoRefCount<IUnknown32>* slot = (AutoRefCount<IUnknown32>*)((char*)MDL(FIELD) + 0x64); \
            if ((IUnknown32*)this != slot->mpObject)                                     \
                *slot = (IUnknown32*)this;                                               \
        }                                                                                \
        ((Model*)MDL(FIELD))->SetFlag(0);                                         \
        ((Bitset32*)((char*)MDL(FIELD) + 4))->set(1, true);                             \
        {                                                                                \
            cMWModel* mdl = MDL(FIELD);                                                 \
            float scale = ((HandleV*)this)->GetScale(); \
            char* tf = (char*)mdl + 8;                                                   \
            *(float*)(tf + 0x10) = scale;                                                \
            ++*(uint16_t*)(tf + 2);                                                      \
        }                                                                                \
        {                                                                                \
            cMWModel* mdl = MDL(FIELD);                                                 \
            Vector3 tmp;                                                                      \
            *(Vector3*)((char*)mdl + 0x4c) = *((HandleV*)this)->VSLOT_COLOR(&tmp, this->mCurrentState); \
        }                                                                                \
        {                                                                                \
            cMWModel* mdl = MDL(FIELD);                                                 \
            float h = ((HandleV*)this)->VSLOT_HIGHLIGHT(this->mCurrentState); \
            *(float*)((char*)mdl + 0x58) = h;                                            \
        }                                                                                \
    }
// ---- items of slice s0047d450 end

// ---- items of slice s0047e4b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_const_zero;   // 0x015d4578 (equiv t3)
extern const float gkOne;           // 0x01485720
struct Bitset32_s0047_e4b0 {
    uint32_t mWord[1];
    void set(int i, bool value)
    {
        if (i < 32) {
            if (value)
                mWord[i / 32] |= (1u << (i % 32));
            else
                mWord[i / 32] &= ~(1u << (i % 32));
        }
    }
    bool test(int i) const { return (mWord[i / 32] & (1u << (i % 32))) != 0; }
};
struct cSPEditorBlock_s0047_e4b0;
struct cSPTransform_s0047_e4b0 {
    uint16_t pad0;                 // +0x00
    uint16_t mModificationCount;   // +0x02
    char     pad4[0x0c];
    float    mScale;               // +0x10
};
struct cMWModel_s0047_e4b0 {
    void* mWorld;                 // +0x00
    Bitset32_s0047_e4b0 mFlags;              // +0x04
    cSPTransform_s0047_e4b0 mTransform;      // +0x08
    uint32_t pad1c[9];            // +0x1c
    int    mRefCount;             // +0x40
    uint32_t pad44[2];            // +0x44
    Vector3 mColor;               // +0x4c
    float  mAlpha;                // +0x58
    void AddRef() { mRefCount = mRefCount + 1; }
    void Release();
    void SetFlag(bool b);         // @ 0x00437f70
};
struct cSPEditorHandle_s0047_e4b0 {
    void** vptr;                  // +0x00
    void** vptr2;                 // +0x04
    int    mUnk8;                 // +0x08
    cPropertyList* mPropList;     // +0x0c
    cSPEditorBlock_s0047_e4b0* mBlock;       // +0x10
    cMWModel_s0047_e4b0* mModel;             // +0x14
    cMWModel_s0047_e4b0* mOverdrawModel;     // +0x18
    int    mCurrentState;         // +0x1c
    float  mFadeInTime;           // +0x20
    float  mFadeOutTime;          // +0x24
    float  mAnimateInTime;        // +0x28
    float  mAnimateOutTime;       // +0x2c
    uint32_t mDefaultModelKey[3]; // +0x30
    uint32_t mDefaultOverdrawKey[3]; // +0x3c
    bool   mHasOverdraw;          // +0x48
    float  mDefaultScale;         // +0x4c

    uint32_t SetModelFlags(bool flag, uint8_t highlight);  // 0x0047e4b0 (cSPEditorHandle::SetModelFlags)
    void* GetPosition(void* out);
    void* GetZeroVector(void* out);
    float GetHandleAlphaForState(int state);  // 0x0047e6e0 (cSPEditorHandle::GetHandleAlphaForState)
    float GetOverdrawHandleAlphaForState(int state);  // 0x0047e830 (cSPEditorHandle::GetOverdrawHandleAlphaForState)
    void* GetHandleColorForState(void* out, int state);  // 0x0047e980 (cSPEditorHandle::GetHandleColorForState)
    void* GetOverdrawHandleColorForState(void* out, int state);  // 0x0047eaa0 (cSPEditorHandle::GetOverdrawHandleColorForState)
    bool IsFlagSet();
    void SetStateFlags();
    uint32_t SetScale(float s);
    void SetState(int state, bool animate);
    cMWModel_s0047_e4b0* GetModel() { return mModel; }
    cMWModel_s0047_e4b0* GetOverdrawModel() { return mOverdrawModel; }
    void BaseConstruct();
    cSPEditorHandle_s0047_e4b0* ConstructDerived();
};
struct cSPEditorBlock_s0047_e4b0 {
    char pad[0x48];
    float mPosX, mPosY, mPosZ;    // +0x48
};
inline void GetFloatProperty_s0047_e4b0(cPropertyList* pl, uint32_t key, float* out)
{
    if (pl) {
        EA::Variant const* prop;
        if (pl->GetProperty(key, &prop) && prop->mTypeId == 0xd)
            *out = *prop->GetFloat();
    }
}
Vector3 g_defaultHandleColor;   // 0x015d443c (equiv t2)
// ---- items of slice s0047e4b0 end

// 0x0047d870: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047d870/s0047d870.cpp
void cSPEditorHandle::Destroy()
{
    this->vptr = &g_vtblD;
    this->vptr2 = &g_vtblE;
    Shutdown();
    if (this->mOverdrawModel)
        ((void(__thiscall*)(cMWModel*))((void**)(*(void**)this->mOverdrawModel))[1])(this->mOverdrawModel);
    if (this->mModel)
        ((Counted*)this->mModel)->Release();
    if (this->mPropList)
        this->mPropList->Release();
    this->vptr2 = &g_vtblC;
    this->vptr = &vtbl_cEditorResource;
}

// ---- support for the byte-exact 0x0047d870 lift: /Od keeps these three pointer
// temporaries in a packed stack frame (the dead ints are the frame's padding).
#pragma pack(push, 1)
struct Fr0_s0047d870 {
    int v_l32;
    int v_l28;
    int dead0[2];
    int v_l16;
    int dead1[2];
};
#pragma pack(pop)
struct RotationBall { void BaseDestroy(); };

// @ 0x0047d870
void RotationBall::BaseDestroy()
{
    Fr0_s0047d870 fb;
    *(int*)(char*)(int)this = (int)&g_vtblD;
    *(int*)((char*)(int)this + 4) = (int)&g_vtblE;
    ((cSPEditorHandle*)(int)this)->Shutdown();
    fb.v_l16 = (int)this + 24;
    if ((int)*(int*)(char*)fb.v_l16 != 0) {
        ((Counted*)(int)*(int*)(char*)fb.v_l16)->Release();
    }
    fb.v_l28 = (int)this + 20;
    if ((int)*(int*)(char*)fb.v_l28 != 0) {
        ((Counted*)(int)*(int*)(char*)fb.v_l28)->Release();
    }
    fb.v_l32 = (int)this + 12;
    if ((int)*(int*)(char*)fb.v_l32 != 0) {
        ((cPropertyList*)(int)*(int*)(char*)fb.v_l32)->Release();
    }
    *(int*)((char*)(int)this + 4) = (int)&g_vtblC;
    *(int*)(char*)(int)this = (int)&vtbl_cEditorResource;
    return;
}

// Declarations the functions below use (from _at_00470000.cpp).
// ---- 0x0047d910: handle interface cast ----
struct cSPEditorHandle_s0047d910 { void* AsInterface(uint32_t id); };

// @ 0x0047d910
void* cSPEditorHandle_s0047d910::AsInterface(uint32_t id)
{
    switch ((int)id) {
    case 0x050a1fe5:
        return this;
    case (int)0xee3f516e:
        return this;
    }
    return 0;
}

// @ 0x0047d950
void cSPEditorHandle::LoadProps()
{
    struct PMI {
        virtual void v0() {}
        virtual void v1() {}
        virtual void v2() {}
        virtual void v3() {}
        virtual void v4() {}
        virtual void v5() {}
        virtual void v6() {}
        virtual void v7() {}
        virtual void v8() {}
        virtual void v9() {}
        virtual void v10() {}
        virtual void v11(uint32_t a, uint32_t b, cPropertyList** out) {}
    };
    struct H {
        static __forceinline cPropertyList* Id(cPropertyList* p) { return p; }
        static __forceinline cPropertyList** Reset(cPropertyList*& r) {
            if (r) {
                cPropertyList* temp = r;
                r = 0;
                temp->Release();
            }
            return &r;
        }
        static __forceinline void F(cSPEditorHandle* self, uint32_t key, float* out) {
            cPropertyList* pl = self->mPropList;
            uint32_t pad[3];
            SP::GetFloatProperty(pl, key, *(float*)out);
        }
        static __forceinline void GF(cSPEditorHandle* self) {
            cPropertyList* pl = self->mPropList;
            uint32_t pad;
            EA::Variant const* local;
            if (pl) {
                if (pl->GetProperty(0x050fc24d, &local) && local->mTypeId == 0xd) {
                    self->mDefaultScale = *local->GetFloat();
                }
            }
        }
        static __forceinline void GB(cSPEditorHandle* self) {
            cPropertyList* pl = self->mPropList;
            uint32_t pad;
            EA::Variant const* local;
            if (pl) {
                if (pl->GetProperty(0x050fc33e, &local) && local->mTypeId == 1) {
                    self->mHasOverdraw = *local->GetBool();
                }
            }
        }
        static __forceinline void K(cPropertyList* pl, uint32_t key, void* out) {
            GetPropertyAsKey_006a1250(pl, key, out);
        }
    };
    uint32_t key[3];
    ((void(__thiscall*)(cSPEditorHandle*, void*))this->vptr[13])(this, key);
    ((PMI*)SP::PropertyManager())->v11(key[0], key[2], H::Reset(this->mPropList));

    if (H::Id(this->mPropList)) {
        H::F(this, 0x050fc37a, &this->mAnimateInTime);
        H::F(this, 0x050fc37b, &this->mAnimateOutTime);
        H::F(this, 0x050fc37c, &this->mFadeInTime);
        H::F(this, 0x050fc37d, &this->mFadeOutTime);
        H::GF(this);
        H::K(this->mPropList, 0x050fc326, &this->mDefaultModelKey);
        H::K(this->mPropList, 0x050fc327, &this->mDefaultOverdrawKey);
        H::GB(this);
    }
}

// @ 0x0047db30
void cSPEditorHandle::Init(cSPEditorBlock* block, bool loadProps, uint32_t modelKey, uint32_t overdrawKey)
{
    struct HV {
        virtual void v0() {} virtual void v1() {} virtual void v2() {} virtual void v3() {}
        virtual void v4() {} virtual void v5() {} virtual void v6() {} virtual void v7() {}
        virtual void v8() {} virtual void v9() {} virtual void v10() {} virtual void v11() {}
        virtual void v12() {} virtual void v13() {}
        virtual float GetHighlight(int state) { return 0; }
        virtual float GetOverdrawHighlight(int state) { return 0; }
        virtual const Vector3* GetColor(Vector3* out, int state) { return out; }
        virtual const Vector3* GetOverdrawColor(Vector3* out, int state) { return out; }
        virtual float GetScale() { return 0; }
    };
    struct ARC {
        IUnknown32* mpObject;
        __forceinline ARC& operator=(IUnknown32* pNew) {
            IUnknown32* pTemp = mpObject;
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pTemp)
                pTemp->Release();
            return *this;
        }
    };
    struct MR {
        cMWModel* mpObject;
        __forceinline cMWModel* get() const { return mpObject; }
        __forceinline MR& operator=(cMWModel* pNew) {
            cMWModel* pTemp = mpObject;
            if (pNew)
                ++pNew->mRefCount;
            mpObject = pNew;
            if (pTemp)
                ((Counted*)pTemp)->Release();
            return *this;
        }
    };
    struct BS {
        uint32_t mWord[1];
        __forceinline uint32_t& word() { return mWord[0]; }
        __forceinline void set(unsigned i, bool value) {
            if (i < 0x20) {
                if (value)
                    word() |= (1u << (i % 0x20));
                else
                    word() &= ~(1u << (i % 0x20));
            }
        }
    };
    struct H {
        static __forceinline void ReleaseWorld(cMWModel* p) {
            p->mWorld->ReleaseModel(p, 0);
        }
        static __forceinline void ClearArc(ARC* slot) {
            if (slot->mpObject)
                *slot = 0;
        }
        static __forceinline void ClearRef(MR* ref) {
            if (ref->mpObject)
                *ref = 0;
        }
        static __forceinline cIModelWorld* GetWorld(cSPEditorBlock* b) {
            cIModelWorld* w = (cIModelWorld*)b->mModelWorld;
            return w;
        }
        static __forceinline void SetRef(MR* ref, cMWModel* m) {
            if (m != ref->mpObject)
                *ref = m;
        }
        static __forceinline void SetArc(ARC* slot, IUnknown32* owner) {
            if (owner != slot->mpObject)
                *slot = owner;
        }
        static __forceinline void SetFlag0(cMWModel* mdl) {
            ((Model*)mdl)->SetFlag(0);
            ScratchSlots<1>();
        }
        static __forceinline void SetScale(cMWModel* mdl, float scale) {
            char* tf = (char*)mdl + 8;
            *(float*)(tf + 0x10) = scale;
            ++*(uint16_t*)(tf + 2);
        }
    };
    this->mCurrentState = 1;
    this->mBlock = block;
    if (((MR*)&this->mModel)->get()) {
        H::ReleaseWorld(((MR*)&this->mModel)->get());
        H::ClearArc((ARC*)((char*)((MR*)&this->mModel)->get() + 0x64));
    }
    if (((MR*)&this->mOverdrawModel)->get()) {
        H::ReleaseWorld(((MR*)&this->mOverdrawModel)->get());
        H::ClearArc((ARC*)((char*)((MR*)&this->mOverdrawModel)->get() + 0x64));
    }
    H::ClearRef((MR*)&this->mModel);
    H::ClearRef((MR*)&this->mOverdrawModel);
    if (loadProps) {
        LoadProps();
        cIModelWorld* world = H::GetWorld(this->mBlock);
        if (modelKey == 0)
            modelKey = this->mDefaultModelKey[0];
        if (modelKey) {
            H::SetRef((MR*)&this->mModel, world->CreateModel(modelKey, g_modelGroup, 0));
            world->RegisterModel(((MR*)&this->mModel)->get());
            H::SetArc((ARC*)((char*)((MR*)&this->mModel)->get() + 0x64), (IUnknown32*)this);
            H::SetFlag0(((MR*)&this->mModel)->get());
            ((BS*)((char*)((MR*)&this->mModel)->get() + 4))->set(1, true);
            H::SetScale(((MR*)&this->mModel)->get(), ((HV*)this)->GetScale());
            Vector3 tmp;
            *(Vector3*)((char*)((MR*)&this->mModel)->get() + 0x4c) = *((HV*)this)->GetColor(&tmp, this->mCurrentState);
            *(float*)((char*)((MR*)&this->mModel)->get() + 0x58) = ((HV*)this)->GetHighlight(this->mCurrentState);
        }
        if (overdrawKey == 0 && this->mHasOverdraw)
            overdrawKey = this->mDefaultOverdrawKey[0];
        if (overdrawKey && this->mHasOverdraw) {
            H::SetRef((MR*)&this->mOverdrawModel, world->CreateModel(overdrawKey, g_modelGroup, 0));
            world->RegisterModel(((MR*)&this->mOverdrawModel)->get());
            H::SetArc((ARC*)((char*)((MR*)&this->mOverdrawModel)->get() + 0x64), (IUnknown32*)this);
            H::SetFlag0(((MR*)&this->mOverdrawModel)->get());
            ((BS*)((char*)((MR*)&this->mOverdrawModel)->get() + 4))->set(1, true);
            H::SetScale(((MR*)&this->mOverdrawModel)->get(), ((HV*)this)->GetScale());
            Vector3 tmp2;
            *(Vector3*)((char*)((MR*)&this->mOverdrawModel)->get() + 0x4c) = *((HV*)this)->GetOverdrawColor(&tmp2, this->mCurrentState);
            *(float*)((char*)((MR*)&this->mOverdrawModel)->get() + 0x58) = ((HV*)this)->GetOverdrawHighlight(this->mCurrentState);
        }
    }
}

#pragma optimize("y", off)
struct il2c_vc0_s0047e2c0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_gm1_s0047e2c0 { void m(); };
typedef void (il2c_gm1_s0047e2c0::*il2c_gp1_s0047e2c0)();
struct il2c_vc2_s0047e2c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s0047e2c0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_gm4_s0047e2c0 { void m(); };
typedef void (il2c_gm4_s0047e2c0::*il2c_gp4_s0047e2c0)();
struct il2c_vc5_s0047e2c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm6_s0047e2c0 { void m(); };
typedef void (il2c_gm6_s0047e2c0::*il2c_gp6_s0047e2c0)();
struct il2c_vc7_s0047e2c0 {
    virtual void s0();
    virtual void s1();
};
template<class T> __forceinline T il2c_k_s0047e2c0(T v) { return v; }
// @ 0x0047e2c0
void cSPEditorHandle::Shutdown()
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l40_a;
    int dead_0[2];
    int v_l60_b;
    int v_l56_d;
    int v_l52_i;
    int v_l48_i;
    int dead_1_21[2];
    int v_l64;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l8 = (int)mModel;
    if (v_l8 != 0) {
        v_l12_40 = (int)mModel;
        ((il2c_vc0_s0047e2c0*)*(int*)(char*)v_l12_40)->s91(v_l12_40, 0);
        v_l16_i = (int)mModel;
        v_l24 = v_l16_i + 100;
        if (*(int*)(char*)v_l24 != 0) {
            v_l20_q = *(int*)(char*)v_l24;
            if (il2c_k_s0047e2c0(0) != 0) {
                (((il2c_gm1_s0047e2c0*)0)->*(*(il2c_gp1_s0047e2c0*)&(*(int*)((char*)(*(int*)0)))))();
            }
            *(int*)(char*)v_l24 = 0;
            if (v_l20_q != 0) {
                ((il2c_vc2_s0047e2c0*)v_l20_q)->s1();
            }
        }
        v_l40_a = (int)this + 20;
        if (*(int*)(char*)v_l40_a != 0) {
            v_l28_g = *(int*)(char*)v_l40_a;
            if (il2c_k_s0047e2c0(0) != 0) {
                *(int*)(il2c_k_s0047e2c0((char*)0) + 64) = (int)(*(int*)(il2c_k_s0047e2c0((char*)0) + 64) + 1);
            }
            *(int*)(char*)v_l40_a = 0;
            if (v_l28_g != 0) {
                ((Counted*)v_l28_g)->Release();
            }
        }
    }
    int v_l44 = (int)mOverdrawModel;
    if (v_l44 != 0) {
        v_l48_i = (int)mOverdrawModel;
        ((il2c_vc3_s0047e2c0*)*(int*)(char*)v_l48_i)->s91(v_l48_i, 0);
        v_l52_i = (int)mOverdrawModel;
        v_l60_b = v_l52_i + 100;
        if (*(int*)(char*)v_l60_b != 0) {
            v_l56_d = *(int*)(char*)v_l60_b;
            if (il2c_k_s0047e2c0(0) != 0) {
                (((il2c_gm4_s0047e2c0*)0)->*(*(il2c_gp4_s0047e2c0*)&(*(int*)((char*)(*(int*)0)))))();
            }
            *(int*)(char*)v_l60_b = 0;
            if (v_l56_d != 0) {
                ((il2c_vc5_s0047e2c0*)v_l56_d)->s1();
            }
        }
        v_l76 = (int)this + 24;
        if (*(int*)(char*)v_l76 != 0) {
            v_l64 = *(int*)(char*)v_l76;
            if (il2c_k_s0047e2c0(0) != 0) {
                *(int*)(il2c_k_s0047e2c0((char*)0) + 64) = (int)(*(int*)(il2c_k_s0047e2c0((char*)0) + 64) + 1);
            }
            *(int*)(char*)v_l76 = 0;
            if (v_l64 != 0) {
                ((Counted*)v_l64)->Release();
            }
        }
    }
    v_l84_i = (int)this + 12;
    if (*(int*)(char*)v_l84_i != 0) {
        v_l80_d = *(int*)(char*)v_l84_i;
        if (il2c_k_s0047e2c0(0) != 0) {
            (((il2c_gm6_s0047e2c0*)0)->*(*(il2c_gp6_s0047e2c0*)&(*(int*)((char*)(*(int*)0)))))();
        }
        *(int*)(char*)v_l84_i = 0;
        if (v_l80_d != 0) {
            ((il2c_vc7_s0047e2c0*)v_l80_d)->s1();
        }
    }
    mBlock = 0;
}
#pragma optimize("", on)

// @ 0x0047e6e0
float cSPEditorHandle_s0047_e4b0::GetHandleAlphaForState(int state)
{
    float result = gkOne;
    if (((ModelRef*)&this->mPropList)->get()) {
        switch (state) {
        case 1: result = g_const_zero; break;
        case 3: GetFloatProperty_s0047_e4b0((cPropertyList*)((ModelRef*)&this->mPropList)->get(), 0x050fc1d0, &result); ScratchSlots<1>(); break;
        case 2: GetFloatProperty_s0047_e4b0((cPropertyList*)((ModelRef*)&this->mPropList)->get(), 0x050fc1d2, &result); ScratchSlots<1>(); break;
        case 0: GetFloatProperty_s0047_e4b0((cPropertyList*)((ModelRef*)&this->mPropList)->get(), 0x050fc1d4, &result); ScratchSlots<1>(); break;
        }
    }
    return result;
}

// @ 0x0047e830
float cSPEditorHandle_s0047_e4b0::GetOverdrawHandleAlphaForState(int state)
{
    float result = gkOne;
    if (((ModelRef*)&this->mPropList)->get()) {
        switch (state) {
        case 1: result = g_const_zero; break;
        case 3: GetFloatProperty_s0047_e4b0((cPropertyList*)((ModelRef*)&this->mPropList)->get(), 0x050fc1d1, &result); ScratchSlots<1>(); break;
        case 2: GetFloatProperty_s0047_e4b0((cPropertyList*)((ModelRef*)&this->mPropList)->get(), 0x050fc1d3, &result); ScratchSlots<1>(); break;
        case 0: GetFloatProperty_s0047_e4b0((cPropertyList*)((ModelRef*)&this->mPropList)->get(), 0x050fc1d5, &result); ScratchSlots<1>(); break;
        }
    }
    return result;
}

// @ 0x0047e980
void* cSPEditorHandle_s0047_e4b0::GetHandleColorForState(void* out, int state)
{
    Vector3 color;
    color.x = g_defaultHandleColor.x;
    color.y = g_defaultHandleColor.y;
    color.z = g_defaultHandleColor.z;
    if (((ModelRef*)&this->mPropList)->get()) {
        switch (state) {
        case 1: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc187, (cSPColorRGB*)&color); break;
        case 3: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc187, (cSPColorRGB*)&color); break;
        case 2: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc189, (cSPColorRGB*)&color); break;
        case 0: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc18b, (cSPColorRGB*)&color); break;
        }
    }
    ((float*)out)[0] = color.x;
    ((float*)out)[1] = color.y;
    ((float*)out)[2] = color.z;
    return out;
}

// @ 0x0047eaa0
void* cSPEditorHandle_s0047_e4b0::GetOverdrawHandleColorForState(void* out, int state)
{
    Vector3 color;
    color.x = g_defaultHandleColor.x;
    color.y = g_defaultHandleColor.y;
    color.z = g_defaultHandleColor.z;
    if (((ModelRef*)&this->mPropList)->get()) {
        switch (state) {
        case 1: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc188, (cSPColorRGB*)&color); break;
        case 3: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc188, (cSPColorRGB*)&color); break;
        case 2: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc18a, (cSPColorRGB*)&color); break;
        case 0: SP::GetPropertyAsColorRGB((SP::cPropertyList const*)((ModelRef*)&this->mPropList)->get(), 0x050fc18c, (cSPColorRGB*)&color); break;
        }
    }
    ((float*)out)[0] = color.x;
    ((float*)out)[1] = color.y;
    ((float*)out)[2] = color.z;
    return out;
}
