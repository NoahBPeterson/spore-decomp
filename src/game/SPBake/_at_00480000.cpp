// src/game/SPBake/_at_00480000.cpp -- migrated from slice(s) s0048c0f0, s0048a4e0, s00489530, s00488600, s00487850, s00486910, s00484e40, s004834d0, s00482670 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00480000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#include <math.h>
#include "SP/cSPEditorTrianglePinningInfo.h"
#include "cSPVector3.h"
#include "SP/cMWModel.h"
#include "cSPBoundingBox.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorHandleDeform.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "SP/cSPEditorHandleRotationBall.h"
#include "SP/cSPEditorLimbJoint.h"
#include "SP/cSPEditorLimbStructure.h"
#include "SP/cSPEditorModel.h"
#include <float.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/SPEditorManipulationUtilities.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Transform;
struct BoundingBox {  // defined in SPGonzago/SPGonzagoPhysics.cpp
    void TransformBy(Transform const&);  // 0x00409dd0
};
struct cSPEditorBlock_s0044_8fa0 {  // defined in SPBake/SPEditorBlock.cpp
    void FUN_00449ce0();  // 0x00449ce0
};
struct cSPEditorHandle {  // defined in SPBake/SPEditorHandle.cpp
    void Shutdown();  // 0x0047e2c0
};
namespace SP { class cISPEditorTactilityManager; }
namespace SP { SP::cISPEditorTactilityManager* EditorTactilityManager(); }  // 0x00401060
namespace SP { class cSPEditorTuning; }
namespace SP { ::SP::cSPEditorTuning* EditorTuning(); }  // 0x00401070
namespace SP { class cSPEditorTuning; }
using SP::cSPEditorBlock;
using SP::cMWModel;

// ---- byte-exact slice functions moved here: shared declarations/helpers ----
extern "C" int __cdecl FUN_0041db10(...);
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041dca0(...);
struct cSPVector3; extern "C" float VectorLength(const cSPVector3* v);
extern "C" unsigned char g_015d5db8[];
struct C_0048c720 { int FUN_0048c720(int); };
struct VectorU32 { bool empty() const; };                // 0x00526430 (SPBake/SPEditorResource.cpp)
struct C_0043e080 { int FUN_0043e080(unsigned int); };
struct D_0048c610 { int FUN_0048c610(int a4); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }
#pragma pack(push, 1)
struct Fr0_004878e0 {
    int v_l236;
    int v_l232;
    int v_l228;
    int v_l224;
    int v_l220;
    int v_l216;
    int v_l212;
    int v_l208;
    int v_l204;
    int v_l200;
    int v_l196;
    int v_l192;
    int v_l188;
    int v_l184;
    int v_l180;
    int dead0[6];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l149;
    int v_l148;
    int v_l144[3];
    int v_l132[3];
    float v_l120;
    int v_l116[3];
    int v_l104[3];
    float v_l92;
    int v_l88[3];
    int v_l76[3];
    float v_l64;
    int v_l60[3];
    int v_l48[3];
    float v_l36;
    int v_l32[3];
    int v_l20[3];
    int v_l8;
};
struct Fr0_00489bc0 {
    int dead0[1];
    int v_l60;
    int v_l56;
    int v_l52[3];
    float v_l40;
    float v_l36;
    float v_l32;
    int v_l28[3];
    float v_l16;
    float v_l12;
    float v_l8;
};
struct Fr0_0048c610 {
    int v_l68;
    int v_l64;
    int dead0[7];
    int v_l32;
    int v_l28[3];
    int v_l16[3];
};
struct Fr0_0048c720 {
    int v_l16;
    int v_l12;
    char dead0;
    unsigned char v_l7;
    unsigned char v_l6;
    unsigned char v_l5;
};
#pragma pack(pop)
// ---- end shared declarations/helpers ----

// unnamed retail callees and globals (address in the comment)
extern void* g_ballVtbl0;
extern void* g_ballVtbl1;

// ---- items of slice s00482670 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _v##n();
struct cSPMatrix3_s0048_2670 { Vector3 xAxis, yAxis, zAxis; }; // 36 bytes, copied with rep movsd
Vector3 g_offset;
Vector3 operator*(const Vector3& v, const float& s);        // @ 0x41dca0
Vector3 operator/(const Vector3& v, const float& s);        // @ 0x453880
struct cSPTransform_s0048_2670 {                               // 0x38 bytes
    uint16_t mFlags;                                // +0x00
    uint16_t mModificationCount;                    // +0x02
    Vector3 mTranslation;                           // +0x04
    float mScale;                                   // +0x10
    cSPMatrix3_s0048_2670 mRotation;                           // +0x14
    cSPTransform_s0048_2670();                                 // @ 0x409930
    void SetRotation(const cSPMatrix3_s0048_2670& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void SetTranslation(const Vector3& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
};
struct cSPBoundingBox_s0048_2670 {                             // 0x18 bytes
    cSPVector3 mMin, mMax;
    void Transform(const cSPTransform_s0048_2670& t);          // @ 0x409dd0
};
template<int N> struct bitset {                     // eastl::bitset<N>
    uint32_t mWord[(N + 31) / 32];
    __forceinline uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline void set(uint32_t n, bool value) {
        if (n < N) {
            if (value)
                DoGetWord(n) |= 1u << (n % 32);
            else
                DoGetWord(n) &= ~(1u << (n % 32));
        }
    }
};
template<class T> struct AutoRefCount {             // EA::AutoRefCount<T>: one pointer
    T* mpObject;
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cIModelWorld;                                // only used as a pointer here
#define PV_s0048_2670(n) virtual void _v##n();
struct IModelManager {
virtual int AddRef();
virtual int Release();
    PV_s0048_2670(2) PV_s0048_2670(3) PV_s0048_2670(4) PV_s0048_2670(5) PV_s0048_2670(6) PV_s0048_2670(7) PV_s0048_2670(8) PV_s0048_2670(9)
    virtual unsigned int GetGroupFlag(uint32_t groupID, int arg);   // +0x28
};
struct RotationBall {
    void** vptr;               // +0x00
    void** vptr2;              // +0x04
    int    mUnk8;              // +0x08
    void*  mPropList;          // +0x0c
    cSPEditorBlock* mBlock;    // +0x10
    AutoRefCount<cMWModel> mModel;  // +0x14
    cMWModel* mOverdrawModel;  // +0x18
    char   pad1c[0x34];        // +0x1c .. +0x4f
    cSPVector3 mOffset;        // +0x50
    bool   mExists;            // +0x5c
    bool   mIsHidden;          // +0x5d
    char   pad5e[2];
    float  mDistanceFromBoundingBox;  // +0x60

    RotationBall* Construct();
    void Destroy();
    void* AsInterface(uint32_t id);
    void UpdateOffset();
    void CalculateBallOffset();
    void Init(IModelManager* o, cSPEditorBlock* block, cSPVector3 offset, bool flag);
    Vector3* GetTuningOffset(Vector3* out);

    // base-class entry points (defined in other slices; masked relocations)
    int BaseConstruct();                               // @ 0x0047d6a0
    void BaseDestroy();                                 // @ 0x0047d870
    void BaseInit(void*, bool, uint32_t, uint32_t);     // @ 0x0047db30
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
};
struct Vec3R : Vec3 {};                 // cSPVector3R: result type of the out-of-line operators
Vec3R operator-(const Vec3& a, const Vec3& b);              // 0x0041db10
Vec3R operator+(const Vec3& a, const Vec3& b);              // 0x0041dc10
Vec3R operator*(const Vec3& a, const float& s);             // 0x0041dca0
// ---- items of slice s00482670 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s004834d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float  g_negOne;
extern float  g_zeroC;
extern void*  g_ringVtbl0;
extern void*  g_ringVtbl1;
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct Vec3_s00cb2770 : cSPVector3 {          // rw::math::fpu::Vector3Template<float,0>
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(const Vec3_s00cb2770& v);        // 0x004098A0, out of line
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
typedef Vec3_s00cb2770 Vector3_s0048_34d0;
struct cSPVector3_s0048_34d0 : Vec3_s00cb2770 {
    cSPVector3_s0048_34d0() {}
    cSPVector3_s0048_34d0(const cSPVector3_s0048_34d0& v) : Vec3_s00cb2770(v) {}
    cSPVector3_s0048_34d0(const Vec3_s00cb2770& v) { x = v.x; y = v.y; z = v.z; }
};
struct Matrix33T : rw::math::fpu::Matrix33Template<float,0> {  // copy at 0x0041CB40 is Assign(), not a ctor
    Matrix33T() {}
};
struct cSPMatrix3_s0048_34d0 : Matrix33T {
    cSPMatrix3_s0048_34d0() {}
    cSPMatrix3_s0048_34d0(const cSPMatrix3_s0048_34d0& m) { this->Assign(m); }
};
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& s);     // 0x0041DCA0
Vec3_s00cb2770 operator/(const Vec3_s00cb2770& v, const float& s);     // 0x00453880
Vec3_s00cb2770 operator-(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);  // 0x0041DB10
Vec3_s00cb2770 operator+(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);  // 0x0041DC10
extern "C" Vec3_s00cb2770 __cdecl Unchecked_idl0(const Vec3_s00cb2770& v, const Matrix33T& m); // 0x0041DAF0 (C-linkage def in SPGonzago/SPBlobShadow.cpp)
extern "C" float __cdecl VectorLength(const cSPVector3* v) throw(...);            // 0x0040AE50 (C-linkage def in SPBake/SPEditorBaker.cpp)
struct cSPTransform_s0048_34d0 {                   // 0x38 bytes
    uint16_t mFlags;                    // +0x00
    uint16_t mModificationCount;        // +0x02
    Vec3_s00cb2770 mTranslation;              // +0x04
    float    mScale;                    // +0x10
    cSPMatrix3_s0048_34d0 mRotation;               // +0x14
    cSPTransform_s0048_34d0();                                          // 0x00409930
    void SetRotation(const cSPMatrix3_s0048_34d0& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetTranslation(const Vec3_s00cb2770& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
};
struct cMWModel_s0048_34d0 {
    void*    mWorld;                    // +0x00
    uint32_t mFlags;                    // +0x04
    cSPTransform_s0048_34d0 mTransform;            // +0x08
    int      mRefCount;                 // +0x40
    void AddRef() { mRefCount = mRefCount + 1; }
};
struct cIModelWorld_s0048_34d0;
template<class T> struct AutoRefCount_s0048_34d0 {
    T* mpObject;
    AutoRefCount_s0048_34d0(T* p) : mpObject(p) {}
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct BoundingBoxF {                 // 0x18 bytes
    cSPVector3_s0048_34d0 mMin, mMax;
};
struct RetailEditorBlock {
    uint32_t pad00[0x18 / 4];           // +0x00
    AutoRefCount_s0048_34d0<cIModelWorld_s0048_34d0> mModelWorld;  // +0x18
    uint32_t pad1c[(0x48 - 0x1c) / 4];  // +0x1c
    Vec3_s00cb2770 mPosition;                 // +0x48
    uint32_t pad54[(0x60 - 0x54) / 4];  // +0x54
    cSPMatrix3_s0048_34d0 mOrientation;            // +0x60
    uint32_t pad84[(0x1d8 - 0x84) / 4]; // +0x84
    float    mScale;                    // +0x1d8
    BoundingBoxF GetBBox(int mode, bool a, bool b);  // 0x0044AE00
    float GetScale() const { return mScale; }
    const Vec3_s00cb2770& GetPosition() const { return mPosition; }
    const cSPMatrix3_s0048_34d0& GetOrientation() const { return mOrientation; }
};
namespace SP {
bool SegmentBoxIntersect(const Vec3_s00cb2770& dir, const Vec3_s00cb2770& origin,
                         const BoundingBoxF& box, float* t);  // 0x006989D0
}
void BuildOrientation(Matrix33T* out, const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);  // 0x004A89E0
extern Vec3_s00cb2770 g_zeroVector;            // 0x015D5508
extern "C" const cSPMatrix3_s0048_34d0 g_ballRotation;  // 0x015D53D8
extern "C" const Vec3_s00cb2770 g_ballUp;          // 0x015D5358
struct ModelRef {                        // EA::AutoRefCount<cMWModel> by value
    cMWModel_s0048_34d0* p;
    ModelRef(cMWModel_s0048_34d0* m) : p(m) { if (p) p->AddRef(); }
    ModelRef(const ModelRef& r) : p(r.p) { if (p) p->AddRef(); }
};
struct AnimMgr { void** vptr; };
typedef void (__thiscall *AnimFn)(void*, ModelRef, int, float, float, int);
#define PLAY_ANIM(mgr, model, prop, value, time, flag) \
    ((AnimFn)(*(void***)(mgr))[6])((mgr), ModelRef(model), (prop), (value), (time), (flag))
struct RotationRing {
    void** vptr;               // +0x00
    void** vptr2;              // +0x04
    int    mUnk8;              // +0x08
    void*  mPropList;          // +0x0c
    void*  mBlock;             // +0x10
    cMWModel_s0048_34d0* mModel;          // +0x14
    cMWModel_s0048_34d0* mOverdrawModel;  // +0x18
    char   pad1c[0x34];        // +0x1c .. +0x4f
    int    mUnk50;             // +0x50
    Vector3_s0048_34d0 mVec54;            // +0x54
    Vector3_s0048_34d0 mVec60;            // +0x60 (pad +0x6c/0x70 ints)
    int    mUnk6c;             // +0x6c
    int    mUnk70;             // +0x70
    int    mUnk74;             // +0x74
    float  mUnk78;             // +0x78
    char   pad7c[0x0c];
    float  mUnk88;             // +0x88
    float  mUnk8c;             // +0x8c
    uint8_t mUnk90;            // +0x90
    uint8_t mUnk91;            // +0x91

    void SetScale2(float s);   // 0x483cc0
    void Shutdown();           // 0x483d10
    RotationRing* Construct(); // 0x483d40
    void Destroy();            // 0x483e90
    void* AsInterface(uint32_t id); // 0x483ec0

    void BaseDestroy();                                 // @ 0x0047d870
    void RingShutdown();                                // @ 0x004858b0
    void UpdateBig(float rA, float rB);     // 0x004860b0
};
extern Vector3_s0048_34d0 g_ringVecA;
extern Vector3_s0048_34d0 g_ringVecB;
struct RotationBall_s0048_34d0 {
    void** vptr;                       // +0x00
    void** vptr2;                      // +0x04
    int    mUnk8;                      // +0x08
    void*  mPropList;                  // +0x0c
    RetailEditorBlock* mBlock;            // +0x10
    cMWModel_s0048_34d0* mModel;                  // +0x14
    cMWModel_s0048_34d0* mOverdrawModel;          // +0x18
    uint32_t pad1c[(0x28 - 0x1c) / 4]; // +0x1c
    float  mAnimateInTime;             // +0x28
    uint32_t pad2c[(0x50 - 0x2c) / 4]; // +0x2c
    cSPVector3_s0048_34d0 mOffset;                // +0x50
    bool   mExists;                    // +0x5c
    bool   mIsHidden;                  // +0x5d
    uint8_t pad5e[2];
    float  mDistanceFromBoundingBox;   // +0x60

    cMWModel_s0048_34d0* GetModel() const { return mModel; }
    cSPVector3_s0048_34d0 Resume();                   // 0x4834d0 (hidden cSPVector3 return)
    void Update();                         // 0x4837f0
};
// ---- items of slice s004834d0 end

// ---- items of slice s00484e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Matrix33T_s0048_4e40 {                              // rw::math::fpu::Matrix33Template<float,0>
    cSPVector3 xAxis, yAxis, zAxis;
};
struct cSPMatrix3_s0048_4e40 : Matrix33T_s0048_4e40 {
    static const cSPMatrix3_s0048_4e40 IDENTITY;           // @ 0x15d5908
};
struct EditorVec3 : cSPVector3 {
    EditorVec3() {}
    EditorVec3(const cSPVector3& v) : cSPVector3(v) {}
    EditorVec3& operator=(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
cSPVector3 operator*(const cSPVector3& v, const Matrix33T_s0048_4e40& m);   // @ 0x41daf0
cSPVector3 operator-(const cSPVector3& v);                       // @ 0x422020
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);    // @ 0x41dc10
cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b);        // @ 0x41ddb0
struct cSPTransform_s0048_4e40 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    EditorVec3 mTranslation;
    float mScale;
    cSPMatrix3_s0048_4e40 mRotation;
    cSPTransform_s0048_4e40();                                          // @ 0x409930
    const cSPMatrix3_s0048_4e40& GetRotation() const { return mRotation; }
    void SetRotation(const cSPMatrix3_s0048_4e40& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void PreRotate(const cSPVector3& axis, float angle);       // @ 0x6baba0
};
template<class T> struct AutoRefCount_s0048_4e40 {
    T* mpObject;
    AutoRefCount_s0048_4e40(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s0048_4e40(const AutoRefCount_s0048_4e40& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
namespace SP {
struct cMWObject_s0048_4e40 {
    class cIModelWorld_s0048_4e40* mWorld;
    uint32_t mFlags;
    cSPTransform_s0048_4e40 mTransform;                    // +0x08
    int mRefCount;                              // +0x40
    void AddRef() { mRefCount++; }
    cSPTransform_s0048_4e40& GetTransform() { return mTransform; }
};
}
namespace SP {
struct cMWModel_s0048_4e40 : cMWObject_s0048_4e40 { };
}
namespace SP {
#define PV(n) virtual void _v##n();
}
namespace SP {
class cIModelWorld_s0048_4e40 { public:
    virtual int AddRef();                                                                   // 0x00
    PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual void SetAnimTime(cMWModel_s0048_4e40* model, uint32_t animID, float time, int flags);      // 0x74
    PV(30) PV(31)
    virtual void GetAnimRange(cMWModel_s0048_4e40* model, uint32_t animID, float* start, float* end, int flags); // 0x80
    PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
    PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59) PV(60)
    PV(61) PV(62) PV(63) PV(64) PV(65) PV(66)
    virtual void UpdateModel(cMWModel_s0048_4e40* model, int flags);                                   // 0x10c
};
}
namespace SP {
class cSPEditorModel_s0048_4e40 { public:
    float GetScale();                                                                       // @ 0x4adaa0
};
}
namespace SP {
class cSPEditorBlock_s0048_4e40 { public:
    char pad0[0x18];
    AutoRefCount_s0048_4e40<cIModelWorld_s0048_4e40> mModelWorld;     // +0x18
    char pad1[0x28 - 0x1c];
    cSPEditorModel_s0048_4e40* mEditorModel;               // +0x28
    char pad2[0x60 - 0x2c];
    cSPMatrix3_s0048_4e40 mOrientation;                    // +0x60
    char pad3[0x1d8 - 0x84];
    float mScale;                               // +0x1d8
    const cSPMatrix3_s0048_4e40& GetOrientation() const { return mOrientation; }
    cSPEditorModel_s0048_4e40* GetEditorModel() const { return mEditorModel; }
    cIModelWorld_s0048_4e40* GetModelWorld() const { return mModelWorld; }
    float GetScale() const { return mScale; }
    float GetModelScale();                                                                  // @ 0x435c00
};
}
namespace SP {
template<class T> struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];   // retail: 0x14 bytes
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
};
}
namespace SP {
class EditorLimbJoint { public:
    cSPEditorBlock_s0048_4e40* mJointBlock;                // +0x00
    EditorLimbJoint* mUpperJoint;            // +0x04
    vector<EditorLimbJoint*> mLowerJoints;   // +0x08
    EditorVec3 mTargetPosition;                 // +0x1c
    EditorVec3 mOriginalPosition;               // +0x28

    EditorLimbJoint* GetUpperUpperJoint();
    void SetTargetPosition(EditorVec3 pos);
    void Move(EditorVec3 delta, bool relative);
    void MoveLowerJoints(EditorVec3 delta);
    void Translate(EditorVec3 delta);
};
}
// ---- items of slice s00484e40 end

// ---- items of slice s00486910 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_6910 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s0048_6910() {}
    Vector3T_s0048_6910(const Vector3T_s0048_6910& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    float Get(int i) const { return (&x)[i]; }
};
struct cSPVector3_s0048_6910 : Vector3T_s0048_6910 {
    cSPVector3_s0048_6910() {}
    cSPVector3_s0048_6910(const Vector3T_s0048_6910& v) : Vector3T_s0048_6910(v) {}
    cSPVector3_s0048_6910& operator=(const Vector3T_s0048_6910& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_6910 operator-(const Vector3T_s0048_6910& a, const Vector3T_s0048_6910& b);    // @ 0x41db10
Vector3T_s0048_6910 operator+(const Vector3T_s0048_6910& a, const Vector3T_s0048_6910& b);    // @ 0x41dc10
Vector3T_s0048_6910 operator*(const Vector3T_s0048_6910& v, const float& s);       // @ 0x41dca0
bool operator!=(const Vector3T_s0048_6910& a, const Vector3T_s0048_6910& b);       // @ 0x41dd30
inline float Abs(float x) { float r = (float)fabs(x); return r; }
inline float AbsF(float x) { float r = fabsf(x); return r; }
inline float SignOf(float v)
{
    float s;
    if (v < -0.001f) s = -1.0f;
    else if (v > 0.001f) s = 1.0f;
    else s = 0.0f;
    return s;
}
template<class T> struct vector_s0048_6910 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];   // +0x14
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
    void push_back(const T& v);                  // @ 0x454860
    T* eraseOne(T* it);                          // @ 0x48c720, returns it
};
template<int N> struct bitset_s0048_6910 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_6910;
}
namespace SP {
class cSPEditorLimbJoint_s0048_6910;
}
namespace SP {
class cSPEditorModel_s0048_6910 { public:
    char pad0[0x38];
    float mScale;                               // +0x38
    float mX3c;                                 // +0x3c
    float mX40;                                 // +0x40
    float mX44;                                 // +0x44
    float GetScale();                           // @ 0x4adaa0
    float F_7f9410();                           // @ 0x7f9410
    float F_4adb00();                           // @ 0x4adb00
    float F_4adb40();                           // @ 0x4adb40
    cSPEditorBlock_s0048_6910* FindNearestFlag7Block(cSPVector3_s0048_6910 pos);          // @ 0x4ac480
};
}
namespace SP {
class cSPEditorBlock_s0048_6910 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    cSPEditorModel_s0048_6910* mEditorModel;               // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3_s0048_6910 mPosition;                       // +0x48
    char pad2[0x33c - 0x54];
    cSPEditorBlock_s0048_6910* mLink33c;                   // +0x33c
    char pad3[0xdc8 - 0x340];
    bitset_s0048_6910<60> mFlags;                          // +0xdc8

    const cSPVector3_s0048_6910& GetPosition() const { return mPosition; }
    bool IsLimbPart();                                                   // @ 0x435c80
    void SetFlag(int index, bool value);                                 // @ 0x435a10
    float GetRadius();                                                   // @ 0x43f250
    void RefreshLinks(cSPEditorBlock_s0048_6910* e);                                // @ 0x438700
    void RefreshLinked(cSPEditorBlock_s0048_6910* e);                               // @ 0x438a40
    cSPEditorBlock_s0048_6910* GetLink() { return mLink33c; }
    void F_43f5b0(cSPVector3_s0048_6910* out, cSPVector3_s0048_6910 pos, cSPEditorLimbJoint_s0048_6910* invalid); // @ 0x43f5b0
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_6910 { public:
    cSPEditorBlock_s0048_6910* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_6910* mUpperJoint;            // +0x04
    vector_s0048_6910<cSPEditorLimbJoint_s0048_6910*> mLowerJoints;   // +0x08
    cSPVector3_s0048_6910 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_6910 mOriginalPosition;               // +0x28
    cSPVector3_s0048_6910 mPositionAtCreation;             // +0x34
    cSPVector3_s0048_6910 mTargetOffset;                   // +0x40
    cSPVector3_s0048_6910 mOriginalOffset;                 // +0x4c
    cSPVector3_s0048_6910 mCreationOffset;                 // +0x58

    bool UpdateLength(bool b);                                          // @ 0x486910
    bool IsValid();                                                     // @ 0x486d40
    bool Fix(cSPEditorLimbJoint_s0048_6910* invalid);                              // @ 0x486e70
    void F_486f50(cSPVector3_s0048_6910 pos);                                      // @ 0x486f50
    void AddLowerJoint(cSPEditorLimbJoint_s0048_6910* child);                      // @ 0x487040
    void RemoveLowerJoint(cSPEditorLimbJoint_s0048_6910* child);                   // @ 0x487090
    void F_487140(cSPEditorLimbJoint_s0048_6910* child);                           // @ 0x487140
    void F_487290(cSPEditorLimbJoint_s0048_6910* child);                           // @ 0x487290
    float GetLength();                                                  // @ 0x4873d0
    int Sign(bool recurse);                                             // @ 0x4874c0
    int SignFromBlock(bool recurse);                                    // @ 0x4876b0
    void SetTargetPosition(cSPVector3_s0048_6910 pos);                             // @ 0x485930
    void Move(cSPVector3_s0048_6910 delta, bool relative);                         // @ 0x485960
    void Translate(cSPVector3_s0048_6910 delta);                                   // @ 0x485af0
    void F_485b90(cSPVector3_s0048_6910* out);                                     // @ 0x485b90
};
}
// ---- items of slice s00486910 end

// ---- items of slice s00487850 begin (TODO(rewrite): local stubs, replace by canonical classes)
cSPVector3 gJointFallbackDirection;           // @ 0x15d5f68
struct Matrix33T_s0048_7850 {
    cSPVector3 xAxis, yAxis, zAxis;
};
cSPVector3 operator-(const cSPVector3& v);                        // @ 0x422020 (negate)
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b);    // @ 0x41db10
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);    // @ 0x41dc10
cSPVector3 operator*(const cSPVector3& v, const float& s);       // @ 0x41dca0
extern cSPVector3 DAT_015d5db8;                              // @ 0x15d5db8
template<class T> struct vector_s0048_7850 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
};
template<int N> struct bitset_s0048_7850 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_7850 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    void* mEditorModel;                         // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3 mPosition;                       // +0x48
    char pad2[0x60 - 0x54];
    Matrix33T_s0048_7850 mOrientation;                     // +0x60
    char pad3[0x33c - 0x84];
    cSPEditorBlock_s0048_7850* mSymmetricBlock;            // +0x33c
    char pad4[0xdc8 - 0x340];
    bitset_s0048_7850<60> mFlags;                          // +0xdc8
    cSPEditorBlock_s0048_7850* GetSymmetricBlock() const { return mSymmetricBlock; }
    bool F_44c030();                            // @ 0x44c030
    cSPVector3 F_43e080();                      // @ 0x43e080
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_7850 { public:
    cSPEditorBlock_s0048_7850* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_7850* mUpperJoint;            // +0x04
    vector_s0048_7850<cSPEditorLimbJoint_s0048_7850*> mLowerJoints;   // +0x08
    cSPVector3 mTargetPosition;                 // +0x1c
    cSPVector3 mOriginalPosition;               // +0x28
    cSPVector3 mPositionAtCreation;             // +0x34

    cSPEditorLimbJoint_s0048_7850* FindFirstLimbLowerJoint();      // @ 0x487850
    cSPVector3 GetLowerDirection(int mode);             // @ 0x4878e0
    cSPVector3 GetUpperDirection(int mode);             // @ 0x487e90
    cSPVector3 GetUpVector(bool b);                     // @ 0x488100
    int Sign(bool recurse);                             // @ 0x4874c0 (slice 76)
};
}
// ---- items of slice s00487850 end

// ---- items of slice s00488600 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_8600 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s0048_8600() {}
    Vector3T_s0048_8600(const Vector3T_s0048_8600& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s0048_8600 {                              // rw::math::fpu::Matrix33Template<float,0>
    Vector3T_s0048_8600 xAxis, yAxis, zAxis;
};
struct cSPMatrix3_s0048_8600 : Matrix33T_s0048_8600 {
    static const cSPMatrix3_s0048_8600 IDENTITY;           // @ 0x15d5908
};
struct cSPVector3_s0048_8600 : Vector3T_s0048_8600 {
    cSPVector3_s0048_8600() {}
    cSPVector3_s0048_8600(const Vector3T_s0048_8600& v) : Vector3T_s0048_8600(v) {}
    cSPVector3_s0048_8600& operator=(const Vector3T_s0048_8600& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_8600 operator*(const Vector3T_s0048_8600& v, const Matrix33T_s0048_8600& m);   // @ 0x41daf0
Vector3T_s0048_8600 operator-(const Vector3T_s0048_8600& v);                       // @ 0x422020
Vector3T_s0048_8600 operator+(const Vector3T_s0048_8600& a, const Vector3T_s0048_8600& b);    // @ 0x41dc10
Vector3T_s0048_8600& operator+=(Vector3T_s0048_8600& a, const Vector3T_s0048_8600& b);        // @ 0x41ddb0
template<class T> struct AutoRefCount_s0048_8600 {
    T* mpObject;
    ~AutoRefCount_s0048_8600() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s0048_8600;
template<class T> struct CtorSlots<AutoRefCount_s0048_8600<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots<T>::Reserve(); }
    ~VectorBase();                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s0048_8600 : VectorBase<T> {
    vector_s0048_8600() {}
    ~vector_s0048_8600() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots<T>::ReserveClear(); }
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
template<int N> struct bitset_s0048_8600 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_8600 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x48 - 4];
    cSPVector3_s0048_8600 mPosition;                       // +0x48
    char pad1[0x33c - 0x54];
    AutoRefCount_s0048_8600<cSPEditorBlock_s0048_8600> mParentBlock;  // +0x33c
    char pad2[0xdc8 - 0x340];
    bitset_s0048_8600<60> mFlags;                          // +0xdc8

    const cSPVector3_s0048_8600& GetPosition() const { return mPosition; }
    cSPEditorBlock_s0048_8600* GetParent() const { return mParentBlock; }
    bool IsLimbPart();                                       // @ 0x435c80
    int CalculateSymmetrySign();                             // @ 0x44f240
    void SetSymmetrySign(int sign);                          // @ 0x44e980
    int GetSymmetryCount();                                  // @ 0x44f220
};
}
namespace SP {
Vector3T_s0048_8600 operator-(const Vector3T_s0048_8600& a, const Vector3T_s0048_8600& b);                                 // @ 0x41db10
}
namespace SP {
class cSPEditorLimbStructure_s0048_8600;
}
namespace SP {
void BuildPileList(cSPEditorBlock_s0048_8600* block, cSPEditorLimbStructure_s0048_8600* limb, int depth);       // @ 0x48c790
}
namespace SP {
class cSPEditorLimbJoint_s0048_8600 { public:
    cSPEditorBlock_s0048_8600* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_8600* mUpperJoint;            // +0x04
    vector_s0048_8600<cSPEditorLimbJoint_s0048_8600*> mLowerJoints;   // +0x08
    cSPVector3_s0048_8600 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_8600 mOriginalPosition;               // +0x28
    cSPVector3_s0048_8600 mPositionAtCreation;             // +0x34
    int mJointType;                             // +0x40
    void* mSkin;                                // +0x44

    cSPMatrix3_s0048_8600 GetOrientation(int mode);
    cSPVector3_s0048_8600 GetLowerDirection(int i);                     // @ 0x4878e0
    cSPVector3_s0048_8600 GetUpperDirection(int i);                     // @ 0x487e90
    cSPVector3_s0048_8600 GetUpVector(bool b);                          // @ 0x488100
    cSPEditorLimbJoint_s0048_8600* FindInvalidJoint(bool b);            // @ 0x4874c0
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_8600 { public:
    vector_s0048_8600<AutoRefCount_s0048_8600<cSPEditorBlock_s0048_8600> > mPileList;    // +0x00
    cSPEditorBlock_s0048_8600* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_8600* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_8600* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_8600* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_8600<cSPEditorLimbJoint_s0048_8600*> mFeet;          // +0x2c
    vector_s0048_8600<cSPEditorLimbJoint_s0048_8600*> mHands;         // +0x40

    cSPEditorLimbStructure_s0048_8600();
    ~cSPEditorLimbStructure_s0048_8600();
    void Clear();
    void UpdateSymmetry();
    cSPEditorLimbJoint_s0048_8600* FindInvalidJoint();
    void DeleteJoint(cSPEditorLimbJoint_s0048_8600* joint);
    void UpdateTargetPositions(bool relative);
    void UpdateTargetPositions(cSPEditorLimbJoint_s0048_8600* joint, bool relative);
    void MoveToBlock(cSPEditorBlock_s0048_8600* block);
    void Translate(cSPEditorLimbJoint_s0048_8600* joint, cSPVector3_s0048_8600 delta);
    void RelocateTargets(cSPEditorLimbJoint_s0048_8600* joint, cSPEditorLimbJoint_s0048_8600* anchor);
    void Refresh(bool relative);
    void Init(cSPEditorBlock_s0048_8600* block, bool isBase, bool b);
    void MirrorOriginal(cSPEditorLimbJoint_s0048_8600* joint, float f);
    void MirrorCreation(cSPEditorLimbJoint_s0048_8600* joint, float f);
    void CollectBlocks(cSPEditorBlock_s0048_8600* block);               // @ 0x489900
    void SortPileList();                                     // @ 0x489bc0
    cSPEditorLimbJoint_s0048_8600* FindJoint(cSPEditorBlock_s0048_8600* block);    // @ 0x48b2c0
    cSPEditorLimbJoint_s0048_8600* BuildJoints(cSPEditorBlock_s0048_8600* block, cSPEditorLimbJoint_s0048_8600* upper, bool b); // @ 0x48c0f0
};
}
// ---- items of slice s00488600 end

// ---- items of slice s00489530 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix33T_s0048_9530 { cSPVector3 xAxis, yAxis, zAxis; };
struct RwMat33 { cSPVector3 m[3];
    RwMat33() {}
    RwMat33(const RwMat33& o);                                // @ 0x41cb40 (out-of-line copy ctor)
    cSPVector3& operator[](int i) { return m[i]; }
};
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b);    // @ 0x41db10
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);    // @ 0x41dc10
cSPVector3 operator-(const cSPVector3& v);                       // @ 0x422020
template<class T> struct vector_s0048_9530 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
    T* erase(T* first, T* last);                 // @ 0x454280, returns first
};
template<int N> struct bitset_s0048_9530 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_9530;
}
namespace SP {
class cSPEditorLimbJoint_s0048_9530;
}
namespace SP {
class cSPEditorBlock_s0048_9530 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    void* mEditorModel;                         // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3 mPosition;                       // +0x48
    char pad2[0x60 - 0x54];
    Matrix33T_s0048_9530 mOrientation;                     // +0x60
    char pad3[0xa8 - 0x84];
    RwMat33 mTorsoOrientation;                  // +0xa8
    char pad3b[0x33c - 0xcc];
    cSPEditorBlock_s0048_9530* mLink33c;                   // +0x33c
    char pad4[0x3f0 - 0x340];
    struct LinkData { char pad[0xc]; cSPVector3 mPos; cSPVector3& GetPos() { return mPos; } }* mLinkData;  // +0x3f0
    char pad4b[0xc0c - 0x3f4];
    vector_s0048_9530<void*> mVec0c0c;                     // +0xc0c
    char pad5[0xdc8 - 0xc20];
    bitset_s0048_9530<60> mFlags;                          // +0xdc8

    cSPVector3& GetPosition() { return mPosition; }
    RwMat33& GetTorsoOrientation() { return mTorsoOrientation; }
    cSPEditorBlock_s0048_9530* GetLink() { return mLink33c; }
    LinkData* GetLinkData() { return mLinkData; }
    bool IsLimbPart();                          // @ 0x435c80
    int CalculateSymmetrySign();                // @ 0x44f240
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_9530 { public:
    cSPEditorBlock_s0048_9530* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_9530* mUpperJoint;            // +0x04
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mLowerJoints;   // +0x08
    cSPVector3 mTargetPosition;                 // +0x1c
    cSPVector3 mOriginalPosition;               // +0x28
    cSPVector3 mPositionAtCreation;             // +0x34

    int Sign(bool recurse);                     // @ 0x4874c0
    RwMat33 GetBasis(int mode);                 // @ 0x488600
    cSPEditorLimbJoint_s0048_9530* FindFirstLimbLowerJoint();  // @ 0x487850
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_9530 { public:
    vector_s0048_9530<cSPEditorBlock_s0048_9530*> mPileList;          // +0x00
    cSPEditorBlock_s0048_9530* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_9530* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_9530* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_9530* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mFeet;          // +0x2c
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mHands;         // +0x40

    void MirrorTargets(cSPEditorLimbJoint_s0048_9530* joint, vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list);  // @ 0x489530
    void MirrorTargetsOffset(cSPEditorLimbJoint_s0048_9530* joint, float f);                      // @ 0x489640
    void RefreshTargets(vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list, bool b);                    // @ 0x489710
    void RefreshBlockTargets(cSPEditorBlock_s0048_9530* block, bool b);                           // @ 0x4897b0
    void Rebuild(cSPEditorBlock_s0048_9530* block);                                               // @ 0x4898a0
    void CollectBlocks(cSPEditorBlock_s0048_9530* block);                                         // @ 0x489900
    void FixAllJoints();                                                               // @ 0x489ae0
    void UpdateLimbScale();                                                            // @ 0x489bc0
    void FinalizeJoints(cSPEditorLimbJoint_s0048_9530* joint, bool b);                            // @ 0x489c60
    void RepinJoint(cSPEditorLimbJoint_s0048_9530* joint);                                        // @ 0x489cf0

    // out-of-line members of this class (original callees, thiscall)
    cSPVector3 GetLimbOriginalPosition();                                              // @ 0x48c610
    void MirrorOriginal(cSPEditorLimbJoint_s0048_9530* joint, float f);                           // @ 0x4893f0
    void MirrorCreation(cSPEditorLimbJoint_s0048_9530* joint, float f);                           // @ 0x489490
    void FUN_0048bdd0();                                                               // @ 0x48bdd0
    void FUN_0048bf70(cSPEditorLimbJoint_s0048_9530* joint, int i);                               // @ 0x48bf70
    void FUN_0048bae0(int i);                                                          // @ 0x48bae0
    void SetUIStateBlock(void* arg);                                                   // @ 0x48a560
};
}
namespace SP {
void BuildPileList(cSPEditorBlock_s0048_9530* block, cSPEditorLimbStructure_s0048_9530* limb, bool includeLinked); // @ 0x48c790
}
// ---- items of slice s00489530 end

// ---- items of slice s0048a4e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix33T_s0048_a4e0 {                              // rw::math::fpu::Matrix33Template<float,0>
    Vec3_s00cb2770 xAxis, yAxis, zAxis;
};
struct cSPVector3_s0048_a4e0 : Vec3_s00cb2770 {
    cSPVector3_s0048_a4e0() {}
    cSPVector3_s0048_a4e0(const cSPVector3_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_a4e0(const Vec3_s00cb2770& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_a4e0& operator=(const Vec3_s00cb2770& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const Matrix33T_s0048_a4e0& m);   // @ 0x41daf0
Vec3_s00cb2770 operator-(const Vec3_s00cb2770& v);                       // @ 0x422020
template<class T> struct AutoRefCount_s0048_a4e0 {
    T* mpObject;
    ~AutoRefCount_s0048_a4e0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots_s0048_a4e0 { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s0048_a4e0;
template<class T> struct CtorSlots_s0048_a4e0<AutoRefCount_s0048_a4e0<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase_s0048_a4e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase_s0048_a4e0() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots_s0048_a4e0<T>::Reserve(); }
    ~VectorBase_s0048_a4e0();                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s0048_a4e0 : VectorBase_s0048_a4e0<T> {
    vector_s0048_a4e0() {}
    ~vector_s0048_a4e0() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots_s0048_a4e0<T>::ReserveClear(); }
    void push_back(const T& value);                          // @ 0x454860
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
namespace SP {
class cSPEditorBlock_s0048_a4e0 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x33c - 4];
    AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> mParentBlock;  // +0x33c
    vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> > mSymmetricBlocks;   // +0x340
    char pad1[0x3e0 - 0x354];
    int mUIState;                               // +0x3e0

    int GetUIState() const { return mUIState; }
    bool IsLimbPart();                                       // @ 0x435c80
    int CalculateSymmetrySign();                             // @ 0x44f240
    void SetModelBasedOnSymmetrySign(int sign, bool a, bool b, bool c, int d);   // @ 0x439110
};
}
namespace SP {
Vec3_s00cb2770 operator-(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);                 // @ 0x41db10
}
namespace SP {
Vec3_s00cb2770 operator*(const float& s, const Vec3_s00cb2770& v);                    // @ 0x41de40
}
namespace SP {
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& s);                    // @ 0x41dca0
}
namespace SP {
class cSPEditorLimbJoint_s0048_a4e0 { public:
    cSPEditorBlock_s0048_a4e0* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_a4e0* mUpperJoint;            // +0x04
    vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*> mLowerJoints;   // +0x08
    cSPVector3_s0048_a4e0 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_a4e0 mOriginalPosition;               // +0x28
    cSPVector3_s0048_a4e0 mPositionAtCreation;             // +0x34
    int mJointType;                             // +0x40
    void* mSkin;                                // +0x44

    cSPEditorLimbJoint_s0048_a4e0* FindInvalidJoint(bool b);            // @ 0x4874c0
    bool UpdateLength(bool b);                               // @ 0x486910
    bool IsValid();                                          // @ 0x486d40
    float GetLength();                                       // @ 0x4873d0
    void MoveTarget(Vec3_s00cb2770 pos);                           // @ 0x486f50
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_a4e0 { public:
    vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> > mPileList;    // +0x00
    cSPEditorBlock_s0048_a4e0* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_a4e0* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_a4e0* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_a4e0* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*> mFeet;          // +0x2c
    vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*> mHands;         // +0x40

    void UpdateLimbModels(cSPEditorLimbJoint_s0048_a4e0* joint);
    void SetUIState(int state);
    void SetUIState(cSPEditorLimbJoint_s0048_a4e0* joint, int state);
    void SetJointTarget(cSPEditorLimbJoint_s0048_a4e0* joint, cSPVector3_s0048_a4e0 pos);
    void AdjustJoint(cSPEditorLimbJoint_s0048_a4e0* joint, cSPEditorLimbJoint_s0048_a4e0* anchor, cSPEditorLimbJoint_s0048_a4e0* skip, bool flattenX);
    void UpdateSymmetryModels(cSPEditorLimbJoint_s0048_a4e0* joint, bool a, bool b);
    void UpdateSymmetryModels(bool a, bool b);
    bool AreJointsValid(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints);
    bool FixJoints(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints);
    bool FixJoint(cSPEditorLimbJoint_s0048_a4e0* joint);
    bool UpdateLengths(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints);
    void FixZeroLengthJoints(cSPEditorLimbJoint_s0048_a4e0* joint);
    void CollectLimbJoints(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* out);
    void CollectLimbJoints(cSPEditorLimbJoint_s0048_a4e0* joint, vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* out);
    cSPEditorLimbJoint_s0048_a4e0* FindJoint(cSPEditorBlock_s0048_a4e0* block);
    cSPEditorLimbJoint_s0048_a4e0* FindJoint(cSPEditorBlock_s0048_a4e0* block, cSPEditorLimbJoint_s0048_a4e0* joint);
};
}
// ---- items of slice s0048a4e0 end

// ---- items of slice s0048c0f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPBoundingBox_s0048_c0f0 { cSPVector3 mMin, mMax; };
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);    // @ 0x41dc10
cSPVector3 operator-(const cSPVector3& v);                       // @ 0x422020
template<class T> struct vector_s0048_c0f0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
    void push_back(const T& v);                  // @ 0x454860
    void eraseOne(T* it);                        // @ 0x48c720
    void eraseAll(T* first, T* last);            // @ 0x454280
};
template<int N> struct bitset_s0048_c0f0 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_c0f0;
}
namespace SP {
class cSPEditorLimbJoint_s0048_c0f0;
}
namespace SP {
class cSPEditorBlock_s0048_c0f0 { public:
    virtual void _v0();
    virtual void AddRef();                      // vtable slot 1
    virtual void Release();                     // vtable slot 2
    char pad0[0x48 - 4];
    cSPVector3 mPosition;                       // +0x48
    char pad1[0x33c - 0x54];
    cSPEditorBlock_s0048_c0f0* mLink33c;                   // +0x33c
    vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*> mSymmetricBlocks;   // +0x340
    char pad3[0xdc8 - 0x354];
    bitset_s0048_c0f0<60> mFlags;                          // +0xdc8

    cSPVector3 F_43e080();                      // @ 0x43e080
    void GetBBox(cSPBoundingBox_s0048_c0f0* out, int a, int b, int c); // @ 0x44ae00
    bool F_4513e0();                            // @ 0x4513e0
    cSPVector3* F_4513a0(cSPVector3* out);      // @ 0x4513a0
    bool F_44c030();                            // @ 0x44c030
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_c0f0 { public:
    cSPEditorBlock_s0048_c0f0* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_c0f0* mUpperJoint;            // +0x04
    vector_s0048_c0f0<cSPEditorLimbJoint_s0048_c0f0*> mLowerJoints;   // +0x08
    cSPVector3 mTargetPosition;                 // +0x1c
    cSPVector3 mOriginalPosition;               // +0x28
    cSPVector3 mPositionAtCreation;             // +0x34
    char pad40[0x64 - 0x40];                    // +0x40
    int mJointType;                             // +0x64
    char pad68[0x6c - 0x68];                    // +0x68
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_c0f0 { public:
    vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*> mPileList;          // +0x00
    cSPEditorBlock_s0048_c0f0* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_c0f0* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_c0f0* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_c0f0* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_c0f0<cSPEditorLimbJoint_s0048_c0f0*> mFeet;          // +0x2c
    vector_s0048_c0f0<cSPEditorLimbJoint_s0048_c0f0*> mHands;         // +0x40

    cSPEditorLimbJoint_s0048_c0f0* BuildJoints(cSPEditorBlock_s0048_c0f0* block, cSPEditorLimbJoint_s0048_c0f0* upper, bool b); // @ 0x48c0f0
    void GetLimbOriginalPosition(cSPVector3* out);   // @ 0x48c610
};
}
namespace SP {
void GetSymmetricBlocks(cSPEditorBlock_s0048_c0f0* block, vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*>& out);      // @ 0x48c8d0
}

// force emission of the single-element erase helper instance used by the joint tree
template void vector_s0048_c0f0<SP::cSPEditorLimbJoint_s0048_c0f0*>::eraseOne(SP::cSPEditorLimbJoint_s0048_c0f0**);

// ---- items of slice s0048c0f0 end
// ---- items of slice s0048c0f0 end

// @ 0x00482f90
RotationBall* RotationBall::Construct()
{
    this->BaseConstruct();
    this->vptr = &g_ballVtbl0;
    this->vptr2 = &g_ballVtbl1;
    Vector3& o = this->mOffset;
    o.x = g_offset.x;
    o.y = g_offset.y;
    o.z = g_offset.z;
    this->mExists = false;
    return this;
}

// @ 0x00483040
void RotationBall::Destroy()
{
    this->vptr = &g_ballVtbl0;
    this->vptr2 = &g_ballVtbl1;
    ((RotationRing*)this)->Shutdown();
    this->BaseDestroy();
}

// @ 0x00483070
void* RotationBall::AsInterface(uint32_t id)
{
    switch (static_cast<int32_t>(id)) {
    case 0x050a510e: return this;
    case 0x050a1fe5: return this;
    case static_cast<int32_t>(0xee3f516e): return this;
    }
    return 0;
}

// @ 0x004830c0
void RotationBall::UpdateOffset()
{
    if (this->mModel) {
        struct BallV {
            virtual void _v0() {} virtual void _v1() {} virtual void _v2() {}
            virtual void _v3() {} virtual void _v4() {} virtual void _v5() {}
            virtual void _v6() {} virtual void _v7() {} virtual void _v8() {}
            virtual cSPVector3 GetOffset() { return cSPVector3(); }
        };
        this->mModel->mTransform.SetTranslation(
            reinterpret_cast<BallV*>(this)->GetOffset());
    }
}

// @ 0x00483490
Vector3* RotationBall::GetTuningOffset(Vector3* out)
{
    char* t = (char*)SP::EditorTuning();
    *(Vector3*)out = *(Vector3*)(t + 0x9c);
    return out;
}

// @ 0x004834d0
cSPVector3_s0048_34d0 RotationBall_s0048_34d0::Resume()
{
    if (this->GetModel() == 0 || this->mBlock == 0) {
        return g_zeroVector;
    }
    BoundingBoxF aabb = this->mBlock->GetBBox(2, false, false);
    cSPTransform_s0048_34d0 xf;
    xf.SetRotation(g_ballRotation);
    xf.SetTranslation(g_zeroVector);
    xf.SetScale(1.0f);
    ((::BoundingBox*)&aabb)->TransformBy((*(Transform const*)&(xf)));
    ScratchSlots<38>();
    float offsetLen = VectorLength((const cSPVector3*)&this->mOffset);
    cSPVector3_s0048_34d0 dir = this->mOffset / offsetLen;
    Vec3_s00cb2770 from(g_zeroVector);
    float rayLen = 100.0f;
    cSPVector3_s0048_34d0 rayEnd = dir * rayLen;
    float dist = offsetLen;
    float hitT;
    if (SP::SegmentBoxIntersect(rayEnd, from, aabb, &hitT))
        dist = (1.0f - hitT) * rayLen;
    float off = (dist + this->mDistanceFromBoundingBox) * this->mBlock->GetScale();
    cSPVector3_s0048_34d0 res = this->mBlock->GetPosition() + Unchecked_idl0(dir * off, this->mBlock->GetOrientation());
    return res;
}

// @ 0x004837f0
void RotationBall_s0048_34d0::Update()
{
    struct ModelPtr {
        cMWModel_s0048_34d0* p;
        __forceinline cMWModel_s0048_34d0* get() const { return p; }
    };
    struct WorldPtr {
        cIModelWorld_s0048_34d0* p;
        __forceinline cIModelWorld_s0048_34d0* get() const { return p; }
    };
    struct BlockAccessor {
        uint32_t pad00[0x18 / 4];
        WorldPtr mModelWorld;
        uint32_t pad1c[(0x48 - 0x1c) / 4];
        Vec3_s00cb2770 mPosition;
        uint32_t pad54[(0x60 - 0x54) / 4];
        cSPMatrix3_s0048_34d0 mOrientation;
        uint32_t pad84[(0x1d8 - 0x84) / 4];
        float mScale;
        __forceinline cIModelWorld_s0048_34d0* GetModelWorld() const { return mModelWorld.get(); }
        __forceinline const cSPMatrix3_s0048_34d0& GetOrientation() const { return mOrientation; }
        __forceinline float GetUniformScale() const { return mScale; }
        __forceinline const Vec3_s00cb2770& GetPosition() const { return mPosition; }
    };
    struct BallV {
        virtual void _v0() = 0; virtual void _v1() = 0; virtual void _v2() = 0;
        virtual void _v3() = 0; virtual void _v4() = 0; virtual void _v5() = 0;
        virtual void _v6() = 0; virtual void _v7() = 0; virtual void _v8() = 0;
        virtual cSPVector3_s0048_34d0 GetHandlePosition() = 0;
    };
    if (((ModelPtr*)&this->mModel)->get() == 0)
        return;
    AnimMgr* tactMgr = (AnimMgr*)SP::EditorTactilityManager();
    cIModelWorld_s0048_34d0* pWorld = ((BlockAccessor*)this->mBlock)->GetModelWorld();
    if (tactMgr != 0 && pWorld != 0) {
        cSPMatrix3_s0048_34d0 ori = ((BlockAccessor*)this->mBlock)->GetOrientation();
        float blockScale = ((BlockAccessor*)this->mBlock)->GetUniformScale();
        cSPVector3_s0048_34d0 basePos = ((BlockAccessor*)this->mBlock)->GetPosition();
        ScratchSlots<5>();
        cSPVector3_s0048_34d0 offsetDir;
        Vector3_Normalize(&offsetDir, &this->mOffset);
        cSPVector3_s0048_34d0 worldDir = Unchecked_idl0(offsetDir, ori);
        cSPMatrix3_s0048_34d0 rotMat;
        BuildOrientation(&rotMat, &worldDir, &g_ballUp);
        cSPVector3_s0048_34d0 valOut = ((BallV*)this)->GetHandlePosition();
        cSPVector3_s0048_34d0 worldPos = Unchecked_idl0((this->mOffset - offsetDir * 0.4f) * blockScale, ori) + basePos;
        ((ModelPtr*)&this->mModel)->get()->mTransform.SetTranslation(worldPos);
        ((ModelPtr*)&this->mModel)->get()->mTransform.SetRotation(rotMat);
        ((AnimFn)(*(void***)(tactMgr))[6])((tactMgr), *(ModelRef*)&this->mModel, 5, valOut.x, this->mAnimateInTime, 3);
        ((AnimFn)(*(void***)(tactMgr))[6])((tactMgr), *(ModelRef*)&this->mModel, 6, valOut.y, this->mAnimateInTime, 3);
        ((AnimFn)(*(void***)(tactMgr))[6])((tactMgr), *(ModelRef*)&this->mModel, 7, valOut.z, this->mAnimateInTime, 3);
        ((AnimFn)(*(void***)(tactMgr))[6])((tactMgr), *(ModelRef*)&this->mModel, 4, ((float (__thiscall*)(RotationBall_s0048_34d0*, int))this->vptr[0x38 / 4])(this, 3), this->mAnimateInTime, 1);
    }
}

// @ 0x00483cc0
void SP::cSPEditorHandleRotationBall::SetScale(float s)
{
    if (this->mModel) {
        this->mModel->mTransform.SetScale(s);
    }
}

// @ 0x00483d10
void RotationRing::Shutdown()
{
    ((cSPEditorHandle*)this)->Shutdown();
    *(uint8_t*)((char*)this + 0x5c) = 0;
}

// @ 0x00483d40
RotationRing* RotationRing::Construct()
{
    ((RotationBall*)this)->BaseConstruct();
    this->vptr = &g_ringVtbl0;
    this->vptr2 = &g_ringVtbl1;
    this->mUnk50 = 0;
    Vector3_s0048_34d0& a = this->mVec54;
    a.x = g_ringVecA.x;
    a.y = g_ringVecA.y;
    a.z = g_ringVecA.z;
    Vector3_s0048_34d0& b = this->mVec60;
    b.x = g_ringVecB.x;
    b.y = g_ringVecB.y;
    b.z = g_ringVecB.z;
    this->mUnk6c = 0x3bc16bcd;
    this->mUnk70 = 0xe864ba60;
    this->mUnk78 = g_zeroC;
    this->mUnk88 = g_negOne;
    this->mUnk8c = g_negOne;
    this->mUnk90 = 0;
    this->mUnk91 = 0;
    return this;
}

// @ 0x00485900
namespace SP {
EditorLimbJoint* EditorLimbJoint::GetUpperUpperJoint()
{
    if (mUpperJoint) return mUpperJoint->mUpperJoint;
    else return 0;
}
}  // namespace SP

// @ 0x00485930
namespace SP {
void EditorLimbJoint::SetTargetPosition(EditorVec3 pos)
{
    mTargetPosition = pos;
}
}  // namespace SP

// @ 0x00485960
namespace SP {
void EditorLimbJoint::Move(EditorVec3 delta, bool relative)
{
    if (relative) mTargetPosition += delta;
    else mTargetPosition = mOriginalPosition + delta;
    for (int i = 0, n = mLowerJoints.size(); i < n; i++)
        mLowerJoints[i]->Move(delta, relative);
}
}  // namespace SP

// @ 0x00485a60
namespace SP {
void EditorLimbJoint::MoveLowerJoints(EditorVec3 delta)
{
    for (int i = 0, n = mLowerJoints.size(); i < n; i++)
        mLowerJoints[i]->Move(delta, true);
}
}  // namespace SP

// @ 0x00485af0
namespace SP {
void EditorLimbJoint::Translate(EditorVec3 delta)
{
    mOriginalPosition += delta;
    for (int i = 0, n = mLowerJoints.size(); i < n; i++)
        mLowerJoints[i]->Translate(delta);
}
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

inline void LowerJointEraseFrame()
{
    // Retain the unused inlined erase scope without reading its storage.
    uint32_t unused[3];
}

template<class Iterator, class T>
inline Iterator FindLowerJoint(Iterator first, Iterator last, const T& value)
{
    Iterator cursor = first;
    while (cursor != last && *cursor != value) ++cursor;
    return cursor;
}

// @ 0x00487090
namespace SP {
void cSPEditorLimbJoint_s0048_6910::RemoveLowerJoint(cSPEditorLimbJoint_s0048_6910* child)
{
    cSPEditorLimbJoint_s0048_6910** it = FindLowerJoint(mLowerJoints.begin(), mLowerJoints.end(), child);
    if (it != mLowerJoints.end()) {
        LowerJointEraseFrame();
        mLowerJoints.eraseOne(it);
        if (child->mJointBlock->GetLink())
            child->mJointBlock->GetLink()->RefreshLinked(child->mJointBlock);
        child->mUpperJoint = 0;
    }
}
}  // namespace SP

// 0x00487140: not byte-exact; the byte-exact version is the lifted one in match/slices/s00487140/s00487140.cpp
namespace SP {
void cSPEditorLimbJoint_s0048_6910::F_487140(cSPEditorLimbJoint_s0048_6910* child)
{
    cSPEditorLimbJoint_s0048_6910** pEnd = mLowerJoints.end();
    cSPEditorLimbJoint_s0048_6910** it = mLowerJoints.begin();
    while (it != pEnd && *it != child) ++it;
    if (it != mLowerJoints.end()) {
        child->mTargetOffset = child->mTargetPosition - mTargetPosition;
        child->mOriginalOffset = child->mOriginalPosition - mOriginalPosition;
        child->mCreationOffset = child->mPositionAtCreation - mPositionAtCreation;
        mLowerJoints.eraseOne(it);
    }
}
}  // namespace SP

struct D_00487140 { void FUN_00487140(int a4); };
// @ 0x00487140
void D_00487140::FUN_00487140(int a4)
{
    int v_l8;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l44_b[3];
    int v_l32_j[3];
    int v_l20[3];
    int dead_0[3];
    v_l48 = (int)(int)*(int*)((char*)(int)this + 12);
    v_l52_w = (int)(int)*(int*)((char*)(int)this + 8);
    v_l56_a = v_l52_w;
    while (v_l56_a != v_l48 && (int)*(int*)(char*)v_l56_a != a4) {
        v_l56_a = v_l56_a + 4;
    }
    v_l8 = v_l56_a;
    v_l60_f = (int)(int)*(int*)((char*)(int)this + 12);
    if (v_l8 != v_l60_f) {
        v_l68_i = (int)(int)FUN_0041db10((unsigned int)(int)&v_l20, (unsigned int)(a4 + 28), (unsigned int)((int)this + 28));
        v_l64_z = a4 + 64;
        *(float*)(char*)v_l64_z = *(float*)(char*)v_l68_i;
        *(float*)((char*)v_l64_z + 4) = *(float*)((char*)v_l68_i + 4);
        *(float*)((char*)v_l64_z + 8) = *(float*)((char*)v_l68_i + 8);
        v_l76_107 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l32_j, (unsigned int)(a4 + 40), (unsigned int)((int)this + 40));
        v_l72_l = a4 + 76;
        *(float*)(char*)v_l72_l = *(float*)(char*)v_l76_107;
        *(float*)((char*)v_l72_l + 4) = *(float*)((char*)v_l76_107 + 4);
        *(float*)((char*)v_l72_l + 8) = *(float*)((char*)v_l76_107 + 8);
        v_l84 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l44_b, (unsigned int)(a4 + 52), (unsigned int)((int)this + 52));
        v_l80_20 = a4 + 88;
        *(float*)(char*)v_l80_20 = *(float*)(char*)v_l84;
        *(float*)((char*)v_l80_20 + 4) = *(float*)((char*)v_l84 + 4);
        *(float*)((char*)v_l80_20 + 8) = *(float*)((char*)v_l84 + 8);
        ((C_0048c720*)((int)this + 8))->FUN_0048c720((unsigned int)v_l8);
    }
    return;
}

namespace SP {
}  // namespace SP

// @ 0x004873d0
namespace SP {
float cSPEditorLimbJoint_s0048_6910::GetLength()
{
    cSPEditorLimbJoint_s0048_6910* q = mUpperJoint;
    if (!q) q = this;
    float a = (float)q->Sign(false);
    if (AbsF(q->mTargetPosition.Get(0)) < 0.001f) a = 0.0f;
    float b = (float)this->Sign(false);
    if (AbsF(mTargetPosition.Get(0)) < 0.001f) b = 0.0f;
    if (a != b && a != 0.0f) b = a;
    return b;
}
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

// 0x004878e0 (byte-exact lifted version: match/slices/s004878e0/s004878e0.cpp)
namespace SP {
cSPVector3 cSPEditorLimbJoint_s0048_7850::GetLowerDirection(int mode)
{
    if (((VectorU32*)&mLowerJoints)->empty()) {
        if (mJointBlock->mFlags.test(0xb))
            return mJointBlock->mPosition + mJointBlock->F_43e080();
        if (mode == 1) return mOriginalPosition + DAT_015d5db8 * 0.1f;
        if (mode == 3) return mPositionAtCreation + DAT_015d5db8 * 0.1f;
        if (mode == 2) return mJointBlock->mPosition + DAT_015d5db8 * 0.1f;
        if (mode == 0) return mTargetPosition + DAT_015d5db8 * 0.1f;
    } else {
        cSPEditorLimbJoint_s0048_7850* p = FindFirstLimbLowerJoint();
        if (p) {
            if (mode == 1) return p->mOriginalPosition;
            if (mode == 3) return p->mPositionAtCreation;
            if (mode == 2) return p->mJointBlock->mPosition;
            if (mode == 0) return p->mTargetPosition;
        }
    }
    if (mode == 1) return mOriginalPosition;
    if (mode == 3) return mPositionAtCreation;
    if (mode == 2) return mJointBlock->mPosition;
    if (mode == 0) return mTargetPosition;
    cSPVector3 d;
    d.x = gJointFallbackDirection.x; d.y = gJointFallbackDirection.y; d.z = gJointFallbackDirection.z;
    return d;
}
}  // namespace SP

struct D_004878e0 { int FUN_004878e0(int a4, int a8); };
// @ 0x004878e0
int D_004878e0::FUN_004878e0(int a4, int a8)
{
    Fr0_004878e0 fb;
    if ((int)(unsigned char)((VectorU32*)((int)this + 8))->empty() != 0) {
        if (il2c_k((unsigned int)11) < (unsigned int)60) {
            fb.v_l148 = (int)(int)*(int*)((char*)(int)*(int*)(char*)(int)this + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
            fb.v_l149 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & fb.v_l148));
        } else {
            fb.v_l149 = (unsigned char)0;
        }
        if ((int)fb.v_l149 != 0) {
            fb.v_l180 = (int)(int)((int)*(int*)(char*)(int)this + 72);
            fb.v_l184 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l32, (unsigned int)fb.v_l180, (unsigned int)(int)((C_0043e080*)(int)*(int*)(char*)(int)this)->FUN_0043e080((unsigned int)(int)&fb.v_l20));
            *(float*)(char*)a4 = *(float*)(char*)fb.v_l184;
            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l184 + 4);
            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l184 + 8);
            return (a4);
        } else {
            if (a8 == 1) {
                fb.v_l36 = (float)(0.1f);
                fb.v_l188 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l60, (unsigned int)((int)this + 40), (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l48, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l36));
                *(float*)(char*)a4 = *(float*)(char*)fb.v_l188;
                *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l188 + 4);
                *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l188 + 8);
                return (a4);
            } else {
                if (a8 == 3) {
                    fb.v_l64 = (float)(0.1f);
                    fb.v_l192 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l88, (unsigned int)((int)this + 52), (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l76, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l64));
                    *(float*)(char*)a4 = *(float*)(char*)fb.v_l192;
                    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l192 + 4);
                    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l192 + 8);
                    return (a4);
                } else {
                    if (a8 == 2) {
                        fb.v_l92 = (float)(0.1f);
                        fb.v_l196 = (int)(int)((int)*(int*)(char*)(int)this + 72);
                        fb.v_l200 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l116, (unsigned int)fb.v_l196, (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l104, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l92));
                        *(float*)(char*)a4 = *(float*)(char*)fb.v_l200;
                        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l200 + 4);
                        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l200 + 8);
                        return (a4);
                    } else {
                        if (a8 == 0) {
                            fb.v_l120 = (float)(0.1f);
                            fb.v_l204 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l144, (unsigned int)((int)this + 28), (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l132, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l120));
                            *(float*)(char*)a4 = *(float*)(char*)fb.v_l204;
                            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l204 + 4);
                            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l204 + 8);
                            return (a4);
                        }
                    }
                }
            }
        }
    } else {
        fb.v_l8 = (int)((SP::cSPEditorLimbJoint_s0048_7850*)this)->FindFirstLimbLowerJoint();
        if (fb.v_l8 != 0) {
            if (a8 == 1) {
                fb.v_l208 = fb.v_l8 + 40;
                *(float*)(char*)a4 = *(float*)(char*)fb.v_l208;
                *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l208 + 4);
                *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l208 + 8);
                return (a4);
            } else {
                if (a8 == 3) {
                    fb.v_l212 = fb.v_l8 + 52;
                    *(float*)(char*)a4 = *(float*)(char*)fb.v_l212;
                    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l212 + 4);
                    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l212 + 8);
                    return (a4);
                } else {
                    if (a8 == 2) {
                        fb.v_l216 = (int)(int)((int)*(int*)(char*)fb.v_l8 + 72);
                        *(float*)(char*)a4 = *(float*)(char*)fb.v_l216;
                        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l216 + 4);
                        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l216 + 8);
                        return (a4);
                    } else {
                        if (a8 == 0) {
                            fb.v_l220 = fb.v_l8 + 28;
                            *(float*)(char*)a4 = *(float*)(char*)fb.v_l220;
                            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l220 + 4);
                            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l220 + 8);
                            return (a4);
                        }
                    }
                }
            }
        }
    }
    if (a8 == 1) {
        fb.v_l224 = (int)this + 40;
        *(float*)(char*)a4 = *(float*)(char*)fb.v_l224;
        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l224 + 4);
        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l224 + 8);
        return (a4);
    } else {
        if (a8 == 3) {
            fb.v_l228 = (int)this + 52;
            *(float*)(char*)a4 = *(float*)(char*)fb.v_l228;
            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l228 + 4);
            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l228 + 8);
            return (a4);
        } else {
            if (a8 == 2) {
                fb.v_l232 = (int)(int)((int)*(int*)(char*)(int)this + 72);
                *(float*)(char*)a4 = *(float*)(char*)fb.v_l232;
                *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l232 + 4);
                *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l232 + 8);
                return (a4);
            } else {
                if (a8 == 0) {
                    fb.v_l236 = (int)this + 28;
                    *(float*)(char*)a4 = *(float*)(char*)fb.v_l236;
                    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l236 + 4);
                    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l236 + 8);
                    return (a4);
                } else {
                    *(float*)(char*)a4 = gJointFallbackDirection.x;
                    *(float*)((char*)a4 + 4) = gJointFallbackDirection.y;
                    *(float*)((char*)a4 + 8) = gJointFallbackDirection.z;
                    return (a4);
                }
            }
        }
    }
}

// @ 0x00487e90
namespace SP {
cSPVector3 cSPEditorLimbJoint_s0048_7850::GetUpperDirection(int mode)
{
    if (mUpperJoint) {
        if (mode == 1)
            return mUpperJoint->mOriginalPosition;
        else if (mode == 3)
            return mUpperJoint->mPositionAtCreation;
        else if (mode == 0)
            return mUpperJoint->mTargetPosition;
        else if (mode == 2) {
            if (mUpperJoint->mJointBlock->mFlags.test(0x1f))
                return mUpperJoint->mJointBlock->mPosition;
            else
                return mJointBlock->mPosition;
        }
    } else {
        if (mJointBlock->GetSymmetricBlock())
            return mJointBlock->GetSymmetricBlock()->mPosition;
        else
            return mJointBlock->mPosition;
    }
    return gJointFallbackDirection;
}
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

// @ 0x00488f20
namespace SP {
void cSPEditorLimbStructure_s0048_8600::Translate(cSPEditorLimbJoint_s0048_8600* joint, cSPVector3_s0048_8600 delta)
{
    if (joint && joint->mJointBlock) {
        joint->mOriginalPosition += delta;
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            Translate(joint->mLowerJoints[i], delta);
    }
}
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

// 0x00489bc0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00489bc0/s00489bc0.cpp
namespace SP {
void cSPEditorLimbStructure_s0048_9530::UpdateLimbScale()
{
    cSPVector3 p = GetLimbOriginalPosition();
    cSPVector3 basePos;
    basePos.x = mBaseBlock->mPosition.x;
    basePos.y = mBaseBlock->mPosition.y;
    basePos.z = mBaseBlock->mPosition.z;
    cSPVector3 d = p - basePos;
    mLimbOriginalScale = VectorLength(&d);
}
}  // namespace SP

struct D_00489bc0 { void FUN_00489bc0(); };
// @ 0x00489bc0
void D_00489bc0::FUN_00489bc0()
{
    Fr0_00489bc0 fb;
    ((D_0048c610*)(int)this)->FUN_0048c610((int)&fb.v_l28);
    fb.v_l56 = (int)(int)((int)*(int*)((char*)(int)this + 20) + 72);
    fb.v_l16 = *(float*)(char*)fb.v_l56;
    fb.v_l12 = *(float*)((char*)fb.v_l56 + 4);
    fb.v_l8 = *(float*)((char*)fb.v_l56 + 8);
    fb.v_l60 = (int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l52, (unsigned int)(int)&fb.v_l28, (unsigned int)(int)(int)&fb.v_l16);
    fb.v_l40 = *(float*)(char*)fb.v_l60;
    fb.v_l36 = *(float*)((char*)fb.v_l60 + 4);
    fb.v_l32 = *(float*)((char*)fb.v_l60 + 8);
    *(float*)((char*)(int)this + 36) = (float)(double)(double)VectorLength((const cSPVector3*)((unsigned int)(int)(int)&fb.v_l40));
    return;
}

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

namespace SP {
}  // namespace SP

// Block methods defined in SPBake/SPEditorBlock.cpp.
struct Block2 {
    void ResetVec194();                                         // 0x00451360
    void SetPreviousPosition(rw::math::fpu::Vector3Template<float, 0> position); // 0x00451330
};
namespace SP {
// @ 0x0048bfc0
void cSPEditorLimbStructure::ResetPreviousPositionsInternal(cSPEditorLimbJoint* joint)
{
    ((::Block2*)joint->mJointBlock)->ResetVec194();
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        ResetPreviousPositionsInternal(joint->mLowerJoints[i]);
}

// @ 0x0048c050
void cSPEditorLimbStructure::SetPreviousPositionsInternal(cSPEditorLimbJoint* joint)
{
    typedef void (::Block2::*SetPositionFn)(cSPVector3_s0048_6910);
    (((::Block2*)joint->mJointBlock)->*reinterpret_cast<SetPositionFn>(&::Block2::SetPreviousPosition))(
        ((cSPEditorBlock_s0048_6910*)joint->mJointBlock)->GetPosition());
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        SetPreviousPositionsInternal(joint->mLowerJoints[i]);
}
}  // namespace SP

// 0x0048c610 (byte-exact lifted version: match/slices/s0048c610/s0048c610.cpp)
namespace SP {
void cSPEditorLimbStructure_s0048_c0f0::GetLimbOriginalPosition(cSPVector3* out)
{
    if (mEndBlock != 0) {
        *out = mEndBlock->mPosition;
    } else if (mLastBone != 0) {
        *out = mLastBone->mPosition + mLastBone->F_43e080();
    } else {
        out->x = 0.0f; out->y = 0.0f; out->z = 0.0f;
    }
}
}  // namespace SP

// @ 0x0048c610
int D_0048c610::FUN_0048c610(int a4)
{
    Fr0_0048c610 fb;
    if ((int)*(int*)((char*)(int)this + 32) != 0) {
        fb.v_l32 = (int)(int)((int)*(int*)((char*)(int)this + 32) + 72);
        *(float*)(char*)a4 = *(float*)(char*)fb.v_l32;
        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l32 + 4);
        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l32 + 8);
        return (a4);
    } else {
        if ((int)*(int*)((char*)(int)this + 28) != 0) {
            fb.v_l64 = (int)(int)((int)*(int*)((char*)(int)this + 28) + 72);
            fb.v_l68 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l28, (unsigned int)fb.v_l64, (unsigned int)(int)((C_0043e080*)(int)*(int*)((char*)(int)this + 28))->FUN_0043e080((unsigned int)(int)&fb.v_l16));
            *(float*)(char*)a4 = *(float*)(char*)fb.v_l68;
            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l68 + 4);
            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l68 + 8);
            return (a4);
        } else {
            *(float*)(char*)a4 = (float)(0.0f);
            *(float*)((char*)a4 + 4) = (float)(0.0f);
            *(float*)((char*)a4 + 8) = (float)(0.0f);
            return (a4);
        }
    }
}

// 0x0048c720: not byte-exact; the byte-exact version is the lifted one in match/slices/s0048c720/s0048c720.cpp
template<class T> void vector_s0048_c0f0<T>::eraseOne(T* it)
{
    if (it + 1 < mpEnd) {
        T* p = it;
        for (; p + 1 < mpEnd; ++p) *p = *(p + 1);
    }
    mpEnd = mpEnd - 1;
}

struct D_0048c720 { int FUN_0048c720(int a4); };

#pragma optimize("y", off)
struct RefVc_s0048c8d0_0 {
    enum { kEcxFirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct RefBox_s0048c8d0_0 { RefVc_s0048c8d0_0* p; __forceinline void c() { p->s1(); } };
struct RefVc_s0048c8d0_1 {
    enum { kEcxFirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct RefBox_s0048c8d0_1 { RefVc_s0048c8d0_1* p; __forceinline void c() { p->s2(); } };
struct RefVc_s0048c8d0_2 {
    enum { kEcxFirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct RefBox_s0048c8d0_2 { RefVc_s0048c8d0_2* p; __forceinline void c() { p->s1(); } };
struct RefVc_s0048c8d0_3 {
    enum { kEcxFirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct RefBox_s0048c8d0_3 { RefVc_s0048c8d0_3* p; __forceinline int c() { return p->s2(); } };

namespace SP { struct cSPEditorBlock_s004541f0; }
namespace eastl { struct BlockVector { void push_back(const EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>& value); }; }   // 0x004541f0
template<class T> __forceinline bool NonZero_s0048c8d0(T v) { return v != 0; }
template<class T> __forceinline T Keep_s0048c8d0(T v) { return v; }

namespace SP {
// @ 0x0048c8d0
void GetSymmetricBlocks(cSPEditorBlock_s0048_c0f0* block, vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*>& out)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l36;
    char dead_0_c;
    unsigned char v_l37;
    int dead_3[4];
    char dead_2_17;
    char dead_1;
    v_l12_40 = (int)block + 832;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l12_40 + 4) - (int)*(int*)(char*)v_l12_40) >> 2);
    v_l16_i = 0;
    for (; v_l16_i < v_l8; v_l16_i = v_l16_i + 1) {
        v_l32_p = (int)(int)((int)*(int*)(char*)v_l12_40 + (v_l16_i << 2));
        v_l20_q = (int)(int)*(int*)(char*)v_l32_p;
        if (Keep_s0048c8d0((unsigned int)11) < (unsigned int)60) {
            v_l36 = (int)(int)*(int*)((char*)v_l20_q + (int)(Keep_s0048c8d0((unsigned int)11) >> 5) * 4 + 3528);
            v_l37 = (unsigned char)(unsigned char)(unsigned char)NonZero_s0048c8d0((int)(int)((int)(1 << (int)(unsigned int)(Keep_s0048c8d0((unsigned int)11) % (unsigned int)32)) & v_l36));
        } else {
            v_l37 = (unsigned char)0;
        }
        if ((int)v_l37 == 0) {
            v_l24 = v_l20_q;
            if (v_l24 != 0) {
                ((RefBox_s0048c8d0_0*)&v_l24)->c();
            }
            ((eastl::BlockVector*)&out)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)&v_l24);
            if (v_l24 != 0) {
                ((RefBox_s0048c8d0_1*)&v_l24)->c();
            }
            GetSymmetricBlocks((cSPEditorBlock_s0048_c0f0*)v_l20_q, out);
        } else {
            v_l28_g = v_l20_q;
            if (v_l28_g != 0) {
                ((RefBox_s0048c8d0_2*)&v_l28_g)->c();
            }
            ((eastl::BlockVector*)&out)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>*)&v_l28_g);
            if (v_l28_g != 0) {
                ((RefBox_s0048c8d0_3*)&v_l28_g)->c();
            }
        }
    }
    return;
}
#pragma optimize("", on)
}  // namespace SP

// globals this file uses, with the values the game starts with
float g_zeroC = 0.0f;  // 0x01485378
Vector3_s0048_34d0 g_ringVecA;  // 0x015d5888
Vector3_s0048_34d0 g_ringVecB;  // 0x015d5954

// Globals this file owns
Vec3_s00cb2770 g_zeroVector;   // 0x015d5508

#include "sse_helpers.h"
namespace SP { class cSPEditorBlock_s004a_c610 { public: void F_43eb50(float scale); }; }   // 0x0043eb50
struct TransformSource { float GetAnim(); };                                     // 0x0043eed0

namespace LimbScale {
struct BlockFlags {
    uint32_t mWords[2];
    uint32_t GetWord(uint32_t i) const { return mWords[i >> 5]; }
    bool test(uint32_t i) const
    {
        if (i < 60)
            return (GetWord(i) & (1 << (i % 32))) != 0;
        return false;
    }
};
struct Block {
    char mPad000[0x218];
    float mMinScale;               // +0x218
    float mMaxScale;               // +0x21c
    char mPad220[0x3ec - 0x220];
    void* mField3ec;               // +0x3ec
    char mPad3f0[0xdc8 - 0x3f0];
    BlockFlags mFlags;             // +0xdc8
    float GetMinScale() const { return mMinScale; }
    float GetMaxScale() const { return mMaxScale; }
    void* GetField3ec() const { return mField3ec; }
};
template <class T> struct JointVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }
    T& operator[](uint32_t i) { return *(mpBegin + i); }
};
struct Joint {
    Block* mpBlock;                // +0x00
    Joint* mpUpper;                // +0x04
    JointVector<Joint*> mLowerJoints;   // +0x08
};
struct Limb { void UpdateScaleRange(Block* pTarget, float delta); };
template <class T> inline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }
template <class T> inline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }

// Scales the limb part `pTarget` by `delta` more, inside the range its joint and the joints beside it allow, and the others with it.
// @ 0x0048b370
void Limb::UpdateScaleRange(Block* pTarget, float delta)
{
    Joint* pJoint = (Joint*)((SP::cSPEditorLimbStructure_s0048_a4e0*)this)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)pTarget);
    if (pJoint)
    {
        float jointMin = 1.175494351e-38f;
        float siblingMin = 1.175494351e-38f;
        float blockMax = 3.402823466e+38f;
        float maxScale = 3.402823466e+38f;
        bool hasGrasper = false;
        Block* pBlock = pJoint->mpBlock;
        if (pJoint->mpUpper)
        {
            for (int i = 0, count = pJoint->mpUpper->mLowerJoints.size(); i < count; ++i)
            {
                Block* pSibling = pJoint->mpUpper->mLowerJoints[i]->mpBlock;
                if (pSibling->GetField3ec())
                {
                    if (pSibling->mFlags.test(0x2d) || pSibling->mFlags.test(0x2c))
                        hasGrasper = true;
                    if (pSibling->GetMinScale() > siblingMin)
                        siblingMin = pSibling->GetMinScale();
                    if (maxScale > pSibling->GetMaxScale())
                        maxScale = pSibling->GetMaxScale();
                }
            }
            jointMin = pJoint->mpUpper->mpBlock->GetMinScale();
            blockMax = pJoint->mpUpper->mpBlock->GetMaxScale();
        }
        else
        {
            siblingMin = pBlock->GetMinScale();
            maxScale = pBlock->GetMaxScale();
            jointMin = pBlock->GetMinScale();
            blockMax = pBlock->GetMaxScale();
        }
        float lower = Larger(siblingMin, jointMin);
        float rangeMax = Smaller(maxScale, blockMax);
        float oldScale = ((TransformSource*)pBlock)->GetAnim();
        float newScale = ((TransformSource*)pBlock)->GetAnim() + delta;
        if (lower > newScale)
            newScale = lower;
        if (newScale > rangeMax)
            newScale = rangeMax;
        if (pJoint->mpUpper)
        {
            float scale = SseClamp(newScale, pJoint->mpUpper->mpBlock->GetMinScale(), pJoint->mpUpper->mpBlock->GetMaxScale());
            ((RotationRing*)pJoint->mpUpper)->UpdateBig(((TransformSource*)pJoint->mpUpper->mpBlock)->GetAnim(), scale);
            for (int i = 0, count = pJoint->mpUpper->mLowerJoints.size(); i < count; ++i)
            {
                Joint* pChild = pJoint->mpUpper->mLowerJoints[i];
                if (!pChild->mLowerJoints.empty())
                {
                    float baseScale = ((TransformSource*)pChild->mLowerJoints[0]->mpBlock)->GetAnim();
                    if (pJoint->mpUpper->mLowerJoints[i]->mpBlock->mFlags.test(10))
                    {
                        scale = SseClamp(newScale, pChild->mpBlock->GetMinScale(), pJoint->mpUpper->mpBlock->GetMaxScale());
                        ((RotationRing*)pJoint->mpUpper->mLowerJoints[i])->UpdateBig(scale, baseScale);
                    }
                }
            }
        }
        else if (!pJoint->mLowerJoints.empty() && pJoint->mpBlock->mFlags.test(10))
        {
            float baseScale = ((TransformSource*)pJoint->mLowerJoints[0]->mpBlock)->GetAnim();
            float scale = SseClamp(newScale, pJoint->mpBlock->GetMinScale(), pJoint->mpBlock->GetMaxScale());
            ((RotationRing*)pJoint)->UpdateBig(scale, baseScale);
        }
        if (pJoint->mpUpper)
        {
            for (int i = 0, count = pJoint->mpUpper->mLowerJoints.size(); i < count; ++i)
            {
                Block* pSibling = pJoint->mpUpper->mLowerJoints[i]->mpBlock;
                ((SP::cSPEditorBlock_s004a_c610*)pSibling)->F_43eb50(newScale);
            }
        }
        else
        {
            Block* pOwn = pJoint->mpBlock;
            ((SP::cSPEditorBlock_s004a_c610*)pOwn)->F_43eb50(newScale);
        }
    }
}
}  // namespace LimbScale
