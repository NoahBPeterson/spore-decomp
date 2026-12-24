// SPBake/_at_00470000.obj -- SP::cSPEditorHandle state/flag helpers and the ball-connector
// (cSPEditorHandleBallConnector) destructor/interface query, built /Od /Ob1 /arch:SSE.

#include "game/types.h"
#include "rw/math/vpu/Vector3.h"
using rw::math::vpu::Vector3;
#include "rw/math/fpu/VectorTemplates.h"
using rw::math::fpu::Matrix33Template;
#include "SP/cPropertyList.h"
namespace SP { class cSPEditorTuning; }
namespace SP { ::SP::cSPEditorTuning* EditorTuning(); }  // 0x00401070
namespace SP { class cSPEditorTuning; }
using SP::cPropertyList;

// unnamed retail callees and globals (address in the comment)
float g_const_zero = 0.0f;   // 0x015d4578 (equiv t3)
extern float g_const_one;
extern "C" unsigned char g_015d4578[];   // 0x015d4578 zero Vector3
extern "C" unsigned char g_015d457c[];   // 0x015d457c
extern "C" unsigned char g_015d4580[];   // 0x015d4580
extern void* vtbl_13ef1c0[];   // cSPEditorHandle vtable (0x013ef1c0)
extern void* vtbl_13ef1ac[];   // its refcount vtable (0x013ef1ac)

typedef unsigned int uintptr_t;
struct Bitset32 {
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
struct cPropertyList;
struct cSPEditorBlock;
struct cSPTransform_s0047_e4b0 {
    uint16_t pad0;                 // +0x00
    uint16_t mModificationCount;   // +0x02
    char     pad4[0x0c];
    float    mScale;               // +0x10
};
struct cMWModel {
    void* mWorld;                 // +0x00
    Bitset32 mFlags;              // +0x04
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
struct Vec3;
// SP::cSPEditorHandle as it appears in this /Od module: the interface/refcount vtable
// pointers are raw slots and the two models are plain pointers.
struct cSPEditorHandle {
    void** vptr;                  // +0x00  primary vtable (EA::COM::IUnknown32)
    void** vptr2;                 // +0x04  secondary vtable (EA::RefCountVTemplate<int>)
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

    void* GetPosition(void* out);             // 0x0047e600
    void SetScale(float s);                   // 0x0047f3e0
    void SetStateFlags();                     // 0x0047f3b0
    void BaseConstruct();                     // 0x0047d6a0
    cSPEditorHandle* ConstructDerived();      // 0x0047f4b0
    Vec3* GetTuningVec90(Vec3* out);          // 0x0047f9e0
};
struct cSPEditorBlock {
    char pad[0x48];
    float mPosX, mPosY, mPosZ;    // +0x48
};
// ---- objects owned by slice s0047f520 (the deform/ball-connector handle family)
extern const float kDefaultHandleOffset[3] = { 0 };                // 0x15d4aa8
extern void __fastcall cSPEditorHandle_Shutdown(void* self);   // 0x47e2c0 SP::cSPEditorHandle::Shutdown
extern void __fastcall cSPEditorHandle_BaseDtor(void* self);   // 0x47d870 ~cSPEditorHandle
typedef uint32_t u32;
typedef uint16_t u16;
typedef int16_t  i16;
struct Vec3 { float x, y, z; };
struct cMWModel_s0047_f520 {
    char pad0[8];
    u16 mFlags;      // +8
    i16 mCount;      // +10
    Vec3 mPos;       // +0xc
    char pad18[4];   // +0x18
    Matrix33Template<float, 0> mBasis;     // +0x1c
    char pad40[4];   // +0x40
    u32 mGroups[2];  // +0x44
};
struct cSPTransformOps {
    u32 raw[0x38 / 4];
    cSPTransformOps* Assign(const void* src);   // 0x537dc0
    void Apply(Vec3* v);                        // 0x44d4f0
};
struct cSPEditorBlock_s0047_f520;
struct cSPEditorHandle_s0047_f520 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void PlaceHandle();                    // slot 5 (+0x14)
virtual void v6();
virtual void v7();
virtual void v8();
    virtual Vec3* GetHandlePosition(Vec3* out);    // slot 9 (+0x24), 0x0047f960
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
    void* mRefCountVft;                    // +4
    char pad8[8];
    cSPEditorBlock_s0047_f520* mBlock;                // +0x10
    cMWModel_s0047_f520* mModel;                      // +0x14
    cMWModel_s0047_f520* mOverdrawModel;              // +0x18
    char pad1c[0x34];

    int Init(cSPEditorBlock_s0047_f520* block, bool b, u32 a, u32 c);   // 0x47db30 (returns self)
};
struct cSPEditorBlock_s0047_f520 {
    char pad0[0x10];
    void* mp10;                            // +0x10
    char pad14[4];
    void* mp18;                            // +0x18
    char pad1c[0x48 - 0x1c];
    Vec3 mPosition;                        // +0x48
    char pad54[0x0c];                      // +0x54
    Matrix33Template<float, 0> mBasis;     // +0x60
    void GetTransform(cSPTransformOps* out);   // 0x4362a0
};
struct BallConnectorIface { void* QueryInterface(u32 id); };

// @ 0x0047e600
void* cSPEditorHandle::GetPosition(void* out)
{
    if (this->mBlock) {
        char* pos = (char*)this->mBlock + 0x48;
        *(float*)out = *(float*)pos;
        *(float*)((char*)out + 4) = *(float*)(pos + 4);
        *(float*)((char*)out + 8) = *(float*)(pos + 8);
        return out;
    }
    *(float*)out = *(float*)g_015d4578;
    *(float*)((char*)out + 4) = *(float*)g_015d457c;
    *(float*)((char*)out + 8) = *(float*)g_015d4580;
    return out;
}

// @ 0x0047f3b0
void cSPEditorHandle::SetStateFlags()
{
    ((void(__thiscall*)(cSPEditorHandle*, int, int))this->vptr[0xc])(this, 1, 0);
    ((void(__thiscall*)(cSPEditorHandle*, int, int))this->vptr[0xc])(this, 3, 1);
}

// @ 0x0047f3e0
void cSPEditorHandle::SetScale(float s)
{
    cMWModel* m1 = this->mModel;
    if (m1) {
        cMWModel* pModel = this->mModel;
        float newScale = s * this->mDefaultScale;
        cSPTransform_s0047_e4b0& xf = pModel->mTransform;
        xf.mScale = newScale;
        ++xf.mModificationCount;
    }
    {
        cMWModel* m2 = this->mOverdrawModel;
        if (m2) {
            cMWModel* pModel = this->mOverdrawModel;
            float newScale = s * this->mDefaultScale;
            cSPTransform_s0047_e4b0& xf = pModel->mTransform;
            xf.mScale = newScale;
            ++xf.mModificationCount;
        }
    }
}

// @ 0x0047f4b0
cSPEditorHandle* cSPEditorHandle::ConstructDerived()
{
    this->BaseConstruct();
    this->vptr = vtbl_13ef1c0;
    this->vptr2 = vtbl_13ef1ac;
    return this;
}

// @ 0x0047f520
void __fastcall BallConnector_Dtor(cSPEditorHandle_s0047_f520* self)
{
    *(void**)self = (void*)&vtbl_13ef1c0;
    self->mRefCountVft = (void*)&vtbl_13ef1ac;
    cSPEditorHandle_Shutdown(self);
    cSPEditorHandle_BaseDtor(self);
}

// @ 0x0047f550
void* BallConnectorIface::QueryInterface(u32 id)
{
    switch ((int)id) {
    case 0x050e8e23: return this;
    case 0x050a1fe5: return this;
    case (int)0xee3f516e: return this;
    }
    return 0;
}

// @ 0x0047f5a0
void __fastcall cSPEditorHandle_UpdateModelTransforms(cSPEditorHandle_s0047_f520* self)
{
    struct Xf {
        u16 flags;
        i16 count;
        Vec3 pos;
        u32 pad10;
        Matrix33Template<float, 0> rot;
        __forceinline void SetPos(const Vec3& p) {
            pos = p;
            flags |= 4;
            ++count;
        }
        __forceinline void SetRot(const Matrix33Template<float, 0>& r) {
            rot = r;
            flags |= 2;
            ++count;
        }
    };
    struct H {
        static __forceinline void AssignMat(Matrix33Template<float, 0>& dst, const Matrix33Template<float, 0>& src) {
            dst.Assign(src);
        }
        static __forceinline cMWModel_s0047_f520* Model(cSPEditorHandle_s0047_f520* s) {
            return s->mModel;
        }
        static __forceinline cMWModel_s0047_f520* Overdraw(cSPEditorHandle_s0047_f520* s) {
            return s->mOverdrawModel;
        }
        static __forceinline Xf* Transform(cMWModel_s0047_f520* m) {
            return (Xf*)((char*)m + 8);
        }
    };
    Vec3 pos;
    Matrix33Template<float, 0> rot;
    self->GetHandlePosition(&pos);
    H::AssignMat(rot, self->mBlock->mBasis);
    if (H::Model(self)) {
        H::Transform(H::Model(self))->SetPos(pos);
        H::Transform(H::Model(self))->SetRot(rot);
    }
    if (H::Overdraw(self)) {
        H::Transform(H::Overdraw(self))->SetPos(pos);
        H::Transform(H::Overdraw(self))->SetRot(rot);
    }
}

// @ 0x0047f960
Vec3* cSPEditorHandle_s0047_f520::GetHandlePosition(Vec3* out)
{
    if (mBlock) {
        const Vec3* position = &mBlock->mPosition;
        out->x = position->x;
        out->y = position->y;
        out->z = position->z;
        return out;
    }
    out->x = kDefaultHandleOffset[0];
    out->y = kDefaultHandleOffset[1];
    out->z = kDefaultHandleOffset[2];
    return out;
}

// @ 0x0047f9e0
Vec3* cSPEditorHandle::GetTuningVec90(Vec3* out)
{
    char* tuning = (char*)SP::EditorTuning();
    *out = *(Vec3*)(tuning + 0x90);
    return out;
}

// Globals this file owns
extern "C" unsigned char g_015d457c[4] = {0};   // 0x015d457c
extern "C" unsigned char g_015d4580[4] = {0};   // 0x015d4580
