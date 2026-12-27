// src/game/SPBake/SPEditorHandleDeform.cpp -- migrated from slice(s) s00481f00, s00480320, s0047f520 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorHandleDeform.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "SP/cMWModel.h"
#include "SP/cModelDeformationHandle.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleDeform.h"
#include "SP/cSPEditorTrianglePinningInfo.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/VectorOperators.h"
extern wchar_t gEmptyString16[];
struct cSPEditorHandleDeform_s0048_09a0 {  // defined in SPBake/SmallFunctions.cpp
    void SetWeight(float);  // 0x004809a0
};
namespace SP {
struct cSPEditorModel_s004a_d550 {  // defined in Swarm/GameEffect.cpp
    void Update();  // 0x004ae250
}; }
void operator delete[](void*);  // 0x00f47380
struct PartTransform {  // defined in SPBake/SPEditorBaker.cpp
    void Invert();  // 0x0040efa0
};
namespace SP { class cISPEditorTactilityManager; }
namespace SP { SP::cISPEditorTactilityManager* EditorTactilityManager(); }  // 0x00401060
namespace SP { class cSPEditorTuning; }
namespace SP { ::SP::cSPEditorTuning* EditorTuning(); }  // 0x00401070
namespace SP { class cSPEditorTuning; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cMWModel;

// Retail key offsets and property IDs from LoadTuningValues (0x005dbd20).
// The generated cSPEditorTuning layout does not describe this retail version.
struct EditorTuningKeys {
    char pad0[0x6c];
    EA::ResourceMan::Key mKey050fc287; // +0x6c
    EA::ResourceMan::Key mKeyb8e88bec; // +0x78
    EA::ResourceMan::Key mKey3042e156; // +0x84
};

// unnamed retail callees and globals (address in the comment)
extern void  __fastcall Transform_Ctor(void* t);              // 0x409930 (ecx = &mTransform)
struct RotationBall { int BaseConstruct(); void BaseDestroy(); };  // 0x47d6a0, 0x47d870
extern void  __fastcall TrianglePinningInfo_Ctor(void* p);    // FUN_004e8f70 (ecx = this)
extern void  __fastcall TrianglePinningInfo_Dtor(void* p);    // FUN_004ae250 (ecx = this)
extern const float kDeformVec0;  // 0x15d4fd8
extern const float kDeformVec1 = 0.0f;  // 0x15d4fdc
extern const float kDeformVec2 = 0.0f;  // 0x15d4fe0
extern const float kPreviewDelta = 0.5f;                          // 0x1471064 (0.5f)
extern char gEmptyString[];                                // 0x1667bac

// ---- items of slice s0047f520 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t u32;
typedef uint16_t u16;
typedef uint8_t  u8;
typedef int16_t  i16;
struct Mat3 { float m[9]; Mat3* Assign(const void* src); };   // Assign 0x41cb40
struct cSPModelManager {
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
    virtual u32 GetGroupID(u32 name, int flag);   // slot 0x28
};
struct cSPTransformOps {
    u32 raw[0x38 / 4];
};
struct cSPEditorBlock;
struct cModelDeformationHandle;
struct IRefCounted { virtual void q0(); virtual void Release(); };
struct cSPEditorTrianglePinningInfo {
    u32 mField0;             // +0
    void* mpRef4;            // +4 (IRefCounted)
};
struct cSPEditorHandle {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void PlaceHandle();                    // slot 5 (+0x14)
virtual void v6();
virtual void v7();
virtual void v8();
    virtual void GetHandlePosition(Vector3* out);     // slot 9 (+0x24)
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
    cSPEditorBlock* mBlock;                // +0x10
    cMWModel* mModel;                      // +0x14
    cMWModel* mOverdrawModel;              // +0x18
    char pad1c[0x34];

    void Init(cSPEditorBlock* block, bool b, u32 a, u32 c);  // 0x47db30
    void Shutdown();                                          // 0x47e2c0
};
struct cSPEditorBlock {
    char pad0[0x10];
    void* mp10;                            // +0x10
    char pad14[4];
    void* mp18;                            // +0x18
    void GetTransform(cSPTransformOps* out);   // 0x4362a0
};
struct cModelDeformationHandle {
    u32 mField0;                 // +0
    cSPTransformOps mTransform;  // +4
    u32 mField3c;                // +0x3c
    Vector3 mVec40;                 // +0x40
    Vector3 mVec4c;                 // +0x4c
    float mFloat58;              // +0x58
    cModelDeformationHandle* Copy(const cModelDeformationHandle* src);  // 0x47fda0
};
struct cSPEditorHandleDeform_s0047_f520 : cSPEditorHandle {
    cModelDeformationHandle mData;             // +0x50 (0x5c bytes)
    u32  mPinningType;                         // +0xac
    u32  mAxisToIgnore;                        // +0xb0
    cSPEditorHandleDeform_s0047_f520* mSymmetricHandle;   // +0xb4
    char padb8[0x118 - 0xb8];
    u8   mSetPickData;                         // +0x118
    char pad119[3];
    char* mpSoundBegin;                        // +0x11c
    char* mpSoundEnd;                          // +0x120
    char* mpSoundCap;                          // +0x124
    char pad128[4];                            // +0x128
    Vector3 mVec12c;                              // +0x12c
    Vector3 mVec138;                              // +0x138
    Vector3 mVec144;                              // +0x144
    char pad150[0x184 - 0x150];
    float mPreviewDelta;                       // +0x184
    cSPEditorTrianglePinningInfo mTriangleInfo; // +0x188
    char pad190[0x1d4 - 0x190];
    u8 mIsHiddenHandle;                        // +0x1d4
    u8 mDoNotPlaceHandle;                      // +0x1d5

    void SetFade(float f);                                        // 0x4809a0
    void Apply(const cModelDeformationHandle* data, bool flag); // 0x47fd30
    void UpdateDirection(bool flag);                              // 0x47fe20
    void Init(cSPModelManager* mgr, cSPEditorBlock* block,
              const cModelDeformationHandle* data, bool flag);    // 0x480030
};
struct cSPEditorHandleDeform : cSPEditorHandle {
    cModelDeformationHandle mData;             // +0x50 (0x5c bytes)
    u32  mPinningType;                         // +0xac
    u32  mAxisToIgnore;                        // +0xb0
    cSPEditorHandleDeform* mSymmetricHandle;   // +0xb4
    char padb8[0x118 - 0xb8];
    u8   mSetPickData;                         // +0x118
    char pad119[3];
    char* mpSoundBegin;                        // +0x11c
    char* mpSoundEnd;                          // +0x120
    char* mpSoundCap;                          // +0x124
    char pad128[4];                            // +0x128
    Vector3 mVec12c;                              // +0x12c
    Vector3 mVec138;                              // +0x138
    Vector3 mVec144;                              // +0x144
    char pad150[0x184 - 0x150];
    float mPreviewDelta;                       // +0x184
    cSPEditorTrianglePinningInfo mTriangleInfo; // +0x188
    char pad190[0x1d4 - 0x190];
    u8 mIsHiddenHandle;                        // +0x1d4
    u8 mDoNotPlaceHandle;                      // +0x1d5

    EA::ResourceMan::Key* GetPropListKey(EA::ResourceMan::Key* out); // 0x00480280
    void Apply(const cModelDeformationHandle* data, bool flag); // 0x47fd30
    void UpdateDirection(bool flag);                              // 0x47fe20
    void Init(cSPModelManager* mgr, cSPEditorBlock* block,
              const cModelDeformationHandle* data, bool flag);    // 0x480030
};
extern void __fastcall cSPEditorHandleDeform_Shutdown(cSPEditorHandle* self);   // 0x47fcb0
struct DeformIface { void* QueryInterface(u32 id); };
struct Vec3_s00cb2770;
float Dot3_s00455cc0(const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);       // 0x00455cc0
// helpers used by cSPEditorHandleDeform::Apply / UpdateDirection / Init (slice s0047f520)
static __forceinline void SetGroupBit(cMWModel* m, u32 bit)
{
    if (bit < 0x40)
        m->mGroups[bit >> 5] |= 1u << (bit % 32);
}
extern Vector3* Vec3_Sub(Vector3* out, void* a, void* b);                       // FUN_0041db10
extern "C" Mat3* Matrix3_Transposed(void* out, void* xf) throw(...);                         // FUN_0041ded0
extern "C" Vector3* Mat3_TransformDir(Vector3* out, Mat3* m, Vector3* v);          // 0x0047ff90
// ---- items of slice s0047f520 end

// ---- items of slice s00480320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00cb2770 : rw::math::fpu::Vector3Template<float, 0> {
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(const Vec3_s00cb2770& o) { x = o.x; y = o.y; z = o.z; }
    Vec3_s00cb2770& operator=(const rw::math::fpu::Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_s00cb2770& operator=(const Vec3_s00cb2770& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec3POD { float x, y, z; };
struct Mat33 { float m[9]; };
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& a, const float& s);              // @ 0x0041dca0
struct XformBlock {
    unsigned short flags;       // +0
    unsigned short count;       // +2
    Vec3POD pos;                // +4
    char padc[4];
    Mat33 basis;                // +0x14
    void SetPos(const Vec3POD& v) { pos = v; flags |= 4; count++; }
    void SetBasis(const Mat33& m) { basis = m; flags |= 2; count++; }
};
struct HandleObj {
    char pad0[8];
    XformBlock xf;              // +8
    int mRefCount;              // +0x40
    void AddRef() { mRefCount = mRefCount + 1; }
};
struct ObjRef {
    HandleObj* mp;
    ObjRef(const ObjRef& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    HandleObj* operator->() const { return mp; }
    operator HandleObj*() const { return mp; }
};
struct MsgMgr {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Submit(ObjRef obj, int id, float a, float b, int c);   // vtable +0x18, ret 0x14
};
struct RingHandle {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual float Param38(int a);                           // +0x38
    virtual float Param3c(int a);                           // +0x3c
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void PointAt(Vec3_s00cb2770* out, float t);               // +0x4c
    char pad04[0x10];
    ObjRef m14;                                             // +0x14
    ObjRef m18;                                             // +0x18
    char pad1c[0xc];
    float mScale;                                           // +0x28

    void Update();                                          // @ 0x00480320
};
// ---- items of slice s00480320 end

// ---- items of slice s00481f00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" Vector3* Unchecked_idl0(Vector3* out, const Vector3* a, const Vector3* b) throw(...);   // @ 0x0041daf0
void     TransformPoint(void* xform, Vector3* p);                  // @ 0x0044d4f0 (ecx=xform)
extern "C" Vector3* ComputeVector(Vector3* out, const Vector3* a, const Vector3* b, float t) throw(...); // @ 0x00413cc0
struct Mat3_s0048_1f00 { float m[9]; };
struct cSPTransform_s0048_1f00 {
    uint16_t mFlags;               // +0x00
    uint16_t mModificationCount;   // +0x02
    Vector3  mTranslation;         // +0x04
    float    mScale;               // +0x10
    Mat3_s0048_1f00     mRotation;            // +0x14
    cSPTransform_s0048_1f00(const cSPTransform_s0048_1f00& src);     // 0x0040ce80 (copy ctor)
    // cSPTransform::SetTranslation / SetRotation (inline in the original)
    void SetTranslation(const Vector3& v)
    { mTranslation = v; mFlags |= 0x4; mModificationCount++; }   // kHasTranslation
    void SetRotation(const Mat3_s0048_1f00& r)
    { mRotation = r; mFlags |= 0x2; mModificationCount++; }      // kHasRotation
};
struct cMWModel_s0048_1f00 {
    char pad0[0x08];
    cSPTransform_s0048_1f00 mTransform;      // +0x08
};
template<class T> struct AutoRefCount_s0048_1f00 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct cSPEditorBlock_s0048_1f00 {
    char pad0[0x10];
    AutoRefCount_s0048_1f00<cMWModel_s0048_1f00> mModel;          // +0x10
};
#define RH_VIRT(n) virtual void vpad##n();
struct RotHandle {
    RH_VIRT(0) RH_VIRT(1) RH_VIRT(2) RH_VIRT(3) RH_VIRT(4) RH_VIRT(5) RH_VIRT(6)
    RH_VIRT(7) RH_VIRT(8) RH_VIRT(9) RH_VIRT(10) RH_VIRT(11) RH_VIRT(12)
    RH_VIRT(13) RH_VIRT(14) RH_VIRT(15) RH_VIRT(16) RH_VIRT(17) RH_VIRT(18)
    virtual Vector3* GetHandlePos(Vector3* out, float t);   // slot 19 (vptr+0x4c)

    uint32_t pad04[3];             // +0x04 (RefCountVTemplate vptr/refcount)
    cSPEditorBlock_s0048_1f00* mBlock;        // +0x10
    AutoRefCount_s0048_1f00<cMWModel_s0048_1f00> mModel;          // +0x14
    AutoRefCount_s0048_1f00<cMWModel_s0048_1f00> mOverdrawModel;  // +0x18
    char pad1c[0x74];              // +0x1c .. +0x8f
    Vector3 mP0;                   // +0x90
    Vector3 mP1;                   // +0x9c
    char padA8[0xc0];              // +0xa8 .. +0x167
    Vector3 mTriangleRelativeDirection;  // +0x168
    Vector3 mBasePositionOffset;         // +0x174
    float  mRadius;                // +0x180
    char pad184[0x51];             // +0x184 .. +0x1d4
    uint8_t mDoNotPlaceHandle;     // +0x1d5

    Vector3* GetDir(Vector3* out, bool useParent);
    Vector3* GetP0(Vector3* out, bool transform);
    Vector3* GetP1(Vector3* out, bool transform);
    void*    GetOrientation(void* out);
    void     Update();
};
struct EntityXform {
    char pad[8];
};
struct MatOut {
};
// ---- items of slice s00481f00 end

// ---- byte-exact lifted source from slice s0047fa30 begin
extern "C" unsigned char g_013ef25c[];  // 0x013ef25c
extern "C" unsigned char g_013ef270[];  // 0x013ef270
extern "C" unsigned char g_fHalf[];  // 0x01471064
extern "C" unsigned char g_015d4fd8[];  // 0x015d4fd8
extern "C" unsigned char g_015d4fdc[];  // 0x015d4fdc
extern "C" unsigned char g_015d4fe0[];  // 0x015d4fe0
#pragma pack(push, 1)
struct Fr0_0047fa30 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int dead0[1];
};
#pragma pack(pop)
struct D_0047fa30 { int FUN_0047fa30(); };
// @ 0x0047fa30
int D_0047fa30::FUN_0047fa30()
{
    Fr0_0047fa30 fb;
    ((RotationBall*)(int)this)->BaseConstruct();
    *(int*)(char*)(int)this = (int)g_013ef270;
    *(int*)((char*)(int)this + 4) = (int)g_013ef25c;
    fb.v_l12 = (int)this + 80;
    Transform_Ctor((void*)(fb.v_l12 + 4));
    *(int*)((char*)(int)this + 172) = -1779400899;
    *(int*)((char*)(int)this + 176) = 0;
    *(int*)((char*)(int)this + 180) = 0;
    *(unsigned char*)((char*)(int)this + 280) = (unsigned char)0;
    fb.v_l16 = (int)this + 284;
    *(int*)(char*)fb.v_l16 = 0;
    *(int*)((char*)fb.v_l16 + 4) = 0;
    *(int*)((char*)fb.v_l16 + 8) = 0;
    *(int*)(char*)fb.v_l16 = (int)((unsigned char*)gEmptyString16);
    *(int*)((char*)fb.v_l16 + 4) = (int)(int)*(int*)(char*)fb.v_l16;
    *(int*)((char*)fb.v_l16 + 8) = (int)(int)((int)*(int*)(char*)fb.v_l16 + 1);
    fb.v_l20 = (int)this + 300;
    *(float*)(char*)fb.v_l20 = (float)*(float*)g_015d4fd8;
    *(float*)((char*)fb.v_l20 + 4) = (float)*(float*)g_015d4fdc;
    *(float*)((char*)fb.v_l20 + 8) = (float)*(float*)g_015d4fe0;
    fb.v_l24 = (int)this + 312;
    *(float*)(char*)fb.v_l24 = (float)*(float*)g_015d4fd8;
    *(float*)((char*)fb.v_l24 + 4) = (float)*(float*)g_015d4fdc;
    *(float*)((char*)fb.v_l24 + 8) = (float)*(float*)g_015d4fe0;
    fb.v_l28 = (int)this + 324;
    *(float*)(char*)fb.v_l28 = (float)*(float*)g_015d4fd8;
    *(float*)((char*)fb.v_l28 + 4) = (float)*(float*)g_015d4fdc;
    *(float*)((char*)fb.v_l28 + 8) = (float)*(float*)g_015d4fe0;
    *(float*)((char*)(int)this + 388) = (float)*(float*)g_fHalf;
    TrianglePinningInfo_Ctor((void*)((int)this + 392));
    *(unsigned char*)((char*)(int)this + 469) = (unsigned char)0;
    return (int)this;
}
// ---- byte-exact lifted source from slice s0047fa30 end

// ---- byte-exact lifted source from slice s0047fc10 begin
#pragma pack(push, 1)
struct Fr0_0047fc10 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_0047fc10 { void FUN_0047fc10(); };
// @ 0x0047fc10
void D_0047fc10::FUN_0047fc10()
{
    Fr0_0047fc10 fb;
    *(int*)(char*)(int)this = (int)g_013ef270;
    *(int*)((char*)(int)this + 4) = (int)g_013ef25c;
    cSPEditorHandleDeform_Shutdown((cSPEditorHandle*)(int)this);
    fb.v_l8 = (int)this + 396;
    if ((int)*(int*)(char*)fb.v_l8 != 0) {
        ((IRefCounted*)(int)*(int*)(char*)fb.v_l8)->Release();
    }
    fb.v_l24 = (int)this + 284;
    if ((int)((int)*(int*)((char*)fb.v_l24 + 8) - (int)*(int*)(char*)fb.v_l24) > 1) {
        fb.v_l20 = (int)(int)((int)*(int*)((char*)fb.v_l24 + 8) - (int)*(int*)(char*)fb.v_l24);
        fb.v_l16 = (int)(int)*(int*)(char*)fb.v_l24;
        if (fb.v_l16 != 0) {
            fb.v_l12 = fb.v_l16;
            operator delete[]((void*)fb.v_l12);
        }
    }
    ((RotationBall*)(int)this)->BaseDestroy();
    return;
}
// ---- byte-exact lifted source from slice s0047fc10 end

// @ 0x0047fcb0
void __fastcall cSPEditorHandleDeform_Shutdown(cSPEditorHandle* self)
{
    self->Shutdown();
    ((cSPEditorHandleDeform_s0047_f520*)self)->mSymmetricHandle = 0;
    ((SP::cSPEditorModel_s004a_d550*)&((cSPEditorHandleDeform_s0047_f520*)self)->mTriangleInfo)->Update();
}

// @ 0x0047fce0
void* DeformIface::QueryInterface(u32 id)
{
    switch ((int)id) {
    case 0x050a993c: return this;
    case 0x050a1fe5: return this;
    case (int)0xee3f516e: return this;
    }
    return 0;
}

// @ 0x0047fd30
void cSPEditorHandleDeform::Apply(const cModelDeformationHandle* data, bool flag)
{    mData.Copy(data);
    if (mBlock) {
        cSPTransformOps xf;
        u32 unused[8];
        mBlock->GetTransform(&xf);
        ((::cSPTransform*)&xf)->TransformPoint((*(cSPVector3*)(&mData.mVec40)));
        ((::cSPTransform*)&xf)->TransformPoint((*(cSPVector3*)(&mData.mVec4c)));
    }
    UpdateDirection(flag);}

// @ 0x0047fda0
cModelDeformationHandle* cModelDeformationHandle::Copy(const cModelDeformationHandle* src)
{
    mField0 = src->mField0;
    ((::cSPTransform*)&mTransform)->operator=(*(const ::cSPTransform*)&src->mTransform);
    mField3c = src->mField3c;
    mVec40 = src->mVec40;
    mVec4c = src->mVec4c;
    mFloat58 = src->mFloat58;
    return this;
}

// @ 0x0047fe20
void cSPEditorHandleDeform::UpdateDirection(bool flag)
{
    struct H {
        static __forceinline void* Mdl(cSPEditorBlock* b) { return b->mp10; }
        static __forceinline void Pad() { unsigned slots[12]; }
    };
    struct MCopy {
        Mat3 v;
        __forceinline void Set(const Mat3& o) { v = o; }
    };
    if (!flag) {
        if (mData.mFloat58 >= 0.0f && 1.0f >= mData.mFloat58)
            ((cSPEditorHandleDeform_s0048_09a0*)this)->SetWeight(mData.mFloat58);
        else
            ((cSPEditorHandleDeform_s0048_09a0*)this)->SetWeight(0.0f);
    }
    Vec3_s00cb2770 tmp;
    {
        Vector3 diff;
        tmp = *(Vec3_s00cb2770*)Vec3_Sub(&diff, &mData.mVec4c, &mData.mVec40);
        {
            MCopy m;
            {
                Mat3 xf;
                m.Set(*Matrix3_Transposed(&xf, (char*)H::Mdl(mBlock) + 0x1c));
                {
                    Vector3 dir;
                    *(Vec3POD*)&tmp = *(Vec3POD*)Mat3_TransformDir(&dir, &m.v, (Vector3*)&tmp);
                    {
                        cSPVector3 nrm;
                        mVec12c = *Vector3_Normalize(&nrm, (cSPVector3 const*)&tmp);
                    }
                }
            }
        }
    }
    H::Pad();
    PlaceHandle();
}

// 0x0047ff90: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047ff90/s0047ff90.cpp
Vector3* Mat3_TransformDir_(Vector3* out, char* mat, void* v)
{
    float a = Dot3_s00455cc0((const Vec3_s00cb2770*)v, (const Vec3_s00cb2770*)(mat));
    float b = Dot3_s00455cc0((const Vec3_s00cb2770*)v, (const Vec3_s00cb2770*)(mat + 0xc));
    float c = Dot3_s00455cc0((const Vec3_s00cb2770*)v, (const Vec3_s00cb2770*)(mat + 0x18));
    out->x = a; out->y = b; out->z = c;
    return out;
}

// ---- byte-exact lifted source from slice s0047ff90 begin
template<class T> __forceinline T il2c_k(T v) { return v; }

// @ 0x0047ff90
extern "C" Vector3* __cdecl Mat3_TransformDir(Vector3* out, Mat3* m, Vector3* v)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l28;
    v_l28 = Dot3_s00455cc0((const Vec3_s00cb2770*)v, (const Vec3_s00cb2770*)(il2c_k(0) * 12 + (char*)m));
    v_l24 = Dot3_s00455cc0((const Vec3_s00cb2770*)v, (const Vec3_s00cb2770*)(il2c_k(1) * 12 + (char*)m));
    v_l20_q = Dot3_s00455cc0((const Vec3_s00cb2770*)v, (const Vec3_s00cb2770*)(il2c_k(2) * 12 + (char*)m));
    v_l16_i = (float)v_l28;
    v_l12_40 = (float)v_l24;
    v_l8 = (float)v_l20_q;
    out->x = (float)v_l16_i;
    out->y = (float)v_l12_40;
    out->z = (float)v_l8;
    return out;
}
// ---- byte-exact lifted source from slice s0047ff90 end

// The handle's models are AutoRefCount<cMWModel> members whose group mask is an eastl::bitset<64>
// (set(n, true) inlined); the block pointer is read through its own smart pointer (the dead copy).
struct GroupBits_480030 {
    u32 mWord[2];
    u32& DoGetWord(u32 n) { return mWord[n >> 5]; }
    __forceinline void set(u32 n, bool value)
    {
        if (n < 64) {
            if (value)
                DoGetWord(n) |= 1u << (n % 32);
            else
                DoGetWord(n) &= ~(1u << (n % 32));
        }
    }
};
struct Model_480030 { char pad[0x44]; GroupBits_480030 mGroups; };
struct ModelRef_480030 {
    Model_480030* mpObject;
    Model_480030* operator->() const { return mpObject; }
    operator Model_480030*() const { return mpObject; }
};
struct BlockRef_480030 {
    struct Blk { char pad[0x18]; void* mp18; }* mpObject;
    void* Get18() const { void* p = mpObject->mp18; return p; }
};
// @ 0x00480030  SP::cSPEditorHandleDeform::Init
void cSPEditorHandleDeform::Init(cSPModelManager* mgr, cSPEditorBlock* block,
                                 const cModelDeformationHandle* data, bool flag)
{
    mData.Copy(data);
    cSPEditorHandle::Init(block, flag, 0, 0);
    void* world = ((BlockRef_480030*)&mBlock)->Get18();
    if (*(ModelRef_480030*)&mModel)
        (*(ModelRef_480030*)&mModel)->mGroups.set(mgr->GetGroupID(0x1ba53ea, 0), true);
    if (*(ModelRef_480030*)&mOverdrawModel) {
        (*(ModelRef_480030*)&mOverdrawModel)->mGroups.set(mgr->GetGroupID(0x1ba53eb, 0), true);
        (*(ModelRef_480030*)&mOverdrawModel)->mGroups.set(mgr->GetGroupID(0x22fff11, 0), true);
    }
    mIsHiddenHandle = 0;
    Apply(data, false);
}

// @ 0x00480280
EA::ResourceMan::Key* cSPEditorHandleDeform::GetPropListKey(EA::ResourceMan::Key* out)
{
    const EditorTuningKeys* tuning = (const EditorTuningKeys*)SP::EditorTuning();
    switch (mData.mField3c) { // mAnimationID in cModelDeformationHandle
    case 0x503283aa:
        *out = tuning->mKeyb8e88bec;
        return out;
    case 0xe20e2032:
        *out = tuning->mKey3042e156;
        return out;
    default:
        *out = tuning->mKey050fc287;
        return out;
    }
}

// @ 0x00480320
void RingHandle::Update()
{
    // slot order only (n31 = mgr, begin = along, p4 = basis, where = endpoint, p18 = side, mid = p0, p30 = p1)
    MsgMgr* n31 = (MsgMgr*)SP::EditorTactilityManager();
    Vec3_s00cb2770 mid, p30, begin, where, p18;
    Mat33 p4;
    PointAt(&mid, 0.0f);
    PointAt(&p30, 1.0f);
    begin = p30 - mid;
    ((RotHandle*)this)->GetOrientation(&p4);
    PointAt(&p18, -1.0f);
    where = mid - begin * 0.1f;
    if (m14) {
        m14->xf.SetPos(*(Vec3POD*)&where);
        m14->xf.SetBasis(p4);
        n31->Submit(m14, 5, p18.x, mScale, 3);
        n31->Submit(m14, 6, p18.y, mScale, 3);
        n31->Submit(m14, 7, p18.z, mScale, 3);
        n31->Submit(m14, 4, Param38(3), mScale, 1);
    }
    if (m18) {
        m18->xf.SetPos(*(Vec3POD*)&where);
        m18->xf.SetBasis(p4);
        n31->Submit(m18, 5, p18.x, mScale, 3);
        n31->Submit(m18, 6, p18.y, mScale, 3);
        n31->Submit(m18, 7, p18.z, mScale, 3);
        n31->Submit(m18, 4, Param3c(3), mScale, 1);
    }
}

// @ 0x00481fa0
Vector3* RotHandle::GetHandlePos(Vector3* out, float t)
{
    struct H {
        static __forceinline void PadA() { unsigned slots[11]; }
        static __forceinline void PadB() { unsigned slots[4]; }
    };
    if (t == -1.0f)
        t = this->mRadius;
    Vector3 local;
    ComputeVector(&local, &this->mP0, &this->mP1, t);
    H::PadA();
    ((::cSPTransform*)&this->mBlock->mModel->mTransform)->TransformPoint((*(cSPVector3*)(&local)));
    H::PadB();
    out->x = local.x;
    out->y = local.y;
    out->z = local.z;
    return out;
}

#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041db10(...);
extern "C" void __cdecl FUN_00436ce0(...);
// @ 0x00482040
Vector3* RotHandle::GetDir(Vector3* out, bool useParent)
{
    float v_l24;
    float v_l20_q;
    int v_l16_i;
    float v_l12_40;
    float v_l8;
    int v_l84_n;
    int dead_0_d[6];
    int v_l56_b;
    int v_l52[3];
    int v_l40[3];
    v_l56_b = (int)FUN_0041db10((unsigned int)&v_l40, (unsigned int)((int)this + 156), (unsigned int)((int)this + 144));
    float v_l28 = *(float*)(char*)v_l56_b;
    v_l24 = *(float*)((char*)v_l56_b + 4);
    v_l20_q = *(float*)((char*)v_l56_b + 8);
    FUN_00436ce0((unsigned int)&v_l16_i, (unsigned int)&v_l28);
    if ((int)useParent != 0) {
        v_l84_n = *(int*)((char*)mBlock + 16);
        int v_l88_k = (int)Unchecked_idl0((Vector3*)((unsigned int)&v_l52), (const Vector3*)((unsigned int)&v_l16_i), (const Vector3*)(v_l84_n + 28));
        *(float*)&v_l16_i = *(float*)(char*)v_l88_k;
        v_l12_40 = *(float*)((char*)v_l88_k + 4);
        v_l8 = *(float*)((char*)v_l88_k + 8);
    }
    *(float*)(char*)out = *(float*)&v_l16_i;
    *(float*)((char*)out + 4) = (float)v_l12_40;
    *(float*)((char*)out + 8) = (float)v_l8;
    return (Vector3*)out;
}
#pragma optimize("", on)

#pragma pack(push, 1)
struct Fr0_00482130 {
    int v_l44;
    int dead0[4];
    int v_l24;
    int v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)
// @ 0x00482130
Vector3* RotHandle::GetP0(Vector3* out, bool transform)
{
    Fr0_00482130 fb;
    if ((int)transform != 0) {
        fb.v_l20 = (int)this + 156;
        fb.v_l16 = *(float*)(char*)fb.v_l20;
        fb.v_l12 = *(float*)((char*)fb.v_l20 + 4);
        fb.v_l8 = *(float*)((char*)fb.v_l20 + 8);
        fb.v_l24 = *(int*)((char*)mBlock + 16);
        ((cSPTransform*)(fb.v_l24 + 8))->TransformPoint(*(cSPVector3*)((unsigned int)&fb.v_l16));
        *(float*)(char*)out = (float)fb.v_l16;
        *(float*)((char*)out + 4) = (float)fb.v_l12;
        *(float*)((char*)out + 8) = (float)fb.v_l8;
        return (Vector3*)out;
    } else {
        fb.v_l44 = (int)this + 156;
        *(float*)(char*)out = *(float*)(char*)fb.v_l44;
        *(float*)((char*)out + 4) = *(float*)((char*)fb.v_l44 + 4);
        *(float*)((char*)out + 8) = *(float*)((char*)fb.v_l44 + 8);
        return (Vector3*)out;
    }
}

struct C_0044d4f0_s00482200 { void FUN_0044d4f0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_00482200 {
    int v_l44;
    int dead0[4];
    int v_l24;
    int v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)
// @ 0x00482200
Vector3* RotHandle::GetP1(Vector3* out, bool transform)
{
    Fr0_00482200 fb;
    if ((int)transform != 0) {
        fb.v_l20 = (int)this + 144;
        fb.v_l16 = *(float*)(char*)fb.v_l20;
        fb.v_l12 = *(float*)((char*)fb.v_l20 + 4);
        fb.v_l8 = *(float*)((char*)fb.v_l20 + 8);
        fb.v_l24 = *(int*)((char*)mBlock + 16);
        ((cSPTransform*)((C_0044d4f0_s00482200*)(fb.v_l24 + 8)))->TransformPoint(*(cSPVector3*)((unsigned int)&fb.v_l16));
        *(float*)(char*)out = (float)fb.v_l16;
        *(float*)((char*)out + 4) = (float)fb.v_l12;
        *(float*)((char*)out + 8) = (float)fb.v_l8;
        return (Vector3*)out;
    } else {
        fb.v_l44 = (int)this + 144;
        *(float*)(char*)out = *(float*)(char*)fb.v_l44;
        *(float*)((char*)out + 4) = *(float*)((char*)fb.v_l44 + 4);
        *(float*)((char*)out + 8) = *(float*)((char*)fb.v_l44 + 8);
        return (Vector3*)out;
    }
}

#pragma optimize("y", off)
extern "C" unsigned char g_015d4e28[];
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041db10(...);
extern "C" void __cdecl FUN_004a89e0(...);
// @ 0x004822d0
void* RotHandle::GetOrientation(void* out)
{
    float v_l44_f;
    int v_l40_h[9];
    int v_l64_z[3];
    int v_l100_b;
    int v_l96_a;
    int v_l92;
    int v_l88_m[3];
    int dead_0[11];
    v_l92 = (int)FUN_0041db10((unsigned int)&v_l64_z, (unsigned int)((int)this + 156), (unsigned int)((int)this + 144));
    float v_l52_w = *(float*)(char*)v_l92;
    float v_l48 = *(float*)((char*)v_l92 + 4);
    v_l44_f = *(float*)((char*)v_l92 + 8);
    v_l96_a = *(int*)((char*)mBlock + 16);
    v_l100_b = (int)Unchecked_idl0((Vector3*)((unsigned int)&v_l88_m), (const Vector3*)((unsigned int)&v_l52_w), (const Vector3*)(v_l96_a + 28));
    float v_l76_c = *(float*)(char*)v_l100_b;
    float v_l72_a = *(float*)((char*)v_l100_b + 4);
    float v_l68 = *(float*)((char*)v_l100_b + 8);
    FUN_004a89e0((unsigned int)&v_l40_h, (unsigned int)&v_l76_c, g_015d4e28);
    ((rw::math::fpu::Matrix33Template<float, 0>*)out)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&v_l40_h);
    return (void*)out;
}
#pragma optimize("", on)

// @ 0x004823b0
void RotHandle::Update()
{
    struct H {
        static __forceinline void Pad() { unsigned slots[20]; }
    };
    if (!mDoNotPlaceHandle) {
        Vector3 pos;
        mTriangleRelativeDirection = *GetHandlePos(&pos, mRadius);

        cSPTransform_s0048_1f00 xf(mBlock->mModel->mTransform);
        ((PartTransform*)&xf)->Invert();

        mBasePositionOffset = mTriangleRelativeDirection;
        ((::cSPTransform*)&xf)->TransformPoint((*(cSPVector3*)&(mBasePositionOffset)));

        Mat3_s0048_1f00 basis;
        GetOrientation(&basis);

        H::Pad();
        if (mModel) {
            mModel->mTransform.SetTranslation(mTriangleRelativeDirection);
            mModel->mTransform.SetRotation(basis);
        }
        if (mOverdrawModel) {
            mOverdrawModel->mTransform.SetTranslation(mTriangleRelativeDirection);
            mOverdrawModel->mTransform.SetRotation(basis);
        }
    }
}

// Globals this file owns
extern "C" unsigned char g_015d4fdc[4] = {0};   // 0x015d4fdc
extern "C" unsigned char g_015d4fe0[4] = {0};   // 0x015d4fe0
