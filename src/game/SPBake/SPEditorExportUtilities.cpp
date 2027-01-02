// src/game/SPBake/SPEditorExportUtilities.cpp
// Object file: SPBake/SPEditorExportUtilities.obj.

#include "game/types.h"
#include <stdio.h>
#include <stddef.h>
#include <math.h>
#include <stdarg.h>
#include "EA/AutoRefCount.h"
#include "EA/IO/FileStream.h"
#include "EA/RectT.h"
#include "EA/RefCountTemplate.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cEditorExportCreatureBlock.h"
#include "eastl/fixed_vector.h"
struct IntVec { void PushByte(unsigned int const& value); };   // defined in SPGonzago/_at_00420000.cpp
struct FixedVec8 { void Free(); };                             // defined in SPBake/_at_00520000.cpp
namespace eastl {
template <typename T>
struct fixed_vector_base_int {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    ~fixed_vector_base_int(); // 0x004c0b80
};

template <>
class fixed_vector<int, 16, true, allocator> : public fixed_vector_base_int<int> {
 public:
    allocator mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mUnknown14;
    int mBuffer[16];
    fixed_vector();                                // 0x0041cfe0
    ~fixed_vector() {
        for (int* p = this->mpBegin; p < this->mpEnd; ++p)
            ;
    }
    uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
    bool empty() const;
    void PushByte(const int& value);
    int& operator[](uint32_t i) { return this->mpBegin[i]; }
    const int& operator[](uint32_t i) const { return this->mpBegin[i]; }
};
}  // namespace eastl
#include "SP/cEditorResource.h"
#include "SP/cEltArrayRef.h"
#include "SP/cIndexArrayRef.h"
#include "SP/cJob.h"
#include "SP/cMDElementArray.h"
#include "SP/cMDPrimitive.h"
#include "SP/cMDSection.h"
#include "SP/cMWModel.h"
#include "SP/cMeshData.h"
#include "SP/cModelInstance.h"
#include "SP/cModelWorld.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cRuntimeCreatureBlock.h"
#include "SP/cRuntimeCreatureResource.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorExportCreatureModel.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSkinPart.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "SP/cSerializedEditorBlock.h"
#include "SP/cTextureInstance.h"
#include "SP/tMDUByte4.h"
#include "cSPBoundingBox.h"
#include "cSPColorRGB.h"
#include "cSPMatrix3.h"
#include "cSPMatrix4.h"
#include "cSPQuaternion.h"
#include "cSPTransform.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "eastl/allocator.h"
#include "eastl/fixed_vector.h"
#include "eastl/map.h"
#include "eastl/vector.h"
namespace eastl {
template <>
struct pair<unsigned int, unsigned int> {
    unsigned int first;
    unsigned int second;
    pair() {}
    pair(const unsigned int& a, const unsigned int& b) : first(a), second(b) {}
};
}
#include "nSPSkinner/cExportHelper.h"
#include "nSPSkinner/cMesh.h"
#include "nSPSkinner/cPaintSystem.h"
#include "rw/graphics/Raster.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/SPBlobShadow.h"
#include "SP/StrWriter.h"
#include "SP/cIPropertyManager.h"
#include "SP/Accessor.h"
#include "SP/PropertyHelpers.h"
namespace mig_s00425a80 { struct ThreadedPtr; }
struct V12;
struct Model;
bool FindMeshStreams(Model const *, int, int, int const *, int const *, int const *, int *);
struct cBuildCreatureObj;
struct cRetailSkinPart;
bool PrepareBuildCreature(cRetailSkinPart *, cBuildCreatureObj *);
unsigned int AppendWide(void *, unsigned short const *, unsigned int);
namespace BM { struct BuildObj; }
namespace BM { struct BuildSource; }
namespace BM { struct HandlerFunctor_00475650; }
namespace BM { struct Creature; }
namespace BM { struct ThreadedObject; }
namespace BM { struct Vector3; }
namespace BM { struct XformTmp; }
namespace BM { bool BuildModelResource(unsigned int, unsigned int, BM::Creature *, BM::BuildObj *, BM::BuildSource *, BM::ThreadedObject *, BM::Vector3 const *, bool, BM::XformTmp *, BM::HandlerFunctor_00475650 **, BM::HandlerFunctor_00475650 *); }
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cJob; }
namespace SP { class cPropertyList; }
struct RCObj;
struct Sub4;
bool CreateMeshBakeJobs(SP::cJob **, void *, unsigned int, unsigned int, RCObj *, void *, SP::cPropertyList *, void *, void *, Sub4 *, EA::ResourceMan::Key *, SP::cJob *);
void * CopyRangeRet(void *, void *, void *);
struct Matrix3;
void Matrix3_Abs(Matrix3 const &, Matrix3 &);
namespace SP { struct cSPEditorHandleDeform_s0043_bbc0; }
struct B_00472b40 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_00472b40();  // 0x00472b40
};
struct BlobShadowThreadedObject;
struct ParticleSelectEntry;
struct RcHolder;
struct ShaderState {  // defined in SPEngine/_at_00770000.cpp
    void setSlotU0(int, char);  // 0x00777a60
    void setSlotU1(int, char);  // 0x00777a80
    void setSlotV0(int, char);  // 0x00777aa0
    void setSlotV1(int, char);  // 0x00777ac0
};
namespace SP {
struct EditorPart {  // defined in SPBake/SPEditorBlock.cpp
    int F_43c040();  // 0x0043c040
    SP::cSPEditorHandleDeform_s0043_bbc0* F_43c270(int);  // 0x0043c270
}; }
struct Vec32 {  // defined in SPGonzago/_at_00470000.cpp
    int size() const;  // 0x00475240
    void resize(unsigned int);  // 0x00475260
};
struct AtomicRefCounted {  // defined in SPBake/SPEditorBaker.cpp
    int Release();  // 0x00402420
};
struct OwnPtrV1 {  // defined in SPGonzago/SPBlobShadow.cpp
    OwnPtrV1* Reset();  // 0x0041d870
};
struct RcHolderRef {  // defined in SPGonzago/SPBlobShadow.cpp
    RcHolderRef* Assign(RcHolder*);  // 0x0041d980
};
struct Elem24;
struct FixedVec1536 {  // defined in SPGonzago/SPBlobShadow.cpp
    void Init();  // 0x0041da70
    ~FixedVec1536();  // 0x0041e730
    void push_back(Elem24 const& value);  // 0x0041e8b0
};
struct WString {  // defined in SPGonzago/SPCinematicManager.cpp
    void FreeBuffer();  // 0x004237d0
    WString& AppendSprintfVa(const wchar_t* fmt, va_list args);  // 0x004234b0
};
struct WString_s0042_dee0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void reserve(unsigned int);  // 0x0042e610
};
namespace SP {
struct cSPEditorBlock_s004a_c610 {  // defined in SPBake/_at_00440000.cpp
    void InitDeformAnimationsA();  // 0x00448b10
}; }
struct Vec16 {  // defined in SPGonzago/InteractionAgent.cpp
    void resize(unsigned int);  // 0x004751a0
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};
struct ScriptQueueVec {  // defined in SPBake/SPSkinPaintDistributeDescription.cpp
    ParticleSelectEntry* erase(ParticleSelectEntry*, ParticleSelectEntry*);  // 0x00530c80
};
struct FlagObj {  // defined in SPEngine/_at_00730000.cpp
    void SetFlags(bool, bool);  // 0x0073a800
};
struct Ref;
struct RefVector {  // defined in SPGonzago/_at_00410000.cpp
    void resize(unsigned int);  // 0x0041ee90
    RefVector(RefVector const& o);  // 0x0041eae0
    ~RefVector();  // 0x0041eb80
    void push_back(Ref const& value);  // 0x0041ef20
};
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(::SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
namespace SP { struct cMeshData; }
namespace SP { int GetFormatIndex(::SP::cMeshData const*, int, int); }  // 0x0071e040
namespace SP { class cPropertyList; }

namespace eastl {
struct fixed_alloc_tag {
    fixed_alloc_tag() {}
};

template <typename T>
struct FixedVectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mUnknown14;
    FixedVectorBase(const fixed_alloc_tag&);       // 0x00540470
    FixedVectorBase() {}
};

template <>
class fixed_vector<cSPVector2, 8, true, allocator> : public FixedVectorBase<cSPVector2> {
 public:
    cSPVector2 mBuffer[8];
    fixed_vector();
    ~fixed_vector() {
        for (cSPVector2* p = this->mpBegin; p < this->mpEnd; ++p) {}
        Free();
    }
    __forceinline void Free() { ((::FixedVec8*)this)->Free(); }
    void PushByte(const cSPVector2& v);
    void reserve(uint32_t n);
    uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
    cSPVector2* begin() { return this->mpBegin; }
    cSPVector2* end() { return this->mpEnd; }
    cSPVector2& operator[](uint32_t i) { return this->mpBegin[i]; }
    const cSPVector2& operator[](uint32_t i) const { return this->mpBegin[i]; }
};

template <>
class fixed_vector<cSPBoundingBox, 64, true, allocator> {
 public:
    cSPBoundingBox* mpBegin;
    cSPBoundingBox* mpEnd;
    cSPBoundingBox* mpCapacity;
    allocator mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mUnknown14;
    uint32_t mBuffer[(64 * 0x18) / 4];

    void BaseCtor(const fixed_alloc_tag&);         // 0x00540470
    void Init();                                   // 0x0041da70
    void DestroyBase();                            // 0x004fd940
    fixed_vector() { BaseCtor(fixed_alloc_tag()); Init(); }
    ~fixed_vector() {
        for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += 0x18) {}
        DestroyBase();
    }
    void reserve(uint32_t n);                      // 0x0041e770
    void PushByte(const cSPBoundingBox& v);       // 0x0041e8b0
    cSPBoundingBox* begin() { cSPBoundingBox* p = mpBegin; return p; }
    uint32_t size() const { return (uint32_t)(((const char*)mpEnd - (const char*)mpBegin) / 0x18); }
};

template <>
class fixed_vector<cSPBoundingBox, 64, true, sp_vector_allocator> {
 public:
    cSPBoundingBox* mpBegin;
    cSPBoundingBox* mpEnd;
    cSPBoundingBox* mpCapacity;
    sp_vector_allocator mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mUnknown14;
    uint32_t mBuffer[(64 * 0x18) / 4];

    void BaseCtor(const fixed_alloc_tag&);         // 0x00540470
    void Init();                                   // 0x0041da70
    void Destroy();                                // 0x0041e730
    fixed_vector() { BaseCtor(fixed_alloc_tag()); Init(); }
    ~fixed_vector() { Destroy(); }
    void reserve(uint32_t n);                      // 0x0041e770
    void PushByte(const cSPBoundingBox& v);       // 0x0041e8b0
    cSPBoundingBox* begin() { cSPBoundingBox* p = mpBegin; return p; }
    uint32_t size() const { return (uint32_t)(((const char*)mpEnd - (const char*)mpBegin) / 0x18); }
};

template <>
class fixed_vector<uint64_t, 64, true, allocator> {
 public:
    uint64_t* mpBegin;
    uint64_t* mpEnd;
    uint64_t* mpCapacity;
    allocator mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mUnknown14;
    __declspec(align(8)) uint64_t mBuffer[64];

    void BaseCtor(const fixed_alloc_tag&);         // 0x00540470
    void Init();                                   // 0x004c5e30
    void Destroy();                                // 0x004cddd0
    fixed_vector() { BaseCtor(fixed_alloc_tag()); Init(); }
    ~fixed_vector() { Destroy(); }
    void reserve(uint32_t n);                      // 0x004756f0
    void PushByte(const uint64_t& v);             // 0x00475800
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}  // namespace eastl

inline cSPVector2::cSPVector2() {}
// the corners are copied by a call (0x00408ca0), so through the out-of-line operator=
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
inline cSPBoundingBox::cSPBoundingBox(cSPBoundingBox const & o) { mMin = (RwVector3 const &)o.mMin; mMax = (RwVector3 const &)o.mMax; }
inline cSPBoundingBox::cSPBoundingBox(cSPVector3 const & a, cSPVector3 const & b) { mMin = (RwVector3 const &)a; mMax = (RwVector3 const &)b; }

using eastl::sp_vector_allocator;
using nSPSkinner::cMesh;

typedef rw::math::fpu::Vector2Template<float, 0> Vec2F;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3F;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4F;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat3F;
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuatF;

extern "C" long __cdecl _InterlockedIncrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
extern "C" double __cdecl fabs(double);
extern "C" size_t __cdecl strlen(const char*);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(fabs)
#pragma intrinsic(strlen)

inline void* operator new(unsigned int, void* p) { return p; }
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void* operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void* __cdecl EAAllocate(unsigned int size, const char* name, int flags, unsigned int debugFlags,
                         const char* file, int line);   // 0x00f473a0
void operator delete[](void* p);

template <int N> inline void ScratchSlots() { uint32_t s[N]; (void)s; }
template <> inline void ScratchSlots<0>() {}

// ---- Retail globals ----
extern "C" char kRefCountBaseVtbl[];  // 0x013ef0a0 (vtbl60)

extern const char* kBoneTypeNames[];               // 0x0150c4ac
extern "C" const uint32_t kIndexMask[];                // 0x013eec84
extern const char kPrimCountBias[];                // 0x0140cf84
extern const char kPrimCountDiv[];                 // 0x0140cf90
extern const char kBuildTag[];                     // 0x015d4034
static const float gMaterialParam = 8.0f;                       // 0x013eeda0
unsigned char gGlobalExportFlag = 0;            // 0x015d3c30
static const float kMatDefaultInvBumpiness = 1.0f;                     // 0x01485720 (1.0f)
static const float kMatDefaultExponent = 20.0f;                      // 0x013eecd8
static const float kMatDefaultSpecStrength = 0.2f;                      // 0x013ec480
static const float kMatDefaultGlossiness = 0.5f;                      // 0x01471064 (0.5f)
static const float kDefaultLodThreshold = 2.5f;                 // 0x01486114
extern int   kDefaultPieceFilter[3];               // 0x015d3e8c
static const float kFloatMax = 3.4028234663852886e+38f;                      // 0x013eec70
static const float kFloatOne = 1.0f;                      // 0x01485720
static const float kFloatThird = 0.3f;                    // 0x013eb8c8
static const float kBoundEpsilon = 0.05f;                  // 0x013ec478
static const float kDefaultBoundRadius = 0.1f;            // 0x01488874
extern const float kDefaultBoundX;                 // 0x015d4104
extern const float kDefaultBoundY;                 // 0x015d4108
extern "C" const uint32_t kModePropGroup;              // 0x015d3eb4

// ---- Core small value types ----
struct Vec2Copy : public Vec2F {
    Vec2Copy() {}
    Vec2Copy(float x_, float y_) { x = x_; y = y_; }
    Vec2Copy(const Vec2Copy& v) { x = v.x; y = v.y; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct Vec3Expr {
    float x, y, z;
    Vec3Expr(const Vec3Expr& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Vec3Copy : public Vec3F {
    Vec3Copy() {}
    Vec3Copy(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    Vec3Copy(const Vec3Copy& v) { x = v.x; y = v.y; z = v.z; }
    Vec3Copy(const Vec3Expr& v) { x = v.x; y = v.y; z = v.z; }
    Vec3Copy(const Vec3F& v) { x = v.x; y = v.y; z = v.z; }
    Vec3Copy& operator=(const Vec3Expr& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct Vec3_s00cb2770 : public Vec3F {
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    Vec3_s00cb2770(const Vec3_s00cb2770& o);           // 0x004098a0
    Vec3_s00cb2770(const Vec3F& o) { x = o.x; y = o.y; z = o.z; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct QuatResult : public QuatF {
    QuatResult(const QuatF& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};

struct Vec4Box {
    float v[4];
    Vec4Box(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    float& operator[](int i) { return v[i]; }
};

extern const Vec3Copy kZeroVec3;                   // 0x015d4034
extern const Vec2Copy kZeroVec2;                   // 0x015d4104

inline float AbsFloat(float x) { return (float)fabs(x); }
inline float MaxVec4Pair(Vec4Box* p, int i, int j) { return ((*p)[i] >= (*p)[j]) ? (*p)[i] : (*p)[j]; }
inline float MaxFloatVal(const float& a, const float& b) { return (a >= b) ? a : b; }

// ---- Math externs ----
// The value types below are views of the ones the definitions take: same layout, same cdecl shape.
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* __cdecl Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);   // 0x0041ddb0
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v); // 0x0041de40
namespace rw { namespace math { namespace fpu {
struct Vector3Value;
Vector3Value operator+(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);  // 0x0041dc10
Vector3Value operator-(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);  // 0x0041db10
Vector3Value operator-(const Vector3Template<float, 0>& v);                                      // 0x00422020
} } }
typedef rw::math::fpu::Vector3Value (*RwVec3Binary)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&);
typedef rw::math::fpu::Vector3Value (*RwVec3Unary)(const rw::math::fpu::Vector3Template<float, 0>&);
struct BoundsVec3;
BoundsVec3 MaxVec(const BoundsVec3& a, const BoundsVec3& b);                  // 0x0041bfb0
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& s);            // 0x0041dca0
typedef Vec3_s00cb2770 (*Vec3ScaleFn)(const Vec3_s00cb2770&, const float&);
cSPVector3* __cdecl Cross(cSPVector3* out, const cSPVector3* a, const cSPVector3* b);   // 0x0044e460
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* in);  // 0x00436ce0
typedef Vec3Copy* (*Vec3CopyAddFn)(Vec3Copy*, const Vec3Copy*);
typedef Vec3Copy* (*Vec3CopySubFn)(Vec3Copy*, const Vec3Copy*, const Vec3Copy*);
typedef Vec3Copy* (*Vec3CopyScaleFn)(Vec3Copy*, const Vec3Copy*, const float*);
typedef Vec3Copy* (*Vec3CopyMaxFn)(Vec3Copy*, const Vec3Copy*, const Vec3Copy*);
typedef Vec3_s00cb2770* (*Vec3AddFn)(Vec3_s00cb2770*, const Vec3_s00cb2770*);
#define Vec3_AddAssign ((Vec3CopyAddFn)&Vector3_Add)
#define Vec3_Sub ((Vec3CopySubFn)(RwVec3Binary)&rw::math::fpu::operator-)
#define Vec3_Scale ((Vec3CopyScaleFn)(Vec3ScaleFn)&operator*)
Vec3Copy* __cdecl Vec3_Div(Vec3Copy* out, const Vec3Copy* a, const float* s);    // 0x00453880
Vec3Copy* __cdecl Vec3_Negate(Vec3Copy* out, const Vec3Copy* a);                 // 0x00422020
#define Vec3_MaxVec ((Vec3CopyMaxFn)&MaxVec)
extern "C" float __cdecl VectorLength(const Vec3Copy* v);                         // 0x0040ae50
#define Vec3_AddAssignCall ((Vec3AddFn)&Vector3_Add)
Vec3Expr  operator+(const Vec3Copy& a, const Vec3Copy& b);                       // 0x0041dc10
Vec3Expr  operator*(const float& s, const Vec3Expr& v);                          // 0x0041de40
typedef Vec3Expr (*Vec3ExprByVecFn)(const Vec3Copy&, const Vec3Copy&);
#define Vec3_ScaleByVec ((Vec3ExprByVecFn)(Vec3ScaleFn)&operator*)
Vec3F     Vec3_Cross(const Vec3F& a, const Vec3F& b);                            // 0x0044e460
Vec3F     Vec3_Normalize(const Vec3F& v);                                        // 0x00436ce0
void      Mat3_Orthonormalize(Mat3F* m);                                         // 0x00698650
extern "C" float* QuaternionFromMatrix33(float* out, const float* m, float tol); // 0x00472b80
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out,
                                                       const Matrix33Template<T, Aligned>* mat, T epsilon)
{
    const T trace = mat->xAxis.x + mat->yAxis.y + mat->zAxis.z;
    T s0, inv0, s1, inv1, s2, inv2, s3, inv3;
    if (trace > epsilon) {
        T q[3];
        s0 = sqrtf(trace + (T)1);
        inv0 = (T)0.5 / s0;
        q[0] = (mat->yAxis.z - mat->zAxis.y) * inv0;
        q[1] = (mat->zAxis.x - mat->xAxis.z) * inv0;
        q[2] = (mat->xAxis.y - mat->yAxis.x) * inv0;
        out->x = q[0]; out->y = q[1]; out->z = q[2]; out->w = (T)0.5 * s0;
    } else if (mat->xAxis.x > mat->yAxis.y && mat->xAxis.x > mat->zAxis.z) {
        T q[3];
        s1 = sqrtf((mat->xAxis.x - (mat->yAxis.y + mat->zAxis.z)) + (T)1);
        inv1 = (T)0.5 / s1;
        q[0] = (mat->yAxis.x + mat->xAxis.y) * inv1;
        q[1] = (mat->xAxis.z + mat->zAxis.x) * inv1;
        q[2] = (mat->yAxis.z + mat->xAxis.y) * inv1;
        out->x = (T)0.5 * s1; out->y = q[0]; out->z = q[1]; out->w = q[2];
    } else if (mat->yAxis.y > mat->zAxis.z) {
        T q[3];
        s2 = sqrtf((mat->yAxis.y - (mat->zAxis.z + mat->xAxis.x)) + (T)1);
        inv2 = (T)0.5 / s2;
        q[0] = (mat->yAxis.x + mat->xAxis.y) * inv2;
        q[1] = (mat->zAxis.y + mat->yAxis.z) * inv2;
        q[2] = (mat->zAxis.x - mat->xAxis.y) * inv2;
        out->x = q[0]; out->y = (T)0.5 * s2; out->z = q[1]; out->w = q[2];
    } else {
        T q[3];
        s3 = sqrtf((mat->zAxis.z - (mat->xAxis.x + mat->yAxis.y)) + (T)1);
        inv3 = (T)0.5 / s3;
        q[0] = (mat->xAxis.z + mat->xAxis.y) * inv3;
        q[1] = (mat->zAxis.y + mat->yAxis.z) * inv3;
        q[2] = (mat->zAxis.x - mat->yAxis.x) * inv3;
        out->x = q[0]; out->y = q[1]; out->z = (T)0.5 * s3; out->w = q[2];
    }
    return out;
}
template QuaternionTemplate<float, 0>* QuaternionFromMatrix33<float, 0>(QuaternionTemplate<float, 0>*, const Matrix33Template<float, 0>*, float);
} } }  // 0x00472b80
QuatF&    QuaternionFromMat3(QuatF& out, const Mat3F& m, float tol);             // 0x00472b80

inline QuatResult GetBlockRotation(const Mat3F& m)
{
    QuatF q;
    return QuatResult(QuaternionFromMat3(q, m, 0.0f));
}

// ---- Allocator & container helpers ----
struct AllocTag { AllocTag() {} };
struct CtorSprintf {};

struct AllocCopy {
    int mData[2];
    AllocCopy() {}
    AllocCopy* Copy(const AllocTag& o);            // 0x00429360
};

char* UninitCopyChar(char* first, char* last, char* dest); // 0x00475bd0
extern wchar_t gEmptyString16[];


struct EasyWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    VectorAlloc mAllocator;
    EasyWString() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    EasyWString(CtorSprintf, const wchar_t* fmt, ...); // 0x00473020
    ~EasyWString() { DeallocateSelf(); }
    void AllocateSelf() { mpBegin = &(*(wchar_t*)&gEmptyString16); mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    void DoFree(wchar_t* p, uint32_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(wchar_t));
    }
    void reserve(uint32_t n);                      // 0x0042e610
    EasyWString& assign(const wchar_t* pBegin, const wchar_t* pEnd); // 0x00423650
    EasyWString& assign(const wchar_t* p) { return assign(p, p + CharStrlen(p)); }
    const wchar_t* c_str() const { return mpBegin; }
    static uint32_t CharStrlen(const wchar_t* s)
    {
        const wchar_t* cur = s;
        while (*cur)
            ++cur;
        return (uint32_t)(cur - s);
    }
};

struct WStr_s0042_92a0 { void AllocateSelf(uint32_t n); };   // 0x00429760, defined in SPGonzago/SPCinematicManager.cpp

// @ 0x00473020
EasyWString::EasyWString(CtorSprintf, const wchar_t* fmt, ...)
{
    mpBegin = 0; mpEnd = 0; mpCapacity = 0;
    const wchar_t* q = fmt;
    while (*q) ++q;
    const uint32_t n = (uint32_t)(q - fmt) + 1;
    ((WStr_s0042_92a0*)this)->AllocateSelf(n);
    va_list args; va_start(args, fmt);
    ((WString*)this)->AppendSprintfVa(fmt, args);
    va_end(args);
}

struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);   // 0x00472fe0
struct EasyString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned int mAllocator;
    struct Tag {};
    EasyString8() : mpBegin(0), mpEnd(0), mpCapacity(0) { mpBegin = ((char*)gEmptyString16); mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    EasyString8(Tag, const char* fmt, ...);        // 0x00472f50
    EasyString8(CtorSprintf, const char* fmt, ...); // 0x00472f50
    ~EasyString8();                                // 0x00530670
    const char* c_str() const { return mpBegin; }
};

template <int N> struct Bitset {
    uint32_t mWord[(N + 31) / 32];
    uint32_t GetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const
    {
        if (i < N)
            return (GetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
};

template <class T>
struct ExportVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    template <class U> ExportVector& operator=(const U& x);
    T* erase(T* first, T* last);
    void resize(unsigned int n);
    void resize(unsigned int n, const T& value);
    void reserve(unsigned int n);
    void PushByte(const T& value);
    void clear() { erase(this->mpBegin, this->mpEnd); }
    bool empty() const;                            // 0x00526430
    unsigned int size() const { return (unsigned int)(this->mpEnd - this->mpBegin); }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    T& operator[](unsigned int i) { return *(this->mpBegin + i); }
};

template <class T>
struct UploadVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(this->mpEnd - this->mpBegin); }
    T* data() const { return this->mpBegin; }
    T* begin() const { return this->mpBegin; }
    T* end() const { return this->mpEnd; }
    void DoInsertValue(T* position, const T& value);
    void DoInsertValueEnd();
    void PushByte(const T& value)
    {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);
    }
    void push_back_no_inline(const T& value);
    void PushByte()
    {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T();
        else
            DoInsertValue(this->mpEnd, T());
    }
};

inline bool IsVectorEmpty(const void* vec)
{
    return ((const VectorU32*)vec)->empty();
}

// ---- Retail interface workarounds (vtable shifts & missing headers) ----
struct IObject {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};


struct cTextureManagerRetail {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void StallUntilLoaded(SP::cTextureInstance* tex); // +0x34 (retail slot 13)
};
cTextureManagerRetail* GetTextureManagerRetail();  // 0x0067dd60

struct cResourceManagerRetail {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(EA::ResourceMan::Key* key, void** out, int a, int b, int c, int d); // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual bool GetFileName(const EA::ResourceMan::Key& key, EasyWString& name); // +0x7c
};

struct cJobManagerRetail {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void AddJob(SP::cJob** job);           // +0x10
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Lock();                           // +0x20
    virtual void Unlock();                         // +0x24
};
cJobManagerRetail* GetJobManagerRetail();          // 0x0068f4d0

struct JobLock {
    cJobManagerRetail* p;
    JobLock(cJobManagerRetail* m) : p(m) { p->Lock(); }
    ~JobLock() { p->Unlock(); }
};

struct cRetailMWModel;
struct cModelWorldRetail {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual cRetailMWModel* CreateModel(uint32_t instanceID, uint32_t groupID, int mode); // slot 3
#define MW_PAD4(n) virtual void mw##n##a(); virtual void mw##n##b(); virtual void mw##n##c(); virtual void mw##n##d();
    MW_PAD4(1) MW_PAD4(2) MW_PAD4(3) MW_PAD4(4) MW_PAD4(5) MW_PAD4(6) MW_PAD4(7) MW_PAD4(8)
    MW_PAD4(9) MW_PAD4(10) MW_PAD4(11) MW_PAD4(12) MW_PAD4(13) MW_PAD4(14) MW_PAD4(15)
    virtual void v64();
    virtual int LoadModel(cRetailMWModel* m, SP::cPropertyList** outList, struct KeyTriple* key); // slot 65
    MW_PAD4(17) MW_PAD4(18) MW_PAD4(19) MW_PAD4(20) MW_PAD4(21) MW_PAD4(22)
    virtual void v90();
    virtual void NotifyModel(cRetailMWModel* m, int flag); // slot 91 (+0x16c)
    virtual void ReleaseModel(cRetailMWModel* m, bool flag); // slot 92 (+0x170)
#undef MW_PAD4
};

// Retail SP::cMWModel has 64-bit mGroups at +0x44..+0x4b (dev header has 32-bit)
struct cRetailMWModel {
    cModelWorldRetail* mpWorld;                    // +0x00
    Bitset<32> mFlags;                             // +0x04
    cSPTransform mTransform;                       // +0x08..+0x3f
    int mnRefCount;                                // +0x40
    struct GroupBits { uint32_t lo, hi; } mGroups; // +0x44..+0x4b
    uint32_t mRenderFields[0x11];                  // +0x4c..+0x8f
    SP::cPropertyList* mpPropList;                 // +0x90
    SP::cPropertyList* GetPropList() { return mpPropList; }
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        if (mnRefCount > 1)
            return --mnRefCount;
        mpWorld->ReleaseModel(this, mFlags.test(31));
        return 0;
    }
};

struct cMWModelSlot {
    cRetailMWModel* mpObject;
    cMWModelSlot& operator=(cRetailMWModel* p)
    {
        if (p != mpObject) {
            cRetailMWModel* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};

struct cMWModelRef {
    cRetailMWModel* mpObject;
    cMWModelRef() : mpObject(0) {}
    cMWModelRef(cRetailMWModel* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    cMWModelRef(const cMWModelRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~cMWModelRef() { if (mpObject) mpObject->Release(); }
    cMWModelRef& operator=(cRetailMWModel* p)
    {
        if (p != mpObject) {
            cRetailMWModel* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    cMWModelRef& operator=(const cMWModelRef& o) { return operator=(o.mpObject); }
    cRetailMWModel* operator->() const { return mpObject; }
    cRetailMWModel* get() const { return mpObject; }
    operator cRetailMWModel*() const { return mpObject; }
};

struct cMatrix43;
struct cModelManagerRetail {
#define MM_PAD4(n) virtual void mm##n##a(); virtual void mm##n##b(); virtual void mm##n##c(); virtual void mm##n##d();
    MM_PAD4(0) MM_PAD4(1) MM_PAD4(2) MM_PAD4(3) MM_PAD4(4) MM_PAD4(5)
    MM_PAD4(6) MM_PAD4(7)
    virtual void mm8a();
    virtual int GetBoneCount(uint32_t id);                               // +0x84
    virtual void GetBoneMatrices(uint32_t id, cMatrix43* out, int flags); // +0x88
    virtual void GetBindMatrices(uint32_t id, cMatrix43* out);           // +0x8c
    virtual void v90();
    virtual void GetBoneParents(uint32_t id, int* out);                  // +0x94
    virtual void mm9c();
    virtual void mm9d();
    MM_PAD4(10) MM_PAD4(11) MM_PAD4(12) MM_PAD4(13) MM_PAD4(14)
    virtual void mm60();
    virtual bool GetMeshes(uint32_t modelId, struct MeshDataRefVec& meshes); // slot 61 (+0xf4)
    virtual bool GetModelInfo(uint32_t id, ExportVector<uint32_t>* models, cSPTransform* xf); // slot 62 (+0xf8)
#undef MM_PAD4
};

// ---- Retail-delta editor/creature types (zero pad fields) ----
// Retail SP::cRuntimeCreatureBlock is 0x8c bytes (dev header is 0x80)
struct cRetailCreatureBlock : public SP::cRuntimeCreatureBlock {
    uint32_t mRetailTail[3];                       // extends sizeof to 0x8c
};

// Retail SP::cRuntimeCreatureBlock layout used by CreateExportCreatureModel (0x0046c900)
struct cSkinBoneEntry {
    int16_t  mBlockIndex;                          // +0x00
    int16_t  mNodeIndex;                           // +0x02
    int16_t  mParent;                              // +0x04
    int16_t  mSymmetric;                           // +0x06
    uint16_t mFlags;                               // +0x08
    uint8_t  mPartIndex;                           // +0x0a
    uint8_t  mType;                                // +0x0b
    uint16_t mCapOffset;                           // +0x0c
    uint16_t mDeformOffset;                        // +0x0e
    uint8_t  mNumCaps;                             // +0x10
    uint8_t  mNumDeforms;                          // +0x11
    uint16_t mReserved;                            // +0x12
    Vec3Copy mStart;                               // +0x14
    Vec3Copy mEnd;                                 // +0x20
    Vec3Copy mFrame;                               // +0x2c
    uint32_t mRotAndTrans[10];                     // +0x38..+0x5f
    Vec3Copy mOffset;                              // +0x60
    float    mRadius;                              // +0x6c
    uint32_t mSoundAndIds[7];                      // +0x70..+0x8b
};

// Retail SP::cSerializedEditorModel is 0x80 bytes (dev header is 0x44)
struct cSerializedModelRetail {
    int mModelType;                                // +0x00
    int mZCorpScore;                               // +0x04
    struct Int3 { int x, y, z; };
    Int3 mSkinEffects;                             // +0x08
    Int3 mSkinEffectSeeds;                         // +0x14
    Vec3Copy mSkinColors[3];                       // +0x20..+0x43
    struct TailBytes { char bytes[0x3c]; } mRetailTail; // +0x44..+0x7f
};

// Retail SP::cEditorResource layout: cSerializedEditorModel is 0x80 bytes in retail (+0x18..+0x97),
// placing mBlocks at +0x98 instead of dev +0x5c.
struct cRetailEditorResourceView {
    uint32_t mResourceHeader[0x18 / 4];            // +0x00..+0x17
    cSerializedModelRetail mModel;                 // +0x18..+0x97
    eastl::vector<SP::cSerializedEditorBlock, eastl::sp_vector_allocator> mBlocks; // +0x98
};
inline eastl::vector<SP::cSerializedEditorBlock, eastl::sp_vector_allocator>& RetailEditorBlocks(SP::cEditorResource* r)
{
    return reinterpret_cast<cRetailEditorResourceView*>(r)->mBlocks;
}

struct cSerializedModelOpaque {
    uint32_t mWords[0x80 / 4];
    cSerializedModelOpaque(const cSerializedModelOpaque&); // 0x0046a7c0
};

// The reference count of the resource bases: a copy starts again at zero.
struct ResourceRefCount_s0046a750 {
    volatile long mValue;
    ResourceRefCount_s0046a750(const ResourceRefCount_s0046a750&);
};
struct ResourceRoot_s0046a750 { virtual void v0(); };                     // vtable 0x013eb938
struct ResourceLayer_s0046a750 : ResourceRoot_s0046a750 { virtual void l0(); };   // vtable 0x013f1ab0
struct ResourceCounted_s0046a750 : ResourceLayer_s0046a750 {              // vtable 0x013ebcdc
    ResourceRefCount_s0046a750 mRefCount;          // +0x04
    uint32_t mKey[3];                              // +0x08: instance, type, group
};
struct cResourceBaseCopy : ResourceCounted_s0046a750 {                    // vtable 0x013ebcc8
    uint32_t mExtra;                               // +0x14
    cResourceBaseCopy(const cResourceBaseCopy&);   // 0x0046a750
};

struct cVectorCopyA {
    uint32_t mWords[5];
    cVectorCopyA(const cVectorCopyA&);
};
struct cVectorCopyB {
    uint32_t mWords[5];
    cVectorCopyB(const cVectorCopyB&);
};
struct cVectorCopyC {
    uint32_t mWords[5];
    cVectorCopyC(const cVectorCopyC&);
};
struct cBlocksVectorCopy {
    cRetailCreatureBlock* mpBegin;
    cRetailCreatureBlock* mpEnd;
    cRetailCreatureBlock* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    cBlocksVectorCopy(const cBlocksVectorCopy&);
};

// Retail SP::cRuntimeCreatureResource (mBlocks at +0x98 due to 0x80-byte cSerializedEditorModel)
struct cRetailRuntimeCreature : public cResourceBaseCopy {
    virtual void v1();
    cSerializedModelOpaque mModel;                 // +0x18..+0x97
    cBlocksVectorCopy mBlocks;                     // +0x98
    cVectorCopyA mCapCodes;                        // +0xac
    cVectorCopyB mCapValues;                       // +0xc0
    cVectorCopyA mDeformIDs;                       // +0xd4
    cVectorCopyA mDeformValues;                    // +0xe8
    cVectorCopyA mExtraVec;                        // +0xfc
    int mFlags;                                    // +0x110
    cVectorCopyC mExtraTail;                       // +0x114
    cRetailRuntimeCreature(const cRetailRuntimeCreature&); // 0x0046a630
};

struct cSkinDataRetail {
    uint32_t mHeader[0x98 / 4];
    eastl::vector<cSkinBoneEntry, sp_vector_allocator> mBones; // +0x98
};

struct cBlockResource {
    uint32_t mBase[2];
    EA::ResourceMan::Key mKey;                     // +0x08
};

struct cBlockAttachment {
    uint32_t mPart;                                // +0x00
    uint32_t mMeta[2];                             // +0x04
    uint32_t mSlot;                                // +0x0c
    uint32_t mFlags;                               // +0x10
    uint32_t GetPart() const { return mPart; }
    uint32_t GetSlot() const { return mSlot; }
};

struct cPartModelInfo {
    uint32_t mPrefix[0x8c / 4];
    uint32_t mModelID;                             // +0x8c
    uint32_t mMid[(0x180 - 0x90) / 4];
    float mScale;                                  // +0x180
};

// Retail SP::cSPEditorBlock (dev header layout rejected due to +0xdc mPaintMap shift)
struct cRetailEditorBlock {
    uint32_t mHeader[3];                           // +0x00..+0x0b
    cBlockResource* mpResource;                    // +0x0c
    union {
        cRetailMWModel* mpModel;                   // +0x10
        uint32_t mModelId;                         // +0x10
    };
    uint32_t mModelSlot;                           // +0x14
    cModelManagerRetail* mpModelManager;           // +0x18
    uint32_t mGroupID;                             // +0x1c
    uint32_t mInstanceID;                          // +0x20
    uint32_t mPrePos[(0x48 - 0x24) / 4];           // +0x24..+0x47
    Vec3Copy mPosition;                            // +0x48
    uint32_t mPreOrient[(0x60 - 0x54) / 4];        // +0x54..+0x5f
    Mat3F mOrientation;                            // +0x60
    uint32_t mMidFields[(0x33c - 0x84) / 4];       // +0x84..+0x33b
    cRetailEditorBlock* mpParent;                  // +0x33c
    uint32_t mBodyFields[(0xc0c - 0x340) / 4];     // +0x340..+0xc0b
    eastl::vector<cBlockAttachment, sp_vector_allocator> mAttachments; // +0xc0c
    uint32_t mPostAttach[(0xdb4 - 0xc20) / 4];     // +0xc20..+0xdb3
    uint32_t mSoundProps[3];                       // +0xdb4..+0xdbf
    uint32_t mPreFlags[2];                         // +0xdc0..+0xdc7
    Bitset<60> mFlags;                             // +0xdc8

    int GetPartModelCount();                       // 0x0043c040
    uint32_t GetPropertyValue(uint32_t id);        // 0x00435c20
    cSPBoundingBox GetBBox(int type, bool a, bool b); // 0x0044ae00
    void InitNonDeformAnimations();                // 0x00448b10

    cBlockResource* GetResource() { return mpResource; }
    cRetailMWModel* GetModel() { return mpModel; }
    uint32_t GetModelIdRaw() { return mModelId; }
    cModelManagerRetail* GetModelManagerRaw() { return mpModelManager; }
    uint32_t GetModelId() { uint32_t id = GetModelIdRaw(); return id; }
    cModelManagerRetail* GetModelManager() { cModelManagerRetail* m = GetModelManagerRaw(); return m; }
    uint32_t GetModelIDA() { return mGroupID; }
    uint32_t GetModelIDB() { return mInstanceID; }
    cRetailEditorBlock* GetParent() const { return mpParent; }
    bool IsFlagSet(unsigned bit) const { return mFlags.test(bit); }
};

struct cThreadedJobObj;
// The per-block material jobs of a skin part (a 0x14-byte vector header; both calls are out of line).
struct cMaterialJobVec {
    cThreadedJobObj** mpBegin;
    cThreadedJobObj** mpEnd;
    cThreadedJobObj** mpCapacity;
    uint32_t mAllocator[2];
    void erase(cThreadedJobObj** first, cThreadedJobObj** last); // 0x00426280
    void resize(unsigned int n);                   // 0x0041ee90
    void clear() { erase(mpBegin, mpEnd); }
};
struct cBlockPtrVec {
    cRetailEditorBlock** mpBegin;
    cRetailEditorBlock** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};

// Retail SP::cSPEditorSkinPart (mOrderedBlocks at +0xc0, mDiffuseTex at +0xfc due to +4 cSkinObject shift)
struct cRetailSkinPart {
    uint32_t mBase[2];                             // +0x00
    cSkinDataRetail* mpSkinData;                   // +0x08
    uint32_t mSkinPreMesh[(0x34 - 0x0c) / 4];      // +0x0c..+0x33
    nSPSkinner::cMesh* mpSkinMesh;                 // +0x34
    uint32_t mSkinPostMesh[(0x40 - 0x38) / 4];     // +0x38..+0x3f
    eastl::vector<eastl::pair<cSPVector3, eastl::fixed_vector<unsigned int, 4, true> >, sp_vector_allocator> mBoneNodes; // +0x40
    eastl::vector<eastl::pair<unsigned int, unsigned int>, sp_vector_allocator> mBoneLinks; // +0x54
    eastl::vector<cSPTransform, sp_vector_allocator> mBindPose; // +0x68
    eastl::vector<nSPSkinner::cVertexWeights, sp_vector_allocator> mSkinWeights; // +0x7c
    eastl::vector<EA::RectT<float>, sp_vector_allocator> mUVRects; // +0x90
    uint32_t mSkinPostUV[(0xb8 - 0xa4) / 4];       // +0xa4..+0xb7
    cThreadedJobObj* mpMaterialJob;                // +0xb8
    uint32_t mPadBC;                               // +0xbc
    union {
        struct {
            cRetailEditorBlock** mpBlocks;         // +0xc0
            cRetailEditorBlock** mpBlocksEnd;      // +0xc4
        };
        cBlockPtrVec mBlocks;
    };
    uint32_t mDrawFields[(0xe4 - 0xc8) / 4];       // +0xc8..+0xe3
    cMaterialJobVec mBlockMaterialJobs;            // +0xe4
    uint32_t mDrawFields2[(0xfc - 0xf8) / 4];      // +0xf8..+0xfb
    SP::cTextureInstance* mpTexture;               // +0xfc
    cSkinDataRetail* GetSkinData() { return mpSkinData; }
    nSPSkinner::cMesh* GetSkinMesh() { return mpSkinMesh; }
    SP::cTextureInstance* GetTexture() { return mpTexture; }
};

// Retail SP::cEditorExportCreatureBlock is 0x29c bytes (dev header is 0x28c)
struct cExportCapEntry { const char* name; int value; };
struct cExportDeformEntry { uint32_t id; float value; };

struct cRetailExportCreatureBlock {                // size 0x29c
    cRetailExportCreatureBlock();                  // 0x00475880
    ~cRetailExportCreatureBlock()
    {
        cRetailMWModel** p = &mpModel.mpObject;
        if (*p)
            ((cCountedModel*)*p)->Release();
    }
    int mVersion;                                  // +0x000
    wchar_t mFileName[0x50];                       // +0x004
    char mJointName[0x28];                         // +0x0a4
    uint32_t mGroupId;                             // +0x0cc
    uint32_t mInstanceId;                          // +0x0d0
    int mBlockIndex;                               // +0x0d4
    int mParent;                                   // +0x0d8
    int mSymmetric;                                // +0x0dc
    Vec3Copy mJointPosition;                       // +0x0e0
    int mSubmeshIndex;                             // +0x0ec
    Vec3Copy mBonePosition;                        // +0x0f0
    Vec3Copy mEffectsOrigin;                       // +0x0fc
    Vec3Copy mPosition;                            // +0x108
    QuatF mOrientation;                            // +0x114
    Vec3Copy mBBoxMin;                             // +0x124
    Vec3Copy mBBoxMax;                             // +0x130
    float mScale;                                  // +0x13c
    float mScaleFraction;                          // +0x140
    uint32_t mSoundIDs[3];                         // +0x144 (foot, mouth, weapon)
    int mNumCaps;                                  // +0x150
    int mNumDeforms;                               // +0x154
    cExportCapEntry mCaps[32];                     // +0x158
    cExportDeformEntry mDeforms[8];                // +0x258
    cMWModelSlot mpModel;                          // +0x298
};

struct cExportBlockVector {
    cRetailExportCreatureBlock* mpBegin;
    cRetailExportCreatureBlock* mpEnd;
    cRetailExportCreatureBlock* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    cRetailExportCreatureBlock& operator[](int i) { return mpBegin[i]; }
    void erase(cRetailExportCreatureBlock* first, cRetailExportCreatureBlock* last); // 0x00475da0
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsertValues(cRetailExportCreatureBlock* pos, uint32_t n, const cRetailExportCreatureBlock& val); // 0x00478e00
    void DoFreeSelf();                             // 0x00475e90
    ~cExportBlockVector();                         // 0x00473300
    void resize(uint32_t n);                       // 0x00473370
    void ResizeInline(uint32_t n)
    {
        if (n > (uint32_t)(mpEnd - mpBegin)) {
            ScratchSlots<2>();
            DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), cRetailExportCreatureBlock());
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};

struct IExportMesh {
    virtual void AddRef();
    virtual void Release();
};
struct IExportFactory {
#define EF_PAD4(n) virtual void ef##n##a(); virtual void ef##n##b(); virtual void ef##n##c(); virtual void ef##n##d();
    EF_PAD4(0) EF_PAD4(1) EF_PAD4(2) EF_PAD4(3) EF_PAD4(4) EF_PAD4(5)
    virtual IExportMesh* CreateMesh();             // +0x60
#undef EF_PAD4
};
IExportFactory* GetExportFactory();                // 0x00401010

template <class T> struct ExportMeshPtr {
    T* mpObject;
    T* get() const { return mpObject; }
    ExportMeshPtr& operator=(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};

struct cWStringRaw {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAlloc;
    void Free();                                   // 0x004237d0
};
struct cBlockVecRaw {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAlloc[2];
    void Destroy();                                // 0x00473300
};

// Retail SP::cSPEditorExportCreatureModel (0x44 bytes: mbIsPlant at +0x20, mRootIndex +0x24, mBlocks +0x28, mSkinModel +0x3c, mModelWorld +0x40)
struct cRetailExportCreatureModel {
    int mVersion;                                  // +0x00
    EasyWString mModelPath;                        // +0x04..+0x13
    uint32_t mUidLo;                               // +0x14
    uint32_t mUidHi;                               // +0x18
    uint32_t mUidExtra;                            // +0x1c
    bool mbIsPlant;                                // +0x20
    uint8_t mAlign21[3];                           // +0x21..+0x23
    int mRootIndex;                                // +0x24
    cExportBlockVector mJoints;                    // +0x28..+0x3b
    cCountedModel* mpSkinModel;                    // +0x3c
    ExportMeshPtr<IExportMesh> mpModelWorld;       // +0x40
    const wchar_t* GetName() const { return mModelPath.c_str(); }
};

struct cExportModelLayout {
    int mVersion;                                  // +0x00
    cWStringRaw mName;                             // +0x04..+0x13
    uint32_t mUidWords[3];                         // +0x14..+0x1f
    bool mbIsPlant;                                // +0x20
    uint8_t mAlign21[3];                           // +0x21..+0x23
    int mRootIndex;                                // +0x24
    cBlockVecRaw mBlocks;                          // +0x28..+0x3b
    cCountedModel* mpSkinModel;                    // +0x3c
    IExportMesh* mpModelWorld;                     // +0x40
    cExportModelLayout* Init();                    // 0x00461400
    void Destroy();                                // 0x004614b0
};

// ---- Helper structs for 0x00460f80, 0x00461290, 0x00461520, 0x004615e0 ----
template <class T> struct AllocInitVec {
    T* b; T* e; T* c;
    AllocCopy al;
    void Init(const AllocTag& a) { b = 0; e = 0; c = 0; al.Copy(a); }
};
template <class T> struct PlainInitVec {
    T* b; T* e; T* c;
    uint32_t mAllocWords[2];
    void Init() { b = 0; e = 0; c = 0; }
};
struct cExportBuffers {
    AllocInitVec<int> v0;                          // +0x00
    AllocInitVec<int> v1;                          // +0x14
    AllocInitVec<int> v2;                          // +0x28
    PlainInitVec<int> v3;                          // +0x3c
    PlainInitVec<int> v4;                          // +0x50
    PlainInitVec<int> v5;                          // +0x64
    PlainInitVec<int> v6;                          // +0x78
};
// The same 0x8c bytes under the name their owners construct and destroy them by.
struct SubObject {
    uint32_t mData[sizeof(cExportBuffers) / 4];
    SubObject();                                   // 0x00460f80
};

struct cAtomicRefCounted {
    void* mVtbl;
    uint32_t mFlags;
    volatile long mnRefCount;
    int AddRef();                                  // 0x00461290
};

struct LookupTag {
    unsigned char flags;
    operator unsigned char() const { return flags; }
};
struct CapabilityEntry {
    unsigned key;
    const char* name;
    unsigned flags;
};
extern CapabilityEntry gCapabilityNameTable[];     // 0x0150c050
int gCapabilityNameCount = 91;                   // 0x013ec430
static const char kUnknownCapabilityName[] = "unknown";        // 0x013eecec
struct KeyRec { uint32_t key, a, b; };
KeyRec* LowerBound(KeyRec* first, KeyRec* last, const KeyRec& value); // 0x00422430
extern "C" CapabilityEntry* LowerBound12(CapabilityEntry* start, CapabilityEntry* end, const void* key, unsigned char flag); // 0x00422430
int FeedbackLookupName(const char* name); // 0x009fc0f0
bool CreatePlaceholderTextures(int a, int b, int c, int* out1, int* out2, float* color); // 0x0052a400

union KeyByteBits {
    unsigned int raw;
    struct {
        unsigned int lo : 8;
        unsigned int mid : 8;
        unsigned int hi : 16;
    } f;
};

// ---- Block geometry exporter (0x00464bb0, 0x004655e0) ----
struct MeshDataRefVec {
    EA::AutoRefCount<SP::cMeshData>* mpBegin;
    EA::AutoRefCount<SP::cMeshData>* mpEnd;
    EA::AutoRefCount<SP::cMeshData>* mpCapacity;
    uint32_t mAllocator[2];
    MeshDataRefVec(const AllocTag& a);             // 0x00540470
    ~MeshDataRefVec();                             // 0x0041eb80
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    EA::AutoRefCount<SP::cMeshData>& operator[](unsigned int i) { EA::AutoRefCount<SP::cMeshData>* p = mpBegin + i; return *p; }
};

bool FindVertexElements(SP::cMeshData* mesh, int numUsages, int* elementIndices, const int* usages,
                        int a4, const int* componentCounts, int a6); // 0x0071ded0

struct cMeshGroupRefVec;
namespace {

struct cBlockGeomExporter {
    ExportVector<unsigned int> mTriangleIndices;   // +0x00
    ExportVector<Vec3Copy> mPositions;             // +0x14
    ExportVector<Vec3Copy> mNormals;               // +0x28
    ExportVector<Vec2Copy> mTextureCoordinates;    // +0x3c
    ExportVector<Vec4F> mBoneWeights;              // +0x50
    ExportVector<SP::tMDUByte4> mBoneIndices;      // +0x64

    cBlockGeomExporter();                          // 0x00464580
    ~cBlockGeomExporter();                         // 0x00464680
    void BuildBoundingBoxGeometry(cRetailEditorBlock* block); // 0x004655e0
    void Export(nSPSkinner::cExportHelper& helper, cRetailEditorBlock* block,
                EA::RectT<float>& uvRect, unsigned int id, bool flag); // 0x00464bb0
    void ExportBakedMeshes(nSPSkinner::cExportHelper* helper, const cMeshGroupRefVec& models); // 0x00466e20
    void ExportMeshAccum(nSPSkinner::cExportHelper* helper,
                         const eastl::vector<SP::cMeshData*, sp_vector_allocator>& models); // 0x00466e20
};

}  // anonymous namespace

// ---- MeshUploadJob & DumpEditorModelZPR types (0x004680c0, 0x0046eae0, 0x0046f140..0x0046f260) ----
struct ObjectRef {
    IObject* p;
    ObjectRef() : p(0) {}
    ObjectRef(IObject* o);                         // 0x0041cc20
    ~ObjectRef();                                  // 0x004a9b10
    ObjectRef& Reset();                            // 0x0041d870
    IObject* get() const { return p; }
    operator IObject**() { return &p; }
};
struct OwnerRef {
    IObject* p;
    OwnerRef(IObject* o);                          // 0x0041cc20
    ~OwnerRef() { if (p) p->Release(); }
};
struct JobRef {
    SP::cJob* p;
    JobRef() : p(0) {}
    ~JobRef() { if (p) p->Release(); }
    JobRef* Reset();                               // 0x0041d940
    JobRef& operator=(SP::cJob* j);                // 0x0041cd10
    SP::cJob* get() const { return p; }
    SP::cJob* operator->() const { return p; }
    operator SP::cJob**() { return &p; }
};

struct PairIF { int i; float f; };
struct Elem16 { uint32_t v[4]; };
struct Elem18 { uint32_t v[6]; };

struct UploadVec12 : UploadVec<Vec3_s00cb2770> {
    int count() const;                             // 0x004737f0
};
struct UploadVecPairIF : UploadVec<PairIF> {
    int count() const;                             // 0x00474050
    void erase(PairIF* first, PairIF* last);       // 0x00530c80
    void clear() { ((ScriptQueueVec*)this)->erase((ParticleSelectEntry*)mpBegin, (ParticleSelectEntry*)mpEnd); }
};
struct UploadVecPairFF : UploadVec<Vec2Copy> {
    int count() const;                             // 0x00474050
};
struct UploadVec16 : UploadVec<Elem16> {
    int count() const;                             // 0x004743b0
    void erase(Elem16* first, Elem16* last);       // 0x00548690
    void clear() { erase(mpBegin, mpEnd); }
};
struct UploadVecU32 : UploadVec<uint32_t> {
    int count() const;                             // 0x004746a0
    void insert(uint32_t* position, uint32_t n, const uint32_t& value);
    void erase(uint32_t* first, uint32_t* last);
    void resize(uint32_t n, const uint32_t& value)
    {
        if (n > (uint32_t)(mpEnd - mpBegin))
            insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value);
        else
            erase(mpBegin + n, mpEnd);
    }
    uint32_t& operator[](int i) { return mpBegin[i]; }
};
struct UploadVec18 : UploadVec<Elem18> {};

struct cUploadModelMesh : IObject {
    uint32_t mRefWord;                             // +0x04
    uint32_t mFlags;                               // +0x08
    UploadVecU32 mIndices;                         // +0x0c
    UploadVec12 mPositions;                        // +0x20
    UploadVec12 mNormals;                          // +0x34
    UploadVec12 mTangents;                         // +0x48
    UploadVecPairFF mTexCoords;                    // +0x5c
    UploadVecPairIF mBoneWeights;                  // +0x70
    UploadVec16 mBoneIndices;                      // +0x84
    UploadVec18 mExtra;                            // +0x98
    uint8_t mBonePalette[4];                       // +0xac
};

struct cEltDesc {                                  // 0x10 bytes (= SP::cEltArrayRef)
    int mCount;
    void* mpData;
    uint16_t mStride;
    uint16_t mStride2;
    OwnerRef mOwner;

    template <class V>
    cEltDesc(V& v, IObject* owner, int stride)
        : mCount(v.count()), mpData(v.data()), mStride((uint16_t)stride), mStride2((uint16_t)stride),
          mOwner(owner)
    {
    }
    cEltDesc(int count, void* data, int stride, IObject* owner)
        : mCount(count), mpData(data), mStride((uint16_t)stride), mStride2((uint16_t)stride),
          mOwner(owner)
    {
    }
    cEltDesc(int count, void* data, IObject* owner, int); // 0x0046f140
    cEltDesc(UploadVec18* v, IObject* owner, int);        // 0x004755a0
    cEltDesc(const cEltDesc& o);                          // 0x00401b80
    cEltDesc& operator=(const cEltDesc& o);               // 0x004694e0
};

struct cEltDescRaw {
    int mCount;
    void* mpData;
    uint16_t mEltSize;
    uint16_t mEltStride;
    IObject* mpOwner;
    cEltDescRaw* InitRef(int count, void* data, IObject* owner, int); // 0x0046f140
    cEltDescRaw* InitZero();                                          // 0x0046f1f0
};
struct cEltDescZeroInit : cEltDescRaw {
    cEltDescZeroInit() { InitZero(); }
};

struct cStreamElem {                               // 0x20 bytes (= SP::cMDElementArray)
    int mUsage;
    int mIndex;
    int mType;
    int mSlot;
    cEltDesc mDesc;
    cStreamElem(int usage, int index, int type, int slot, const cEltDesc& d)
        : mUsage(usage), mIndex(index), mType(type), mSlot(slot), mDesc(d)
    {
    }
    cStreamElem& operator=(const cStreamElem& o);  // 0x00424f10
};
struct cStreamElemCall : cStreamElem {
    cStreamElemCall(int usage, int index, int type, int slot, const cEltDesc& d); // 0x00469500
};
struct cStreamVec : UploadVec<cStreamElem> {
    void reserve(int n);                           // 0x00475320
    void resize(unsigned n);                       // 0x00475260
    int count() const;                             // 0x00475240
    cStreamElem& operator[](int i) { return mpBegin[i]; }
};
struct cStreamIndex {
    int16_t mStream;
    int16_t mSub;
    cStreamIndex(int s, int sub) : mStream((int16_t)s), mSub((int16_t)sub) {}
};
struct cStreamIndexVec : UploadVec<cStreamIndex> {
    cStreamIndexVec();                             // 0x00472560
    void reserve(int n);                           // 0x00475040
    void push_back_fixed(int const &v);   // 0x00475130
};
struct cIndexDescVec : UploadVec<cEltDesc> {
    cIndexDescVec();                               // 0x004725d0
    void resize(unsigned n);                       // 0x004751a0
    cEltDesc& operator[](int i) { return mpBegin[i]; }
};
struct cPrimRange {                                // 0x14 bytes (= SP::cMDPrimitive)
    cPrimRange(int type, int a, uint32_t first, uint32_t last, int b); // 0x00469550
    uint32_t v[5];
};
struct cPrimRangeVec {
    void PushByte(const cPrimRange& r);           // 0x004227f0
};

struct __declspec(align(4)) cSectionEntry {        // 0x8c bytes (= SP::cMDSection)
    cSectionEntry();                               // 0x0046f1b0
    cSectionEntry(const cSectionEntry& o);
    ~cSectionEntry();                              // 0x0041f940
    void* SetIndices(void* d);                     // 0x004694e0
    cEltDescZeroInit mVertIndices;                 // +0x00
    int mVertexCount;                              // +0x10
    cStreamIndexVec mStreamIndices;                // +0x14
    uint32_t mFormatBuffer[(0x44 - 0x28) / 4];     // +0x28..+0x43
    cIndexDescVec mIndexDescs;                     // +0x44
    uint32_t mIndexBuffer[(0x8c - 0x58) / 4];      // +0x58..+0x8b
};
struct cSectionVec : UploadVec<cSectionEntry> {
    void push_back_fixed(void* b);                   // 0x004754e0
    cSectionEntry& back() { return *(mpEnd - 1); }
};

struct cMeshGroupObj {                             // 0x58 bytes (= SP::cMeshData)
    cMeshGroupObj();                               // 0x0040d160
    uint32_t vt;
    volatile long mnRefCount;                      // +0x04
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    cStreamVec mStreams;                           // +0x08
    cSectionVec mBatches;                          // +0x1c
    cPrimRangeVec mRanges;                         // +0x30
    uint32_t mTail[(0x58 - 0x34) / 4];             // +0x34..+0x57
};
struct cMeshGroupRef {
    cMeshGroupObj* p;
    cMeshGroupRef(cMeshGroupObj* g) : p(g) { if (p) p->AddRef(); }
    ~cMeshGroupRef();                              // 0x00472520
    cMeshGroupObj* operator->() const { return p; }
    operator cMeshGroupObj*() const { return p; }
    operator SP::cMeshData*() const { return (SP::cMeshData*)p; }
};
struct cMeshGroupList {                            // 0x1c bytes
    cMeshGroupList(int n, const cMeshGroupRef& r); // 0x00472990
    ~cMeshGroupList();                             // 0x0041eb80
    uint32_t v[7];
};

struct cBonePaletteObj : IObject {                 // 0x24 bytes
    cBonePaletteObj();                             // 0x00472860
    int AddRef();
    int Release();
    cEltDesc GetDesc();                            // 0x004728e0
    uint32_t mBaseRefVtbl;                         // +0x04
    uint32_t mRefCount;                            // +0x08
    struct BoneVec : UploadVec<uint32_t> {
        void assign(uint32_t* first, uint32_t* last); // 0x00475620
    } mBones;                                      // +0x0c
    uint32_t mUserField;                           // +0x20
};
struct cBonePaletteRef {
    cBonePaletteObj* p;
    cBonePaletteRef(cBonePaletteObj* o);           // 0x0041cc20
    ~cBonePaletteRef();                            // 0x004a9b10
    cBonePaletteObj* operator->() const { return p; }
};

struct TypeIDBits {
    uint32_t lo : 8;
    uint32_t variant : 8;
    uint32_t hi : 14;
    uint32_t kind : 2;
};
inline uint32_t WithVariant(uint32_t typeID, int variant)
{
    ((TypeIDBits*)&typeID)->variant = variant;
    return typeID;
}
inline bool IsKind1(uint32_t typeID) { return ((TypeIDBits*)&typeID)->kind == 1; }
struct TypeIDView {
    uint32_t value;
    TypeIDView(uint32_t v) : value(v) {}
    uint32_t Variant() const { return (value >> 8) & 0xff; }
};
struct AltResourceKey {
    struct Inst { uint32_t value; } instanceID;
    uint32_t typeID;
    uint32_t groupID;
    AltResourceKey() : instanceID(), typeID(0), groupID(0) {}
};

void __cdecl LoadPropertyListJob(SP::cJob** job, IObject* propList, cMeshGroupList* meshes, uint32_t instanceID,
                                 uint32_t key, uint32_t c8, SP::cJob* after); // 0x00460d40
typedef bool (*GameMeshesFn)(SP::cJob**, cMeshGroupList*, uint32_t, uint32_t, uint32_t, int, int, void*, void*, int, AltResourceKey*, SP::cJob*);
#define GetModelAsGameMeshes ((GameMeshesFn)&CreateMeshBakeJobs)

struct SizedSpan {
    int mCount;
    void* mpData;
    SizedSpan(int count, void* data) : mCount(count), mpData(data) {}
};
struct SpanVec : UploadVec<SizedSpan> {};

struct cUploadHolder {
    uint32_t mModelData[0x98 / 4];
    UploadVec<cRetailCreatureBlock> mElems;        // +0x98
};

class MeshUploadJob {
public:
    bool Run(SP::cJob* pDependency);               // 0x004680c0

    uint32_t mHeader[3];                           // +0x00..+0x0b
    cUploadModelMesh* mpMesh;                      // +0x0c
    cUploadHolder* mpHolder;                       // +0x10
    cUploadHolder* GetHolder() { return mpHolder; }
    uint32_t mMidState[(0xc8 - 0x14) / 4];         // +0x14..+0xc7
    uint32_t mModelFlag;                           // +0xc8
    uint32_t GetModelFlag() const { return mModelFlag; }
    Vec3_s00cb2770 mOffset;                          // +0xcc
    uint32_t mInstanceID;                          // +0xd8
    uint32_t mTypeID;                              // +0xdc
    uint32_t GetTypeID() const { return mTypeID; }
    JobRef mJob;                                   // +0xe0
    SP::cJob* GetJob() const { return mJob.get(); }
    uint8_t* mBytesBegin;                          // +0xe4
    uint8_t* mBytesEnd;                            // +0xe8
    UploadVecU32 mPartRanges;                      // +0xec
    uint32_t mRangesExtra[(0x124 - 0x100) / 4];    // +0x100..+0x123
    UploadVecU32 mVertexCounts;                    // +0x124
    uint32_t mCountsExtra[(0x15c - 0x138) / 4];    // +0x138..+0x15b
    SpanVec mSpans;                                // +0x15c
    uint32_t mSpansExtra[(0x1b4 - 0x170) / 4];     // +0x170..+0x1b3
    uint32_t mOut1b4;                              // +0x1b4
};

#define ADD_UPLOAD_STREAM(VEC, STRIDE, USAGE, IDX, TYPE, SLOT)                                    \
    streamIndices->PushByte(cStreamIndex(streams->size(), -1));                                   \
    streams->PushByte(cStreamElem(USAGE, IDX, TYPE, SLOT, cEltDesc(VEC, mesh, STRIDE)));

// ---- 0x00469500, 0x00469550, 0x004696d0 types ----
struct cEltArrayInit {
    cEltArrayInit(int);                            // 0x00401b80
};
struct cMDElementArrayCtor {
    int mSemantic, mNumber, mType, mClass;
    cEltArrayInit mArray;
    cMDElementArrayCtor(int, int, int, int, int);  // 0x00469500
};
struct cVectorAssignBlock {
    uint32_t mWords[5];
    cVectorAssignBlock& operator=(const cVectorAssignBlock&);
};
struct cExportBuffersAssign {
    cVectorAssignBlock m0, m1, m2, m3, m4, m5, m6;
    cExportBuffersAssign& operator=(const cExportBuffersAssign&); // 0x004696d0
};

// ---- 0x0046b460 types ----
struct cModelListObj {
    uint32_t mHeader[3];                           // +0x00..+0x0b
    eastl::vector<cMWModelRef, sp_vector_allocator> models; // +0x0c
};
struct cPropListRef {
    SP::cPropertyList* mp;
    cPropListRef() : mp(0) {}
    cPropListRef(SP::cPropertyList* p) : mp(p) { if (mp) mp->AddRef(); }
    ~cPropListRef() { if (mp) mp->Release(); }
    cPropListRef& Reset();                         // 0x0041d870
    SP::cPropertyList* operator->() const { return mp; }
    operator SP::cPropertyList*() const { return mp; }
    operator SP::cPropertyList**() { return &mp; }
    SP::cPropertyList*& AsOutParam()
    {
        if (mp) {
            SP::cPropertyList* const old = mp;
            mp = 0;
            old->Release();
        }
        return mp;
    }
};
struct KeyTriple { uint32_t mInstance, mType, mGroup; };
struct cKeyVariant : public EA::Variant {
    void SetKey(const KeyTriple* k);               // 0x00422f40
    void SetBoolVal(const bool* v);                // 0x00422e20
    cKeyVariant(const KeyTriple& k) { mTypeId = 0x20; mFlags = 2; SetKey(&k); }
    cKeyVariant(const bool& v) { mTypeId = 1; mFlags = 2; SetBoolVal(&v); }
};
extern "C" void FUN_006acfe0(KeyTriple* key, SP::cPropertyList* holder); // 0x006acfe0

// ---- DumpEditorModelZPR & ZPR export helpers ----
struct cMeshRef {
    cMesh* p;
    cMeshRef() : p(0) {}
    ~cMeshRef();                                   // 0x00472540
    cMeshRef* Reset();                             // 0x0041d900
    operator cMesh**() { return &p; }
    cMesh* operator->() const { return p; }
};
struct cPaintSystemZPR {
    void BuildMeshes(SP::cSPEditorSkinPart* src, cMesh** ppMesh); // 0x00525360
};
cPaintSystemZPR* GetPaintSystemZPR();              // 0x00401080

struct cMeshGroupRefVec {
    cMeshGroupObj** mpBegin;
    cMeshGroupObj** mpEnd;
    cMeshGroupObj** mpCapacity;
    uint32_t mAllocator[2];
    cMeshGroupRefVec(const AllocTag&);             // 0x00540470
    cMeshGroupRefVec(const cMeshGroupRefVec& o);   // 0x0041eae0
    ~cMeshGroupRefVec();                           // 0x0041eb80
    void PushByte(const cMeshGroupRef& r);        // 0x0041ef20
    int size() const { return (int)(mpEnd - mpBegin); }
    cMeshGroupObj*& operator[](int i) { return mpBegin[i]; }
    cMeshGroupObj** end() const { cMeshGroupObj** e = mpEnd; return e; }
    cMeshGroupRef& RefAt(int i) { return ((cMeshGroupRef*)mpBegin)[i]; }
};
bool DumpZPR(cMeshGroupRefVec models, rw::graphics::Raster* tex, const wchar_t* name); // 0x0046f2a0

// ---- 0x00472520..0x00473370 types ----
// cThreadedRefObj, cDefaultRefObj, RefHolderA, RefHolderB: SP/EditorUtils/EditorExportUtilities.h

struct ShaderDataInit {
    void* vt;
    unsigned short a, b;
    void* self;
};

// cObjBase .. IntVecObj: SP/EditorUtils/ExportContainers.h

struct FixedVecInt1 : public eastl::fixed_vector<int, 1, true> {
    void ResizeFill(int n, const int& value);      // 0x00474840
    FixedVecInt1(int n, const int& value);         // 0x00472990
};

struct CharVec : public eastl::VectorBase<char, sp_vector_allocator> {
    CharVec(const CharVec& x);                     // 0x00473140
};

// CountedRef, RefCountVector: SP/EditorUtils/ExportContainers.h

// ---- Helpers for cSerializedEditorBlock copy ctor (0x004721e0) ----
struct Float8 { float v[8]; };
struct UInt8  { unsigned int v[8]; };
struct Int8   { int v[8]; };
struct Mat3Assign : public Mat3F {
    __forceinline Mat3Assign& operator=(const Mat3Assign& v)    // 0x0041cb40
    {
        typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
        ((Matrix33*)this)->Assign((const Matrix33&)v);
        return *this;
    }
};
inline void CopyVec3Fields(Vec3F* d, const Vec3F* s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
inline void CopyColorArray(cSPColorRGB* d, const cSPColorRGB* s, int n)
{
    while (--n >= 0) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
        ++d;
        ++s;
    }
}

// ---- Non-manifest helper declarations ----
struct cMaterialInfoObj {
    uint32_t mBase[3];
    // from here on: SP::cShaderDataMaterialParams
    unsigned char kind;                            // +0x0c
    char mAlign[3];
    float mExponent;                               // +0x10
    float mSpecStrength;                           // +0x14
    float mInvBumpiness;                           // +0x18
    float mGlossiness;                             // +0x1c
    cMaterialInfoObj();                            // 0x00432cf0
};
struct cShaderResObj {
    uint32_t mWords[0x70 / 4];
    cShaderResObj();                               // 0x0040d010
    void InsertResource(int slot, int res);        // 0x0077cb10
    void SetSlotU0(int slot, char v);               // 0x00777a60
    void SetSlotU1(int slot, char v);               // 0x00777a80
    void SetSlotV0(int slot, char v);               // 0x00777aa0
    void SetSlotV1(int slot, int v);               // 0x00777ac0
};
struct cTexResMgrRetail {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int GetResource(unsigned key, int a, int b); // +0x20
};
cTexResMgrRetail* GetTexResMgr();                  // 0x0067dd60
struct cPtrList { void PushBack(void* p); };       // 0x0077d970
struct cShaderData218 { uint32_t mWords[3]; cShaderData218(); }; // 0x00472660
struct cShaderData238 { uint32_t mWords[3]; cShaderData238(); }; // 0x004726d0
int Variant_GetInt(EA::Variant* v);                // 0x0041e990
uint32_t Variant_GetUInt(EA::Variant* v);          // 0x0041ea00
bool Variant_GetBool(EA::Variant* v);              // 0x0041e920
bool GetFloatProperty(SP::cPropertyList* list, int key, float* out); // 0x0040cf10
bool GetBoolProperty_s00dd_85c0(SP::cPropertyList* list, uint32_t id, bool* out); // 0x00407190

// Forward declarations for intra-TU calls
void OffsetBoneSubtree(cRetailCreatureBlock* bones, int count, int root, Vec3Copy offs); // 0x00460b50
const char* LookupCapabilityName(int key);                                               // 0x00461520
void RegisterCreatureModels(int a, unsigned int flags, int c, int d, int e);             // 0x004615e0
bool BlockOrAncestorHasFlag(cRetailEditorBlock* b);                                      // 0x0046b7b0
cSPVector3* ComputeEditorModelOffset(cSPVector3* out, SP::cSPEditorModel* model, int flags); // 0x0046b8e0
float MaxVec4Component(Vec4Box* p);                                                      // 0x00470f20
Vec2Copy* ComputeBoundsHeightSlice(Vec2Copy* out, cSPBoundingBox* a, int na, cSPBoundingBox* b, int nb, float z); // 0x00470bd0
void DumpZPR_M0(FILE* f, cMeshGroupRefVec meshesIn, int& numPrimTris,
                eastl::fixed_vector<int, 16, true>& vertOffsets,
                eastl::fixed_vector<int, 16, true>& primOffsets);                        // 0x0046f8a0
void ExportModelTriangles(FILE* file, cMeshGroupRefVec models, const int& triangleCount,
                          const eastl::fixed_vector<int, 16, true>& vertexBase,
                          const eastl::fixed_vector<int, 16, true>& triangleBase,
                          bool perModelID);                                              // 0x0046ff00
namespace SP { namespace EditorUtils {
void AddInitialBoundInfo(uint64_t* ids, cSPBoundingBox* boxes, int count, int modelType, SP::cPropertyList* pl); // 0x00471000
} }

// ---- Non-manifest XMF/DAE/ZPR/Editor helpers ----
namespace EA { namespace IO {
void SplitPath(const wchar_t* path, wchar_t* drive, wchar_t* dir, wchar_t* fname, wchar_t* ext, int mode); // 0x00930000
} }
struct cMatrix43 { float m[4][3]; };
void Matrix43ToMatrix4(const cMatrix43* src, cSPMatrix4* dst); // 0x00732eb0
cSPMatrix4 Matrix4Mul(const cSPMatrix4& a, const cSPMatrix4& b); // 0x0045daa0
struct cColladaExporter {
    EasyWString mName;                             // +0x00
    ExportVector<Vec3F> mPositions;                // +0x10
    ExportVector<Vec3F> mNormals;                  // +0x24
    ExportVector<Vec2Copy> mUVs;                   // +0x38
    ExportVector<Vec3F> mTangents;                 // +0x4c
    ExportVector<Vec3F> mBinormals;                // +0x60
    struct BoneIdx4 { uint16_t b[4]; };
    ExportVector<BoneIdx4> mBoneIndices;           // +0x74
    ExportVector<Vec4F> mBoneWeights;              // +0x88
    ExportVector<uint32_t> mPosIndices;            // +0x9c
    ExportVector<uint32_t> mNormalIndices;         // +0xb0
    ExportVector<uint32_t> mUVIndices;             // +0xc4
    ExportVector<const char*> mBoneNames;          // +0xd8
    ExportVector<int> mBoneParents;                // +0xec
    ExportVector<cSPMatrix4> mBindMatrices;        // +0x100
    char mPad114[0x14];                            // +0x114
    ExportVector<cSPMatrix4> mBoneMatrices;        // +0x128
    char mPad13c[0x14];                            // +0x13c
    cColladaExporter();                              // 0x0045b7c0
    ~cColladaExporter();                             // 0x0045b9a0
    void SetRootBoneCount(int n);                  // 0x0045bc20
    void Finalize0();                              // 0x0045c0f0
    void Finalize1();                              // 0x0045bc80
    bool Write(int s);             // 0x0045c350
};
struct cBakedModel : public SP::cMeshData {
    cBakedModel(uint32_t key);                     // 0x0040f070
    void AddRef() { _InterlockedIncrement((long*)&mRefCount); }
    void Release();                                // 0x00404f90
};
void ApplyModelTransform(const cSPTransform* xf, cBakedModel* m); // 0x00734d00
extern "C" void FUN_00733ed0(SP::cMeshData* m);     // 0x00733ed0
void CreateClustersAndEdges(SP::cMeshData* m, int flag); // 0x00735470
extern "C" SP::cEltArrayRef* __cdecl FindStream_0071de40(SP::cMeshData* m, int a, int b, int c, int d); // 0x0071de40
struct VecInt;
namespace SP { enum tMDPrimType; void FindPrimitives(const cMeshData* meshData, VecInt* out, int section, tMDPrimType primType, int subset); }  // 0x0071ee10
typedef void (*FindPrimitivesFn)(SP::cMeshData*, eastl::vector<int, sp_vector_allocator>*, int, int, int);
#define FindPrimitives ((FindPrimitivesFn)&SP::FindPrimitives)
int  FindVertexStream(SP::cMeshData* m, int usage, int a, int b, int c); // 0x0071ddc0
struct cSpriteRaster {
    uint32_t mHeader[3];
    uint16_t mWidth;                               // +0x0c
    uint16_t mHeight;                              // +0x0e
    uint8_t  mBitsPerPixel;                        // +0x10
    uint8_t  mTail[3];
    int FillSpriteTexture(void* pixels, unsigned int bytes, int zero); // 0x011f0440
};
struct cBoundQueryService {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual bool GetPartBounds(uint32_t inst, uint32_t group, const float* handles, uint32_t numHandles,
                               cSPVector3* outMin, cSPVector3* outMax); // +0x54
};
cBoundQueryService* GetBoundQueryService();        // 0x00401010

// =========================================================================
// Function implementations (VA order)
// =========================================================================

union MaterialGroupID {
    unsigned int mValue;
    struct {
        unsigned int mIndex : 8;
        unsigned int mGroup : 8;
        unsigned int mType : 8;
        unsigned int mUnused : 6;
        unsigned int mKind : 2;
    };
};
__forceinline unsigned int MakeMaterialGroupID(int type, int group)
{
    MaterialGroupID id;
    id.mValue = 0;
    id.mKind = 1;
    id.mType = type;
    id.mGroup = group;
    return id.mValue;
}
static __forceinline void ReadIntProp(SP::cPropertyList* pList, uint32_t propId, int& outLevel)
{
    ScratchSlots<1>();
    if (pList) {
        const EA::Variant* prop;
        if (pList->GetProperty(propId, &prop)) {
            if (prop->mTypeId == EA::Variant::kTypeInt32)
                outLevel = *((EA::Variant*)prop)->GetInt();
        }
    }
}

// @ 0x004604f0
void BuildCreatureMaterialInfo(cPtrList* out, unsigned id, int tex0, int tex1, int unused, bool skipLookup)
{
    (void)unused;
    cMaterialInfoObj* mi = new ("Editor", 0, 0, 0, 0) cMaterialInfoObj();
    mi->mInvBumpiness = kMatDefaultInvBumpiness;
    mi->mExponent = kMatDefaultExponent;
    mi->mSpecStrength = kMatDefaultSpecStrength;
    mi->mGlossiness = kMatDefaultGlossiness;
    if (id == 0x3d97a8e4) {
        mi->kind = 4;
    } else if (id == 0x438f6347) {
        mi->kind = 5;
    } else {
        int level = 2;
        if (!skipLookup) {
            unsigned int propKey = 0x4529f96f;
            unsigned int group = MakeMaterialGroupID(0x62, 0x62);
            cPropListRef pList;
            if (SP::PropertyManager()->GetPropertyList(propKey, group, &pList.AsOutParam())) {
                ReadIntProp(pList, 0x4c6ba3c, level);
            }
        }
        if (level >= 2)
            mi->kind = 7;
        else
            mi->kind = 6;
    }
    out->PushBack(mi);
    int flag = tex0 != 0;
    if (mi->kind == 4) {
        cShaderResObj* shaderRes = new ("Editor", 0, 0, 0, 0) cShaderResObj();
        int tex2 = GetTexResMgr()->GetResource(0x552a5077, 0, 0);
        shaderRes->InsertResource(0, tex0);
        shaderRes->SetSlotU0(0, 3); shaderRes->SetSlotU1(0, 2); shaderRes->SetSlotV0(0, 2); shaderRes->SetSlotV1(0, flag);
        shaderRes->InsertResource(1, tex1);
        shaderRes->SetSlotU0(1, 3); shaderRes->SetSlotU1(1, 2); shaderRes->SetSlotV0(1, 2); shaderRes->SetSlotV1(1, flag);
        shaderRes->InsertResource(2, tex2);
        shaderRes->SetSlotU0(2, 3); shaderRes->SetSlotU1(2, 2); shaderRes->SetSlotV0(2, 2); shaderRes->SetSlotV1(2, flag);
        out->PushBack(shaderRes);
    } else if (mi->kind == 7 || mi->kind == 5) {
        cShaderResObj* shaderRes = new ("Editor", 0, 0, 0, 0) cShaderResObj();
        shaderRes->InsertResource(0, tex0);
        shaderRes->SetSlotU0(0, 1); shaderRes->SetSlotU1(0, 2); shaderRes->SetSlotV0(0, 2); shaderRes->SetSlotV1(0, flag);
        shaderRes->InsertResource(1, tex1);
        shaderRes->SetSlotU0(1, 3); shaderRes->SetSlotU1(1, 2); shaderRes->SetSlotV0(1, 2); shaderRes->SetSlotV1(1, flag);
        out->PushBack(shaderRes);
    } else if (mi->kind == 6) {
        cShaderResObj* shaderRes = new ("Editor", 0, 0, 0, 0) cShaderResObj();
        shaderRes->InsertResource(0, tex0);
        shaderRes->SetSlotU0(0, 1); shaderRes->SetSlotU1(0, 2); shaderRes->SetSlotV0(0, 2); shaderRes->SetSlotV1(0, flag);
        out->PushBack(shaderRes);
    }
    if (id == 0x2b978c46) {
        out->PushBack(new ("Editor", 0, 0, 0, 0) cShaderData218());
    } else if (id == 0x3d97a8e4) {
        out->PushBack(new ("Editor", 0, 0, 0, 0) cShaderData238());
    }
    ScratchSlots<12>();
}

// @ 0x00460a80
int PartitionBoneChildren(const short* parents, int target, int* ids, int count)
{
    struct BonePair {
        short a;
        short b;
    };
    struct H {
        static __forceinline const int& Max(const int& a, const int& b) {
            return a < b ? b : a;
        }
    };
    int out = 0;
    for (int i = 0; i < count; i = H::Max(i + 1, out)) {
        if (target == ((const BonePair*)parents)[ids[i]].a) {
            int id = ids[i];
            ids[i] = ids[out];
            ids[out] = id;
            out++;
            out += PartitionBoneChildren(parents, id, ids + out, count - out);
        }
    }
    return out;
}

// @ 0x00460b50
void OffsetBoneSubtree(cRetailCreatureBlock* bones, int count, int root, Vec3Copy offs)
{
    for (int i = root + 1; i < count; i++) {
        if (bones[i].mParentIndex == root) {
            Vec3_AddAssign((Vec3Copy*)&bones[i].mTranslation, &offs);
            OffsetBoneSubtree(bones, count, i, offs);
        }
    }
}

// @ 0x00460bf0
void ScaleBoneSubtree(cRetailCreatureBlock* bones, int count, int root, float t)
{
    bones[root].mScale = bones[root].mScale * t;
    for (int i = root + 1; i < count; i++) {
        if (bones[i].mParentIndex == root) {
            Vec3Copy n28;
            Vec3Copy p30 = *Vec3_Sub(&n28, (Vec3Copy*)&bones[root].mTranslation, (Vec3Copy*)&bones[i].mTranslation);
            float key = 1.0f - t;
            Vec3Copy v9;
            Vec3_AddAssign((Vec3Copy*)&bones[i].mTranslation, Vec3_Scale(&v9, &p30, &key));
            OffsetBoneSubtree(bones, count, i, p30);
        }
    }
}

// ---- Byte-exact lift for 0x00460d40 (from match/slices/s00460d40/s00460d40.cpp) ----
struct il2c_vc0_s00460d40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(int, int, int);
};

extern "C" const char kGraphicsAllocTag[];   // 0x013eb8a4 "Graphics"
extern const float DAT_01486114;              // 0x01486114
extern "C" unsigned char g_015d3e8c_s00460d40[];
extern "C" unsigned char g_015d3e90_s00460d40[];
extern "C" unsigned char g_015d3e94_s00460d40[];
struct C_0041eb80_s00460d40 { void FUN_0041eb80(); };
struct C_00429360_s00460d40 { void FUN_00429360(unsigned int); };
struct C_00432de0_s00460d40 { int FUN_00432de0(); };
struct C_00526430_s00460d40 { int FUN_00526430(); };
struct C_006a1c40_s00460d40 { int FUN_006a1c40(); };
int FUN_0079ab90(int, int, int, int);       // 0x0079ab90
struct IModelSplitter { void Process(int, V12 *); };
#pragma pack(push, 1)
struct Fr0_00460d40 {
    int dead0[42];
};
#pragma pack(pop)

// @ 0x00460d40
void __cdecl LoadPropertyListJob(SP::cJob** a4, IObject* a8, cMeshGroupList* a12,
                                 uint32_t a16, uint32_t a20, uint32_t a24, SP::cJob* a28)
{
    Fr0_00460d40 fb;
    (*((int*)((char*)&fb + 128))) = *(int*)g_015d3e8c_s00460d40;
    (*((int*)((char*)&fb + 132))) = *(int*)g_015d3e90_s00460d40;
    (*((int*)((char*)&fb + 136))) = *(int*)g_015d3e94_s00460d40;
    (*((float*)((char*)&fb + 140))) = DAT_01486114;
    SP::GetFloatProperty((SP::cPropertyList const *)a8, 108983984, *(float*)((char*)&fb + 140));
    (*((int*)((char*)&fb + 60))) = FUN_0079ab90(1, 0, (int)((int*)((char*)&fb + 128)), 4);
    (*((int*)((char*)&fb + 144))) = (*((int*)((char*)&fb + 60)));
    if ((*((int*)((char*)&fb + 144))) != 0) {
        (*((int*)((char*)&fb + 64))) = (*((int*)((char*)&fb + 144)));
        (*((int*)((char*)&fb + 8))) = (int)(int)((int)*(int*)((char*)(*((int*)((char*)&fb + 64))) + 4) + 1);
        *(int*)((char*)(*((int*)((char*)&fb + 64))) + 4) = (int)(int)((int)*(int*)((char*)(*((int*)((char*)&fb + 64))) + 4) + 1);
    }
    (*((int*)((char*)&fb + 148))) = 0;
    (*((int*)((char*)&fb + 152))) = 0;
    (*((int*)((char*)&fb + 156))) = 0;
    ((C_00429360_s00460d40*)(int)((int*)((char*)&fb + 160)))->FUN_00429360((unsigned int)(int)((int*)((char*)&fb + 87)));
    ((IModelSplitter*)(*((int*)((char*)&fb + 144))))->Process((unsigned int)a12, (V12 *)((unsigned int)(int)((int*)((char*)&fb + 148))));
    (*((int*)((char*)&fb + 104))) = 0;
    (*((int*)((char*)&fb + 108))) = 0;
    (*((int*)((char*)&fb + 112))) = 0;
    ((C_00429360_s00460d40*)(int)((int*)((char*)&fb + 116)))->FUN_00429360((unsigned int)(int)((int*)((char*)&fb + 86)));
    (*((int*)((char*)&fb + 96))) = 0;
    (*((int*)((char*)&fb + 100))) = ((*((int*)((char*)&fb + 152))) - (*((int*)((char*)&fb + 148)))) / 20;
    for (; (unsigned int)(*((int*)((char*)&fb + 96))) < (unsigned int)(*((int*)((char*)&fb + 100))); (*((int*)((char*)&fb + 96))) = (*((int*)((char*)&fb + 96))) + 1) {
        (*((int*)((char*)&fb + 88))) = 0;
        (*((int*)((char*)&fb + 56))) = (*((int*)((char*)&fb + 96))) * 20 + (*((int*)((char*)&fb + 148)));
        (*((int*)((char*)&fb + 92))) = (int)(int)((int)((int)*(int*)((char*)(*((int*)((char*)&fb + 56))) + 4) - (int)*(int*)(char*)(*((int*)((char*)&fb + 56)))) >> 3);
        for (; (unsigned int)(*((int*)((char*)&fb + 88))) < (unsigned int)(*((int*)((char*)&fb + 92))); (*((int*)((char*)&fb + 88))) = (*((int*)((char*)&fb + 88))) + 1) {
            (*((int*)((char*)&fb + 52))) = (*((int*)((char*)&fb + 96))) * 20 + (*((int*)((char*)&fb + 148)));
            ((RefVector*)((int*)((char*)&fb + 104)))->push_back(*(Ref const*)(((int)*(int*)(char*)(*((int*)((char*)&fb + 52))) + ((*((int*)((char*)&fb + 88))) << 3))));
        }
    }
    (*((int*)((char*)&fb + 80))) = (int)operator new[](56, kGraphicsAllocTag, 0, 0, 0, 0);
    if ((*((int*)((char*)&fb + 80))) != 0) {
        (*((int*)((char*)&fb + 4))) = ((C_006a1c40_s00460d40*)(*((int*)((char*)&fb + 80))))->FUN_006a1c40();
    } else {
        (*((int*)((char*)&fb + 4))) = 0;
    }
    (*((int*)((char*)&fb + 124))) = (*((int*)((char*)&fb + 4)));
    ((SP::cPropertyList*)(*((int*)((char*)&fb + 124))))->SetParent((SP::cPropertyList *)((unsigned int)a8));
    (*((int*)((char*)&fb + 0))) = (int)SP::PropertyManager();
    ((il2c_vc0_s00460d40*)(*((int*)((char*)&fb + 0))))->s13((*((int*)((char*)&fb + 124))), a16, a20);
    if ((int)(unsigned char)((C_00526430_s00460d40*)(int)((int*)((char*)&fb + 104)))->FUN_00526430() == 0) {
        CreateMeshBakeJobs((SP::cJob **)((unsigned int)a4), (void *)((unsigned int)(int)((int*)((char*)&fb + 104))), (unsigned int)a16, (unsigned int)a20, (RCObj *)((unsigned int)a24), (unsigned int)0, (SP::cPropertyList *)((unsigned int)(*((int*)((char*)&fb + 124)))), (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0, (SP::cJob *)((unsigned int)a28));
    }
    ((C_0041eb80_s00460d40*)(int)((int*)((char*)&fb + 104)))->FUN_0041eb80();
    ((C_00432de0_s00460d40*)(int)((int*)((char*)&fb + 148)))->FUN_00432de0();
    if ((*((int*)((char*)&fb + 144))) != 0) {
        ((EA::RefCountTemplate<int>*)(*((int*)((char*)&fb + 144))))->EA::RefCountTemplate<int>::Release();
    }
    return;
}

// @ 0x00460f80
SubObject::SubObject()
{
    char t2, t1, t0;
    ScratchSlots<1>();
    ((cExportBuffers*)this)->v0.Init(*(const AllocTag*)&t2);
    ((cExportBuffers*)this)->v1.Init(*(const AllocTag*)&t1);
    ((cExportBuffers*)this)->v2.Init(*(const AllocTag*)&t0);
    ((cExportBuffers*)this)->v3.Init();
    ((cExportBuffers*)this)->v4.Init();
    ((cExportBuffers*)this)->v5.Init();
    ((cExportBuffers*)this)->v6.Init();
}

// ---- 0x004610c0 / 0x004612e0: editor-resource object ctor / dtor ----
extern void* vt_final_a[];                         // 0x013eece0
extern void* vt_final_b[];                         // 0x013eecdc
extern void __fastcall Free_4e1bf0(void*);         // 0x004e1bf0
extern void __fastcall Free_4748c0(void*);         // 0x004748c0
extern void __fastcall Free_45daf0(void*);         // 0x0045daf0
extern void __fastcall Free_4cddd0(void*);         // 0x004cddd0
extern void __fastcall Free_5156b0(void*);         // 0x005156b0
extern void __fastcall Free_540520(void*);         // 0x00540520
extern void __fastcall Free_425990(void*);         // 0x00425990

struct EditorResVec0c : AllocInitVec<int> {
    __forceinline void Dtor() { char* p; ScratchSlots<3>(); for (p = (char*)b; p < (char*)e; p += 4) {} Free_425990(this); }
};
struct EditorResVec20 : AllocInitVec<int> {
    __forceinline void Dtor() { ScratchSlots<1>(); Free_540520(this); }
};
struct EditorResVec34 : AllocInitVec<int> {
    __forceinline void Dtor() { char* p; ScratchSlots<3>(); for (p = (char*)b; p < (char*)e; p += 0xc) {} Free_5156b0(this); }
};
struct EditorResVec48 : AllocInitVec<int> {
    __forceinline void Dtor() { char* p; ScratchSlots<3>(); for (p = (char*)b; p < (char*)e; p += 0xc) {} Free_5156b0(this); }
};
struct EditorResVec5c : AllocInitVec<int> {
    __forceinline void Dtor() { ScratchSlots<1>(); Free_4cddd0(this); }
};
struct EditorResVec70 : PlainInitVec<int> {
    __forceinline void Dtor() { char* p; ScratchSlots<3>(); for (p = (char*)b; p < (char*)e; p += 8) {} Free_45daf0(this); }
};
struct EditorResVec84 : PlainInitVec<int> {
    __forceinline void Dtor() { ScratchSlots<1>(); Free_4748c0(this); }
};
struct EditorResVec98 : PlainInitVec<int> {
    __forceinline void Dtor() { ScratchSlots<1>(); Free_4e1bf0(this); }
};
extern "C" char vtbl_cEditorResource[];
struct EditorResEr {
    void* vtbl;
    EditorResEr() { vtbl = vtbl_cEditorResource; }
};
struct EditorResCnt {
    volatile long n;
    EditorResCnt() { _InterlockedExchange(&n, 0); }
};
struct EditorResAbBase {
    void* vtbl;
    EditorResAbBase() { vtbl = kRefCountBaseVtbl; }
};
struct EditorResAb : EditorResAbBase { EditorResCnt cnt; };
struct C4610c0 {
    EditorResEr er;                                // +0x00
    EditorResAb ab;                                // +0x04
    EditorResVec0c v0c;                            // +0x0c
    EditorResVec20 v20;                            // +0x20
    EditorResVec34 v34;                            // +0x34
    EditorResVec48 v48;                            // +0x48
    EditorResVec5c v5c;                            // +0x5c
    EditorResVec70 v70;                            // +0x70
    EditorResVec84 v84;                            // +0x84
    EditorResVec98 v98;                            // +0x98
    C4610c0();                                     // 0x004610c0
    void __thiscall Dtor();                        // 0x004612e0
};

// @ 0x004610c0
C4610c0::C4610c0()
{
    char t0, t1, t2, t3, t4;
    er.vtbl = vt_final_a;
    ab.vtbl = vt_final_b;
    ((AllocInitVec<int>*)&v0c)->Init(*(const AllocTag*)&t2);
    ((AllocInitVec<int>*)&v20)->Init(*(const AllocTag*)&t3);
    ((AllocInitVec<int>*)&v34)->Init(*(const AllocTag*)&t1);
    ((AllocInitVec<int>*)&v48)->Init(*(const AllocTag*)&t4);
    ((AllocInitVec<int>*)&v5c)->Init(*(const AllocTag*)&t0);
    ((PlainInitVec<int>*)&v70)->Init();
    ((PlainInitVec<int>*)&v84)->Init();
    ((PlainInitVec<int>*)&v98)->Init();
}

// @ 0x004612e0
void C4610c0::Dtor()
{
    v98.Dtor();
    v84.Dtor();
    v70.Dtor();
    v5c.Dtor();
    v48.Dtor();
    v34.Dtor();
    v20.Dtor();
    v0c.Dtor();
    ab.vtbl = kRefCountBaseVtbl;
    er.vtbl = vtbl_cEditorResource;
}

// @ 0x00461290
int cAtomicRefCounted::AddRef()
{
    return _InterlockedIncrement(&mnRefCount);
}

// @ 0x00461400
cExportModelLayout* cExportModelLayout::Init()
{
    char nCount;
    cWStringRaw* p15;
    cCountedModel** t22;
    cBlockVecRaw* hi;
    IExportMesh** t26;
    (void)nCount;
    p15 = &mName;
    p15->mpBegin = 0;
    p15->mpEnd = 0;
    p15->mpCapacity = 0;
    p15->mpBegin = &(*(wchar_t*)&gEmptyString16);
    p15->mpEnd = p15->mpBegin;
    p15->mpCapacity = (char*)p15->mpBegin + 2;
    hi = &mBlocks;
    hi->mpBegin = 0;
    hi->mpEnd = 0;
    hi->mpCapacity = 0;
    t22 = &mpSkinModel;
    *t22 = 0;
    t26 = &mpModelWorld;
    *t26 = 0;
    return this;
}

// @ 0x004614b0
void cExportModelLayout::Destroy()
{
    int h1; int h2;
    (void)h1; (void)h2;
    IExportMesh** aq = &mpModelWorld;
    if (*aq != 0)
        (*aq)->Release();
    cCountedModel** b = &mpSkinModel;
    if (*b != 0)
        (*b)->Release();
    mBlocks.Destroy();
    ((WString*)&mName)->FreeBuffer();
    ScratchSlots<11>();
}

// @ 0x00461510
unsigned char GetGlobalExportFlag()
{
    return gGlobalExportFlag;
}

static inline bool CapabilityKeyLess(unsigned a, unsigned b)
{
    return a < b;
}

// @ 0x00461520
const char* LookupCapabilityName(int key)
{
    CapabilityEntry* p20 = gCapabilityNameTable;
    CapabilityEntry* last = p20 + gCapabilityNameCount;
    LookupTag t24 = {};
    CapabilityEntry* p21 = LowerBound12(p20, last, &key, t24);
    CapabilityEntry* mid;
    if (p21 != last && !CapabilityKeyLess(key, p21->key))
        mid = p21;
    else
        mid = last;
    if (mid != last)
        return mid->name;
    return kUnknownCapabilityName;
}
extern "C" CapabilityEntry* LowerBound12(CapabilityEntry* start, CapabilityEntry* end, const void* key, unsigned char flag)
{
    (void)flag;
    return (CapabilityEntry*)LowerBound((KeyRec*)start, (KeyRec*)end, *(const KeyRec*)key);
}

// @ 0x004615b0
void LogCapabilityName(int key)
{
    const char* name = LookupCapabilityName(key);
    FeedbackLookupName(name);
}

static inline unsigned int ShiftMidByte(unsigned int value) { return (value & 0xff) << 8; }
static inline unsigned int MaskLowByte(unsigned int value) { return value & 0xff; }
static inline unsigned int SetMidByte(unsigned int current, unsigned int bits) { return (current & 0xffff00ff) | bits; }
static inline unsigned int SetLowByte(unsigned int current, unsigned int bits) { return (current & 0xffffff00) | bits; }

// @ 0x004615e0
void RegisterCreatureModels(int a, unsigned int flags, int c, int d, int e)
{
    KeyByteBits y;
    KeyByteBits x;
    x.raw = flags;
    x.raw = SetMidByte(x.raw, ShiftMidByte(0x29));
    x.raw = SetLowByte(x.raw, MaskLowByte(1));
    y.raw = flags;
    y.raw = SetMidByte(y.raw, ShiftMidByte(0x29));
    y.raw = SetLowByte(y.raw, MaskLowByte(0));
    CreatePlaceholderTextures(a, (int)y.raw, (int)x.raw, (int*)c, (int*)d, (float*)e);
}

// Byte-exact lift from match/slices/s00461680/s00461680_lifted.cpp.
struct C_0041d050 { void FUN_0041d050(); };
struct C_004209b0 { int FUN_004209b0(); };
struct IntVecF { void DoInsertFromIterator(unsigned int, unsigned int, unsigned int, unsigned int); };
int PartitionBoneChildren(const short* parents, int root, int* out, int count);   // 0x00460a80
typedef int (*PartitionFn)(...);
#define FUN_00460a80 ((PartitionFn)&PartitionBoneChildren)
struct UIntVecOut { unsigned int *erase(unsigned int *, unsigned int *); };
struct C_004778c0 { void FUN_004778c0(int, int, int, int); };

// @ 0x00461680
namespace Resource_s0040_4660 { struct ThreadedObject_s0040_4660 { virtual int Release(); }; }
extern "C" void __cdecl FUN_00461680(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int v_l408_21;
    int v_l404_12;
    int v_l400;
    int v_l396_d;
    int v_l392_16;
    int v_l388_d;
    int v_l384_15;
    int v_l380_28;
    int v_l376_15;
    int v_l372;
    int v_l368_d;
    int v_l364_45;
    int v_l360_26;
    int v_l356_37;
    int v_l352_23;
    int v_l348_c;
    int v_l344_50;
    int v_l340_32;
    int v_l336_21;
    int v_l332_10;
    int v_l328_12;
    int v_l324_20;
    int v_l320_17;
    int v_l316_39;
    int v_l312_17;
    int v_l308_b;
    int v_l304_12;
    int v_l300_13;
    int v_l296_c;
    int v_l292_45;
    int v_l288_13;
    int v_l284_12;
    int v_l280_b;
    int dead_4_13[8];
    int dead_3_19[15];
    int dead_2_a[15];
    int dead_1_a[15];
    int dead_0_15[15];
    int v_l452_11;
    int v_l448;
    int v_l444;
    int dead_5_a[6];
    int v_l416_26;
    int v_l412;
    char dead_12_c;
    char dead_11_b;
    char dead_10_39;
    int v_l500_17;
    int v_l496;
    int v_l492_25;
    int v_l488_10;
    int v_l484_37;
    int v_l480;
    int dead_9_d[2];
    char dead_8_36;
    char dead_7_13;
    unsigned char v_l466_34;
    char dead_6_26;
    int v_l464_b;
    int v_l460_11;
    int v_l456;
    char dead_22_8;
    int v_l616_12;
    int v_l612_18;
    int v_l608_15;
    int v_l604_29;
    int v_l600_10;
    int dead_21_s[2];
    unsigned char v_l588_21;
    char dead_20_14;
    char dead_19_r;
    char dead_18_6;
    int v_l584_17;
    int v_l580_c;
    int v_l576_38;
    int v_l572_15;
    int v_l568_11;
    int v_l564_18;
    int dead_17_a[2];
    unsigned char v_l552;
    char dead_16_10;
    char dead_15_h;
    char dead_14_h;
    int v_l548_23;
    int v_l544_a;
    int v_l540_a;
    int v_l536_a;
    int v_l532_a;
    int v_l528_25;
    int v_l524;
    int v_l520_a;
    int v_l516_13;
    int dead_13[2];
    unsigned char v_l504;
    unsigned char v_l784_c;
    char dead_40_t;
    char dead_39_n;
    char dead_38_h;
    int v_l780_c;
    int v_l776_10;
    int v_l772_29;
    int v_l768;
    int v_l764_41;
    int v_l760_18;
    int dead_37_k[2];
    unsigned char v_l748_67;
    char dead_36;
    char dead_35_d;
    char dead_34;
    int v_l744_d;
    int v_l740_d;
    int v_l736_49;
    int v_l732_26;
    int v_l728_40;
    int dead_33_d[4];
    unsigned char v_l708;
    char dead_32_b;
    char dead_31;
    char dead_30_k;
    int v_l704_a;
    int v_l700_a;
    int v_l696_20;
    int v_l692_67;
    int v_l688_c;
    int v_l684_14;
    int dead_29_43[2];
    unsigned char v_l672;
    char dead_28;
    char dead_27_e;
    char dead_26;
    int v_l668_d;
    int v_l664_24;
    int v_l660_16;
    int v_l656_12;
    int v_l652_18;
    int v_l648_16;
    int v_l644_11;
    int v_l640_29;
    int dead_25[4];
    unsigned char v_l620_10;
    char dead_24_g;
    char dead_23;
    char dead_46_d;
    int v_l872_19;
    int v_l868_c;
    int v_l864;
    int v_l860_20;
    int v_l856_42;
    int dead_45_v[8];
    unsigned char v_l820_32;
    char dead_44_d;
    char dead_43_g;
    char dead_42_d;
    int v_l816_c;
    int v_l812_a;
    int v_l808;
    int v_l804_49;
    int v_l800_18;
    int v_l796_18;
    int dead_41[2];
    int dead_49_d[6];
    unsigned char v_l876_35;
    char dead_48_b;
    char dead_47;
    int dead_53_k[4];
    unsigned char v_l928_10;
    char dead_52_e;
    char dead_51;
    char dead_50_6;
    int v_l924_a;
    int v_l920_26;
    int v_l916_b;
    int v_l912_14;
    int v_l908_11;
    int v_l904;
    int dead_54_i[3];
    int v_l948;
    ((UIntVecOut*)a12)->erase((unsigned int *)((unsigned int)(int)*(int*)(char*)a12), (unsigned int *)((unsigned int)(int)*(int*)((char*)a12 + 4)));
    if (a16 != 0) {
        *(int*)(char*)a16 = 0;
    }
    if (a20 != 0) {
        *(int*)(char*)a20 = 0;
    }
    if (a24 != 0) {
        *(int*)(char*)a24 = 0;
    }
    v_l296_c = 0;
    v_l312_17 = 0;
    v_l288_13 = 0;
    v_l304_12 = 0;
    v_l300_13 = 0;
    ((C_0041d050*)(int)&v_l284_12)->FUN_0041d050();
    v_l292_45 = -1;
    v_l308_b = 0;
    v_l316_39 = 0;
    for (; v_l316_39 < a8; v_l316_39 = v_l316_39 + 1) {
        if ((int)*(short*)((char*)a4 + v_l316_39 * 4) == -1) {
            if ((int)*(short*)((char*)a4 + v_l316_39 * 4 + 2) > v_l308_b) {
                v_l292_45 = v_l316_39;
                v_l308_b = (int)(int)*(short*)((char*)a4 + v_l316_39 * 4 + 2);
            }
        }
    }
    if (v_l292_45 == -1 || v_l308_b == 0) {
        ((C_004209b0*)(int)&v_l284_12)->FUN_004209b0();
    } else {
        if (v_l308_b == 5) {
            ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l292_45);
            v_l324_20 = 0;
            for (; v_l324_20 < a8; v_l324_20 = v_l324_20 + 1) {
                if ((int)*(short*)((char*)a4 + v_l324_20 * 4 + 2) == 5) {
                    if (v_l324_20 != v_l292_45) {
                        ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l324_20);
                    }
                }
            }
            v_l444 = v_l280_b - v_l284_12 >> 2;
            v_l448 = v_l284_12;
            v_l296_c = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)v_l292_45, (unsigned int)(v_l448 + 4), (unsigned int)(v_l444 - 1)) + 1);
            v_l328_12 = 1;
            for (; v_l328_12 < v_l296_c; v_l328_12 = v_l328_12 + 1) {
                v_l452_11 = v_l284_12 + (v_l328_12 << 2);
                if ((int)*(short*)((char*)a4 + (int)*(int*)(char*)v_l452_11 * 4) != (int)*(int*)((char*)v_l284_12 + v_l328_12 * 4 - 4)) {
                    v_l296_c = v_l328_12;
                }
            }
            v_l456 = v_l284_12;
            v_l460_11 = v_l284_12;
            v_l464_b = (int)(int)*(int*)((char*)a12 + 4);
            ((C_004778c0*)a12)->FUN_004778c0((unsigned int)v_l464_b, (unsigned int)v_l460_11, (unsigned int)(v_l456 + (v_l296_c << 2)), (unsigned int)(int)v_l466_34);
            ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
            v_l332_10 = 0;
            for (; v_l332_10 < a8; v_l332_10 = v_l332_10 + 1) {
                if ((int)*(short*)((char*)a4 + v_l332_10 * 4 + 2) == 3) {
                    ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l332_10);
                }
            }
            v_l312_17 = 0;
            v_l336_21 = 0;
            for (; v_l336_21 < v_l296_c; v_l336_21 = v_l336_21 + 1) {
                v_l480 = v_l280_b - v_l284_12 >> 2;
                v_l484_37 = v_l284_12;
                v_l488_10 = (int)(int)((int)*(int*)(char*)a12 + (v_l336_21 << 2));
                v_l312_17 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l488_10, (unsigned int)(v_l484_37 + (v_l312_17 << 2)), (unsigned int)(v_l480 - v_l312_17)) + v_l312_17);
            }
            v_l492_25 = v_l284_12;
            v_l496 = v_l284_12;
            v_l500_17 = (int)(int)*(int*)((char*)a12 + 4);
            ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l500_17, (unsigned int)v_l496, (unsigned int)(v_l492_25 + (v_l312_17 << 2)), (unsigned int)(int)v_l504);
            ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
            v_l340_32 = 0;
            for (; v_l340_32 < a8; v_l340_32 = v_l340_32 + 1) {
                if ((int)*(short*)((char*)a4 + v_l340_32 * 4 + 2) == 2) {
                    ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l340_32);
                }
            }
            v_l320_17 = 0;
            v_l344_50 = 0;
            for (; v_l344_50 < v_l296_c; v_l344_50 = v_l344_50 + 1) {
                v_l516_13 = v_l280_b - v_l284_12 >> 2;
                v_l520_a = v_l284_12;
                v_l524 = (int)(int)((int)*(int*)(char*)a12 + (v_l344_50 << 2));
                v_l320_17 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l524, (unsigned int)(v_l520_a + (v_l320_17 << 2)), (unsigned int)(v_l516_13 - v_l320_17)) + v_l320_17);
            }
            v_l288_13 = v_l320_17;
            v_l348_c = v_l296_c;
            for (; v_l348_c < v_l296_c + v_l312_17; v_l348_c = v_l348_c + 1) {
                v_l528_25 = v_l280_b - v_l284_12 >> 2;
                v_l532_a = v_l284_12;
                v_l536_a = (int)(int)((int)*(int*)(char*)a12 + (v_l348_c << 2));
                v_l320_17 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l536_a, (unsigned int)(v_l532_a + (v_l320_17 << 2)), (unsigned int)(v_l528_25 - v_l320_17)) + v_l320_17);
            }
            v_l304_12 = v_l320_17 - v_l288_13;
            v_l540_a = v_l284_12;
            v_l544_a = v_l284_12;
            v_l548_23 = (int)(int)*(int*)((char*)a12 + 4);
            ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l548_23, (unsigned int)v_l544_a, (unsigned int)(v_l540_a + (v_l320_17 << 2)), (unsigned int)(int)v_l552);
            ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
            v_l352_23 = 0;
            for (; v_l352_23 < a8; v_l352_23 = v_l352_23 + 1) {
                if ((int)*(short*)((char*)a4 + v_l352_23 * 4 + 2) == 1) {
                    ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l352_23);
                }
            }
            v_l356_37 = 0;
            for (; v_l356_37 < v_l296_c + v_l312_17 + v_l320_17; v_l356_37 = v_l356_37 + 1) {
                v_l564_18 = v_l280_b - v_l284_12 >> 2;
                v_l568_11 = v_l284_12;
                v_l572_15 = (int)(int)((int)*(int*)(char*)a12 + (v_l356_37 << 2));
                v_l300_13 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l572_15, (unsigned int)(v_l568_11 + (v_l300_13 << 2)), (unsigned int)(v_l564_18 - v_l300_13)) + v_l300_13);
            }
            v_l576_38 = v_l284_12;
            v_l580_c = v_l284_12;
            v_l584_17 = (int)(int)*(int*)((char*)a12 + 4);
            ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l584_17, (unsigned int)v_l580_c, (unsigned int)(v_l576_38 + (v_l300_13 << 2)), (unsigned int)(int)v_l588_21);
            ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
        } else {
            if (v_l308_b == 4) {
                v_l364_45 = 0;
                for (; v_l364_45 < a8; v_l364_45 = v_l364_45 + 1) {
                    if ((int)*(short*)((char*)a4 + v_l364_45 * 4 + 2) == 3) {
                        ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l364_45);
                    }
                }
                v_l600_10 = v_l280_b - v_l284_12 >> 2;
                v_l604_29 = v_l284_12;
                v_l312_17 = (int)(int)FUN_00460a80((unsigned int)a4, (unsigned int)v_l292_45, (unsigned int)v_l604_29, (unsigned int)v_l600_10);
                v_l608_15 = v_l284_12;
                v_l612_18 = v_l284_12;
                v_l616_12 = (int)(int)*(int*)((char*)a12 + 4);
                ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l616_12, (unsigned int)v_l612_18, (unsigned int)(v_l608_15 + (v_l312_17 << 2)), (unsigned int)(int)v_l620_10);
                ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
                ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l292_45);
                v_l368_d = 0;
                for (; v_l368_d < a8; v_l368_d = v_l368_d + 1) {
                    if ((int)*(short*)((char*)a4 + v_l368_d * 4 + 2) == 2) {
                        ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l368_d);
                    }
                }
                v_l640_29 = v_l280_b - v_l284_12 >> 2;
                v_l644_11 = v_l284_12;
                v_l360_26 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)v_l292_45, (unsigned int)(v_l644_11 + 4), (unsigned int)(v_l640_29 - 1)) + 1);
                v_l288_13 = v_l360_26;
                v_l372 = 0;
                for (; v_l372 < v_l312_17; v_l372 = v_l372 + 1) {
                    v_l648_16 = v_l280_b - v_l284_12 >> 2;
                    v_l652_18 = v_l284_12;
                    v_l656_12 = (int)(int)((int)*(int*)(char*)a12 + (v_l372 << 2));
                    v_l360_26 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l656_12, (unsigned int)(v_l652_18 + (v_l360_26 << 2)), (unsigned int)(v_l648_16 - v_l360_26)) + v_l360_26);
                }
                v_l304_12 = v_l360_26 - v_l288_13;
                v_l660_16 = v_l284_12;
                v_l664_24 = v_l284_12;
                v_l668_d = (int)(int)*(int*)((char*)a12 + 4);
                ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l668_d, (unsigned int)v_l664_24, (unsigned int)(v_l660_16 + (v_l360_26 << 2)), (unsigned int)(int)v_l672);
                ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
                v_l376_15 = 0;
                for (; v_l376_15 < a8; v_l376_15 = v_l376_15 + 1) {
                    if ((int)*(short*)((char*)a4 + v_l376_15 * 4 + 2) == 1) {
                        ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l376_15);
                    }
                }
                v_l380_28 = 0;
                for (; v_l380_28 < v_l296_c + v_l312_17 + v_l360_26; v_l380_28 = v_l380_28 + 1) {
                    v_l684_14 = v_l280_b - v_l284_12 >> 2;
                    v_l688_c = v_l284_12;
                    v_l692_67 = (int)(int)((int)*(int*)(char*)a12 + (v_l380_28 << 2));
                    v_l300_13 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l692_67, (unsigned int)(v_l688_c + (v_l300_13 << 2)), (unsigned int)(v_l684_14 - v_l300_13)) + v_l300_13);
                }
                v_l696_20 = v_l284_12;
                v_l700_a = v_l284_12;
                v_l704_a = (int)(int)*(int*)((char*)a12 + 4);
                ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l704_a, (unsigned int)v_l700_a, (unsigned int)(v_l696_20 + (v_l300_13 << 2)), (unsigned int)(int)v_l708);
                ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
            } else {
                if (v_l308_b == 3) {
                    ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l292_45);
                    v_l388_d = 0;
                    for (; v_l388_d < a8; v_l388_d = v_l388_d + 1) {
                        if ((int)*(short*)((char*)a4 + v_l388_d * 4 + 2) == 3) {
                            if (v_l388_d != v_l292_45) {
                                ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l388_d);
                            }
                        }
                    }
                    v_l728_40 = v_l280_b - v_l284_12 >> 2;
                    v_l732_26 = v_l284_12;
                    v_l312_17 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)v_l292_45, (unsigned int)(v_l732_26 + 4), (unsigned int)(v_l728_40 - 1)) + 1);
                    v_l736_49 = v_l284_12;
                    v_l740_d = v_l284_12;
                    v_l744_d = (int)(int)*(int*)((char*)a12 + 4);
                    ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l744_d, (unsigned int)v_l740_d, (unsigned int)(v_l736_49 + (v_l312_17 << 2)), (unsigned int)(int)v_l748_67);
                    ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
                    v_l392_16 = 0;
                    for (; v_l392_16 < a8; v_l392_16 = v_l392_16 + 1) {
                        if ((int)*(short*)((char*)a4 + v_l392_16 * 4 + 2) == 2) {
                            ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l392_16);
                        }
                    }
                    v_l384_15 = 0;
                    v_l396_d = 0;
                    for (; v_l396_d < v_l312_17; v_l396_d = v_l396_d + 1) {
                        v_l760_18 = v_l280_b - v_l284_12 >> 2;
                        v_l764_41 = v_l284_12;
                        v_l768 = (int)(int)((int)*(int*)(char*)a12 + (v_l396_d << 2));
                        v_l384_15 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l768, (unsigned int)(v_l764_41 + (v_l384_15 << 2)), (unsigned int)(v_l760_18 - v_l384_15)) + v_l384_15);
                    }
                    v_l304_12 = v_l384_15;
                    v_l772_29 = v_l284_12;
                    v_l776_10 = v_l284_12;
                    v_l780_c = (int)(int)*(int*)((char*)a12 + 4);
                    ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l780_c, (unsigned int)v_l776_10, (unsigned int)(v_l772_29 + (v_l384_15 << 2)), (unsigned int)(int)v_l784_c);
                    ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
                    v_l400 = 0;
                    for (; v_l400 < a8; v_l400 = v_l400 + 1) {
                        if ((int)*(short*)((char*)a4 + v_l400 * 4 + 2) == 1) {
                            ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l400);
                        }
                    }
                    v_l404_12 = 0;
                    for (; v_l404_12 < v_l312_17 + v_l384_15; v_l404_12 = v_l404_12 + 1) {
                        v_l796_18 = v_l280_b - v_l284_12 >> 2;
                        v_l800_18 = v_l284_12;
                        v_l804_49 = (int)(int)((int)*(int*)(char*)a12 + (v_l404_12 << 2));
                        v_l300_13 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l804_49, (unsigned int)(v_l800_18 + (v_l300_13 << 2)), (unsigned int)(v_l796_18 - v_l300_13)) + v_l300_13);
                    }
                    v_l808 = v_l284_12;
                    v_l812_a = v_l284_12;
                    v_l816_c = (int)(int)*(int*)((char*)a12 + 4);
                    ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l816_c, (unsigned int)v_l812_a, (unsigned int)(v_l808 + (v_l300_13 << 2)), (unsigned int)(int)v_l820_32);
                    ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
                } else {
                    ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l292_45);
                    v_l408_21 = 0;
                    for (; v_l408_21 < a8; v_l408_21 = v_l408_21 + 1) {
                        if ((int)*(short*)((char*)a4 + v_l408_21 * 4 + 2) == 2) {
                            if (v_l408_21 != v_l292_45) {
                                ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l408_21);
                            }
                        }
                    }
                    v_l856_42 = v_l280_b - v_l284_12 >> 2;
                    v_l860_20 = v_l284_12;
                    v_l288_13 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)v_l292_45, (unsigned int)(v_l860_20 + 4), (unsigned int)(v_l856_42 - 1)) + 1);
                    v_l864 = v_l284_12;
                    v_l868_c = v_l284_12;
                    v_l872_19 = (int)(int)*(int*)((char*)a12 + 4);
                    ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l872_19, (unsigned int)v_l868_c, (unsigned int)(v_l864 + (v_l288_13 << 2)), (unsigned int)(int)v_l876_35);
                    ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
                    v_l412 = 0;
                    for (; v_l412 < a8; v_l412 = v_l412 + 1) {
                        if ((int)*(short*)((char*)a4 + v_l412 * 4 + 2) == 1) {
                            if (v_l412 != v_l292_45) {
                                ((IntVec*)&v_l284_12)->PushByte((unsigned int&)v_l412);
                            }
                        }
                    }
                    v_l416_26 = 0;
                    for (; v_l416_26 < v_l288_13; v_l416_26 = v_l416_26 + 1) {
                        v_l904 = v_l280_b - v_l284_12 >> 2;
                        v_l908_11 = v_l284_12;
                        v_l912_14 = (int)(int)((int)*(int*)(char*)a12 + (v_l416_26 << 2));
                        v_l300_13 = (int)(int)((int)FUN_00460a80((unsigned int)a4, (unsigned int)(int)*(int*)(char*)v_l912_14, (unsigned int)(v_l908_11 + (v_l300_13 << 2)), (unsigned int)(v_l904 - v_l300_13)) + v_l300_13);
                    }
                    v_l916_b = v_l284_12;
                    v_l920_26 = v_l284_12;
                    v_l924_a = (int)(int)*(int*)((char*)a12 + 4);
                    ((IntVecF*)a12)->DoInsertFromIterator((unsigned int)v_l924_a, (unsigned int)v_l920_26, (unsigned int)(v_l916_b + (v_l300_13 << 2)), (unsigned int)(int)v_l928_10);
                    ((UIntVecOut*)(int)&v_l284_12)->erase((unsigned int *)((unsigned int)v_l284_12), (unsigned int *)((unsigned int)v_l280_b));
                }
            }
        }
        if (a16 != 0) {
            *(int*)(char*)a16 = v_l296_c;
        }
        if (a20 != 0) {
            *(int*)(char*)a20 = v_l296_c + v_l312_17;
        }
        if (a24 != 0) {
            *(int*)(char*)a24 = v_l296_c + v_l312_17 + v_l288_13;
        }
        if (a28 != 0) {
            *(int*)(char*)a28 = v_l296_c + v_l312_17 + v_l288_13 + v_l304_12;
        }
        v_l948 = v_l284_12;
        for (; (unsigned int)v_l948 < (unsigned int)v_l280_b; v_l948 = v_l948 + 4) {
        }
        ((StrWriter*)(int)&v_l284_12)->Free();
    }
    return;
}

struct cUVPair {
    float x, y;
    float& operator[](int idx) { return (&x)[idx]; }
};
inline int EltSize(const SP::cEltArrayRef* a) { return a->mNumElts; }
inline float RectWidth(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
inline float RectHeight(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
struct cNormalVec3 : public Vec3F {
    cNormalVec3() {}
    cNormalVec3(const cNormalVec3& o) { x = o.x; y = o.y; z = o.z; }
};
typedef cNormalVec3 (*NormalCrossFn)(const cNormalVec3&, const cNormalVec3&);
#define Vec3_Cross ((NormalCrossFn)&Cross)
inline cNormalVec3& EltVec3(SP::cEltArrayRef* a, int i) { return *(cNormalVec3*)(a->mData + a->mEltStride * i); }
inline uint32_t IndexAt(const SP::cIndexArrayRef* ib, int t) {
    return *(uint32_t*)(ib->mData + ib->mEltStride * t) & kIndexMask[ib->mEltSize];
}
inline uint8_t* RowBytePtr(const SP::cEltArrayRef& a, int v) { return (uint8_t*)(a.mData + a.mEltStride * v); }
inline uint16_t* RowU16Ptr(const SP::cEltArrayRef& a, int v) { return (uint16_t*)(a.mData + a.mEltStride * v); }
struct Float4 { float v[4]; float& operator[](int k) { return v[k]; } };
inline Float4& EltFloats(const SP::cEltArrayRef& a, int v) { return *(Float4*)(a.mData + a.mEltStride * v); }
struct cMat3Init : public Mat3F {
    cMat3Init();                                   // 0x00402ab0
    cNormalVec3& operator[](int i) { return ((cNormalVec3*)&xAxis)[i]; }
};
struct cMat4Init : public cSPMatrix4 {
    cMat4Init();                                   // 0x00402ab0
    cMat4Init& operator=(const cSPMatrix4& o) { *(cSPMatrix4*)this = o; return *this; }
};
cSPMatrix4 Matrix4MulExport(const cSPMatrix4& a, const cSPMatrix4& b); // 0x0045daa0
struct cTransformExport : public cSPTransform {
    cTransformExport();                            // 0x00409930
    cMat4Init ToMatrix4() const;                   // 0x006b9440
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void SetRotation(const cSPMatrix3& r) { mRotation = r; mFlags |= 2; mModificationCount++; }
    void SetTranslation(const cSPVector3& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
};
struct cU32Val { uint32_t v; operator uint32_t() const { return v; } };
struct cModelIdVec : public ExportVector<uint32_t> {
    const cU32Val& operator[](unsigned int i) const { return *(const cU32Val*)(this->mpBegin + i); }
    cModelIdVec(const AllocTag& a);                // 0x00540470
    ~cModelIdVec();                                // 0x0041eb80
};
struct cBakedModelRef {
    cBakedModel* mpObject;
    cBakedModelRef(cBakedModel* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~cBakedModelRef() { if (mpObject) mpObject->Release(); }
    cBakedModel* get() const { return mpObject; }
};
struct cFixedVecMatrix43 {
    cMatrix43* mpBegin;
    cMatrix43* mpEnd;
    cMatrix43* mpCapacity;
    int mAllocator[3];
    cMatrix43 mBuffer[64];
    explicit cFixedVecMatrix43(unsigned int n);    // 0x0041d510
    void DoFree();                                 // 0x00428130
    ~cFixedVecMatrix43() { for (cMatrix43* p = mpBegin; p < mpEnd; ++p) {} DoFree(); }
    cMatrix43& operator[](int n) { return mpBegin[n]; }
};
struct cFixedVecInt {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mAllocator[3];
    int mBuffer[64];
    explicit cFixedVecInt(unsigned int n);         // 0x0041d0c0
    ~cFixedVecInt();                               // 0x004209b0
    int& operator[](int n) { return mpBegin[n]; }
};

// @ 0x004629e0
namespace SP { namespace EditorUtils {
bool ExportToXMFAndBlocks(SP::cSPEditorModel* model, cRetailSkinPart* data, const wchar_t* dir)
{
    if (!model || !data || !data->GetSkinData() || !dir)
        return false;
    cSkinBoneEntry* q = data->GetSkinData()->mBones.mpBegin;
    int nBones = 0;
    if (q)
        nBones = (int)data->GetSkinData()->mBones.size();
    if (nBones <= 0 || !q)
        return false;

    wchar_t str[260];
    EA::IO::SplitPath(model->GetCleanFileName(), 0, 0, str, 0, 4);
    EasyWString vec(CtorSprintf(), L"%ls/%ls.dae", dir, str);

    nSPSkinner::cExportHelper flg;
    cBlockGeomExporter mat;
    cColladaExporter dae;
    ScratchSlots<4>();

    dae.mName.assign(str);

    // skin mesh
    dae.mPositions = data->GetSkinMesh()->mVertices;
    dae.mNormals = data->GetSkinMesh()->mNormals;
    dae.mUVs = data->GetSkinMesh()->mTextureCoordinates;
    for (unsigned int k = 0, n = dae.mUVs.size(); k < n; k++)
        dae.mUVs[k][1] = 1.0f - dae.mUVs[k][1];

    dae.mTangents.resize(data->GetSkinMesh()->mTangents_TC.size());
    ScratchSlots<5>();
    dae.mBinormals.resize(data->GetSkinMesh()->mTangents_TC.size());
    ScratchSlots<5>();
    for (unsigned int k = 0, n = data->GetSkinMesh()->mTangents_TC.size(); k < n; k++) {
        dae.mTangents[k] = data->GetSkinMesh()->mTangents_TC[k].first;
        dae.mBinormals[k] = data->GetSkinMesh()->mTangents_TC[k].second;
    }

    dae.mPosIndices = data->GetSkinMesh()->mVertexIndices_TV;
    dae.mNormalIndices = data->GetSkinMesh()->mNormalIndices_TV;
    dae.mUVIndices = data->GetSkinMesh()->mTextureIndices_TV;

    // skin weights
    dae.mBoneWeights.resize(data->mSkinWeights.size());
    ScratchSlots<6>();
    dae.mBoneIndices.resize(data->mSkinWeights.size());
    ScratchSlots<4>();
    nSPSkinner::cVertexWeights* p = data->mSkinWeights.mpBegin;
    for (unsigned int k = 0, n = data->mSkinWeights.size(); k < n; k++) {
        dae.mBoneIndices[k].b[0] = p[k].mBones[0];
        dae.mBoneIndices[k].b[1] = p[k].mBones[1];
        dae.mBoneIndices[k].b[2] = p[k].mBones[2];
        dae.mBoneIndices[k].b[3] = p[k].mBones[3];
        dae.mBoneWeights[k] = p[k].mWeights;
    }

    // skeleton
    dae.mBoneParents.resize(nBones);
    ScratchSlots<2>();
    dae.mBoneNames.resize(nBones);
    ScratchSlots<2>();
    for (int k = 0; k < nBones; k++) {
        dae.mBoneParents[k] = q[k].mParent;
        dae.mBoneNames[k] = kBoneTypeNames[q[k].mType];
    }

    dae.mBindMatrices.clear();
    ScratchSlots<2>();
    for (unsigned int k = 0; k < data->mBindPose.size(); k++) {
        dae.mBindMatrices.PushByte(((cTransformExport*)&data->mBindPose[k])->ToMatrix4());
        ScratchSlots<2>();
        dae.mBoneMatrices.PushByte(((cTransformExport*)&data->mBindPose[k])->ToMatrix4());
    }
    dae.mBindMatrices.reserve(nBones);
    dae.mBoneMatrices.reserve(nBones);
    ScratchSlots<38>();

    if (nBones > 0 && q[0].mParent == -1) {
        int nRoot = 0;
        while (nRoot < nBones && q[nRoot].mType == 5)
            nRoot++;
        if (nRoot > 1)
            dae.SetRootBoneCount(nRoot / 2);
    }

    // rigid block models
    for (int i = 0; i < nBones; i++) {
        if (q[i].mPartIndex > 0) {
            cRetailEditorBlock* v0 = data->mpBlocks[i];
            cModelManagerRetail* mgr = v0->GetModelManager();
            uint32_t z = v0->GetModelId();
            bool bSkinned = false;
            int s1 = dae.mPositions.size();
            int b0;
            int id;
            id = dae.mNormals.size();
            b0 = dae.mUVs.size();
            int m = dae.mBoneParents.size();

            ((SP::cSPEditorBlock_s004a_c610*)v0)->InitDeformAnimationsA();
            cModelIdVec m2((AllocTag()));
            cTransformExport xf;

            if (mgr->GetModelInfo(z, &m2, &xf) && !IsVectorEmpty(&m2)) {
                int c0;
                int baked;
                uint32_t unusedM5 = m2[0];
                ScratchSlots<1>();
                cBakedModelRef bones(new ("Editor", 0, 0, 0, 0) cBakedModel(unusedM5));
                ApplyModelTransform(&xf, bones.get());
                FUN_00733ed0(bones.get());

                baked = 0;
                c0 = 0;
                int f = 0;
                int unusedM1 = -1;
                int p = -1;
                int usages = -1;
                int n = -1;
                int s0 = -1;
                int dst = -1;
                int mat[4];
                mat[0] = 1;
                mat[1] = 2;
                mat[2] = 8;
                mat[3] = 3;
                int arr[4];
                arr[0] = 3;
                arr[1] = 3;
                arr[2] = 2;
                arr[3] = 3;
                int num[4];
                (void)baked; (void)unusedM5; (void)f; (void)unusedM1; (void)p;
                (void)usages; (void)n; (void)s0; (void)dst;

                if (FindVertexElements(bones.get(), 4, num, mat, 0, arr, 0)) {
                    SP::cEltArrayRef* idx;
                    SP::cEltArrayRef* tmp = &bones.get()->mEltArrays[num[0]].mArray;
                    SP::cEltArrayRef* pos = &bones.get()->mEltArrays[num[1]].mArray;
                    idx = &bones.get()->mEltArrays[num[2]].mArray;
                    SP::cEltArrayRef* vec = &bones.get()->mEltArrays[num[3]].mArray;

                    cMat3Init frame;
                    cUVPair unusedM3;
                    for (int v = 0; v < EltSize(tmp); v++) {
                        dae.mPositions.PushByte(*(Vec3F*)(tmp->mData + tmp->mEltStride * v));
                        ScratchSlots<2>();

                        unusedM3 = *(cUVPair*)(idx->mData + idx->mEltStride * v);
                        if (unusedM3[1] <= 0.0f)
                            unusedM3[1] += 1.0f;
                        unusedM3[0] *= RectWidth(data->mUVRects[i]);
                        unusedM3[1] *= RectHeight(data->mUVRects[i]);
                        unusedM3[0] += data->mUVRects[i].mLeft;
                        unusedM3[1] += data->mUVRects[i].mTop;
                        unusedM3[1] = 1.0f - unusedM3[1];
                        dae.mUVs.PushByte(*(Vec2Copy*)&unusedM3);
                        ScratchSlots<2>();

                        frame[1] = EltVec3(pos, v);
                        frame[2] = EltVec3(vec, v);
                        frame[0] = Vec3_Cross(EltVec3(pos, v), EltVec3(vec, v));
                        Mat3_Orthonormalize(&frame);
                        dae.mNormals.PushByte(frame[1]);
                        dae.mTangents.PushByte(frame[2]);
                        dae.mBinormals.PushByte(frame[0]);
                        ScratchSlots<6>();
                    }

                    int blendIdx = FindVertexStream(bones.get(), 9, -1, 0, 0xe);
                    int blendWgt = FindVertexStream(bones.get(), 10, -1, 0, 0xe);
                    if (blendIdx >= 0 && blendWgt >= 0 && mgr->GetBoneCount(z) > 1) {
                        SP::cMDElementArray* b4 = &bones.get()->mEltArrays[blendIdx];
                        SP::cMDElementArray* res = &bones.get()->mEltArrays[blendWgt];
                        Vec4F wgtStream;
                        wgtStream.x = 1.0f;
                        wgtStream.y = 0.0f;
                        wgtStream.z = 0.0f;
                        wgtStream.w = 0.0f;
                        cColladaExporter::BoneIdx4 b2;
                        b2.b[0] = (uint16_t)i;
                        b2.b[1] = (uint16_t)i;
                        b2.b[2] = (uint16_t)i;
                        b2.b[3] = (uint16_t)i;
                        int b = res->mType;
                        for (int v = 0; v < EltSize(tmp); v++) {
                            for (int k = 0; k < b; k++) {
                                if (b4->mType == 7) {
                                    b2.b[k] = (uint16_t)((int)RowBytePtr(b4->mArray, v)[k] / 3 + m);
                                } else {
                                    b2.b[k] = (uint16_t)((int)RowU16Ptr(b4->mArray, v)[k] / 3 + m);
                                }
                                (&wgtStream.x)[k] = EltFloats(res->mArray, v)[k];
                            }
                            dae.mBoneIndices.PushByte(b2);
                            dae.mBoneWeights.PushByte(wgtStream);
                            ScratchSlots<4>();
                        }
                        bSkinned = true;
                    } else {
                        cColladaExporter::BoneIdx4 c0;
                        c0.b[0] = (uint16_t)i;
                        c0.b[1] = (uint16_t)i;
                        c0.b[2] = (uint16_t)i;
                        c0.b[3] = (uint16_t)i;
                        Vec4F d0;
                        d0.x = 1.0f;
                        d0.y = 0.0f;
                        d0.z = 0.0f;
                        d0.w = 0.0f;
                        dae.mBoneIndices.resize(dae.mBoneIndices.size() + EltSize(tmp), c0);
                        ScratchSlots<2>();
                        dae.mBoneWeights.resize(dae.mBoneWeights.size() + EltSize(tmp), d0);
                        ScratchSlots<2>();
                    }

                    SP::cIndexArrayRef* ib = &bones.get()->mSections[0].mVertIndices;
                    for (int t = 0; t < EltSize(ib); t++) {
                        dae.mPosIndices.PushByte(IndexAt(ib, t) + s1);
                        dae.mNormalIndices.PushByte(IndexAt(ib, t) + id);
                        dae.mUVIndices.PushByte(IndexAt(ib, t) + b0);
                        ScratchSlots<7>();
                    }
                }
            }

            if (bSkinned) {
                cTransformExport tan;
                tan.SetScale(((cRetailCreatureBlock*)q)[i].mScale);
                tan.SetRotation(((cRetailCreatureBlock*)q)[i].mRotation);
                tan.SetTranslation(((cRetailCreatureBlock*)q)[i].mTranslation);

                int nModelBones = mgr->GetBoneCount(z);
                __declspec(align(4)) cFixedVecMatrix43 p(nModelBones);
                __declspec(align(4)) cFixedVecMatrix43 bindMats(nModelBones);
                cFixedVecInt r(nModelBones);
                mgr->GetBoneMatrices(z, p.mpBegin, 0);
                mgr->GetBindMatrices(z, bindMats.mpBegin);
                mgr->GetBoneParents(z, r.mpBegin);

                cMat4Init src;
                cMat4Init helperB;
                ScratchSlots<6>();
                for (int j = 0; j < nModelBones; j++) {
                    Matrix43ToMatrix4(&p[j], &src);
                    Matrix43ToMatrix4(&bindMats[j], &helperB);
                    helperB = Matrix4MulExport(Matrix4MulExport(src, helperB), xf.ToMatrix4());
                    src = Matrix4MulExport(src, xf.ToMatrix4());
                    dae.mBindMatrices.PushByte(src);
                    dae.mBoneMatrices.PushByte(helperB);
                    dae.mBoneParents.PushByte(r[j] != -1 ? r[j] + m : i);
                    ScratchSlots<6>();
                }
            }
        }
    }

    dae.mBoneNames.resize(dae.mBindMatrices.size(), "internal");
    ScratchSlots<1>();
    dae.Finalize0();
    dae.Finalize1();

    EA::IO::FileStream buf(vec.c_str());
    buf.Open(2, 2, 1, 0);
    dae.Write((int)&buf);
    buf.Close();
    return true;
}
}}

// The constructors below run the members of the shared eastl headers, which declare none, through views.
struct Elem24 { Elem24* Identity(int); };          // 0x00429360, the folded allocator constructor
struct AllocSlot_s00464300 {
    uint32_t mData[2];
    void Construct() {}
};
typedef void (AllocSlot_s00464300::*SlotCtor_s00464300)(const AllocTag&);
struct Vector_s00464300 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    AllocSlot_s00464300 mAllocator;
    void Construct()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mAllocator.Construct();
    }
    void Construct(const AllocTag& tag)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        (mAllocator.*reinterpret_cast<SlotCtor_s00464300>(&Elem24::Identity))(tag);
    }
    // the vectors whose element destructor retail keeps out of line
    void ConstructElements(const AllocTag& tag)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        (mAllocator.*reinterpret_cast<SlotCtor_s00464300>(&Elem24::Identity))(tag);
        unsigned int unused;
    }
};
struct String16_s00464300 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void Construct()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mpBegin = &(*(wchar_t*)&gEmptyString16);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};

// @ 0x00464300
nSPSkinner::cExportHelper::cExportHelper()
{
    ((String16_s00464300*)&mBasename)->Construct();
    ((Vector_s00464300*)&mNodes)->ConstructElements(AllocTag());
    ((Vector_s00464300*)&mBones)->Construct(AllocTag());
    ((Vector_s00464300*)&parent_nidxs)->Construct();
    ((Vector_s00464300*)&mExportJoints)->Construct();
    export_mesh_FILE = 0;
    export_ascii_mesh = false;
    export_num_meshes = 0;
    export_submesh_idx = 0;
    ((Vector_s00464300*)&mKeyTimes)->Construct();
    ((Vector_s00464300*)&mKeys)->Construct();
    bool unused;                                   // retail kept a 1-byte local: the tags start at -2
}

// Byte-exact lift from match/slices/s00464480/s00464480.cpp.
struct C_004237d0 { int FUN_004237d0(); };
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }
using mig_s00425240::ObjectVector;
struct RawVec8 { void F(); void dealloc(); };
struct D_00474f30 { void FUN_00474f30(); };
struct D_00474fb0 { void FUN_00474fb0(); };
struct C_00476ec0 { void FUN_00476ec0(); };
struct C_00476f80 { void FUN_00476f80(); };
#pragma pack(push, 1)
struct Fr0_00464480 {
    int dead0[6];
    int v_l92;
    int dead1[3];
    int v_l76;
    int v_l72;
    int dead2[3];
    int v_l56;
    int dead3[2];
    int v_l44;
    int dead4[3];
    int v_l28;
    int v_l24;
    int dead5[3];
    int v_l8;
};
struct Fr1_00464480 {
    int dead0[1];
};
#pragma pack(pop)

struct D_00464480 { void FUN_00464480(); };
// @ 0x00464480
void D_00464480::FUN_00464480()
{
    Fr0_00464480 fb;
    Fr1_00464480 fa;
    fb.v_l24 = (int)this + 144;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 48) {
    }
    ((C_00476f80*)fb.v_l24)->FUN_00476f80();
    fb.v_l44 = (int)this + 124;
    fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l28 = fb.v_l28 + 8) {
    }
    ((RawVec8*)fb.v_l44)->dealloc();
    ((D_00474fb0*)((int)this + 84))->FUN_00474fb0();
    fb.v_l72 = (int)this + 64;
    fb.v_l56 = (int)(int)*(int*)(char*)fb.v_l72;
    for (; (unsigned int)fb.v_l56 < (unsigned int)*(int*)((char*)fb.v_l72 + 4); fb.v_l56 = fb.v_l56 + 4) {
    }
    ((ObjectVector*)fb.v_l72)->Free();
    fb.v_l92 = (int)this + 36;
    fb.v_l76 = (int)(int)*(int*)(char*)fb.v_l92;
    for (; (unsigned int)fb.v_l76 < (unsigned int)*(int*)((char*)fb.v_l92 + 4); fb.v_l76 = fb.v_l76 + 84) {
    }
    ((C_00476ec0*)fb.v_l92)->FUN_00476ec0();
    ((D_00474f30*)((int)this + 16))->FUN_00474f30();
    ((C_004237d0*)(int)this)->FUN_004237d0();
    return;
}

void ExportHelper_DtorStub() {}

// @ 0x00464580
namespace {
cBlockGeomExporter::cBlockGeomExporter()
{
    ((Vector_s00464300*)&mTriangleIndices)->ConstructElements(AllocTag());
    ((Vector_s00464300*)&mPositions)->Construct();
    ((Vector_s00464300*)&mNormals)->Construct();
    ((Vector_s00464300*)&mTextureCoordinates)->Construct();
    ((Vector_s00464300*)&mBoneWeights)->Construct();
    ((Vector_s00464300*)&mBoneIndices)->Construct();
}
}

// Byte-exact lift from match/slices/s00464680/s00464680.cpp.
struct C_0045daf0_s00464680 { void dealloc(); };
struct C_005156b0 { void FUN_005156b0(); };
struct C_00554b10 { void FUN_00554b10(); };
#pragma pack(push, 1)
struct Fr0_00464680 {
    int dead0[2];
    int v_l108;
    int v_l104;
    int dead1[3];
    int v_l88;
    int v_l84;
    int dead2[3];
    int v_l68;
    int v_l64;
    int dead3[3];
    int v_l48;
    int v_l44;
    int dead4[3];
    int v_l28;
    int v_l24;
    int dead5[3];
    int v_l8;
};
struct Fr1_00464680 {
    int dead0[1];
};
#pragma pack(pop)

struct D_00464680 { void FUN_00464680(); };
// @ 0x00464680
void D_00464680::FUN_00464680()
{
    Fr0_00464680 fb;
    Fr1_00464680 fa;
    fb.v_l24 = (int)this + 100;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
    }
    ((ObjectVector*)fb.v_l24)->Free();
    fb.v_l44 = (int)this + 80;
    fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l28 = fb.v_l28 + 16) {
    }
    ((C_00554b10*)fb.v_l44)->FUN_00554b10();
    fb.v_l64 = (int)this + 60;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l64;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l64 + 4); fb.v_l48 = fb.v_l48 + 8) {
    }
    ((C_0045daf0_s00464680*)fb.v_l64)->dealloc();
    fb.v_l84 = (int)this + 40;
    fb.v_l68 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l68 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l68 = fb.v_l68 + 12) {
    }
    ((C_005156b0*)fb.v_l84)->FUN_005156b0();
    fb.v_l104 = (int)this + 20;
    fb.v_l88 = (int)(int)*(int*)(char*)fb.v_l104;
    for (; (unsigned int)fb.v_l88 < (unsigned int)*(int*)((char*)fb.v_l104 + 4); fb.v_l88 = fb.v_l88 + 12) {
    }
    ((C_005156b0*)fb.v_l104)->FUN_005156b0();
    fb.v_l108 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)fb.v_l108 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l108 = fb.v_l108 + 4) {
    }
    ((ObjectVector*)(int)this)->Free();
    return;
}

void BlockGeomExporter_DtorStub() {}

namespace SP { namespace EditorUtils {
void CreateExportCreatureModel(cRetailSkinPart* pSkin, const wchar_t* modelpath,
                               cRetailExportCreatureModel* pExportModel,
                               nSPSkinner::cExportHelper* helper, bool ignorePartModels); // 0x0046c900
void ExportCreatureBlocksFile(const wchar_t* baseName, cRetailExportCreatureModel* data); // 0x0046e450
}}

// The same string as EasyWString, whose destructor retail calls out of line (0x004237d0) in ExportModelToDir.
struct OutOfLineWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    OutOfLineWString(CtorSprintf, const wchar_t* fmt, ...);   // 0x00473020
    ~OutOfLineWString();                                      // 0x004237d0
    const wchar_t* c_str() const { return mpBegin; }
};

// @ 0x004647b0
void ExportModelToDir(SP::cSPEditorModel* model, cRetailSkinPart* skin, const wchar_t* dir)
{
    struct MyRect : public EA::RectT<float> {
        __forceinline MyRect(const float& l, const float& t, const float& r, const float& b) {
            mLeft = l;
            mTop = t;
            mRight = r;
            mBottom = b;
        }
    };
    struct H {
        static __forceinline nSPSkinner::cVertexWeights* GetWeights(cRetailSkinPart* s) {
            return s->mSkinWeights.mpBegin;
        }
    };
    wchar_t str[260];
    EA::IO::SplitPath(model->GetCleanFileName(), 0, 0, str, 0, 4);
    OutOfLineWString filePath(CtorSprintf(), L"%ls/%ls", dir, str);

    nSPSkinner::cExportHelper exportHelper;
    cBlockGeomExporter blockExporter;

    if (skin == 0) {
        exportHelper.InitStaticMesh(filePath.c_str());
        exportHelper.ExportDummyStaticSkeleton();
        unsigned int count = model->GetBlockCount();
        exportHelper.ExportMeshBegin(count, false);
        for (int i = 0; i < (int)count; i++) {
            blockExporter.Export(exportHelper, (cRetailEditorBlock*)model->GetBlock(i),
                (EA::RectT<float>&)MyRect(0.0f, 0.0f, 1.0f, 1.0f), 0, false);
        }
        ScratchSlots<4>();
        exportHelper.ExportMeshEnd();
    } else {
        cSkinBoneEntry* bones = skin->GetSkinData()->mBones.mpBegin;
        int c7 = (int)skin->GetSkinData()->mBones.size();
        int c0 = 1;
        for (int i = 0; i < c7; i++) {
            if (bones[i].mPartIndex > 0)
                c0++;
        }
        exportHelper.Init(filePath.c_str(), skin->mBoneNodes, skin->mBoneLinks, skin->mBindPose, c7, false);
        exportHelper.ExportMeshBegin(c0, false);
        exportHelper.ExportMeshAdd(skin->GetSkinMesh(), H::GetWeights(skin));
        for (int i = 0; i < c7; i++) {
            if (bones[i].mPartIndex > 0) {
                cRetailEditorBlock* block = skin->mpBlocks[i];
                blockExporter.Export(exportHelper, block, skin->mUVRects[i], bones[i].mNodeIndex, false);
            }
        }
        exportHelper.ExportMeshEnd();
        exportHelper.ExportSkeleton();
        cExportModelLayout holder;
        holder.Init();
        SP::EditorUtils::CreateExportCreatureModel(skin, filePath.c_str(), (cRetailExportCreatureModel*)&holder, &exportHelper, true);
        SP::EditorUtils::ExportCreatureBlocksFile(filePath.c_str(), (cRetailExportCreatureModel*)&holder);
        holder.Destroy();
        ScratchSlots<16>();
    }
}

inline SP::cMDSection& SectionAt(SP::cMeshData* m, unsigned int i)
{
    SP::cMDSection* p = m->mSections.mpBegin + i;
    return *p;
}

// @ 0x00464bb0
void cBlockGeomExporter::Export(nSPSkinner::cExportHelper& helper, cRetailEditorBlock* block,
                                EA::RectT<float>& uvRect, unsigned int id, bool flag)
{
    (void)flag;
    mTriangleIndices.clear();
    mPositions.clear();
    mNormals.clear();
    mTextureCoordinates.clear();
    mBoneWeights.clear();
    mBoneIndices.clear();

    MeshDataRefVec meshes = MeshDataRefVec(AllocTag());
    uint32_t modelId = block->GetModelId();
    cModelManagerRetail* pModel = block->GetModelManager();
    if (pModel->GetMeshes(modelId, meshes)) {
        unsigned int vertexBase = 0;
        unsigned int indexBase = 0;
        for (unsigned int i = 0, numMeshes = meshes.size(); i < numMeshes; i++) {
            SP::cMeshData* meshObj = meshes[i].mpObject;

            const char* srcPositions = 0;
            const char* normIter = 0;
            const char* uvData = 0;
            unsigned int nVerts = 0xffffffff;
            unsigned int posStride = 0xffffffff;
            unsigned int srcNormCount = 0xffffffff;
            unsigned int nrmStride = 0xffffffff;
            unsigned int numUV = 0xffffffff;
            unsigned int uvSrcStride = 0xffffffff;
            int streamUsages[3] = { 1, 2, 8 };
            int compCount[3] = { 3, 3, 2 };
            bool hasUVs = true;
            int elementIndices[3];

            if (!FindVertexElements(meshObj, 3, elementIndices, streamUsages, 0, compCount, 0)) {
                hasUVs = false;
                if (!FindVertexElements(meshObj, 2, elementIndices, streamUsages, 0, compCount, 0))
                    continue;
            }

            SP::cEltArrayRef* positionStreamDesc = &meshObj->mEltArrays.mpBegin[elementIndices[0]].mArray;
            SP::cEltArrayRef* normalDesc = &meshObj->mEltArrays.mpBegin[elementIndices[1]].mArray;
            srcPositions = (const char*)positionStreamDesc->mData;
            posStride = positionStreamDesc->mEltStride;
            nVerts = positionStreamDesc->mNumElts;
            normIter = (const char*)normalDesc->mData;
            nrmStride = normalDesc->mEltStride;
            srcNormCount = normalDesc->mNumElts;
            if (hasUVs) {
                SP::cEltArrayRef* uvStream = &meshObj->mEltArrays.mpBegin[elementIndices[2]].mArray;
                uvData = (const char*)uvStream->mData;
                uvSrcStride = uvStream->mEltStride;
                numUV = uvStream->mNumElts;
            }

            mPositions.resize(mPositions.size() + nVerts);
            ScratchSlots<5>();
            Vec3Copy* positionDst = &mPositions[vertexBase];
            for (unsigned int j = 0, n = nVerts; j < n; j++) {
                Vec3Copy v(*(const Vec3Copy*)srcPositions);
                *positionDst = v;
                positionDst++;
                srcPositions += posStride;
            }

            mNormals.resize(mNormals.size() + srcNormCount);
            ScratchSlots<5>();
            Vec3Copy* normalDst = &mNormals[vertexBase];
            for (unsigned int j = 0, n = srcNormCount; j < n; j++) {
                Vec3Copy v(*(const Vec3Copy*)normIter);
                *normalDst = v;
                normalDst++;
                normIter += nrmStride;
            }

            if (hasUVs) {
                mTextureCoordinates.resize(mTextureCoordinates.size() + numUV);
                ScratchSlots<4>();
                Vec2Copy* uvOut = &mTextureCoordinates[vertexBase];
                for (unsigned int j = 0, n = numUV; j < n; j++) {
                    Vec2Copy v(*(const Vec2Copy*)uvData);
                    *uvOut = v;
                    uvOut++;
                    uvData += uvSrcStride;
                }
            } else {
                mTextureCoordinates.resize(mTextureCoordinates.size() + nVerts);
                ScratchSlots<4>();
                for (unsigned int j = 0, n = nVerts; j < n; j++) {
                    mTextureCoordinates[vertexBase + j] = *(Vec2Copy*)&mPositions[vertexBase + j];
                }
            }

            const uint16_t* indexData = (const uint16_t*)SectionAt(meshObj, 0).mVertIndices.mData;
            unsigned int numIdx = meshObj->mSections[0].mVertIndices.mNumElts;
            mTriangleIndices.resize(mTriangleIndices.size() + numIdx);
            ScratchSlots<3>();
            unsigned int* pIndexDst = &mTriangleIndices[indexBase];
            for (unsigned int j = 0, n = numIdx; j < n; j++) {
                *pIndexDst = *indexData + vertexBase;
                pIndexDst++;
                indexData++;
            }

            vertexBase += nVerts;
            indexBase += numIdx;
        }

        for (int k = 0, n = mTextureCoordinates.size(); k < n; k++) {
            Vec2Copy& uv = mTextureCoordinates[k];
            if (uv[1] < 0.0f)
                uv[1] += 1.0f;
            uv[0] *= uvRect.mRight - uvRect.mLeft;
            uv[1] *= uvRect.mBottom - uvRect.mTop;
            uv[0] += uvRect.mLeft;
            uv[1] += uvRect.mTop;
        }
    } else {
        BuildBoundingBoxGeometry(block);
    }

    helper.ExportMeshAdd(eastl::pair<unsigned int, unsigned int>(id, 0xffffffff),
                         (const cSPVector3*)&mPositions[0], (const cSPVector3*)&mNormals[0],
                         (const cSPVector2*)&mTextureCoordinates[0], &mTriangleIndices[0],
                         mPositions.size(), mTriangleIndices.size() / 3, 12, 12, 8);
    ScratchSlots<8>();
}

// Retail's three-float vector class has an out-of-line copy constructor (0x004098a0), so the
// vector helpers below return class temporaries; the first five edge vectors were copied by the
// constructor expanded inline, the other seven by the call.
struct Vec3Ret {
    float x, y, z;
    Vec3Ret() {}
    Vec3Ret(const Vec3Ret& o);                     // 0x004098a0
    void CopyInline(const Vec3Ret& v) { x = v.x; y = v.y; z = v.z; }
};
struct Vec3Out : public Vec3Ret {
    Vec3Out() {}
    Vec3Out(const Vec3Ret& o) : Vec3Ret(o) {}
};
typedef Vec3Ret (*Vec3RetSubFn)(const Vec3Ret&, const Vec3Ret&);
#define Vec3_SubRet ((Vec3RetSubFn)(RwVec3Binary)&rw::math::fpu::operator-)
Vec3Ret __cdecl Vec3_CrossRet(const Vec3Ret& a, const Vec3Ret& b); // 0x0044e460
typedef Vec3Ret (*Vec3RetNormalizeFn)(const Vec3Ret&);
#define Vec3_NormalizeRet ((Vec3RetNormalizeFn)&Vector3_Normalize)
struct Vec3Arg {
    float x, y, z;
    Vec3Arg(const Vec3Ret& o);                     // 0x004098a0
};
struct Vec3ArgInl {
    float x, y, z;
    __forceinline Vec3ArgInl(const Vec3Ret& v) { x = v.x; y = v.y; z = v.z; }
};
typedef Vec3Ret (*CrossIIFn)(const Vec3ArgInl&, const Vec3ArgInl&);
#define Vec3_CrossRetII ((CrossIIFn)&Cross)
typedef Vec3Ret (*CrossOIFn)(const Vec3Arg&, const Vec3ArgInl&);
#define Vec3_CrossRetOI ((CrossOIFn)&Cross)
typedef Vec3Ret (*CrossOOFn)(const Vec3Arg&, const Vec3Arg&);
#define Vec3_CrossRetOO ((CrossOOFn)&Cross)

// The exporter's vectors hold plain three-float vectors: pass the corners by reference, no temporaries.
#define CORNER(i) (*(const Vec3Copy*)&corners[i])
#define EDGE(i) (*(const Vec3Ret*)&corners[i])

// @ 0x004655e0
void cBlockGeomExporter::BuildBoundingBoxGeometry(cRetailEditorBlock* block)
{
    #define SUB(a, b) Vec3_SubRet(*(const Vec3Ret*)&p[a], *(const Vec3Ret*)&p[b])

    cSPVector3 p[8];
    block->GetBBox(1, false, false).GetCorners(p);

    cSPTransform u;
    u.SetTranslation(*(const cSPVector3*)&block->mPosition);
    u.SetRotation(*(const cSPMatrix3*)&block->mOrientation);
    for (int f = 0; f < 8; f++)
        u.TransformPoint(p[f]);
    for (int q = 0; q < 24; q++)
        mTextureCoordinates.PushByte(kZeroVec2);

    int v = 0;
    Vec3Ret y;

    {
        mPositions.PushByte(*(const Vec3Copy*)&p[0]);
        mPositions.PushByte(*(const Vec3Copy*)&p[1]);
        mPositions.PushByte(*(const Vec3Copy*)&p[2]);
        mPositions.PushByte(*(const Vec3Copy*)&p[3]);
        ScratchSlots<41>();
        y = Vec3_NormalizeRet(Vec3_CrossRetII(SUB(0, 1), SUB(3, 1)));
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 3);
        v += 4;
    }

    {
        mPositions.PushByte(*(const Vec3Copy*)&p[1]);
        mPositions.PushByte(*(const Vec3Copy*)&p[5]);
        mPositions.PushByte(*(const Vec3Copy*)&p[3]);
        mPositions.PushByte(*(const Vec3Copy*)&p[7]);
        ScratchSlots<33>();
        y = Vec3_NormalizeRet(Vec3_CrossRetII(SUB(1, 5), SUB(7, 5)));
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 3);
        v += 4;
    }

    {
        mPositions.PushByte(*(const Vec3Copy*)&p[5]);
        mPositions.PushByte(*(const Vec3Copy*)&p[4]);
        mPositions.PushByte(*(const Vec3Copy*)&p[7]);
        mPositions.PushByte(*(const Vec3Copy*)&p[6]);
        ScratchSlots<5>();
        y = Vec3_NormalizeRet(Vec3_CrossRetOI(SUB(5, 4), SUB(6, 4)));
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 3);
        v += 4;
    }

    {
        mPositions.PushByte(*(const Vec3Copy*)&p[3]);
        mPositions.PushByte(*(const Vec3Copy*)&p[7]);
        mPositions.PushByte(*(const Vec3Copy*)&p[2]);
        mPositions.PushByte(*(const Vec3Copy*)&p[6]);
        y = Vec3_NormalizeRet(Vec3_CrossRetOO(SUB(3, 7), SUB(6, 7)));
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 3);
        v += 4;
    }

    {
        mPositions.PushByte(*(const Vec3Copy*)&p[4]);
        mPositions.PushByte(*(const Vec3Copy*)&p[0]);
        mPositions.PushByte(*(const Vec3Copy*)&p[6]);
        mPositions.PushByte(*(const Vec3Copy*)&p[2]);
        y = Vec3_NormalizeRet(Vec3_CrossRetOO(SUB(4, 0), SUB(2, 0)));
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 3);
        v += 4;
    }

    {
        mPositions.PushByte(*(const Vec3Copy*)&p[0]);
        mPositions.PushByte(*(const Vec3Copy*)&p[4]);
        mPositions.PushByte(*(const Vec3Copy*)&p[1]);
        mPositions.PushByte(*(const Vec3Copy*)&p[5]);
        y = Vec3_NormalizeRet(Vec3_CrossRetOO(SUB(0, 4), SUB(5, 4)));
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mNormals.PushByte((const Vec3Copy&)y);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v);
        mTriangleIndices.PushByte(v + 1);
        mTriangleIndices.PushByte(v + 2);
        mTriangleIndices.PushByte(v + 3);
        v += 4;
    }
    #undef SUB
}
#undef CORNER
#undef EDGE

struct cTransformInit : public cSPTransform {
    cTransformInit();                              // 0x00409930
};
struct cResourceRef {
    IObject* mp;
    cResourceRef() : mp(0) {}
    ~cResourceRef() { if (mp) mp->Release(); }
    cResourceRef& Reset();                         // 0x0041d870
    operator void**() { return (void**)&mp; }
};
extern "C" EA::ResourceMan::Key* DefaultKey();      // 0x006bb640
extern "C" EA::ResourceMan::Key* __fastcall Sub_446ff0(EA::ResourceMan::Key* p); // @Sub_446ff0@4  0x00446ff0
struct cVariantKeyAs : public EA::Variant {
    EA::ResourceMan::Key* AsKey();                 // 0x00446ff0
};
EA::ResourceMan::Key* cVariantKeyAs::AsKey() { return Sub_446ff0((EA::ResourceMan::Key*)this); }
inline EA::ResourceMan::Key* ModelKeyOf(const EA::Variant* p)
{
    if (p->mTypeId == 0x20 || p->mTypeId == 0x10)
        return ((cVariantKeyAs*)p)->AsKey();
    return DefaultKey();
}
struct CtrlObj {                           // 0xa0 bytes
    void* vt;
    int mRefCount;
    char pad8[0xa0 - 8];
    CtrlObj();                             // 0x007400f0
    int AddRef() { return mRefCount++ + 1; }
    void Release();                                // 0x00453540
    void SetFlags(bool a, bool b);                 // 0x0073a800
    void ConstructFromGameModelResource(IObject* res); // 0x00742db0
};
struct CtrlHolder {                           // 0x100 bytes
    void* vt;
    int mnRefCount;
    char pad8[0x100 - 8];
    CtrlHolder();                             // 0x00740e90
    int AddRef() { return mnRefCount++ + 1; }
    void Release();                                // 0x00453540
    void Init(IObject* res);                       // 0x00742b30
    void SetController(CtrlObj* inst);       // 0x0073ab40
    void Collect(cSPTransform* xf, cMeshGroupRefVec* out); // 0x00743270
};
inline void PrepareBakedMesh(cMeshGroupObj* m) { FUN_00733ed0((SP::cMeshData*)m); }
template <class T>
struct cModelIntrusivePtr {
    T* mpObject;
    cModelIntrusivePtr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~cModelIntrusivePtr() { if (mpObject) ((EA::RefCountTemplate<int>*)mpObject)->Release(); }
    operator T*() const { T* p = mpObject; return p; }
};
struct cTexIdPair { int lo; int hi; };
struct cTexIdMgrRetail {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void GetBakeInfoId(cTexIdPair* out);   // +0xb4
    virtual void GetNormalId(cTexIdPair* out);     // +0xb8
    virtual void GetDiffuseId(cTexIdPair* out);    // +0xbc
};
cTexIdMgrRetail* GetTexIdMgrRetail();              // 0x0067dd40
struct cTexLookupRetail {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual SP::cTextureInstance* GetTexture(int lo, int hi); // +0x1c
};
extern "C" cTexLookupRetail* GraphicsSystem_0067dda0(); // 0x0067dda0
bool SaveTga7b2380(const char* name, rw::graphics::Raster* data); // 0x007b2380
inline rw::graphics::Raster* GetTexRaster(SP::cTextureInstance* t)
{
    if (!(t->mFlags & 1)) GetTextureManagerRetail()->StallUntilLoaded(t);
    return t->mRaster;
}

// @ 0x00466690
namespace SP { namespace EditorUtils {
void ExportBakedModelToXMF(SP::cSPEditorModel* model, const wchar_t* dir, EA::ResourceMan::Key* key)
{
    wchar_t nameTmp[260];
    EA::IO::SplitPath(model->GetCleanFileName(), 0, 0, nameTmp, 0, 4);
    EasyWString fullPath(CtorSprintf(), L"%ls/%ls", dir, nameTmp);

    nSPSkinner::cExportHelper helperObj;
    cBlockGeomExporter accumA;
    helperObj.InitStaticMesh(fullPath.c_str());
    helperObj.ExportDummyStaticSkeleton();

    cPropListRef propsX;
    if (SP::PropertyManager()->GetPropertyList(key->mInstance, key->mGroup, (ScratchSlots<3>(), propsX.Reset()))) {
        unsigned int propIdOld = 0xf9efbb;
        const EA::Variant* propOld = 0;
        if (propsX->GetProperty(propIdOld, &propOld)) {
            EA::ResourceMan::Key* resKeyY = ModelKeyOf(propOld);
            cResourceRef resC;
            if (((cResourceManagerRetail*)SP::ResourceManager())->GetResource(resKeyY, resC.Reset(), 0, 0, 0, 0)) {
                cTransformInit xfD;
                cMeshGroupRefVec modelsC((AllocTag()));
                IObject* rA = resC.mp;

                cModelIntrusivePtr<CtrlHolder> rootTmp(new ("Graphics", 0, 0, 0, 0) CtrlHolder());
                cModelIntrusivePtr<CtrlObj> instC(new ("Graphics", 0, 0, 0, 0) CtrlObj());
                rootTmp.mpObject->Init(rA);
                ((FlagObj*)instC.mpObject)->SetFlags(false, false);
                instC.mpObject->ConstructFromGameModelResource(rA);
                rootTmp.mpObject->SetController(instC);
                rootTmp.mpObject->Collect(&xfD, &modelsC);
                for (cMeshGroupObj** itObj = modelsC.mpBegin; itObj != modelsC.end(); ++itObj)
                    PrepareBakedMesh(*itObj);

                helperObj.ExportMeshBegin(1, false);
                accumA.ExportBakedMeshes(&helperObj, modelsC);
                helperObj.ExportMeshEnd();

                cTexIdPair diffuseIdCur; diffuseIdCur.lo = -1; diffuseIdCur.hi = -1;
                cTexIdPair normalId2;  normalId2.lo = -1;  normalId2.hi = -1;
                cTexIdPair bakeNew;    bakeNew.lo = -1;    bakeNew.hi = -1;
                GetTexIdMgrRetail()->GetDiffuseId(&diffuseIdCur);
                SP::cTextureInstance* tex = GraphicsSystem_0067dda0()->GetTexture(diffuseIdCur.lo, diffuseIdCur.hi);
                GetTexIdMgrRetail()->GetNormalId(&normalId2);
                SP::cTextureInstance* imgTmp = GraphicsSystem_0067dda0()->GetTexture(normalId2.lo, normalId2.hi);
                GetTexIdMgrRetail()->GetBakeInfoId(&bakeNew);
                SP::cTextureInstance* bakeTmp = GraphicsSystem_0067dda0()->GetTexture(bakeNew.lo, bakeNew.hi);

                EasyString8 diffuseNameD(CtorSprintf(), "%ls/%ls_Diffuse.tga", dir, nameTmp);
                SaveTga7b2380(diffuseNameD.c_str(), GetTexRaster(tex));
                EasyString8 normalName2(CtorSprintf(), "%ls/%ls_NormalMap.tga", dir, nameTmp);
                SaveTga7b2380(normalName2.c_str(), GetTexRaster(imgTmp));
                EasyString8 bakeNameX(CtorSprintf(), "%ls/%ls_BakeInfoMap.tga", dir, nameTmp);
                SaveTga7b2380(bakeNameX.c_str(), GetTexRaster(bakeTmp));
                ScratchSlots<18>();
            }
        }
    }
}
}}

struct MDSectionVec {
    SP::cMDSection* mpBegin;
    SP::cMDSection* mpEnd;
    SP::cMDSection* mpCapacity;
    uint32_t mAllocator[2];
    int count() const;                             // 0x00475410
};

inline unsigned int ReadIndexInline(const SP::cIndexArrayRef& a, int i)
{
    return *(unsigned int*)(a.mData + a.mEltStride * i) & kIndexMask[a.mEltSize];
}

struct PrimIntVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    uint32_t mAllocator[2];
    PrimIntVec(const AllocTag& a);                 // 0x00540470
    ~PrimIntVec();                                 // 0x004e1bf0
    int size() const { return (int)(mpEnd - mpBegin); }
    int& operator[](unsigned int i) { return *(mpBegin + i); }
};

inline SP::cMeshData* const& ModelAt(const eastl::vector<SP::cMeshData*, sp_vector_allocator>& v, unsigned int i)
{
    SP::cMeshData* const* p = v.mpBegin + i;
    return *p;
}

inline SP::cMDFormatEntry& FormatAt(eastl::fixed_vector<SP::cMDFormatEntry, 6, true, eastl::allocator>& v, int i)
{
    SP::cMDFormatEntry* p = v.mpBegin + i;
    return *p;
}

// @ 0x00466e20
void cBlockGeomExporter::ExportMeshAccum(nSPSkinner::cExportHelper* helper,
                                         const eastl::vector<SP::cMeshData*, sp_vector_allocator>& models)
{
    mTriangleIndices.clear();
    mPositions.clear();
    mNormals.clear();
    mTextureCoordinates.clear();
    int total = 0;
    int vert = 0;
    for (unsigned int i = 0, n = models.size(); i < n; i++) {
        int f = 0;
        SP::cMeshData* q = ModelAt(models, i);
        int ba[4] = { 1, 2, 8, 8 };
        int h[4] = { 3, 3, 2, 2 };
        int p[4];
        FindVertexElements(q, 4, p, ba, 0, h, 0);
        SP::cEltArrayRef* bp = &q->mEltArrays[p[0]].mArray;
        SP::cEltArrayRef* b = &q->mEltArrays[p[1]].mArray;
        SP::cEltArrayRef* a = &q->mEltArrays[p[2]].mArray;
        SP::cEltArrayRef* s = &q->mEltArrays[p[3]].mArray;
        (void)a;
        for (int v = 0, w = ((const MDSectionVec*)&q->mSections)->count(); v < w; v++) {
            SP::cMDSection* g = &q->mSections[v];
            int u = SP::GetFormatIndex(q, v, p[0]);
            int ab = SP::GetFormatIndex(q, v, p[1]);
            int x = SP::GetFormatIndex(q, v, p[2]);
            int ah = SP::GetFormatIndex(q, v, p[3]);
            (void)x;
            PrimIntVec ao((AllocTag()));
            FindPrimitives(q, (eastl::vector<int, sp_vector_allocator>*)&ao, v, 4, -1);
            for (int lo = 0, bf = ao.size(); lo < bf; lo++) {
                SP::cMDPrimitive* ad = &q->mPrimitives[ao[lo]];
                int aa = ad->NumPrimitiveElements();
                int y = ad->mStart;
                if (!g->HasEltIndices()) {
                    ScratchSlots<3>();
                    for (int t = 0; t < aa; t++) {
                        unsigned int x2 = ReadIndexInline(g->mVertIndices, y++);
                        unsigned int ag = ReadIndexInline(g->mVertIndices, y++);
                        unsigned int bk = ReadIndexInline(g->mVertIndices, y++);
                        mPositions.PushByte(*(const Vec3Copy*)(*(const SP::cEltArrayRef*)bp)[x2]);
                        mPositions.PushByte(*(const Vec3Copy*)(*(const SP::cEltArrayRef*)bp)[ag]);
                        mPositions.PushByte(*(const Vec3Copy*)(*(const SP::cEltArrayRef*)bp)[bk]);
                        mNormals.PushByte(*(const Vec3Copy*)(*(const SP::cEltArrayRef*)b)[x2]);
                        mNormals.PushByte(*(const Vec3Copy*)(*(const SP::cEltArrayRef*)b)[ag]);
                        mNormals.PushByte(*(const Vec3Copy*)(*(const SP::cEltArrayRef*)b)[bk]);
                        mTextureCoordinates.PushByte(*(const Vec2Copy*)(*(const SP::cEltArrayRef*)s)[x2]);
                        mTextureCoordinates.PushByte(*(const Vec2Copy*)(*(const SP::cEltArrayRef*)s)[ag]);
                        mTextureCoordinates.PushByte(*(const Vec2Copy*)(*(const SP::cEltArrayRef*)s)[bk]);
                        mTriangleIndices.PushByte(vert++);
                        mTriangleIndices.PushByte(vert++);
                        mTriangleIndices.PushByte(vert++);
                        f += 3;
                    }
                    ScratchSlots<24>();
                } else {
                    SP::cIndexArrayRef* x8 = &g->mEltIndices.mpBegin[FormatAt(g->mFormat, u).mIndices];
                    SP::cIndexArrayRef* bk = &g->mEltIndices.mpBegin[FormatAt(g->mFormat, ab).mIndices];
                    SP::cIndexArrayRef* bc = &g->mEltIndices.mpBegin[FormatAt(g->mFormat, ah).mIndices];
                    for (int t = 0; t < aa; t++) {
                        unsigned int z = g->mVertIndices[y++];
                        unsigned int x7 = g->mVertIndices[y++];
                        unsigned int e = g->mVertIndices[y++];
                        unsigned int a = (*x8)[z];
                        unsigned int i = (*x8)[x7];
                        unsigned int l = (*x8)[e];
                        unsigned int v = (*bk)[z];
                        unsigned int be = (*bk)[x7];
                        unsigned int ak = (*bk)[e];
                        unsigned int w = (*bc)[z];
                        unsigned int am = (*bc)[x7];
                        unsigned int af = (*bc)[e];
                        mPositions.PushByte(*(const Vec3Copy*)(*(const SP::cEltArrayRef*)bp)[a]);
                        mPositions.PushByte(*(const Vec3Copy*)(*bp)[i]);
                        mPositions.PushByte(*(const Vec3Copy*)(*bp)[l]);
                        mNormals.PushByte(*(const Vec3Copy*)(*b)[v]);
                        mNormals.PushByte(*(const Vec3Copy*)(*b)[be]);
                        mNormals.PushByte(*(const Vec3Copy*)(*b)[ak]);
                        mTextureCoordinates.PushByte(*(const Vec2Copy*)(*s)[w]);
                        mTextureCoordinates.PushByte(*(const Vec2Copy*)(*s)[am]);
                        mTextureCoordinates.PushByte(*(const Vec2Copy*)(*s)[af]);
                        mTriangleIndices.PushByte(vert++);
                        mTriangleIndices.PushByte(vert++);
                        mTriangleIndices.PushByte(vert++);
                        f += 3;
                    }
                }
            }
        }
        total += f;
    }
    for (int bf = 0, bk = ((const UploadVecPairFF*)&mTextureCoordinates)->count(); bf < bk; bf++) {
        Vec2Copy& bh = mTextureCoordinates[bf];
        if (bh[1] <= 0.0f)
            bh[1] += 1.0f;
    }
    helper->ExportMeshAdd(eastl::pair<unsigned int, unsigned int>(0, -1),
                          (const cSPVector3*)&mPositions[0], (const cSPVector3*)&mNormals[0],
                          (const cSPVector2*)&mTextureCoordinates[0], &mTriangleIndices[0],
                          ((const UploadVec12*)&mPositions)->count(),
                          (unsigned int)((const UploadVecU32*)&mTriangleIndices)->count() / 3,
                          12, 12, 8);
}

// @ 0x00467980
unsigned int SP::cIndexArrayRef::operator[](int i) const
{
    return *(unsigned int*)(mData + mEltStride * i) & kIndexMask[mEltSize];
}

// @ 0x004679b0
int SP::cMDPrimitive::NumPrimitiveElements() const
{
    if (mPrimType <= 0 || mPrimType >= 10)
        return 0;
    if (mPrimType == 9)
        return 1;
    int v9 = mEnd - mStart;
    int t10 = kPrimCountBias[mPrimType];
    int cap = kPrimCountDiv[mPrimType];
    return (v9 + t10) / cap;
}

// BuildModelResource (0x00467a20) describes the upload job object from its own side; the types stay in this namespace so
// they do not collide with the partial MeshUploadJob that MeshUploadJob::Run (0x004680c0) uses.
namespace BM {
struct IObject {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

template <class T>
struct ptr {
    T* p;
    ptr() : p(0) {}
};

template <class T>
struct AutoRef {
    T* p;
    AutoRef() : p(0) {}
    AutoRef(T* o) : p(o)
    {
        if (p)
            p->AddRef();
    }
    ~AutoRef();                            // 0x004a9b10 (virtual Release)
    AutoRef& operator=(T* o)
    {
        if (o != p) {
            T* old = p;
            if (o)
                o->AddRef();
            p = o;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};

struct Vector3 {
    float x, y, z;
};

struct ThreadedObject {
    uint32_t pad0;
    volatile long mnRefCount;              // +0x04
    void AddRef() { _InterlockedExchangeAdd(&mnRefCount, 1); }
    void Release();                        // 0x00404f90
};

// 0x8c-byte creature part; byte +0xb is the "already handled" flag.
struct Part {
    uint8_t pad0[0xb];
    uint8_t mFlag;                         // +0x0b
    uint8_t padC[0x8c - 0xc];
};

struct VecPart {
    Part* mpBegin;
    Part* mpEnd;
    Part* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct Creature : IObject {
    uint32_t pad04[(0x98 - 4) / 4];
    VecPart mParts;                        // +0x98
};

struct VecU32 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    void resize(unsigned int n, const uint32_t& value);   // 0x004746c0
    void PushByte(const uint32_t& value);                // 0x00454860
};

struct BuildObj : IObject {
    uint32_t pad04[(0x98 - 4) / 4];
    VecU32 mVec98;                         // +0x98
};

// A 0x14-byte eastl vector header (begin/end/capacity + sp_vector_allocator).
} namespace mig_s00425a80 { struct ThreadedVec {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    mig_s00425a80::ThreadedPtr *erase(mig_s00425a80::ThreadedPtr *first, mig_s00425a80::ThreadedPtr *last);   // 0x00426280
    void resize(int n);                    // 0x0041ee90
}; } namespace BM { using ::mig_s00425a80::ThreadedVec;

// Seven such vectors (0x8c bytes) live at BuildJob+0x14 and at BuildSource+0.
struct SevenVec {
    ThreadedVec v[7];                            // v[4] at +0x50
};

struct BuildSource {
    SevenVec mSeven;                       // +0x00
};

struct XformTmp {                          // 0x38 bytes (BBoxTransform builder)
    uint16_t flags;
    uint16_t count;
    float x, y, z;                         // +0x04
    float scale;                           // +0x10
    float rot[9];                          // +0x14
    XformTmp();                            // 0x00409930
};

struct XformVec {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    void assign(XformTmp* first, XformTmp* last, char tag);   // 0x0047b480
};

struct __declspec(align(4)) Elem7c {       // transform pair + count + two cleared pointers
    XformTmp m0;                           // +0x00
    XformTmp m1;                           // +0x38
    int mCount;                            // +0x70
    ptr<IObject> mpObj;                    // +0x74
    ptr<void> mpAlloc;                     // +0x78
    Elem7c(int n) : mCount(n) {}
    ~Elem7c();                             // 0x0041f2d0
};

struct ElemVec {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    void PushByte(const Elem7c& value);   // 0x0041f650
};

struct HandlerFunctor_00475650;
class BuildJob;

struct HandlerFunctor_00475650 {
    int AddRef();                          // 0x0068f950
    int Release();                         // 0x00690120
    void AddDependency(HandlerFunctor_00475650* other);       // 0x00691380
    void SetOwner(BuildJob* job);     // 0x0068f9b0
    void SetCallback(BuildJob* job);  // 0x00475650
    bool SetTask(BuildJob* job);      // 0x00475580
};

struct JobRef {
    HandlerFunctor_00475650* p;
    JobRef() : p(0) {}
    ~JobRef()
    {
        if (p)
            ((SP::cJob*)p)->Release();
    }
    HandlerFunctor_00475650** Reset();                        // 0x0041d940
    JobRef& operator=(HandlerFunctor_00475650* o)
    {
        if (o != p) {
            HandlerFunctor_00475650* old = p;
            if (o)
                ((SP::cJob*)o)->AddRef();
            p = o;
            if (old)
                ((SP::cJob*)old)->Release();
        }
        return *this;
    }
    HandlerFunctor_00475650* operator->() const { return p; }
    operator HandlerFunctor_00475650*() const { return p; }
};

class BuildJob : public IObject {
public:
    BuildJob();                       // 0x00469590
    int AddRef();                          // 0x0068f950
    int Release();                         // 0x00690120
    bool Prep(HandlerFunctor_00475650* pJob);                 // 0x00467ef0
    bool Run(HandlerFunctor_00475650* pDependency);           // 0x004680c0

    uint32_t pad04[2];                     // +0x04
    AutoRef<BuildObj> mpMesh;              // +0x0c
    AutoRef<Creature> mpHolder;            // +0x10
    SevenVec mSeven;                       // +0x14
    XformVec mXforms;                      // +0xa0
    uint32_t padB4[5];                     // +0xb4
    AutoRef<ThreadedObject> mThread;       // +0xc8
    Vector3 mOffset;                       // +0xcc
    uint32_t mInstanceID;                  // +0xd8
    uint32_t mTypeID;                      // +0xdc
    JobRef mJob;                           // +0xe0
    int mE4;                               // +0xe4
    int mE8;                               // +0xe8
    VecU32 mEC;                            // +0xec
    uint32_t pad100[9];                    // +0x100
    VecU32 m124;                           // +0x124
    uint32_t pad138[9];                    // +0x138
    ThreadedVec m15c;                            // +0x15c
    uint32_t pad170[17];                   // +0x170
    ElemVec m1b4;                          // +0x1b4
    uint32_t pad1c8[(0x20cc - 0x1c8) / 4];
};

static inline void BuildJobDtorBudgetNop() {}
struct BuildJobRef {
    BuildJob* p;
    BuildJobRef(BuildJob* o) : p(o)
    {
        if (p)
            p->AddRef();
    }
    ~BuildJobRef()                         // 0x004a9b10 (virtual Release)
    {
        if (p)
            p->Release();
#define BM_N4 BuildJobDtorBudgetNop(); BuildJobDtorBudgetNop(); BuildJobDtorBudgetNop(); BuildJobDtorBudgetNop();
#define BM_N16 BM_N4 BM_N4 BM_N4 BM_N4
#define BM_N64 BM_N16 BM_N16 BM_N16 BM_N16
        BM_N64 BM_N64
#undef BM_N64
#undef BM_N16
#undef BM_N4
    }
    BuildJob* operator->() const { return p; }
    operator BuildJob*() const { return p; }
};

struct IJobManager {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool AddJob(HandlerFunctor_00475650** job);       // slot 4 (+0x10)
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Lock();                   // +0x20
    virtual void Unlock();                 // +0x24
};
IJobManager* GetJobManager();              // 0x0068f4d0

} namespace SP { enum tMDElementClass; int GetEltCount(const cMeshData* meshData, tMDElementClass eltClass); typedef int (*EltCountFn)(void*, int); } namespace BM {        // 0x0071dd80
#define GetEltCount ((::SP::EltCountFn)&::SP::GetEltCount)

inline void* EntryAt(void* base, int i)
{
    void** p = (void**)base + i;
    return *p;
}


// @ 0x00467a20
bool BuildModelResource(uint32_t instance, uint32_t type, Creature* pHolder, BuildObj* pMesh, BuildSource* pSource,
                ThreadedObject* pThread, const Vector3* pOffset, bool flag, XformTmp* pXforms,
                HandlerFunctor_00475650** ppOutJob, HandlerFunctor_00475650* pInJob)
{
    struct EmptyTag { __forceinline EmptyTag() {} };
    struct H {
        static __forceinline void AssignThread(AutoRef<ThreadedObject>& dst, ThreadedObject* o) {
            if (o != dst.p) {
                ThreadedObject* old = dst.p;
                if (o)
                    _InterlockedIncrement(&o->mnRefCount);
                dst.p = o;
                if (old)
                    old->Release();
            }
        }
        static __forceinline void DoAssignXforms(XformVec* v, XformTmp* first, int n,
                                                 const EmptyTag& a = EmptyTag(),
                                                 const EmptyTag& b = EmptyTag()) {
            char tag;
            v->assign(first, (XformTmp*)((char*)first + n * 0x38), tag);
        }
        static __forceinline void AssignXforms(XformVec* v, XformTmp* first, int n) {
            DoAssignXforms(v, first, n);
        }
        static __forceinline void Erase(ThreadedVec& parts) {
            parts.erase((mig_s00425a80::ThreadedPtr *)parts.mpBegin, (mig_s00425a80::ThreadedPtr *)parts.mpEnd);
        }
        static __forceinline HandlerFunctor_00475650** Reset(JobRef& r) {
            return r.Reset();
        }
        static __forceinline HandlerFunctor_00475650* Detach(JobRef& r) {
            HandlerFunctor_00475650* p = r.p;
            r.p = 0;
            return p;
        }
    };
    Part* vec = pHolder->mParts.mpBegin;
    int p = pHolder->mParts.size();
    int num = p;
    for (int f = p - 1; f >= 0; f--) {
        if (vec[f].mFlag == 1)
            num--;
        else
            break;
    }
    int sp = num;
    if (pSource != 0 && !flag) {
        for (int q = 0; q < p; q++) {
            if (EntryAt(pSource->mSeven.v[4].mpBegin, q) != 0)
                sp += GetEltCount(EntryAt(pSource->mSeven.v[4].mpBegin, q), 5);
        }
    }
    if (sp > 0x100)
        return false;
    pMesh->mVec98.resize(sp, 0);
    ScratchSlots<9>();
    BuildJobRef y(new ("Editor", 0, 0, 0, 0) BuildJob());
    y->mpMesh = pMesh;
    y->mpHolder = pHolder;
    H::AssignThread(y->mThread, pThread);
    y->mOffset = *pOffset;
    y->mInstanceID = instance;
    y->mTypeID = type;
    y->mJob = pInJob;
    if (pXforms != 0)
        H::AssignXforms(&y->mXforms, pXforms, p);
    if (ppOutJob == 0) {
        return y->Prep(0) && (ScratchSlots<38>(), y->Run(0));
    } else {
        ((::cExportBuffersAssign*)&y->mSeven)->operator=((const ::cExportBuffersAssign&)pSource->mSeven);
        if (flag) {
            H::Erase(y->mSeven.v[4]);
            ((RefVector*)&y->mSeven.v[4])->resize(p);
        }
        JobRef g;
        if (!GetJobManager()->AddJob(H::Reset(g)))
            return false;
        g->SetOwner(y);
        g->SetCallback(y);
        if (pInJob != 0)
            pInJob->AddDependency(g);
        *ppOutJob = H::Detach(g);
        return true;
    }
}
}

// ---- 0x00467ef0 types ----
struct CleanupTransform {
    char mData[0x38];
    CleanupTransform();                            // 0x00409930
};
struct CleanupRef {                                // a counted reference
    void* mpObject;
    CleanupRef() : mpObject(0) {}
};
struct CleanupElem7c {                             // 0x7c-byte element of the vector at +0x1b4
    CleanupTransform mA;
    CleanupTransform mB;
    int   mField;
    CleanupRef mpRef;
    CleanupRef mpHolder;
    CleanupElem7c(int n) : mField(n) {}
    ~CleanupElem7c();                              // 0x0041f2d0
};
struct CleanupElemVec {
    char mBytes[0x10];
    void PushByte(const CleanupElem7c& e);        // 0x0041f650
};
struct CleanupU32Vec {
    char mBytes[0x14];
    void PushByte(const uint32_t& v);             // 0x00454860
};
struct CleanupArg {
    char pad0[0x1c];
    int  m1c;                                      // +0x1c
};
struct cUploadCleanup {
    char pad0[0x10];
    cUploadHolder* mpHolder;                       // +0x10
    char pad14[0xe4 - 0x14];
    int  mCount;                                   // +0xe4
    int  mCountCopy;                               // +0xe8
    CleanupU32Vec mPartRanges;                     // +0xec
    char pad100[0x124 - 0xec - 0x14];
    CleanupU32Vec mVertexCounts;                   // +0x124
    char pad138[0x1b4 - 0x124 - 0x14];
    CleanupElemVec mElems;                         // +0x1b4

    cUploadHolder* GetHolder() { return mpHolder; }
    bool Cleanup(CleanupArg* arg);                 // 0x00467ef0
};

// @ 0x00467ef0
bool cUploadCleanup::Cleanup(CleanupArg* arg)
{
    cRetailCreatureBlock* blocks = GetHolder()->mElems.mpBegin;
    int count = GetHolder()->mElems.size();
    mCount = count;
    for (int i = count - 1; i >= 0; i--) {
        if (blocks[i].mBlockType == SP::cRuntimeCreatureBlock::kTypeDetail)
            mCount = mCount - 1;
        else
            break;
    }
    mCountCopy = mCount;
    mElems.PushByte(CleanupElem7c(mCount));
    mVertexCounts.PushByte(0);
    mPartRanges.PushByte(0);
    ScratchSlots<8>();
    if (arg == 0)
        return true;
    arg->m1c = 0;
    return ((BM::HandlerFunctor_00475650*)arg)->SetTask((BM::BuildJob*)this);
}

// @ 0x004680c0
#define ADD_UPLOAD_STREAM_ORIG(VEC, STRIDE, USAGE, IDX, TYPE, SLOT)                               \
    mAllocator->PushByte(cStreamIndex(mPositions->size(), -1));                                   \
    mPositions->PushByte(cStreamElem(USAGE, IDX, TYPE, SLOT, cEltDesc(VEC, mNormals, STRIDE)));

bool MeshUploadJob::Run(SP::cJob* pDependency)
{
    cUploadModelMesh* mNormals = mpMesh;
    cRetailCreatureBlock* rest = GetHolder()->mElems.mpBegin;
    int kind = GetHolder()->mElems.size();
    (void)rest; (void)kind;

    mSpans.PushByte(SizedSpan(mBytesEnd - mBytesBegin, mBytesBegin));

    Vec3_s00cb2770 mBoneWeights(mOffset);
    Vec3_s00cb2770* mStride = mNormals->mPositions.mpBegin;
    for (int i = 0, n = mNormals->mPositions.size(); i < n; i++)
        Vec3_AddAssignCall(&mStride[i], &mBoneWeights);

    ScratchSlots<2>();
    if (((VectorU32*)&mNormals->mIndices)->empty()) {
        mNormals->mIndices.resize(3, 0);
        mNormals->mPositions.PushByte(Vec3_s00cb2770(0.0f, 0.0f, 0.0f));
        mNormals->mNormals.PushByte(Vec3_s00cb2770(0.0f, 0.0f, 1.0f));
        mNormals->mTangents.PushByte(Vec3_s00cb2770(0.0f, 1.0f, 0.0f));
        mNormals->mTexCoords.PushByte(Vec2Copy(0.0f, 0.0f));
        mNormals->mBoneWeights.clear();
        mNormals->mBoneIndices.clear();
    }

    mVertexCounts.PushByte(mNormals->mPositions.size());
    mPartRanges.PushByte(mNormals->mIndices.size());

    bool mTexCoords = false;
    (void)mTexCoords;
    ScratchSlots<2>();
    cMeshGroupRef mSlot(new ("Editor", 0, 0, 0, 0) cMeshGroupObj());
    mSlot->mBatches.PushByte();
    cSectionEntry* mUsage = &mSlot->mBatches.back();
    cStreamIndexVec* mAllocator = &mUsage->mStreamIndices;
    cStreamVec* mPositions = &mSlot->mStreams;
    mAllocator->reserve(8);
    mPositions->reserve(8);

    ADD_UPLOAD_STREAM_ORIG(mNormals->mPositions, 0xc, 1, 0, 3, 0)
    ADD_UPLOAD_STREAM_ORIG(mNormals->mNormals, 0xc, 2, 0, 3, 1)
    ADD_UPLOAD_STREAM_ORIG(mNormals->mTexCoords, 8, 8, 0, 2, 2)
    ADD_UPLOAD_STREAM_ORIG(mNormals->mTangents, 0xc, 3, 0, 3, 2)

    if (!((VectorU32*)&mNormals->mBoneWeights)->empty()) {
        ADD_UPLOAD_STREAM_ORIG(mNormals->mBoneWeights, 8, 9, 0, 9, 0)
        mAllocator->PushByte(cStreamIndex(mPositions->size(), -1));
        mPositions->push_back_no_inline(cStreamElem(10, 0, 4, 0, cEltDesc(mNormals->mBoneIndices, mNormals, 0x10)));
        if (!((VectorU32*)&mNormals->mExtra)->empty()) {
            mAllocator->push_back_fixed((const int&)cStreamIndex(mPositions->size(), -1));
            mPositions->push_back_no_inline(cStreamElemCall(0x18, 0, 6, 5, cEltDesc(&mNormals->mExtra, mNormals, 0)));
        }
        cBonePaletteRef palette(new ("Editor", 0, 0, 0, 0) cBonePaletteObj());
        palette->mBones.assign(mVertexCounts.begin(), mVertexCounts.end());
        mAllocator->push_back_fixed((const int&)cStreamIndex(mPositions->count(), -1));
        mPositions->push_back_no_inline(cStreamElemCall(0x19, 0, 6, 0xb, palette->GetDesc()));
    }

    int owner = mNormals->mIndices.count();
    mUsage->mVertexCount = mNormals->mPositions.count();
    mUsage->SetIndices((void*)&cEltDesc(owner, mNormals->mIndices.data(), mNormals, 0));
    mPositions->push_back_no_inline(cStreamElemCall(0x15, 0, 6, 8, cEltDesc(1, mNormals->mBonePalette, mNormals, 0)));

    for (int i = 1, n = mPartRanges.count(); i < n; i++)
        mSlot->mRanges.PushByte(cPrimRange(4, 0, mPartRanges[i - 1], mPartRanges[i], 0));

    cMeshGroupList mDesc(1, mSlot);
    JobLock mVertexCount(GetJobManagerRetail());

    if (pDependency == 0) {
        GetJobManagerRetail()->AddJob(*mJob.Reset());
        GetJob();
    }

    uint32_t hi = WithVariant(mTypeID, 0xe3);
    JobRef mnRefCount;
    ObjectRef mBatches;
    if (SP::PropertyManager()->GetPropertyList(0x4529f96f, hi, (SP::cPropertyList**)(IObject**)mBatches.Reset()))
        LoadPropertyListJob(*mnRefCount.Reset(), mBatches.get(), &mDesc, mInstanceID, hi, GetModelFlag(), mJob.get());

    AltResourceKey mType;
    if (gGlobalExportFlag && IsKind1(GetTypeID())) {
        if (TypeIDView(GetTypeID()).Variant() == 0x62) {
            mType.instanceID.value = mInstanceID;
            mType.groupID = WithVariant(mTypeID, 0x71);
            mType.typeID = 0xffffffff;
        }
    }

    JobRef mpBegin;
    if (!GetModelAsGameMeshes(*mpBegin.Reset(), &mDesc, mInstanceID, mTypeID, GetModelFlag(), 0, 0, &mOut1b4, &mSpans,
                              0, mType.instanceID.value ? &mType : 0,
                              (mnRefCount.p ? mnRefCount : mJob).get())) {
        return false;
    }

    if (mnRefCount.p)
        mnRefCount->Resume();
    if (pDependency == 0) {
        mpBegin->Resume();
        mJob->Resume();
        mJob->Wait();
        mJob = 0;
    } else {
        mpBegin->AddDependency(pDependency);
        mpBegin->Resume();
    }
    return true;
}

// @ 0x00469500
cMDElementArrayCtor::cMDElementArrayCtor(int semantic, int number, int type, int elemClass, int descArg)
    : mSemantic(semantic), mNumber(number), mType(type), mClass(elemClass), mArray(descArg)
{
    int hole;
    (void)hole;
}

// @ 0x00469550
SP::cMDPrimitive::cMDPrimitive(SP::tMDPrimType primType, int section, int start, int end, int subset)
{
    mPrimType = primType;
    mSection = section;
    mStart = start;
    mEnd = end;
    mSubset = subset;
}

// @ 0x004696d0
cExportBuffersAssign& cExportBuffersAssign::operator=(const cExportBuffersAssign& o)
{
    m0 = o.m0;
    m1 = o.m1;
    m2 = o.m2;
    m3 = o.m3;
    m4 = o.m4;
    m5 = o.m5;
    m6 = o.m6;
    return *this;
}

// Finds the property list (instanceID, groupID); when there is none, makes one that inherits from the
// default editor list, relaxing the group's type bits until a default is found.
struct TypeIDBits_s00469920 {
    uint32_t lo : 8;
    uint32_t variant : 8;
    uint32_t mid : 8;
    uint32_t field5 : 5;
    uint32_t rest : 3;
};
__forceinline uint32_t SetField5_s00469920(uint32_t t, uint32_t v)
{
    ((TypeIDBits_s00469920*)&t)->field5 = v;
    return t;
}
__forceinline uint32_t SetVariantLow_s00469920(uint32_t t, uint32_t variant, uint32_t low)
{
    ((TypeIDBits_s00469920*)&t)->variant = variant;
    ((TypeIDBits_s00469920*)&t)->lo = low;
    return t;
}
struct PropListView_s00469920 {                   // AutoRefCount<cPropertyList>: operator& and Detach
    SP::cPropertyList* mp;
    SP::cPropertyList** OutParam() { return (SP::cPropertyList**)((OwnPtrV1*)this)->Reset(); }
    SP::cPropertyList* Detach()
    {
        SP::cPropertyList* p = mp;
        mp = 0;
        return p;
    }
};

// @ 0x00469920
bool LoadKeyDefault(uint32_t instanceID, uint32_t groupID, SP::cPropertyList** out)
{
    EA::AutoRefCount<SP::cPropertyList> result;
    bool t = false;
    if (!SP::PropertyManager()->GetPropertyList(instanceID, groupID, ((PropListView_s00469920*)&result)->OutParam())) {
        uint32_t key2 = 0x4529f96f;
        uint32_t type2 = groupID;
        {
            EA::AutoRefCount<SP::cPropertyList> found;
            SP::PropertyManager()->GetPropertyList(key2, type2, &found.AsOutParam());
            if (!found) {
                type2 = SetField5_s00469920(type2, 0);
                SP::PropertyManager()->GetPropertyList(key2, type2, &found.AsOutParam());
            }
            if (!found) {
                type2 = SetVariantLow_s00469920(type2, 0x62, 0);
                SP::PropertyManager()->GetPropertyList(key2, type2, &found.AsOutParam());
            }
            result = new ("Editor", 0, 0, 0, 0) SP::cPropertyList();
            t = true;
            if (found) {
                result->SetParent(found);
                SP::PropertyManager()->AddPropertyList(result, instanceID, groupID);
            }
        }
    }
    if (out)
        *out = ((PropListView_s00469920*)&result)->Detach();
    return t;
}

struct cBuildErBase {
    virtual int AddRef();
    virtual int Release();
};
struct cBuildCount {                               // a copy starts again at zero
    volatile long mValue;
    cBuildCount(const cBuildCount&) { _InterlockedExchange(&mValue, 0); }
    cBuildCount() {}
};
struct cBuildAbBase {
    virtual void a0();
    cBuildCount mCnt;
};
struct cBuildV14 {
    uint32_t mWords[5];
    cBuildV14();
    cBuildV14(const cBuildV14&);
};
struct cBuildCreatureObj : cBuildErBase, cBuildAbBase { // 0xb0 bytes
    cBuildV14 v0c, v20, v34, v48, v5c, v70, v84, v98;
    uint32_t mId;                                  // +0xac
    cBuildCreatureObj();                           // 0x004610c0
};
typedef cBuildCreatureObj cBuildCreatureAux;
template <class T>
struct cIObjectPtr {
    T* mp;
    cIObjectPtr() : mp(0) {}
    cIObjectPtr(T* p) : mp(p)
    {
        if (mp)
            ((IObject*)mp)->AddRef();
    }
    ~cIObjectPtr()
    {
        if (mp)
            ((IObject*)mp)->Release();
    }
    cIObjectPtr& operator=(T* p)
    {
        if (p != mp) {
            T* old = mp;
            if (p)
                ((IObject*)p)->AddRef();
            mp = p;
            if (old)
                ((IObject*)old)->Release();
        }
        return *this;
    }
    T* get() const { return mp; }
    T* operator->() const { return mp; }
};
struct cThreadedJobObj {                           // 0x1c bytes
    cThreadedJobObj();                             // 0x0077d1d0
    uint32_t mHeader;                              // +0x00
    volatile long mnRefCount;                      // +0x04
    uint32_t mTail[(0x1c - 8) / 4];
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();                                // 0x00404f90
    void PushBack(void* data);                     // 0x0077d970
};
struct cThreadedJobPtr {
    cThreadedJobObj* mp;
    cThreadedJobPtr(cThreadedJobObj* p) : mp(p)
    {
        if (mp)
            mp->AddRef();
    }
    ~cThreadedJobPtr()
    {
        if (mp)
            mp->Release();
    }
    cThreadedJobObj* get() const { return mp; }
};
struct cJobSlotRef {
    void Set(cThreadedJobObj* j);                  // 0x0041d8b0
};
struct cAtomicObj {
    void Release();                                // 0x00402420
};
struct cAtomicPtr {
    cAtomicObj* mp;
    cAtomicPtr() : mp(0) {}
    ~cAtomicPtr()
    {
        if (mp)
            ((AtomicRefCounted*)mp)->Release();
    }
    cAtomicObj** Reset();                          // 0x00472b00
    cAtomicObj** operator&() { return Reset(); }
    cAtomicObj* get() const { return mp; }
    operator cAtomicObj*() const { return mp; }
};
struct cEditorJob {
    void Flush();                                  // 0x006909b0
    int Release();                                 // 0x00690120
};
struct cEditorJobPtr {
    cEditorJob* mp;
    cEditorJobPtr() : mp(0) {}
    cEditorJob** Reset();                          // 0x0041d940
    cEditorJob** operator&() { return Reset(); }
    cEditorJob* get() const { return mp; }
};
union KeyGroupBits {
    uint32_t raw;
    struct {
        uint32_t lo : 16;
        uint32_t kind : 8;
        uint32_t cls : 5;
        uint32_t hi : 3;
    } f;
    KeyGroupBits() {}
    KeyGroupBits(uint32_t v) : raw(v) {}
};
inline uint32_t WithGroupClass(uint32_t v, uint32_t c)
{
    KeyGroupBits k;
    k.raw = v;
    k.f.cls = c;
    return k.raw;
}
struct cTransformVec {
    cSPTransform* mpBegin;
    uint32_t mWords[(0xe18 - 4) / 4];
    __forceinline cTransformVec() { AllocTag t; Construct(t); }
    void Construct(const AllocTag&);               // 0x00540470
    void resize(unsigned int n);                            // 0x0041e3b0
    void Free();                                   // 0x0041e090
    cSPTransform* data() const { return mpBegin; }
};
extern "C" Vec3Copy __cdecl Unchecked_idl0(const Vec3Copy& v, const cSPMatrix3& m); // 0x0041daf0
extern "C" Vec3Copy* ScaleInPlace(Vec3Copy* v, float s); // 0x0041dba0
extern "C" cSPMatrix3* __cdecl Matrix3_Transposed(cSPMatrix3* out, const cSPMatrix3* src); // 0x0041ded0
struct cEditorTransform : public cSPTransform {
    cEditorTransform();                            // 0x00409930
    inline void Invert() {
        mScale = kFloatOne / mScale;
        cSPMatrix3 tmp;
        mRotation = *Matrix3_Transposed(&tmp, &mRotation);
        ScaleInPlace((Vec3Copy*)&mTranslation, -mScale);
        *(Vec3Copy*)&mTranslation = Unchecked_idl0(*(const Vec3Copy*)&mTranslation, mRotation);
    }
    void PreScaleBy(float s);                      // 0x00409b30
    void PreRotateBy(const cSPMatrix3& m);         // 0x006ba870
    void SetScaleInline(float s)
    {
        mScale = s;
        mModificationCount++;
    }
    void SetRotationInline(const cSPMatrix3& m)
    {
        mRotation = m;
        mFlags |= kHasRotation;
        mModificationCount++;
    }
    void SetTranslationInline(const cSPVector3& p)
    {
        mTranslation = p;
        mFlags |= kHasTranslation;
        mModificationCount++;
    }
    void MarkTranslation()
    {
        mFlags |= kHasTranslation;
        mModificationCount++;
    }
    void AddTranslationInline(const cSPVector3& v)
    {
        Vec3_AddAssign((Vec3Copy*)&mTranslation, (const Vec3Copy*)&v);
        MarkTranslation();
    }
    void AssignTo(cSPTransform* dst);              // 0x00537dc0
};
bool PrepareBuildCreature(cRetailSkinPart* ed, cBuildCreatureObj* obj); // 0x0046de70
struct cPtrList;
void BuildCreatureMaterialInfo(cPtrList* list, unsigned int id, int a, int b, int c, bool d); // 0x004604f0
typedef void (*MaterialInfoFn)(cThreadedJobObj*, uint32_t, cAtomicObj*, cAtomicObj*, float, char);
#define BuildMaterialInfoCall ((MaterialInfoFn)&BuildCreatureMaterialInfo)
typedef void (*RegisterModelsFn)(uint32_t, uint32_t, cAtomicObj**, cAtomicObj**, void*);
#define RegisterCreatureModelsCall ((RegisterModelsFn)&RegisterCreatureModels)                // 0x004615e0
typedef bool (*ModelResourceFn)(uint32_t, uint32_t, void*, void*, int, cThreadedJobObj*, const void*, int, void*, cEditorJob**, cEditorJob*);
#define BuildModelResourceCall ((ModelResourceFn)&BM::BuildModelResource)   // 0x00467a20

namespace SP { namespace EditorUtils {
void MakeBabyRuntimeCreature(SP::cRuntimeCreatureResource* a1); // 0x0046a8a0
}}

static inline void BuildModelWrap(EA::ResourceMan::Key* key, uint32_t flags, void* a, void* b, int p5, cThreadedJobObj* job,
                                  const void* tag, int mode, void* xforms, cEditorJob** outJob, cEditorJob* inJob)
{
    BuildModelResourceCall(key->mInstance, flags, a, b, p5, job, tag, mode, xforms, outJob, inJob);
    if (0) {}
}
static __forceinline cRetailCreatureBlock& BlockAt(cRetailRuntimeCreature* c, int i)
{
    return c->mBlocks.mpBegin[i];
}
inline uint64_t GetKeyInstance64(const EA::ResourceMan::Key* k) { return k->mInstance; }
inline AllocTag MakeAllocTag() { return AllocTag(); }
static __forceinline void SetBabyKey(cRetailRuntimeCreature* c, const EA::ResourceMan::Key& k)
{
    *(EA::ResourceMan::Key*)((char*)c + 8) = k;
}

// @ 0x00469bb0
void BuildEditorCreature(cRetailSkinPart* ed, EA::ResourceMan::Key* key, int p3, uint32_t p4, uint32_t p5, SP::cJob* p6)
{
    bool a = false; // isBaby (-0x15)
    if (p4 != 0 && p5 != 0 && KeyGroupBits(p5).f.kind == 0x62)
        a = true;
    cRetailCreatureBlock* s = ((cRetailRuntimeCreature*)ed->GetSkinData())->mBlocks.mpBegin; // srcParts (-0x24)
    int m14 = ((cRetailRuntimeCreature*)ed->GetSkinData())->mBlocks.size(); // nParts (-0x04)
    cIObjectPtr<cBuildCreatureObj> q(new ("Editor", 0, 0, 0, 0) cBuildCreatureObj()); // pMain (-0x2c)
    if (!PrepareBuildCreature(ed, q.get()))
        return;
    q.mp->mId = 0xd7be35f9;
    cIObjectPtr<cBuildCreatureAux> h; // pAux (-0x0c)
    if (p4 != 0)
        h = new ("Editor", 0, 0, 0, 0) cBuildCreatureAux(*q.get());
    cThreadedJobPtr x(new ("Editor", 0, 0, 0, 0) cThreadedJobObj()); // job (-0x14)
    cAtomicPtr f; // ref1 (-0x28)
    cAtomicPtr u; // ref2 (-0x20)
    RegisterCreatureModelsCall(key->mInstance, key->mGroup, &f, &u,
                               (char*)ed->GetSkinData() + 0x38);
    BuildMaterialInfoCall(x.get(), key->mType, f, u, gMaterialParam, 0);
    ((ThreadedRef*)((char*)ed + 0xb8))->Assign((BlobShadowThreadedObject*)((BlobShadowThreadedObject*)(x.get())));
    cEditorJobPtr y; // job3 (-0x10)
    cEditorJobPtr m15; // job2 (-0x08)
    cEditorJobPtr n; // job1 (-0x1c)
    if (a) {
        uint32_t flags = WithGroupClass(p5, 1);
        cIObjectPtr<cRetailRuntimeCreature> pBaby(
            new ("Editor", 0, 0, 0, 0) cRetailRuntimeCreature(*(cRetailRuntimeCreature*)ed->GetSkinData()));
        cIObjectPtr<cBuildCreatureAux> pBabyAux(new ("Editor", 0, 0, 0, 0) cBuildCreatureAux(*q.get()));
        SetBabyKey(pBaby.operator->(), EA::ResourceMan::Key((uint32_t)GetKeyInstance64(key), 0x2b978c46, flags));
        SP::EditorUtils::MakeBabyRuntimeCreature((SP::cRuntimeCreatureResource*)pBaby.get());
        cTransformVec xf;
        ((B_00472b40*)&xf)->FUN_00472b40();
        xf.resize(m14);
        for (int i = 0; i < m14; i++) {
            cEditorTransform t;
            t.SetScaleInline(s[i].mScale);
            t.SetRotationInline(s[i].mRotation);
            t.SetTranslationInline(s[i].mTranslation);
            t.Invert();
            t.PreScaleBy(BlockAt(pBaby.get(), i).mScale);
            t.PreRotateBy(BlockAt(pBaby.get(), i).mRotation);
            t.AddTranslationInline(BlockAt(pBaby.get(), i).mTranslation);
            xf.mpBegin[i] = t;
        }
        BuildModelWrap(key, flags, pBaby.get(), pBabyAux.get(), p3, x.get(), kBuildTag, 1,
                       xf.data(), &n, (cEditorJob*)p6);
        p6 = (SP::cJob*)n.get();
        xf.Free();
    }
    if (p4 != 0)
        BuildModelWrap(key, p4, ed->GetSkinData(), h.get(), p3, x.get(), kBuildTag, 0, 0,
                       &m15, (cEditorJob*)p6);
    BuildModelWrap(key, p5, ed->GetSkinData(), q.get(), p3, x.get(), kBuildTag, 1, 0,
                   &y, m15.get());
    if (n.mp)
        ((SP::cJob*)n.mp)->Resume();
    if (m15.mp)
        ((SP::cJob*)m15.mp)->Resume();
    if (y.mp)
        ((SP::cJob*)y.mp)->Resume();
    if (n.mp)
        ((SP::cJob*)n.mp)->Release();
    if (m15.mp)
        ((SP::cJob*)m15.mp)->Release();
    if (y.mp)
        ((SP::cJob*)y.mp)->Release();
}

// @ 0x0046a510
// cBuildCreatureObj's copy constructor is compiler-generated; BuildEditorCreature above emits it.

// @ 0x0046a630
cRetailRuntimeCreature::cRetailRuntimeCreature(const cRetailRuntimeCreature& o)
    : cResourceBaseCopy(o), mModel(o.mModel), mBlocks(o.mBlocks), mCapCodes(o.mCapCodes),
      mCapValues(o.mCapValues), mDeformIDs(o.mDeformIDs), mDeformValues(o.mDeformValues),
      mExtraVec(o.mExtraVec), mFlags(o.mFlags), mExtraTail(o.mExtraTail)
{
    ScratchSlots<4>();
}

// @ 0x0046a750
// The base constructors are inlined: each stores its vtable, the count restarts and the key is copied.
inline ResourceRefCount_s0046a750::ResourceRefCount_s0046a750(const ResourceRefCount_s0046a750&)
{
    _InterlockedExchange(&mValue, 0);
}
cResourceBaseCopy::cResourceBaseCopy(const cResourceBaseCopy& o)
    : ResourceCounted_s0046a750(o), mExtra(o.mExtra)
{
}

// @ 0x0046a7c0
#pragma auto_inline(off)
void ForceEmitSerializedModelCopy(const cSerializedModelRetail& s)
{
    cSerializedModelRetail c(s);
    (void)c;
}
struct cRetailCreatureBlock;
void ScaleBoneSubtree(cRetailCreatureBlock *, int, int, float);
struct ShaderDataInit;
ShaderDataInit * __fastcall InitShaderData21e(ShaderDataInit *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Vec8Thing { int FUN_0077d970(unsigned int); };
#pragma auto_inline(on)

// UseName (0x004615b0) is LogCapabilityName: it returns the id FeedbackLookupName hands back.
void LogCapabilityName(int key);                    // 0x004615b0
typedef int (*CapabilityNameIdFn)(int);
#define CapabilityNameId ((CapabilityNameIdFn)&LogCapabilityName)
static const float kBabyNeckScale = 2.0f;                 // 0x01470f1c
static const float kBabyHeadScale = 1.2f;                 // 0x013eb1c0
static const float kBabyBodyScale = 1.4f;                 // 0x013eedbc
static const float kBabyLimbScale = 1.6f;                 // 0x013eedb8
static const float kBabyFootScale = 1.5f;                 // 0x01485548

// A capability that makes a baby's bone subtree shrink, and by how much.
struct BabyScaleEntry {
    int mCapabilityId;
    float mScale;
    BabyScaleEntry(int id, float scale)
    {
        mCapabilityId = id;
        mScale = scale;
    }
};
extern const float g_zero;

#pragma optimize("y", off)
// @ 0x0046a8a0
namespace SP { namespace EditorUtils {
void MakeBabyRuntimeCreature(SP::cRuntimeCreatureResource* a1)
{
    int v_l44_f;
    float v_l40_h;
    int v_l36_c;
    float v_l32_p;
    int v_l28_g;
    float v_l24;
    float v_l92_k;
    int v_l88_12;
    float v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    float v_l56_a;
    int v_l52_w;
    float v_l48;
    int v_l96;
    int v_l104_d;
    float v_l100;
    float v_l116_47;
    int v_l112_10;
    float v_l108;
    int v_l120;
    int v_l136_b;
    int v_l132_13;
    int v_l128_b;
    float v_l124;
    v_l84 = (float)(2.0f);
    v_l88_12 = (int)CapabilityNameId((int)-1341190167);
    v_l60_f = v_l88_12;
    v_l56_a = (float)v_l84;
    v_l92_k = (float)(1.2f);
    v_l96 = (int)CapabilityNameId((int)-1341190171);
    v_l52_w = v_l96;
    v_l48 = (float)v_l92_k;
    v_l100 = (float)(1.4f);
    v_l104_d = (int)CapabilityNameId((int)-1341190164);
    v_l44_f = v_l104_d;
    v_l40_h = (float)v_l100;
    v_l108 = (float)(1.6f);
    v_l112_10 = (int)CapabilityNameId((int)-1341190174);
    v_l36_c = v_l112_10;
    v_l32_p = (float)v_l108;
    v_l116_47 = (float)(1.5f);
    v_l120 = (int)CapabilityNameId((int)-1341190161);
    v_l28_g = v_l120;
    v_l24 = (float)v_l116_47;
    v_l124 = (float)(0.0f);
    v_l128_b = 0;
    int v_l20_q = v_l128_b;
    float v_l16_i = (float)v_l124;
    int v_l12_40 = *(int*)((char*)a1 + 152);
    v_l132_13 = (int)a1 + 152;
    int v_l8 = (int)((int)(*(int*)((char*)v_l132_13 + 4) - *(int*)(char*)v_l132_13) / 140);
    v_l64_z = *(int*)((char*)a1 + 172);
    v_l68_i = 0;
    for (; v_l68_i < v_l8; v_l68_i = v_l68_i + 1) {
        v_l72_l = (int)(v_l64_z + (int)((int)*(unsigned short*)((char*)v_l12_40 + v_l68_i * 140 + 12) << 2));
        v_l76_107 = (int)(v_l72_l + (int)((int)*(unsigned char*)((char*)v_l12_40 + v_l68_i * 140 + 16) << 2));
        v_l80_20 = (int)&v_l60_f;
        for (; *(int*)(char*)v_l80_20 != 0; v_l80_20 = v_l80_20 + 8) {
            v_l136_b = v_l72_l;
            while (v_l136_b != v_l76_107 && *(int*)(char*)v_l136_b != *(int*)(char*)v_l80_20) {
                v_l136_b = v_l136_b + 4;
            }
            if (v_l136_b != v_l76_107) {
                ScaleBoneSubtree((cRetailCreatureBlock *)v_l12_40, (int)v_l8, (int)v_l68_i, *(float*)((char*)v_l80_20 + 4));
                break;
            }
        }
    }
}
#pragma optimize("", on)
}}

Vec3Copy __cdecl Vec3_MulMat3_B(const Vec3Copy& v, const cSPMatrix3& m); // 0x0041daf0
Vec3Copy& __cdecl Vec3_MulFloat_B(Vec3Copy& v, const float& s); // 0x0041dba0
Vec3Copy __cdecl Vec3_Sub_B(const Vec3Copy& a, const Vec3Copy& b); // 0x0041db10
Vec3Copy __cdecl Vec3_Add_B(const Vec3Copy& a, const Vec3Copy& b); // 0x0041dc10
struct cBBoxItem : public cSPBoundingBox {
    inline void Transform(const cSPTransform& t) {
        if (t.mFlags & cSPTransform::kHasRotation) {
            Vec3Copy extent = Vec3_Sub_B(*(Vec3Copy*)&mMax, *(Vec3Copy*)&mMin);
            Vec3Copy sum = Vec3_Add_B(*(Vec3Copy*)&mMax, *(Vec3Copy*)&mMin);
            float half = t.mScale * 0.5f;
            cSPMatrix3 absRot;
            Matrix3_Abs((const Matrix3 &)t.mRotation, (Matrix3 &)absRot);
            Vec3_MulFloat_B(extent, half);
            extent = Vec3_MulMat3_B(extent, absRot);
            Vec3_MulFloat_B(sum, half);
            sum = Vec3_MulMat3_B(sum, t.mRotation);
            Vec3_AddAssign(&sum, (Vec3Copy*)&t.mTranslation);
            *(Vec3Copy*)&mMin = Vec3_Sub_B(sum, extent);
            *(Vec3Copy*)&mMax = Vec3_Add_B(sum, extent);
            Vec3Copy padA = Vec3_Add_B(sum, extent);
            Vec3Copy padB = Vec3_Sub_B(sum, extent);
            Vec3Copy padC = Vec3_Add_B(padA, padB);
            float padD = padC.x;
            (void)padD;
        } else {
            Vec3_MulFloat_B(*(Vec3Copy*)&mMin, t.mScale);
            Vec3_AddAssign((Vec3Copy*)&mMin, (Vec3Copy*)&t.mTranslation);
            Vec3_MulFloat_B(*(Vec3Copy*)&mMax, t.mScale);
            Vec3_AddAssign((Vec3Copy*)&mMax, (Vec3Copy*)&t.mTranslation);
        }
    }
};
Vec3Copy __cdecl Vec3_MulMat3_B(const Vec3Copy& v, const cSPMatrix3& m) { return Unchecked_idl0(v, m); }
Vec3Copy& __cdecl Vec3_MulFloat_B(Vec3Copy& v, const float& s) { ScaleInPlace(&v, s); return v; }
struct cBBoxVec {
    uint32_t mWords[0x618 / 4];
    inline cBBoxVec() { AllocTag t; Construct(t); }
    void Construct(const AllocTag&);               // 0x00540470
    void Init();                                   // 0x0041da70
    void reserve(int n);                           // 0x0041e770
    void PushByte(const cSPBoundingBox& b);       // 0x0041e8b0
    ~cBBoxVec();                                   // 0x0041e730
};
struct cBuildObjRuntime : IObject {                // 0xb0 bytes
    int AddRef();
    int Release();
    cBuildObjRuntime();                            // 0x004610c0
    uint32_t mWords[(0xac - 4) / 4];
    uint32_t mId;                                  // +0xac
};
struct cPropListRefP {
    SP::cPropertyList* mp;
    cPropListRefP() : mp(0) {}
    cPropListRefP& Reset();                        // 0x0041d870
    inline void ReleaseInline() { if (mp) mp->Release(); }
    SP::cPropertyList* operator->() const { return mp; }
    operator SP::cPropertyList**() { return &mp; }
};
struct cBuildObjHolder {
    cBuildObjRuntime* mp;
    cBuildObjHolder(cBuildObjRuntime* p = 0) : mp(p) { if (mp) mp->AddRef(); }
    void Destroy();                                // 0x004a9b10
    inline void ReleaseInline() { if (mp) mp->Release(); }
    cBuildObjRuntime* get() const { return mp; }
    cBuildObjRuntime* operator->() const { return mp; }
};
struct cThreadedJobInit {                          // 0x1c bytes
    cThreadedJobInit();                            // 0x0077d1d0
    uint32_t mHeader;
    volatile long mnRefCount;                      // +0x04
    uint32_t mTail[(0x1c - 8) / 4];
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();                                // 0x00404f90
};
extern "C" void* __fastcall FUN_0077d1d0(void* p); // @FUN_0077d1d0@4  0x0077d1d0
cThreadedJobInit::cThreadedJobInit() { FUN_0077d1d0(this); }
cThreadedJobObj::cThreadedJobObj() { FUN_0077d1d0(this); }
struct cRuntimeJobRef {
    cThreadedJobInit* p;
    cRuntimeJobRef() : p(0) {}
    void Destroy();                                // 0x00472520
    inline void ReleaseInline() { if (p) p->Release(); }
    cThreadedJobInit* get() const { return p; }
    cThreadedJobInit* Detach() { cThreadedJobInit* r = p; p = 0; return r; }
    cRuntimeJobRef& operator=(cThreadedJobInit* j)
    {
        if (j != p) {
            cThreadedJobInit* old = p;
            if (j)
                j->AddRef();
            p = j;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct cRuntimeJobSlot {
    void Set(cThreadedJobInit* j);                 // 0x0041d8b0
};
struct cRuntimeCreatureSlot {
    cRetailRuntimeCreature* mp;
    cRuntimeCreatureSlot& operator=(cRetailRuntimeCreature* p)
    {
        if (p != mp) {
            cRetailRuntimeCreature* old = mp;
            if (p)
                ((IObject*)p)->AddRef();
            mp = p;
            if (old)
                ((IObject*)old)->Release();
        }
        return *this;
    }
    cRetailRuntimeCreature* operator->() const { return mp; }
    operator cRetailRuntimeCreature*() const { return mp; }
};
struct cRuntimeMWModelSlot {
    cRetailMWModel* mpObject;
    cRuntimeMWModelSlot() : mpObject(0) {}
    ~cRuntimeMWModelSlot() { if (mpObject) ((cCountedModel*)mpObject)->Release(); }
    cRetailMWModel* get() const { return mpObject; }
    cRuntimeMWModelSlot& operator=(cRetailMWModel* p)
    {
        if (p != mpObject) {
            cRetailMWModel* const old = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                ((cCountedModel*)old)->Release();
        }
        return *this;
    }
};
struct cRuntimeModelsVec {
    cRuntimeMWModelSlot* mpBegin;
    cRuntimeMWModelSlot* mpEnd;
    cRuntimeMWModelSlot* mpCap;
    uint32_t mWords[2];
    void DoInsert(cRuntimeMWModelSlot* pos, uint32_t n, const cRuntimeMWModelSlot& v);
    void erase(cRuntimeMWModelSlot* first, cRuntimeMWModelSlot* last);
    void insert(cRuntimeMWModelSlot* pos, uint32_t n, const cRuntimeMWModelSlot& v) { DoInsert(pos, n, v); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    inline void resize(uint32_t n)
    {
        if (n > size()) {
            insert(mpEnd, n - size(), cRuntimeMWModelSlot());
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
    cRuntimeMWModelSlot& operator[](int i) { return mpBegin[i]; }
};
struct cRefSlot {
    cThreadedRefObj* mp;
    cRefSlot() : mp(0) {}
    ~cRefSlot() { if (mp) mp->Release(); }
};
struct cRuntimeRefVec {
    cRefSlot* mpBegin;
    cRefSlot* mpEnd;
    cRefSlot* mpCap;
    uint32_t mWords[2];
    void DoInsert(cRefSlot* pos, uint32_t n, const cRefSlot& v);
    void erase(cRefSlot* first, cRefSlot* last);
    void insert(cRefSlot* pos, uint32_t n, const cRefSlot& v) { DoInsert(pos, n, v); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    inline void resize(uint32_t n)
    {
        if (n > size()) {
            insert(mpEnd, n - size(), cRefSlot());
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};
struct cRuntimeMakeOutput {
    cRuntimeCreatureSlot mCreature;                // +0x00
    cRuntimeMWModelSlot mpModel;                   // +0x04
    cRuntimeJobSlot mJob;                          // +0x08
    uint8_t mPad09[3];                             // +0x09..+0x0b
    cRuntimeModelsVec mModels;                     // +0x0c..+0x1f
    cRuntimeRefVec mRefVec;                        // +0x20..+0x33
    bool mbIsVerbCollection;                       // +0x34
};
struct cRuntimeTransform : public cSPTransform {
    cRuntimeTransform();                           // 0x00409930
    void MarkScale() { mModificationCount++; }
    void MarkRotation() { mFlags |= kHasRotation; mModificationCount++; }
    void MarkTranslation() { mFlags |= kHasTranslation; mModificationCount++; }
    void SetScaleInline(float s)
    {
        mScale = s;
        MarkScale();
    }
    void SetRotationInline(const cSPMatrix3& m)
    {
        mRotation = m;
        MarkRotation();
    }
    void SetTranslationInline(const cSPVector3& p)
    {
        mTranslation = p;
        MarkTranslation();
    }
};
struct cIModelHostRetail {
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual cRetailMWModel* GetModel(uint32_t a, uint32_t c, int flags); // +0x0c
};
struct cICreatorRetail {
#define CR_PAD4(n) virtual void q##n##a(); virtual void q##n##b(); virtual void q##n##c(); virtual void q##n##d();
    CR_PAD4(0) CR_PAD4(1) CR_PAD4(2) CR_PAD4(3) CR_PAD4(4) CR_PAD4(5)
    virtual cIModelHostRetail* GetHost();          // +0x60
#undef CR_PAD4
};
cICreatorRetail* GetCreatorRetail();               // 0x00401010
struct cIIdGeneratorRetail {
    virtual void i0();
    virtual void Generate(EA::ResourceMan::Key* key, uint32_t type, int a, int b, int c, int d); // +0x04
};
extern "C" void* IDGenerator_0067de60();           // 0x0067de60

Vec3Copy __cdecl GetTranslationOffsetCall(cBBoxVec* boxes, SP::cEditorResource* model, cRetailRuntimeCreature* creature); // 0x0046c000
extern "C" unsigned int __cdecl FUN_004bb860(void* assetView); // 0x004bb860
bool LoadKeyDefault(uint32_t instanceID, uint32_t groupID, SP::cPropertyList** out); // 0x00469920

struct cEditorBlockPtrVec {
    cRetailEditorBlock** mpBegin;
    cRetailEditorBlock*& operator[](int i) { return mpBegin[i]; }
};
static inline cRetailEditorBlock*& BlockSlotAt(cRetailSkinPart* ed, int i) { return (*(cEditorBlockPtrVec*)&ed->mpBlocks)[i]; }
static inline void RegisterModelInWorld(cRetailMWModel* m) { m->mpWorld->NotifyModel(m, 0); }
// @ 0x0046aac0
void BuildRuntimeCreature(cRetailSkinPart* ed, void* out, bool baby, cThreadedRefObj** pJob)
{
    ((cRuntimeMakeOutput*)out)->mCreature =
        new ("Editor", 0, 0, 0, 0) cRetailRuntimeCreature(*(cRetailRuntimeCreature*)ed->GetSkinData());
    *(AltResourceKey*)((char*)((cRuntimeMakeOutput*)out)->mCreature.operator->() + 8) = AltResourceKey();
    if (baby)
        SP::EditorUtils::MakeBabyRuntimeCreature((SP::cRuntimeCreatureResource*)(cRetailRuntimeCreature*)((cRuntimeMakeOutput*)out)->mCreature);

    cRetailCreatureBlock* z = ((cRuntimeMakeOutput*)out)->mCreature->mBlocks.mpBegin; // parts (-0x644)
    int a = ((cRuntimeMakeOutput*)out)->mCreature->mBlocks.size(); // n (-0x04)
    cBBoxVec f; // boxes (-0x630)
    ((FixedVec1536*)&f)->Init();
    f.reserve(a);
    for (int i = 0; i < a; i++) {
        cSPBoundingBox x = BlockSlotAt(ed, i)->GetBBox(2, true, false); // bb (-0x69c)
        cRuntimeTransform y; // xf (-0x684)
        y.SetScaleInline(z[i].mScale);
        y.SetRotationInline(z[i].mRotation);
        y.SetTranslationInline(z[i].mTranslation);
        ((cBBoxItem*)&x)->Transform(y);
        f.PushByte(x);
    }
    Vec3Copy q = GetTranslationOffsetCall(&f, 0, ((cRuntimeMakeOutput*)out)->mCreature); // offset (-0x640)

    EA::ResourceMan::Key n; // key (-0x10)
    ((cIIdGeneratorRetail*)IDGenerator_0067de60())->Generate(&n, 0xb1b104, 0x62, 0, 0x72, 0);

    cRuntimeJobRef s; // job (-0x14)
    if (pJob)
        s = new ("Editor", 0, 0, 0, 0) cThreadedJobInit();
    cBuildObjHolder m3(new ("Editor", 0, 0, 0, 0) cBuildObjRuntime()); // obj (-0x18)
    if (!PrepareBuildCreature(ed, (cBuildCreatureObj *)m3.get())) {
        m3.ReleaseInline();
        s.ReleaseInline();
        return;
    }
    m3->mId = 0xd7be35f9;
    cPropListRefP m1; // list (-0x634)
    LoadKeyDefault(n.mInstance, n.mGroup, 0);
    SP::PropertyManager()->GetPropertyList(n.mInstance, n.mGroup, m1.Reset());
    BM::BuildModelResource(n.mInstance, n.mGroup, (BM::Creature *)ed->GetSkinData(), (BM::BuildObj *)m3.get(), 0, (BM::ThreadedObject *)s.get(), (const BM::Vector3 *)&q, 0, 0, 0, 0);
    m1->SetProperty(0x3704e55, cKeyVariant(true));
    ((cRuntimeMakeOutput*)out)->mpModel = GetCreatorRetail()->GetHost()->GetModel(n.mInstance, n.mGroup, 0);
    RegisterModelInWorld(((cRuntimeMakeOutput*)out)->mpModel.get());
    ((ThreadedRef*)&((cRuntimeMakeOutput*)out)->mJob)->Assign((BlobShadowThreadedObject*)s.p);

    for (int y = 0, c = ((cRuntimeMakeOutput*)out)->mCreature->mBlocks.size(); y < c; y++)
        Vec3_AddAssign((Vec3Copy*)&((cRuntimeMakeOutput*)out)->mCreature->mBlocks.mpBegin[y].mTranslation, &q);

    if (pJob)
        *pJob = (cThreadedRefObj*)s.Detach();
    ((cRuntimeMakeOutput*)out)->mModels.resize(a);
    ((cRuntimeMakeOutput*)out)->mRefVec.resize(a);
    for (int k = 0; k < a; k++) {
        if (!BlockSlotAt(ed, k)->IsFlagSet(10)) {
            ((cRuntimeMakeOutput*)out)->mModels[k] = BlockSlotAt(ed, k)->GetModel();
        }
    }
    bool j = FUN_004bb860((void*)((uint32_t*)ed->GetSkinData())[0x18 / 4]) == 0x3d97a8e4; // isVerb (-0x645)
    ((cRuntimeMakeOutput*)out)->mbIsVerbCollection = j;
    m1.ReleaseInline();
    m3.Destroy();
    s.Destroy();
}

// @ 0x0046b460
void ReplaceModelsWithCopies(cModelListObj* self)
{
    int count = 1;
    int p24 = 0;
    int cap = (int)self->models.size();
    for (; p24 < cap; p24++) {
        cMWModelRef pModel(self->models[p24]);
        if (pModel) {
            KeyTriple v33;
            cModelWorldRetail* n40 = pModel->mpWorld;
            v33.mInstance = 0xffffffff;
            v33.mType = 0xffffffff;
            v33.mGroup = 0xffffffff;
            cPropListRef len;
            if (!n40->LoadModel(self->models[p24].get(), len.Reset(), &v33)) {
                KeyTriple t38;
                t38.mInstance = count;
                t38.mType = 0xe6bce5;
                t38.mGroup = 0x5ef992e;
                count++;
                FUN_006acfe0(&t38, len.mp);
                cPropListRef n21(new ("Editor", 0, 0, 0, 0) SP::cPropertyList());
                ((SP::cPropertyList*)n21.mp)->SetParent(pModel->GetPropList());
                n21->SetProperty(0xf9efbb, cKeyVariant(t38));
                SP::PropertyManager()->AddPropertyList(n21, t38.mInstance, t38.mGroup);
                cMWModelRef n12(n40->CreateModel(t38.mInstance, t38.mGroup, 2));
                if (n12) {
                    n12->mTransform = pModel->mTransform;
                    n12->mGroups = pModel->mGroups;
                    self->models[p24] = n12;
                }
            }
        }
    }
}

// @ 0x0046b7b0
bool BlockOrAncestorHasFlag(cRetailEditorBlock* b)
{
    if (!b)
        return false;
    if (b->IsFlagSet(7) || b->IsFlagSet(8) || b->IsFlagSet(0x23))
        return true;
    else
        return BlockOrAncestorHasFlag(b->GetParent());
}

inline float& V3At(Vec3F& v, int i) { return (&v.x)[i]; }
inline const float& V3At(const Vec3F& v, int i) { return (&v.x)[i]; }
struct BitsetView {
    uint32_t mWord[2];
    bool test(unsigned i) const
    {
        uint32_t w;
        bool r;
        if (i < 60) {
            w = mWord[i >> 5];
            r = (w & (1u << (i % 32))) != 0;
        } else {
            r = false;
        }
        return r;
    }
};
Vec3Expr operator*(const cSPVector3& a, const float& s); // 0x0041dca0
Vec3F& operator+=(Vec3F& a, const Vec3Expr& b);           // 0x0041ddb0
Vec3Expr operator/(const cSPVector3& a, const float& s); // 0x00453880
Vec3Expr operator-(const Vec3Copy& a);                   // 0x00422020

// @ 0x0046b8e0
cSPVector3* ComputeEditorModelOffset(cSPVector3* out, SP::cSPEditorModel* model, int flags)
{
    float vSum = g_zero;
    cSPVector3 sumC;
    sumC = *(RwVector3 const*)&kZeroVec3;
    float best = kFloatMax;
    float lowZ = kFloatMax;
    bool useAlt = false;
    float bottom2 = lowZ;
    for (int i = 0, num = (int)model->GetBlockCount(); i < num; i++) {
        cRetailEditorBlock* block = (cRetailEditorBlock*)model->GetBlock(i);
        if (BlockOrAncestorHasFlag(block)) {
            cSPBoundingBox bb = block->GetBBox(0, true, false);
            bool isD = ((const BitsetView*)&block->mFlags)->test(7);
            bool isE = ((const BitsetView*)&block->mFlags)->test(8);
            bool f0 = ((const BitsetView*)&block->mFlags)->test(0);
            bool f23 = ((const BitsetView*)&block->mFlags)->test(0x23);
            bool a = ((const BitsetView*)&block->mFlags)->test(0x2d);
            useAlt = useAlt || a;
            bool add = false;
            if (flags & 0x10) {
                if (isD) {
                    float y = block->mPosition[1];
                    if (best > y) {
                        best = y;
                        sumC = *(const cSPVector3*)&block->mPosition;
                        vSum = kFloatOne;
                    }
                }
            } else if (flags & 0x20) {
                if (isD || isE || f23)
                    add = true;
            } else {
                add = true;
            }
            if (add) {
                float sx = AbsFloat(V3At(bb.mMax, 0) - V3At(bb.mMin, 0));
                float ly = AbsFloat(V3At(bb.mMax, 1) - V3At(bb.mMin, 1));
                float lz = AbsFloat(V3At(bb.mMax, 2) - V3At(bb.mMin, 2));
                ScratchSlots<8>();
                float v = sx * ly * lz;
                vSum += v;
                sumC += bb.Center() * v;
            }
            if (lowZ > V3At(bb.mMin, 2))
                lowZ = V3At(bb.mMin, 2);
            if (a) {
                if (bottom2 > V3At(bb.mMin, 2))
                    bottom2 = V3At(bb.mMin, 2);
            }
        }
    }
    Vec3Copy result(kZeroVec3);
    if (vSum > g_zero) {
        Vec3Copy center(sumC / vSum);
        Vec3Copy off(-center);
        float lift = useAlt ? -bottom2 : -lowZ;
        if ((flags & 1) && g_zero >= lift)
            result[2] += lift;
        if (flags & 2)
            result[0] += off[0];
        if (flags & 4)
            result[1] += off[1];
        if (flags & 8)
            result[2] += off[2];
        if (flags & 0x10)
            result = off;
    }
    out->x = result.x;
    out->y = result.y;
    out->z = result.z;
    return out;
}

// @ 0x0046bfd0
cSPVector3* GetEditorModelTranslationOffset(cSPVector3* out, SP::cSPEditorModel* model)
{
    ComputeEditorModelOffset(out, model, (int)model->GetTranslationOptions());
    return out;
}

inline bool GetBoolProp46c(const SP::cPropertyList* p, uint32_t id, bool& out)
{
    const EA::Variant* prop;
    if (p != 0 && p->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeBool) {
        out = *prop->GetBool();
        return true;
    }
    return false;
}
inline bool GetUIntProp46c(const SP::cPropertyList* p, uint32_t id, uint32_t& out)
{
    const EA::Variant* prop;
    if (p != 0 && p->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeUint32) {
        out = *prop->GetUint32();
        return true;
    }
    return false;
}

// @ 0x0046c000
Vec3_s00cb2770 GetTranslationOffset(eastl::vector<cSPBoundingBox, sp_vector_allocator>* boxes, SP::cEditorResource* model, cRetailRuntimeCreature* creature)
{
    float v = g_zero;
    cSPVector3 q;
    q = *(RwVector3 const*)&kZeroVec3;
    float i = kFloatMax;
    float f = kFloatMax;
    bool ak = false;
    float l = f;
    SP::eModelType r = model ? model->GetModelType() : (SP::eModelType)((cSerializedModelRetail*)&creature->mModel)->mModelType;
    uint32_t u = SP::Editor::GetConfigFromModelType((uint32_t)r);
    if (u == 0xffffffff)
        return *(const Vec3_s00cb2770*)&kZeroVec3;

    cPropListRef x2;
    SP::PropertyManager()->GetPropertyList(u, kModePropGroup, x2.Reset());
    uint32_t lo = 0;
    GetUIntProp46c(x2.mp, 0x51ce36a, lo);

    int g = model ? (int)RetailEditorBlocks(model).size() : creature->mBlocks.size();
    for (int p = 0; p < g; p++) {
        cSPVector3 s;
        s = *(RwVector3 const*)&kZeroVec3;
        uint32_t ba;
        uint32_t ah;
        if (model) {
            ba = RetailEditorBlocks(model)[p].mInstance;
            ah = RetailEditorBlocks(model)[p].mGroup;
            s = RetailEditorBlocks(model)[p].mPosition;
        } else {
            ba = creature->mBlocks.mpBegin[p].mRetailTail[2];
            ah = creature->mBlocks.mpBegin[p].mRetailTail[1];
            s = creature->mBlocks.mpBegin[p].mTranslation;
        }
        cSPBoundingBox a((*boxes)[p]);
        cPropListRef t;
        SP::PropertyManager()->GetPropertyList(ba, ah, t.Reset());
        const uint32_t n = 0xafff3a14;
        const uint32_t o = 0xd8800eb;
        const uint32_t e = 0x8e31d974;
        const uint32_t x1 = 0x4a33896;
        bool b = t->HasProperty(n);
        bool z = false;
        GetBoolProp46c(t.mp, o, z);
        bool ab = false;
        GetBoolProperty_s00dd_85c0(t.mp, e, &ab);
        bool h = false;
        GetBoolProperty_s00dd_85c0(t.mp, x1, &h);
        ScratchSlots<6>();
        ak = ak || h;

        bool c = false;
        if (lo & 0x10) {
            if (b) {
                float yHist = V3At(s, 1);
                if (i > yHist) {
                    i = yHist;
                    q = s;
                    v = kFloatOne;
                }
            }
        } else if (lo & 0x20) {
            if (b || z || ab)
                c = true;
        } else {
            c = true;
        }
        if (c) {
            float x2 = AbsFloat(V3At(a.mMax, 0) - V3At(a.mMin, 0));
            float bk = AbsFloat(V3At(a.mMax, 1) - V3At(a.mMin, 1));
            float ao = AbsFloat(V3At(a.mMax, 2) - V3At(a.mMin, 2));
            ScratchSlots<8>();
            float bf = x2 * bk * ao;
            v += bf;
            q += a.Center() * bf;
        }
        if (f > V3At(a.mMin, 2))
            f = V3At(a.mMin, 2);
        if (h) {
            if (l > V3At(a.mMin, 2))
                l = V3At(a.mMin, 2);
        }
    }

    Vec3Copy k(kZeroVec3);
    if (v > g_zero) {
        Vec3Copy p(q / v);
        Vec3Copy a(-p);
        float h = ak ? -l : -f;
        if ((lo & 1) && g_zero >= h)
            k[2] += h;
        if (lo & 2)
            k[0] += a[0];
        if (lo & 4)
            k[1] += a[1];
        if (lo & 8)
            k[2] += a[2];
        if (lo & 0x10)
            k = a;
    }
    return k;
}

namespace EA { namespace StdC {
} }
int Snprintf8(char* pBuffer, uint32_t n, const char* pFormat, ...);   // 0x009384e0
typedef Vec3Expr (*ExportNodeFn)(const nSPSkinner::cExportHelper::node&, const Vec3Copy&);
#define TransformToExportNode ((ExportNodeFn)(RwVec3Binary)&rw::math::fpu::operator-)
inline nSPSkinner::cExportHelper::node& GetExportNode(nSPSkinner::cExportHelper* h, int i)
{
    return h->mNodes.mpBegin[i];
}
inline unsigned int& FixedVecAt(eastl::fixed_vector<unsigned int, 8, true>& v, int i)
{
    return v.mpBegin[i];
}

// @ 0x0046c900
namespace SP { namespace EditorUtils {
void CreateExportCreatureModel(cRetailSkinPart* pSkin, const wchar_t* modelpath,
                               cRetailExportCreatureModel* pExportModel,
                               nSPSkinner::cExportHelper* helper, bool ignorePartModels)
{
    EasyWString tempString;
    ((WString_s0042_dee0*)&tempString)->reserve(0x100);

    cSkinBoneEntry* blocks = pSkin->GetSkinData()->mBones.mpBegin;
    int numBlocks = (int)pSkin->GetSkinData()->mBones.size();
    cRetailEditorBlock** pBlocks = pSkin->mpBlocks;
    cRetailExportCreatureModel* pModel = pExportModel;

    pModel->mVersion = 5;
    pModel->mModelPath.assign(modelpath);
    pModel->mJoints.clear();
    if (!pModel->mpModelWorld.get())
        pModel->mpModelWorld = GetExportFactory()->CreateMesh();
    pModel->mbIsPlant = false;
    pModel->mRootIndex = 0;

    int idxPlantRoot = -1;
    if (numBlocks > 0 && blocks[0].mParent != -1) {
        idxPlantRoot = blocks[0].mParent;
        if ((uint32_t)idxPlantRoot >= (uint32_t)numBlocks || blocks[idxPlantRoot].mType != 4)
            idxPlantRoot = -1;
        else
            pModel->mRootIndex = idxPlantRoot;
    }

    if (helper) {
        int rootGroup = helper->root_nidx;
        pModel->mRootIndex = FixedVecAt(GetExportNode(helper, rootGroup).adjacent_bidxs, 0);
        for (int ii = 0, numInGroup = (int)GetExportNode(helper, rootGroup).adjacent_bidxs.size(); ii < numInGroup; ++ii) {
            int index = FixedVecAt(GetExportNode(helper, rootGroup).adjacent_bidxs, ii);
            if (index < numBlocks && pBlocks[index]->mFlags.test(7)) {
                pModel->mRootIndex = index;
                break;
            }
        }
    }

    pModel->mJoints.ResizeInline(numBlocks);
    for (int i = 0; i < numBlocks; ++i) {
        cRetailExportCreatureBlock* joint = &pModel->mJoints.mpBegin[i];
        joint->mVersion = 5;

        int blockindex = i;
        if (idxPlantRoot != -1) {
            if (i == 0) {
                blockindex = idxPlantRoot;
                pModel->mbIsPlant = true;
            } else if (i <= idxPlantRoot) {
                blockindex = i - 1;
            }
        }

        cRetailEditorBlock* pBlock = pBlocks[blockindex];
        cSkinBoneEntry* pBlockData = &pSkin->GetSkinData()->mBones.mpBegin[blockindex];

        EasyWString resName;
        ((cResourceManagerRetail*)SP::ResourceManager())->GetFileName(pBlock->GetResource()->mKey, resName);
        AppendWide(joint->mFileName, (const unsigned short *)resName.mpBegin, 0x50);

        joint->mInstanceId = pBlock->GetModelIDA();
        joint->mGroupId = pBlock->GetModelIDB();
        joint->mBlockIndex = pBlockData->mBlockIndex;
        joint->mParent = pBlockData->mParent;
        if (pBlockData->mFlags & 0x1000)
            joint->mSymmetric = -1;
        else
            joint->mSymmetric = pBlockData->mSymmetric;
        joint->mSubmeshIndex = pBlockData->mPartIndex == 0 ? -1 : pBlockData->mPartIndex;

        if (pBlock->mFlags.test(7) && pBlock->GetParent() != 0)
            joint->mJointPosition = 0.5f * (pBlock->mPosition + pBlock->GetParent()->mPosition);
        else
            joint->mJointPosition = pBlock->mPosition;

        Snprintf8(joint->mJointName, 0x28, "joint_b%d_n%d", pBlockData->mBlockIndex, pBlockData->mNodeIndex);
        joint->mBonePosition = kZeroVec3;
        joint->mEffectsOrigin = pBlockData->mOffset;

        if (helper) {
            if (joint->mSubmeshIndex == -1) {
                Snprintf8(joint->mJointName, 0x28, "joint_bone_%d", blockindex);
                joint->mBonePosition.Vec3F::operator=(helper->mBones.mpBegin[blockindex].v_origin);
            } else {
                int nodeIndex = pBlockData->mNodeIndex;
                int nodeIdx = helper->mNodes.mpBegin[nodeIndex].jidx;
                nSPSkinner::cExportHelper::export_joint* pN = &helper->mExportJoints.mpBegin[nodeIdx];
                switch (*(int*)pN->type) {
                case 3:
                    Snprintf8(joint->mJointName, 0x28, "joint_eenode_%d", nodeIndex);
                    break;
                case 2:
                    Snprintf8(joint->mJointName, 0x28, "joint_fakenode_%d", nodeIndex);
                    break;
                case 0:
                    Snprintf8(joint->mJointName, 0x28, "joint_rootnode_%d", nodeIndex);
                    break;
                case 1:
                    if (!helper->mBones.mpBegin[pN->bidx].mIsConnectorBone)
                        Snprintf8(joint->mJointName, 0x28, "joint_bone_%d", pN->bidx);
                    else
                        Snprintf8(joint->mJointName, 0x28, "joint_connbone_%d", pN->bidx);
                    break;
                }
                Vec3Copy np = TransformToExportNode(GetExportNode(helper, nodeIndex), pBlock->mPosition);
                joint->mBonePosition = np;
            }
        }

        Vec3Copy p = pBlock->mPosition;
        joint->mPosition = p;
        QuatF ori = GetBlockRotation(pBlock->mOrientation);
        joint->mOrientation = ori;
        Vec3Copy mn = Vec3_ScaleByVec(pBlockData->mStart, pBlockData->mFrame);
        Vec3Copy mx = Vec3_ScaleByVec(pBlockData->mEnd, pBlockData->mFrame);
        joint->mBBoxMin = mn;
        joint->mBBoxMax = mx;
        joint->mScale = pBlockData->mFrame.x;
        joint->mScaleFraction = pBlockData->mRadius;

        joint->mNumCaps = (int)pBlock->mAttachments.size();
        for (int k = 0; k < joint->mNumCaps; ++k) {
            joint->mCaps[k].name = LookupCapabilityName(pBlock->mAttachments.mpBegin[k].GetPart());
            joint->mCaps[k].value = pBlock->mAttachments.mpBegin[k].GetSlot();
        }

        joint->mNumDeforms = 0;
        if (!ignorePartModels && joint->mSubmeshIndex != -1) {
            joint->mNumDeforms = ((SP::EditorPart*)pBlock)->F_43c040();
            for (int m = 0; m < joint->mNumDeforms; ++m) {
                cPartModelInfo* pPart = ((cPartModelInfo*)((SP::EditorPart*)pBlock)->F_43c270(m));
                if (pPart) {
                    joint->mDeforms[m].id = pPart->mModelID;
                    joint->mDeforms[m].value = pPart->mScale;
                }
            }
            joint->mpModel = pBlock->GetModel();
        }
        {
            int unused;
            (void)unused;
        }

        joint->mSoundIDs[0] = pBlock->GetPropertyValue(0xdd94fb65);
        joint->mSoundIDs[1] = pBlock->GetPropertyValue(0x0e40c402);
        joint->mSoundIDs[2] = pBlock->GetPropertyValue(0x2dc2a89d);
    }
}
}}

// @ 0x0046d660
float* Matrix33ToQuaternion(float* out, const float* m)
{
    QuatF tmp;
    QuatF* q = rw::math::fpu::QuaternionFromMatrix33<float, 0>(&tmp, (const Mat3F*)m, 0.0f);
    out[0] = q->x;
    out[1] = q->y;
    out[2] = q->z;
    out[3] = q->w;
    return out;
}

// Is the lowest point of the vertebra (flag 7) and flag-0x2d blocks more than 0.2 above that of the others?
extern const float kPointTwo;                                             // 0x013ec480
// @ 0x0046d6c0
bool FUN_0046d6c0(cRetailEditorBlock** ppBlocks, int nBlocks)
{
    float tolerance = kPointTwo;
    float limbBottom = kFloatMax;
    float spineBottom = kFloatMax;
    for (int i = 0; i < nBlocks; i++) {
        cRetailEditorBlock* pBlock = ppBlocks[i];
        cSPBoundingBox bbox = pBlock->GetBBox(0, true, false);
        if (pBlock->mFlags.test(7) || pBlock->mFlags.test(0x2d)) {
            if (spineBottom > bbox.mMin[2])
                spineBottom = bbox.mMin[2];
        } else {
            if (limbBottom > bbox.mMin[2])
                limbBottom = bbox.mMin[2];
        }
    }
    if (spineBottom - limbBottom > tolerance) {
        return true;
    } else {
        return false;
    }
}

// ---- 0x0046d840: build a creature's skin blocks from a binary editor model ----
// Stand-ins for the editor model and the skin object, as far as this function reaches them.
struct cEditorSerializedBlock {
    uint32_t mWords[0x80 / 4];
};
struct cEditorModelRes {
    uint32_t mHeader[6];                           // +0x00..+0x17
    cEditorSerializedBlock mSerialized;            // +0x18
};
struct cEditorThumbRes {
    uint32_t mHeader[6];                           // +0x00..+0x17
    cEditorSerializedBlock mSerialized;            // +0x18
};
struct cEditorModelRefCount {
    void* mpVTable;
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    void Release();                                // 0x00453540
};
namespace SP {} using namespace ::SP; struct cSPEditorModel_s004ae3b0 {                           // SP::cSPEditorModel, 0xe0 bytes
    void* mpNameVTable;                            // +0x00
    cEditorModelRefCount mRef;                     // +0x04
    uint32_t mPad0c[3];                            // +0x0c
    void** mpBlocks;                               // +0x18
    uint32_t mPad1c[(0xe0 - 0x1c) / 4];
    cSPEditorModel_s004ae3b0();                             // 0x004ab690
    bool LoadFromBinary(void *res);     // 0x004ae3b0
    bool Init(cIModelHostRetail* host, int a, int b, bool c); // 0x004ae260
    unsigned int GetBlockCount() const;            // 0x004accf0
    void Clear();                                  // 0x004ad330
    void** GetBlocks() const { return mpBlocks; }
}; namespace SP { using ::cSPEditorModel_s004ae3b0; } using ::SP::cSPEditorModel_s004ae3b0;
struct cEditorModelPtr {
    cSPEditorModel_s004ae3b0* mp;
    cEditorModelPtr(cSPEditorModel_s004ae3b0* p) : mp(p)
    {
        if (mp)
            mp->mRef.AddRef();
    }
    ~cEditorModelPtr()
    {
        if (mp)
            ((EA::RefCountTemplate<int>*)&mp->mRef)->Release();
    }
    cSPEditorModel_s004ae3b0* operator->() const { return mp; }
};
struct cEditorSkinObj {                            // 0xbc bytes, atomically reference counted
    uint32_t mHeader;                              // +0x00
    volatile long mnRefCount;                      // +0x04
    IObject* mpCreature;                           // +0x08
    uint32_t mPad0c[(0xbc - 0x0c) / 4];
    cEditorSkinObj();                              // 0x004c6ba0
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();                                // 0x00404f90
    bool UpdateBlocks(void** blocks, unsigned int count, int flag); // 0x004c73f0
};
struct cEditorSkinPtr {
    cEditorSkinObj* mp;
    cEditorSkinPtr(cEditorSkinObj* p) : mp(p)
    {
        if (mp)
            mp->AddRef();
    }
    ~cEditorSkinPtr()
    {
        if (mp)
            mp->Release();
    }
    cEditorSkinPtr& operator=(cEditorSkinObj* p)
    {
        if (p != mp) {
            cEditorSkinObj* old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    cEditorSkinObj* operator->() const { return mp; }
};
inline void AssignCreatureRef(IObject*& slot, IObject* creature)
{
    if (creature != slot) {
        IObject* old = slot;
        if (creature)
            creature->AddRef();
        slot = creature;
        if (old)
            old->Release();
    }
}
void __cdecl ShiftEditorModel(cSPEditorModel_s004ae3b0* model, Vec3Copy offset, unsigned char flag); // 0x004934d0

// @ 0x0046d840
bool BuildCreatureSkinBlocks(cEditorModelRes* in, cEditorThumbRes* out)
{
    struct H {
        static __forceinline cSPEditorModel_s004ae3b0* Get(const cEditorModelPtr& m) {
            return m.mp;
        }
    };
    cEditorModelPtr model(new ("Editor", 0, 0, 0, 0) cSPEditorModel_s004ae3b0());
    if (!model->LoadFromBinary(in) || !model->Init(GetCreatorRetail()->GetHost(), 0, 0, false))
        return false;

    Vec3Copy offset;
    GetEditorModelTranslationOffset((cSPVector3 *)&offset, (SP::cSPEditorModel *)model.mp);
    ShiftEditorModel(H::Get(model), offset, 0);

    cEditorSkinPtr skin(new ("Editor", 0, 0, 0, 0) cEditorSkinObj());
    AssignCreatureRef(skin->mpCreature, (IObject*)out);
    bool ok = skin->UpdateBlocks(model->GetBlocks(), model->GetBlockCount(), 0);
    skin = 0;
    ((SP::cSPEditorModel*)model.mp)->Clear();
    ((RcHolderRef*)&model)->Assign(0);
    out->mSerialized = in->mSerialized;
    ScratchSlots<14>();
    return ok;
}

// The uv-rectangle parameters of one block's material (0x1c bytes; the constructor is out of line).
struct cUvQuad {
    float mWidth;
    float mHeight;
    float mLeft;
    float mTop;
    void Set(float top, float left, float width, float height)
    {
        mWidth = width;
        mHeight = height;
        mLeft = left;
        mTop = top;
    }
};
struct cBlockUvParams {
    uint32_t mHeader[3];                           // +0x00
    cUvQuad mQuad;                                 // +0x0c
    cBlockUvParams();                              // 0x00472a00
};
static const float kDefaultMaterialGloss = 60.0f;          // 0x013ebc4c
inline void AssignJobRef(cThreadedJobObj*& slot, cThreadedJobObj* job)
{
    if (job != slot) {
        cThreadedJobObj* old = slot;
        if (job)
            job->AddRef();
        slot = job;
        if (old)
            old->Release();
    }
}

#pragma optimize("y", off)
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb430[];
template<class T> __forceinline bool il2c_nz_s0046dad0(T v) { return v != 0; }
template<class T> __forceinline T il2c_k_s0046dad0(T v) { return v; }
// @ 0x0046dad0
void BuildEditorMaterials(cRetailSkinPart* ed, uint32_t id, cAtomicObj* a, cAtomicObj* b)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    float v_l8;
    unsigned char v_l89_41;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int dead_0_a[3];
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l96;
    float v_l104_d;
    int v_l100;
    float v_l116_47;
    float v_l112_10;
    float v_l108;
    int v_l124_49;
    int v_l120;
    int v_l160_37;
    int dead_2_17[3];
    int v_l144_42;
    int v_l140_62;
    int dead_1[3];
    v_l8 = (float)(60.0f);
    v_l32_p = (int)operator new[](28, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
    if (v_l32_p != 0) {
        v_l52_w = (int)FUN_0077d1d0((void*)v_l32_p);
    } else {
        v_l52_w = 0;
    }
    v_l48 = (int)ed + 184;
    if (v_l52_w != *(int*)(char*)v_l48) {
        v_l44_f = *(int*)(char*)v_l48;
        if (v_l52_w != 0) {
            _InterlockedIncrement((long volatile*)((v_l52_w) + 4));
        }
        *(int*)(char*)v_l48 = v_l52_w;
        if (v_l44_f != 0) {
            ((Resource_s0040_4660::ThreadedObject_s0040_4660*)v_l44_f)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
        }
    }
    v_l56_a = (int)ed->mpMaterialJob;
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int))&BuildCreatureMaterialInfo)((unsigned int)v_l56_a, (unsigned int)id, (unsigned int)a, (unsigned int)b, (float)v_l8, 1);
    v_l60_f = (int)ed + 228;
    ((mig_s00425a80::ThreadedVec*)v_l60_f)->erase((mig_s00425a80::ThreadedPtr*)*(int*)(char*)v_l60_f, (mig_s00425a80::ThreadedPtr*)*(int*)((char*)v_l60_f + 4));
    v_l64_z = (int)ed + 192;
    ((RefVector*)((int)ed + 228))->resize((unsigned int)((int)(*(int*)((char*)v_l64_z + 4) - *(int*)(char*)v_l64_z) >> 2));
    v_l16_i = 0;
    v_l80_20 = (int)ed + 192;
    v_l12_40 = (int)((int)(*(int*)((char*)v_l80_20 + 4) - *(int*)(char*)v_l80_20) >> 2);
    for (; v_l16_i < v_l12_40; v_l16_i = v_l16_i + 1) {
        if (*(int*)((char*)ed->mpBlocks + v_l16_i * 4) != 0) {
            v_l84 = (int)((int)ed->mpBlocks + (v_l16_i << 2));
            if (il2c_k_s0046dad0((unsigned int)10) < (unsigned int)60) {
                v_l88_12 = *(int*)((char*)*(int*)(char*)v_l84 + (int)(il2c_k_s0046dad0((unsigned int)10) >> 5) * 4 + 3528);
                v_l89_41 = (unsigned char)(unsigned char)(unsigned char)il2c_nz_s0046dad0((int)((int)(1 << (int)(unsigned int)(il2c_k_s0046dad0((unsigned int)10) % (unsigned int)32)) & v_l88_12));
            } else {
                v_l89_41 = 0;
            }
            if ((int)v_l89_41 == 0) {
                v_l24 = (int)((v_l16_i << 4) + *(int*)((char*)ed + 144));
                v_l36_c = (int)operator new[](28, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
                if (v_l36_c != 0) {
                    v_l100 = (int)FUN_0077d1d0((void*)v_l36_c);
                } else {
                    v_l100 = 0;
                }
                v_l20_q = v_l100;
                if (v_l20_q != 0) {
                    v_l96 = v_l20_q;
                    _InterlockedIncrement((long volatile*)((v_l96) + 4));
                }
                ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int))&BuildCreatureMaterialInfo)((unsigned int)v_l20_q, (unsigned int)id, (unsigned int)a, (unsigned int)b, (float)v_l8, 1);
                v_l40_h = (int)operator new[](28, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
                if (v_l40_h != 0) {
                    v_l160_37 = (int)InitShaderData21e((ShaderDataInit *)v_l40_h);
                } else {
                    v_l160_37 = 0;
                }
                v_l28_g = v_l160_37;
                v_l104_d = (float)(*(float*)((char*)v_l24 + 12) - *(float*)((char*)v_l24 + 4));
                v_l120 = v_l28_g + 12;
                v_l116_47 = (float)(*(float*)((char*)v_l24 + 8) - *(float*)(char*)v_l24);
                v_l112_10 = *(float*)(char*)v_l24;
                v_l108 = *(float*)((char*)v_l24 + 4);
                *(float*)(char*)v_l120 = (float)v_l116_47;
                *(float*)((char*)v_l120 + 4) = (float)v_l104_d;
                *(float*)((char*)v_l120 + 8) = (float)v_l112_10;
                *(float*)((char*)v_l120 + 12) = (float)v_l108;
                ((Vec8Thing*)v_l20_q)->FUN_0077d970((unsigned int)v_l28_g);
                v_l144_42 = (int)(*(int*)((char*)ed + 228) + (v_l16_i << 2));
                v_l140_62 = v_l20_q;
                if (v_l140_62 != *(int*)(char*)v_l144_42) {
                    v_l124_49 = *(int*)(char*)v_l144_42;
                    if (v_l140_62 != 0) {
                        _InterlockedIncrement((long volatile*)((v_l140_62) + 4));
                    }
                    *(int*)(char*)v_l144_42 = v_l140_62;
                    if (v_l124_49 != 0) {
                        ((Resource_s0040_4660::ThreadedObject_s0040_4660*)v_l124_49)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
                    }
                }
                if (v_l20_q != 0) {
                    ((Resource_s0040_4660::ThreadedObject_s0040_4660*)v_l20_q)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
                }
            }
        }
    }
}
#pragma optimize("", on)

// The vertex buffers PrepareBuildCreature fills in (the head of the upload model mesh that the creature build object
// holds): each vector has an out-of-line reserve and PushByte in retail.
struct PreparedUint16x4 { uint16_t mWords[4]; };
struct PreparedUint32x4 { uint32_t mWords[4]; };
struct PreparedIndexVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    void reserve(unsigned int n);                  // 0x004e0880
    void PushByte(const unsigned int& v);         // 0x00454860
};
struct PreparedVec3Vec {
    Vec3Copy* mpBegin; Vec3Copy* mpEnd; Vec3Copy* mpCapacity; uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    void reserve(unsigned int n);                  // 0x00473890
    void PushByte(const Vec3Copy& v);             // 0x004739d0
};
struct PreparedVec2Vec {
    Vec2Copy* mpBegin; Vec2Copy* mpEnd; Vec2Copy* mpCapacity; uint32_t mAllocator[2];
    void reserve(unsigned int n);                  // 0x00473e40
    void PushByte(const Vec2Copy& v);             // 0x00473f30
};
struct PreparedBoneIndexVec {
    PreparedUint16x4* mpBegin; PreparedUint16x4* mpEnd; PreparedUint16x4* mpCapacity; uint32_t mAllocator[2];
    void reserve(unsigned int n);                  // 0x00474170
    void PushByte(const PreparedUint16x4& v);     // 0x00474260
};
struct PreparedWeightVec {
    PreparedUint32x4* mpBegin; PreparedUint32x4* mpEnd; PreparedUint32x4* mpCapacity; uint32_t mAllocator[2];
    void reserve(unsigned int n);                  // 0x004744d0
    void PushByte(const PreparedUint32x4& v);     // 0x00474600
};
struct PreparedKindVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    void resize(unsigned int n);                   // 0x004cd3c0
    uint32_t& operator[](int i) { return mpBegin[i]; }
};
struct cPreparedBuild {
    uint32_t mHeader[3];                           // +0x00
    PreparedIndexVec mIndices;                     // +0x0c
    PreparedVec3Vec mPositions;                    // +0x20
    PreparedVec3Vec mNormals;                      // +0x34
    PreparedVec3Vec mTangents;                     // +0x48
    PreparedVec2Vec mTexCoords;                    // +0x5c
    PreparedBoneIndexVec mBoneIndices;             // +0x70
    PreparedWeightVec mBoneWeights;                // +0x84
    PreparedKindVec mBoneKinds;                    // +0x98
};

#define OUT ((cPreparedBuild*)obj)

// @ 0x0046de70
bool PrepareBuildCreature(cRetailSkinPart* ed, cBuildCreatureObj* obj)
{
    if (!ed->GetSkinMesh() || ed->mSkinWeights.size() != ed->GetSkinMesh()->mVertices.size())
        return false;

    int numVerts = 0;
    int indexCount1 = 0;
    for (int i = 0, n = (int)ed->GetSkinMesh()->mTextureCharts.size(); i < n; i++) {
        nSPSkinner::cMesh::texture_chart* chart = ed->GetSkinMesh()->mTextureCharts[i];
        numVerts += chart->vbuffer_vertices.size();
        indexCount1 += chart->vbuffer_tvidxs.size();
    }
    OUT->mIndices.reserve(indexCount1);
    OUT->mPositions.reserve(numVerts);
    OUT->mNormals.reserve(numVerts);
    OUT->mTexCoords.reserve(numVerts);
    OUT->mTangents.reserve(numVerts);
    OUT->mBoneIndices.reserve(numVerts);
    OUT->mBoneWeights.reserve(numVerts);

    cSPVector3* positions = ed->GetSkinMesh()->mVertices.mpBegin;
    cSPVector3* norms = ed->GetSkinMesh()->mNormals.mpBegin;
    cSPVector2* coords = ed->GetSkinMesh()->mTextureCoordinates.mpBegin;
    eastl::pair<cSPVector3, cSPVector3>* tans1 = ed->GetSkinMesh()->mTangents_TC.mpBegin;
    nSPSkinner::cVertexWeights* skinWeights = ed->mSkinWeights.mpBegin;
    int count = (int)ed->GetSkinData()->mBones.size();
    cSkinBoneEntry* bones1 = ed->GetSkinData()->mBones.mpBegin;

    for (int i = 0, n = (int)ed->GetSkinMesh()->mTextureCharts.size(); i < n; i++) {
        nSPSkinner::cMesh::texture_chart* chart = ed->GetSkinMesh()->mTextureCharts[i];
        nSPSkinner::cMesh::texture_chart::vbuffer_idxvertex* vtx = chart->vbuffer_vertices.mpBegin;
        unsigned int* ip = chart->vbuffer_tvidxs.mpBegin;
        int baseIndex = OUT->mPositions.size();
        for (int left = (int)chart->vbuffer_vertices.size(); left > 0; left--, vtx++) {
            OUT->mPositions.PushByte(*(const Vec3Copy*)&positions[vtx->vidx]);
            OUT->mNormals.PushByte(*(const Vec3Copy*)&norms[vtx->nidx]);
            OUT->mTexCoords.PushByte(*(const Vec2Copy*)&coords[vtx->tcidx]);
            OUT->mTangents.PushByte(*(const Vec3Copy*)&tans1[vtx->tcidx]);
            nSPSkinner::cVertexWeights* wt = &skinWeights[vtx->vidx];
            PreparedUint16x4 bi;
            bi.mWords[0] = wt->mBones[0] * 3;
            bi.mWords[1] = wt->mBones[1] * 3;
            bi.mWords[2] = wt->mBones[2] * 3;
            bi.mWords[3] = wt->mBones[3] * 3;
            OUT->mBoneIndices.PushByte(bi);
            OUT->mBoneWeights.PushByte(*(const PreparedUint32x4*)&wt->mWeights);
        }
        ScratchSlots<12>();
        for (int left = (int)chart->vbuffer_tvidxs.size(); left > 0; left--, ip++) {
            OUT->mIndices.PushByte(*ip + baseIndex);
        }
    }

    ScratchSlots<5>();
    OUT->mBoneKinds.resize(count);
    for (int k = 0; k < count; k++) {
        if (bones1[k].mType == 5)
            OUT->mBoneKinds[k] = 1;
        else if (bones1[k].mType == 3 && (bones1[k].mFlags & 1))
            OUT->mBoneKinds[k] = 2;
        else if (bones1[k].mType == 3 && !(bones1[k].mFlags & 1))
            OUT->mBoneKinds[k] = 3;
        else if (bones1[k].mType == 4)
            OUT->mBoneKinds[k] = 3;
        else if (!(bones1[k].mFlags & 8))
            OUT->mBoneKinds[k] = 4;
        else
            OUT->mBoneKinds[k] = 5;
    }
    return true;
}
#undef OUT

// @ 0x0046e450
namespace SP { namespace EditorUtils {
void ExportCreatureBlocksFile(const wchar_t* baseName, cRetailExportCreatureModel* data)
{
    EasyString8 value(EasyString8::Tag(), "%ls.blocks", baseName);
    FILE* it = fopen(value.c_str(), "w");
    fprintf(it, "version %d\n", data->mVersion);
    fprintf(it, "name \"%S\"\n", data->GetName());
    fprintf(it, "isPlant %d\n", data->mbIsPlant != 0);
    fprintf(it, "cal3DRootBlockIndex %d\n", data->mRootIndex);
    fprintf(it, "numBlocks %d\n\n", data->mJoints.size());
    for (int x = 0, n = data->mJoints.size(); x < n; ++x) {
        cRetailExportCreatureBlock* base = &data->mJoints[x];
        fprintf(it, "block %d\n", base->mBlockIndex);
        fprintf(it, "\tversion %d\n", base->mVersion);
        fprintf(it, "\tname %S\n", base->mFileName);
        fprintf(it, "\tinstanceId %d\n", base->mInstanceId);
        fprintf(it, "\tparentIndex %d\n", base->mParent);
        fprintf(it, "\tsymmetricIndex %d\n", base->mSymmetric);
        fprintf(it, "\tjointPosition %f %f %f\n", base->mJointPosition[0], base->mJointPosition[1], base->mJointPosition[2]);
        fprintf(it, "\tsubmeshIndex %d\n", base->mSubmeshIndex);
        bool ptr = false;
        {
            cPropListRef tmp;
            if (SP::PropertyManager()->GetPropertyList(base->mInstanceId, base->mGroupId, &tmp.AsOutParam())) {
                uint32_t other = 0;
                const uint32_t len = 0xf48eb09;
                if (SP::GetPropertyAsKeyInstance(tmp, len, &other)) {
                    if (other == base->mInstanceId)
                        ptr = true;
                }
            }
        }
        ScratchSlots<3>();
        fprintf(it, "\tleftHanded %d\n", ptr);
        fprintf(it, "\tcal3DBoneName %s\n", base->mJointName);
        fprintf(it, "\tcal3DOrigin %f %f %f\n", base->mBonePosition[0], base->mBonePosition[1], base->mBonePosition[2]);
        fprintf(it, "\teffectsOrigin %f %f %f\n", base->mEffectsOrigin[0], base->mEffectsOrigin[1], base->mEffectsOrigin[2]);
        fprintf(it, "\tposition %f %f %f\n", base->mPosition[0], base->mPosition[1], base->mPosition[2]);
        fprintf(it, "\torientation %f %f %f %f\n", base->mOrientation.x, base->mOrientation.y, base->mOrientation.z, base->mOrientation.w);
        fprintf(it, "\tbBoxMin %f %f %f\n", base->mBBoxMin[0], base->mBBoxMin[1], base->mBBoxMin[2]);
        fprintf(it, "\tbBoxMax %f %f %f\n", base->mBBoxMax[0], base->mBBoxMax[1], base->mBBoxMax[2]);
        fprintf(it, "\tscale %f\n", base->mScale);
        fprintf(it, "\tsoundIDFoot 0x%8.8x\n", base->mSoundIDs[0]);
        fprintf(it, "\tsoundIDMouth 0x%8.8x\n", base->mSoundIDs[1]);
        fprintf(it, "\tsoundIDWeapon 0x%8.8x\n", base->mSoundIDs[2]);
        for (int g = 0, buf = base->mNumCaps; g < buf; ++g)
            fprintf(it, "\tcap %s %d\n", base->mCaps[g].name, base->mCaps[g].value);
        for (int hi = 0, z = base->mNumDeforms; hi < z; ++hi)
            fprintf(it, "\tdeformChannel 0x%8.8x %f\n", base->mDeforms[hi].id, base->mDeforms[hi].value);
        fprintf(it, "end\n\n");
    }
    fclose(it);
}
}}

// @ 0x0046eae0
namespace SP { namespace EditorUtils {
void ExportCurrentCreatureToZPR(SP::cSPEditorSkinPart* src, const wchar_t* name)
{
    cMeshRef offset;
    GetPaintSystemZPR()->BuildMeshes(src, *offset.Reset());
    ScratchSlots<2>();
    cMeshGroupRef hi(new ("App", 0, 0, 0, 0) cMeshGroupObj());
    hi->mBatches.push_back_fixed((void*)&cSectionEntry());
    ScratchSlots<3>();
    cSectionEntry* val = &hi->mBatches.back();
    ScratchSlots<12>();
    ((Vec32*)&hi.p->mStreams)->resize(2);
    hi->mStreams[0] = cStreamElem(1, 0, 3, 0, cEltDesc(offset->mVertices.size(), offset->mVertices.begin(), 12, 0));
    hi->mStreams[1] = cStreamElem(8, 0, 2, 2, cEltDesc(offset->mTextureCoordinates.size(), offset->mTextureCoordinates.begin(), 8, 0));
    int owner = (int)offset->mVertexIndices_TV.size();
    val->mVertexCount = (int)offset->mVertices.size();
    ScratchSlots<8>();
    ((Vec16*)&val->mIndexDescs)->resize(2);
    val->mIndexDescs[0] = cEltDesc(owner, offset->mVertexIndices_TV.begin(), (IObject*)0, 0);
    val->mIndexDescs[1] = cEltDesc(owner, offset->mTextureIndices_TV.begin(), (IObject*)0, 0);
    val->mStreamIndices.push_back_fixed((const int &)(cStreamIndex(0, 0)));
    val->mStreamIndices.push_back_fixed((const int &)(cStreamIndex(1, 1)));
    hi->mRanges.PushByte(cPrimRange(4, 0, 0, owner, 0));
    cMeshGroupRefVec g((AllocTag()));
    g.PushByte(hi);
    DumpZPR(g, src->mDiffuseTex->GetRasterForRender(), name);
}
}}

// @ 0x0046f140
cEltDescRaw* cEltDescRaw::InitRef(int count, void* data, IObject* owner, int)
{
    mCount = count;
    mpData = data;
    mEltSize = 4;
    mEltStride = 4;
    IObject** local = &mpOwner;
    *local = owner;
    if (*local)
        (*local)->AddRef();
    return this;
}

// @ 0x0046f1b0
cSectionEntry::cSectionEntry()
    : mVertexCount(0)
{
    ScratchSlots<7>();
}

// @ 0x0046f1f0
cEltDescRaw* cEltDescRaw::InitZero()
{
    mCount = 0;
    mpData = 0;
    mEltSize = 0;
    mEltStride = 0;
    IObject** local = &mpOwner;
    *local = 0;
    if (*local)
        (*local)->AddRef();
    return this;
}

// @ 0x0046f260
rw::graphics::Raster* SP::cTextureInstance::GetRasterForRender()
{
    if (!(mFlags & kFlagLoaded))
        GetTextureManagerRetail()->StallUntilLoaded(this);
    return mRaster;
}

template <int N>
struct ZprDtorPad {
    ~ZprDtorPad() { ScratchSlots<N>(); }
};

// @ 0x0046f2a0
bool DumpZPR(cMeshGroupRefVec meshesIn, rw::graphics::Raster* texRaster, const wchar_t* fullPath)
{
    const char* kZPRTextureName = "Spore Baked Texture";
    unsigned int textureNameLen = strlen(kZPRTextureName);
    char texTag = 0x1e;
    int numPrimTris = 0;
    int blockSize;
    ZprDtorPad<11> pPadA;
    __declspec(align(4)) eastl::fixed_vector<int, 16, true> vertOffsets;
    ZprDtorPad<3> xDtor2;
    __declspec(align(4)) eastl::fixed_vector<int, 16, true> primOffsets;
    EasyString8 fullPath8;
    ScratchSlots<6>();
    StrSprintf((BasicString8*)&fullPath8, "%ls", fullPath);
    FILE* f = fopen(fullPath8.c_str(), "wb");
    if (f) {
        DumpZPR_M0(f, meshesIn, numPrimTris, vertOffsets, primOffsets);
        if (texRaster) {
            int height = texRaster->GetHeight();
            int width = texRaster->GetWidth();
            char kZPRRepeatFlag = 1;
            int numTextures = 1;
            blockSize = (textureNameLen + width * 3 * height + 0xe) * numTextures + 9;
            fwrite(&texTag, 1, 1, f);
            fwrite(&blockSize, 1, 4, f);
            fwrite(&numTextures, 1, 4, f);
            fwrite(&textureNameLen, 1, 4, f);
            fwrite(kZPRTextureName, textureNameLen, 1, f);
            fwrite(&width, 1, 4, f);
            fwrite(&height, 1, 4, f);
            fwrite(&kZPRRepeatFlag, 1, 1, f);
            fwrite(&kZPRRepeatFlag, 1, 1, f);
            int bytes = width * height * texRaster->GetDepth() / 8;
            unsigned char* pixels = new ("Editor", 0, 0, 0, 0) unsigned char[bytes];
            if (pixels) {
                if (texRaster->Extract(pixels, bytes, 0)) {
                    FILE* f2 = fopen("sporelicious.raw", "wb");
                    if (f2) {
                        for (int y = 0; y < height; y++) {
                            for (int x = 0; x < width; x++) {
                                unsigned char* px = pixels + (y * width + x) * 4;
                                unsigned char r = px[0];
                                unsigned char g = px[1];
                                unsigned char cb = px[2];
                                fwrite(&cb, 1, 1, f2);
                                fwrite(&g, 1, 1, f2);
                                fwrite(&r, 1, 1, f2);
                            }
                        }
                        fclose(f2);
                    }
                    for (int y = 0; y < height; y++) {
                        for (int x = 0; x < width; x++) {
                            unsigned char* px = pixels + (y * width + x) * 4;
                            unsigned char r = px[0];
                            unsigned char g = px[1];
                            unsigned char cb = px[2];
                            fwrite(&cb, 1, 1, f);
                            fwrite(&g, 1, 1, f);
                            fwrite(&r, 1, 1, f);
                        }
                    }
                }
            }
            if (pixels) {
                delete[] pixels;
            }
        }
        ScratchSlots<11>();
        ExportModelTriangles(f, meshesIn, numPrimTris, vertOffsets, primOffsets, false);
    }
    return true;
}

// @ 0x0046f8a0
void DumpZPR_M0(FILE* f, cMeshGroupRefVec meshesIn, int& numPrimTris,
                eastl::fixed_vector<int, 16, true>& vertOffsets,
                eastl::fixed_vector<int, 16, true>& primOffsets)
{
    int ptSemantics[2] = { 1, 8 };
    int ptTypes[2] = { 3, 2 };
    int ptNumbers[2] = { 0, 0 };
    char kZPRFormat = (char)0xaa;
    char kZPRVersion = 1;
    const char* kZPRComment = "Created by Spore Editor";
    char kZPRColorMode = 2;
    char kZPRTextureMode = 2;
    char kZPRScaleBlockType = 0x3c;
    char kZPRVerticesBlockType = 0xa;
    float kZPRDefaultScale = 1.0f;
    char kZPRNullColor = 0;
    char kZPRFF = (char)0xff;
    int kZPRNullTexIndex = -1;
    unsigned int commentLen = strlen(kZPRComment);
    fwrite(&kZPRFormat, 1, 1, f);
    fwrite(&kZPRVersion, 1, 1, f);
    fwrite(&commentLen, 1, 4, f);
    fwrite(kZPRComment, commentLen, 1, f);
    fwrite(&kZPRColorMode, 1, 1, f);
    fwrite(&kZPRTextureMode, 1, 1, f);
    fwrite(&kZPRScaleBlockType, 1, 1, f);
    int blockSize = 9;
    fwrite(&blockSize, 1, 4, f);
    fwrite(&kZPRDefaultScale, 1, 4, f);
    int numVerts = 0;
    for (int i = 0, numMeshes = meshesIn.size(); i < numMeshes; i++) {
        SP::cMeshData* mesh = meshesIn.RefAt(i);
        FUN_00733ed0(mesh);
        CreateClustersAndEdges(mesh, 1);
        vertOffsets.PushByte(numVerts);
        ScratchSlots<2>();
        numVerts += FindStream_0071de40(mesh, 1, 0, 3, 0xe)->size();
        primOffsets.PushByte(numPrimTris);
        ScratchSlots<2>();
        for (int s = 0, ns = (int)mesh->mSections.size(); s < ns; s++) {
            int formatIndices[2];
            if (FindMeshStreams((const Model *)mesh, s, 2, ptSemantics, ptNumbers, ptTypes, formatIndices)) {
                SP::cEltArrayRef* posStream = &mesh->EltArrayElts(s, formatIndices[0]);
                SP::cEltArrayRef* pUV = &mesh->EltArrayElts(s, formatIndices[1]);
                SP::cIndexArrayRef* pPosRemap = mesh->HasEltIndices(s)
                    ? &mesh->EltIndices(s, formatIndices[0]) : 0;
                SP::cIndexArrayRef* uvIdx = mesh->HasEltIndices(s)
                    ? &mesh->EltIndices(s, formatIndices[1]) : 0;
                SP::cIndexArrayRef* pIndices = mesh->VertIndices(s).null() ? 0 : &mesh->VertIndices(s);
                numPrimTris += (pIndices ? pIndices->size() : posStream->size()) / 3;
                (void)pUV;
                (void)pPosRemap;
                (void)uvIdx;
            }
        }
    }
    blockSize = numVerts * 0x13 + 5;
    fwrite(&kZPRVerticesBlockType, 1, 1, f);
    fwrite(&blockSize, 1, 4, f);
    for (int i = 0, numMeshes = meshesIn.size(); i < numMeshes; i++) {
        SP::cMeshData* mesh = meshesIn.RefAt(i);
        ScratchSlots<8>();
        SP::cEltArrayRef* positions = FindStream_0071de40(mesh, 1, 0, 3, 0xe);
        for (int j = 0, n = positions->size(); j < n; j++) {
            fwrite(positions->mData + positions->mEltStride * j, 1, 0xc, f);
            fwrite(&kZPRNullColor, 1, 1, f);
            fwrite(&kZPRNullColor, 1, 1, f);
            fwrite(&kZPRNullColor, 1, 1, f);
            fwrite(&kZPRNullTexIndex, 1, 4, f);
        }
    }
    (void)kZPRFF;
}

// @ 0x0046ff00
static inline uint32_t ZprReadIndex(const SP::cIndexArrayRef* r, uint32_t i)
{
    return *(unsigned int*)(r->mData + r->mEltStride * i) & kIndexMask[r->mEltSize];
}

void ExportModelTriangles(FILE* file, cMeshGroupRefVec models, const int& triangleCount,
                          const eastl::fixed_vector<int, 16, true>& vertexBase,
                          const eastl::fixed_vector<int, 16, true>& triangleBase, bool perModelID)
{
    int pSem[2] = { 1, 8 };
    int ptFmt[2] = { 3, 2 };
    int streamUsage[2] = { 0, 0 };
    char triId = 0x14;
    char zero = 0;
    char kEnd = 0x28;
    char uvChunk = 0x32;
    int modelID = 0;

    int chunkSize = triangleCount * 0x13 + 5;
    fwrite(&triId, 1, 1, file);
    fwrite(&chunkSize, 1, 4, file);

    for (int mIdx = 0, numModels = models.size(); mIdx < numModels; mIdx++) {
        SP::cMeshData* obj = models.RefAt(mIdx);
        for (int si = 0, nMeshes = (int)obj->mSections.size(); si < nMeshes; si++) {
            int fmtIdx[2];
            if (FindMeshStreams((const Model *)obj, si, 2, pSem, streamUsage, ptFmt, fmtIdx)) {
                const SP::cEltArrayRef* positions = &obj->EltArrayElts(si, fmtIdx[0]);
                const SP::cEltArrayRef* uvs = &obj->EltArrayElts(si, fmtIdx[1]);
                SP::cIndexArrayRef* pPosRemap = obj->HasEltIndices(si)
                    ? &obj->EltIndices(si, fmtIdx[0]) : 0;
                SP::cIndexArrayRef* uvIdx = obj->HasEltIndices(si)
                    ? &obj->EltIndices(si, fmtIdx[1]) : 0;
                SP::cIndexArrayRef* pIndices = obj->VertIndices(si).null() ? 0 : &obj->VertIndices(si);
                int numTris = (pIndices ? pIndices->size() : positions->size()) / 3;
                uint32_t next = 0;
                for (int t = 0; t < numTris; t++) {
                    uint32_t v0 = next++, b = next++, v2 = next++;
                    if (pIndices) { v0 = ZprReadIndex(pIndices, v0); b = ZprReadIndex(pIndices, b); v2 = ZprReadIndex(pIndices, v2); }
                    if (pPosRemap) { v0 = ZprReadIndex(pPosRemap, v0); b = ZprReadIndex(pPosRemap, b); v2 = ZprReadIndex(pPosRemap, v2); }
                    v0 += vertexBase[mIdx];
                    b += vertexBase[mIdx];
                    v2 += vertexBase[mIdx];
                    int tri = t + triangleBase[mIdx];
                    fwrite(&v0, 1, 4, file);
                    fwrite(&b, 1, 4, file);
                    fwrite(&v2, 1, 4, file);
                    fwrite(&zero, 1, 1, file);
                    fwrite(&zero, 1, 1, file);
                    fwrite(&zero, 1, 1, file);
                    fwrite(&tri, 1, 4, file);
                }
                (void)uvs;
                (void)uvIdx;
            }
        }
    }

    chunkSize = 5;
    fwrite(&kEnd, 1, 1, file);
    fwrite(&chunkSize, 1, 4, file);

    chunkSize = triangleCount * 0x1c + 5;
    fwrite(&uvChunk, 1, 1, file);
    fwrite(&chunkSize, 1, 4, file);

    for (int mIdx = 0, numModels = models.size(); mIdx < numModels; mIdx++) {
        SP::cMeshData* obj = models.RefAt(mIdx);
        if (perModelID)
            modelID = mIdx;
        for (int si = 0, nMeshes = (int)obj->mSections.size(); si < nMeshes; si++) {
            int fmtIdx[2];
            if (FindMeshStreams((const Model *)obj, si, 2, pSem, streamUsage, ptFmt, fmtIdx)) {
                const SP::cEltArrayRef* positions = &obj->EltArrayElts(si, fmtIdx[0]);
                const SP::cEltArrayRef* uvs = &obj->EltArrayElts(si, fmtIdx[1]);
                SP::cIndexArrayRef* pPosRemap = obj->HasEltIndices(si)
                    ? &obj->EltIndices(si, fmtIdx[0]) : 0;
                SP::cIndexArrayRef* uvIdx = obj->HasEltIndices(si)
                    ? &obj->EltIndices(si, fmtIdx[1]) : 0;
                SP::cIndexArrayRef* pIndices = obj->VertIndices(si).null() ? 0 : &obj->VertIndices(si);
                int numTris = (pIndices ? pIndices->size() : uvs->size()) / 3;
                uint32_t next = 0;
                for (int iTri = 0; iTri < numTris; iTri++) {
                    uint32_t x0 = next++, vb = next++, v2 = next++;
                    if (pIndices) { x0 = ZprReadIndex(pIndices, x0); vb = ZprReadIndex(pIndices, vb); v2 = ZprReadIndex(pIndices, v2); }
                    if (uvIdx) { x0 = ZprReadIndex(uvIdx, x0); vb = ZprReadIndex(uvIdx, vb); v2 = ZprReadIndex(uvIdx, v2); }
                    cSPVector2 t0 = *(const cSPVector2*)(*uvs)[x0];
                    cSPVector2 uvB = *(const cSPVector2*)(*uvs)[vb];
                    cSPVector2 uv2 = *(const cSPVector2*)(*uvs)[v2];
                    fwrite(&modelID, 1, 4, file);
                    fwrite(&t0.x, 1, 4, file);
                    fwrite(&uvB.x, 1, 4, file);
                    fwrite(&uv2.x, 1, 4, file);
                    fwrite(&t0.y, 1, 4, file);
                    fwrite(&uvB.y, 1, 4, file);
                    fwrite(&uv2.y, 1, 4, file);
                }
                ScratchSlots<8>();
                (void)positions;
                (void)pPosRemap;
            }
        }
    }
    fclose(file);
}

// @ 0x00470bd0
struct cBoundRange {
    cSPBoundingBox* mp;
    int mCount;
    float mBest;
};

static inline float& Vec3Idx(cSPVector3& v, int i) { return (&v.x)[i]; }

Vec2Copy* ComputeBoundsHeightSlice(Vec2Copy* out, cSPBoundingBox* a, int na, cSPBoundingBox* b, int nb, float z)
{
    if (a == 0 || b == 0) {
        out->x = kDefaultBoundX;
        out->y = kDefaultBoundY;
        return out;
    }
    Vec2Copy result;
    result.x = kDefaultBoundX;
    result.y = kDefaultBoundY;
    float eps = kBoundEpsilon;

    {
        cBoundRange ra;
        ra.mp = a;
        ra.mCount = na;
        ra.mBest = g_zero;
        for (int i = 0; i < ra.mCount; i++) {
            if (Vec3Idx(ra.mp[i].mMax, 2) > g_zero) {
                float d;
                {
                    Vec4Box v(Vec3Idx(ra.mp[i].mMax, 0), Vec3Idx(ra.mp[i].mMax, 1), -Vec3Idx(ra.mp[i].mMin, 0), -Vec3Idx(ra.mp[i].mMin, 1));
                    ScratchSlots<2>();
                    d = MaxVec4Component(&v);
                }
                if (z - eps >= Vec3Idx(ra.mp[i].mMin, 2) && Vec3Idx(ra.mp[i].mMax, 2) >= z + eps && d > ra.mBest)
                    ra.mBest = d;
            }
        }
        result[0] = ra.mBest;
    }

    {
        cBoundRange rb;
        rb.mp = b;
        rb.mCount = nb;
        rb.mBest = g_zero;
        for (int j = 0; j < rb.mCount; j++) {
            if (Vec3Idx(rb.mp[j].mMax, 2) > g_zero) {
                float d;
                {
                    Vec4Box v(Vec3Idx(rb.mp[j].mMax, 0), Vec3Idx(rb.mp[j].mMax, 1), -Vec3Idx(rb.mp[j].mMin, 0), -Vec3Idx(rb.mp[j].mMin, 1));
                    ScratchSlots<2>();
                    d = MaxVec4Component(&v);
                }
                if (Vec3Idx(b[j].mMax, 2) >= z && d > rb.mBest)
                    rb.mBest = d;
            }
        }
        result[1] = rb.mBest;
    }
    out->x = result.x;
    out->y = result.y;
    return out;
}

// @ 0x00470f20
float MaxVec4Component(Vec4Box* p)
{
    float l = MaxVec4Pair(p, 0, 1);
    float r = MaxVec4Pair(p, 2, 3);
    return MaxFloatVal(l, r);
}

namespace SP { namespace EditorUtils {
inline float& V2At(Vec2F& v, int i) { return (&v.x)[i]; }
struct V2Less { V2Less() {} };
void SortV2(cSPVector2* first, cSPVector2* last, V2Less pred); // 0x00478620
template <typename T> inline T EastlMin(T a, T b) { return (a < b) ? a : b; }
template <typename T> inline const T& EastlMax(const T& a, const T& b) { return (a < b) ? b : a; }
template <typename It, typename Pred>
inline void EastlSort(It first, It last, Pred pred) { SortV2(first, last, pred); }
inline bool GetBoolProp(const SP::cPropertyList* p, uint32_t id, bool& out)
{
    const EA::Variant* prop;
    if (p != 0 && p->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeBool) {
        out = *prop->GetBool();
        return true;
    }
    return false;
}
inline bool GetIntProp(const SP::cPropertyList* p, uint32_t id, int& out)
{
    const EA::Variant* prop;
    if (p != 0 && p->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeInt32) {
        out = *prop->GetInt();
        return true;
    }
    return false;
}
inline void ComputeSlice(cSPVector2* out, const eastl::fixed_vector<cSPBoundingBox, 64, true>& filtered, cSPBoundingBox* boxes, int count, float z)
{
    int na = (int)filtered.size();
    ScratchSlots<2>();
    ComputeBoundsHeightSlice((Vec2Copy*)out, filtered.mpBegin, na, boxes, count, z);
}

// @ 0x00471000
void AddInitialBoundInfo(uint64_t* ids, cSPBoundingBox* boxes, int count, int modelType, SP::cPropertyList* pl)
{
    (void)modelType;
    if (boxes == 0 || pl == 0)
        return;

    cSPBoundingBox a;
    a.MakeEmpty();
    for (int i = 0; i < count; i++)
        a.AddBoundingBox(boxes[i]);

    pl->SetProperty(0xf9efba, EA::Variant(a));

    float n = VectorLength(Vec3_MaxVec(&(Vec3Copy()), &(Vec3Copy(-*(const Vec3Copy*)&a.mMin)), (const Vec3Copy*)&a.mMax));

    pl->SetProperty(0xf9efb9, EA::Variant(n));
    pl->SetProperty(0x254cf97, EA::Variant(V3At(a.mMax, 2)));

    ScratchSlots<10>();
    __declspec(align(4)) eastl::fixed_vector<cSPBoundingBox, 64, true> p;
    for (int i = 0; i < count && ids != 0; i++) {
        uint32_t s = (uint32_t)(ids[i] & 0xffffffff);
        uint32_t f = (uint32_t)(ids[i] >> 32);
        cPropListRef q;
        if (s != 0 && f != 0) {
            if (SP::PropertyManager()->GetPropertyList(s, f, q.Reset())) {
                bool b = true;
                EA::ResourceMan::Key h;
                (void)h;
                GetBoolProp(q.mp, 0x4bf2278, b);
                if (b)
                    p.PushByte(boxes[i]);
            }
        }
        ScratchSlots<4>();
    }

    float v36 = g_zero;
    float w = g_zero;
    int u = 0;
    float* h = 0;
    if (!SP::GetPropertyAsFloatArray(pl, 0x4c6df19, &u, &h)) {
        v36 = n;
        w = n;
    }
    __declspec(align(4)) eastl::fixed_vector<cSPVector2, 8, true> x;
    for (int k = 0; k < u; k++) {
        float d = h[k] * V3At(a.mMax, 2);
        cSPVector2 l;
        ComputeSlice(&l, p, boxes, count, d);
        if (V2At(l, 0) > g_zero)
            x.PushByte(l);
        w = V2At(l, 1);
    }
    if (x.size() > 0) {
        int n = 1;
        GetIntProp(pl, 0x52d8d4a, n);
        EastlSort(x.begin(), x.end(), V2Less());
        v36 = g_zero;
        int cnt = 0;
        int v4 = (int)x.size();
        int v17 = 0;
        int g = EastlMin(v4, n);
        for (; v17 < g; ++v17, ++cnt) {
            v36 += V2At(x[v17], 0);
        }
        v36 = v36 / (float)EastlMax(cnt, 1);
    }
    if (v36 == 0.0f)
        v36 = kFloatThird;
    pl->SetProperty(0x254cf89, EA::Variant(v36));
    pl->SetProperty(0x254cf8f, EA::Variant(w));
}
}}

// @ 0x00471830
void AddInitialBoundInfoFromCreature(cRetailRuntimeCreature* creature, SP::cPropertyList* pl)
{
    if (creature == 0)
        return;
    cRetailCreatureBlock* data = creature->mBlocks.mpBegin;
    cBlocksVectorCopy* vp = &creature->mBlocks;
    int n = vp->size();
    eastl::fixed_vector<cSPBoundingBox, 64, true> boxes;
    eastl::fixed_vector<uint64_t, 64, true> ids;
    boxes.reserve(n);
    ids.reserve(n);
    for (int i = 0; i < n; i++) {
        cSPTransform xf;
        xf.SetScale(data[i].mScale);
        xf.SetRotation(data[i].mRotation);
        xf.SetTranslation(data[i].mTranslation);
        cSPBoundingBox box(data[i].mBoundsMin, data[i].mBoundsMax);
        if (box.IsEmpty())
            box.MakeCube(*(const cSPVector3*)&kZeroVec3, kDefaultBoundRadius);
        box.Transform(xf);
        boxes.PushByte(box);
        ids.PushByte(((uint64_t)data[i].mRetailTail[1] << 32) | data[i].mRetailTail[2]);
    }
    SP::EditorUtils::AddInitialBoundInfo(ids.mpBegin, boxes.begin(), n,
                                         ((cSerializedModelRetail*)&creature->mModel)->mModelType, pl);
}

inline int GetResModelType(SP::cEditorResource* r) { int t = (int)r->mModel.mModelType; return t; }
// @ 0x00471b50
namespace SP { namespace EditorUtils {
void AddInitialBoundInfo(SP::cEditorResource* pResource, SP::cPropertyList* pList)
{
    if (pResource == 0)
        return;
    eastl::fixed_vector<uint64_t, 64, true> keys;
    __declspec(align(4)) eastl::fixed_vector<cSPBoundingBox, 64, true, sp_vector_allocator> boxes;
    int count = (int)RetailEditorBlocks(pResource).size();
    keys.reserve(count);
    boxes.reserve(count);
    for (int i = 0; i < count; ++i) {
        SP::cSerializedEditorBlock& e = RetailEditorBlocks(pResource)[i];
        cSPTransform xf;
        xf.SetTranslation(e.mPosition);
        xf.SetScale(e.mUniformScale);
        Mat3F hidden;
        cSPMatrix3 rot = *(const cSPMatrix3*)CopyRangeRet(&hidden, &e.mUserOrientation, &e.mBaseOrientation);
        xf.SetRotation(rot);

        cSPBoundingBox box;
        box.MakeEmpty();
        GetBoundQueryService()->GetPartBounds(e.mInstance, e.mGroup, e.mHandlePositions, e.mNumHandles,
                                              &box.mMin, &box.mMax);
        if (box.IsEmpty())
            box.MakeCube(*(const cSPVector3*)&kZeroVec3, kDefaultBoundRadius);
        box.Transform(xf);
        boxes.PushByte(box);
        keys.PushByte(((uint64_t)e.mGroup << 32) | (uint64_t)e.mInstance);
    }
    SP::EditorUtils::AddInitialBoundInfo(keys.mpBegin, boxes.begin(), count, GetResModelType(pResource), pList);
}
}}

inline float& Vec3At(cSPVector3& v, int i) { return (&v.x)[i]; }

// @ 0x00471ec0
cSPBoundingBox* ComputeEditorResourceBounds(cSPBoundingBox* outBox, SP::cEditorResource* res, float* outVolume)
{
    cSPBoundingBox box;
    {
        eastl::vector<SP::cSerializedEditorBlock, eastl::sp_vector_allocator>* blocks = &RetailEditorBlocks(res);
        box.MakeEmpty();
        if (outVolume != 0)
            *outVolume = 0.0f;
        {
            int i = 0;
            int count = (int)blocks->size();
            for (; i < count; ++i) {
                SP::cSerializedEditorBlock e((*blocks)[i]);
                {
                    cSPBoundingBox b;
                    b.MakeEmpty();
                    bool ok = GetBoundQueryService()->GetPartBounds(e.mInstance, e.mGroup, e.mHandlePositions, e.mNumHandles,
                                                                  &b.mMin, &b.mMax);
                    if (ok) {
                        cSPTransform xf;
                        {
                            float d0, d1, d2;
                            xf.SetTranslation(e.mPosition);
                            {
                                Mat3F mat;
                                cSPMatrix3* q = (cSPMatrix3*)CopyRangeRet(&mat, &e.mUserOrientation, &e.mBaseOrientation);
                                cSPMatrix3 rot;
                                rot = *q;
                                xf.SetRotation(rot);
                            }
                            xf.SetScale(e.mUniformScale);
                            b.Transform(xf);
                            ScratchSlots<36>();
                            box.AddBoundingBox(b);
                            if (outVolume != 0) {
                                d0 = AbsFloat(Vec3At(b.mMax, 0) - Vec3At(b.mMin, 0));
                                d1 = AbsFloat(Vec3At(b.mMax, 1) - Vec3At(b.mMin, 1));
                                d2 = AbsFloat(Vec3At(b.mMax, 2) - Vec3At(b.mMin, 2));
                                *outVolume = d0 * d1 * d2 + *outVolume;
                            }
                        }
                    }
                }
            }
        }
    }
    *outBox = box;
    return outBox;
}

struct Mat3Field : public Mat3Assign {};
struct cSerializedBlockPOD {
    unsigned int mGroup;
    unsigned int mInstance;
    unsigned int mParentIndex;
    unsigned int mSymmetricIndex;
    float mUniformScale;
    Vec3F mPosition;
    Vec3F mPinningDirection;
    Vec3F mPinningOrigin;
    Mat3Field mBaseOrientation;
    Mat3Field mUserOrientation;
    unsigned char mIsSnapped;
    unsigned char m_RESERVED1;
    unsigned char m_RESERVED2;
    unsigned char m_RESERVED3;
    unsigned int mLimbType;
    float mMuscleScale;
    float mBaseJointScale;
    unsigned int mNumHandles;
    Float8 mHandlePositions;
    UInt8 mHandleAnimations;
    unsigned int mNumPaintRegions;
    Int8 mPaintRegions;
    UInt8 mPaintIDs;
    Vec3F mPaintColor1s[8];
    Vec3F mPaintColor2s[8];
    cSerializedBlockPOD(const cSerializedBlockPOD&);
};
inline void CopyColorArrayPOD(Vec3F* d, const Vec3F* s, int n)
{
    while (--n >= 0) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
        ++d;
        ++s;
    }
}

// @ 0x004721e0
cSerializedBlockPOD::cSerializedBlockPOD(const cSerializedBlockPOD& o)
{
    mGroup = o.mGroup;
    mInstance = o.mInstance;
    mParentIndex = o.mParentIndex;
    mSymmetricIndex = o.mSymmetricIndex;
    mUniformScale = o.mUniformScale;
    CopyVec3Fields(&mPosition, &o.mPosition);
    CopyVec3Fields(&mPinningDirection, &o.mPinningDirection);
    CopyVec3Fields(&mPinningOrigin, &o.mPinningOrigin);
    ScratchSlots<9>();
    mBaseOrientation = o.mBaseOrientation;
    ScratchSlots<9>();
    mUserOrientation = o.mUserOrientation;
    mIsSnapped = o.mIsSnapped;
    m_RESERVED1 = o.m_RESERVED1;
    m_RESERVED2 = o.m_RESERVED2;
    m_RESERVED3 = o.m_RESERVED3;
    mLimbType = o.mLimbType;
    mMuscleScale = o.mMuscleScale;
    mBaseJointScale = o.mBaseJointScale;
    mNumHandles = o.mNumHandles;
    mHandlePositions = o.mHandlePositions;
    mHandleAnimations = o.mHandleAnimations;
    mNumPaintRegions = o.mNumPaintRegions;
    mPaintRegions = o.mPaintRegions;
    mPaintIDs = o.mPaintIDs;
    CopyColorArrayPOD(mPaintColor1s, o.mPaintColor1s, 8);
    CopyColorArrayPOD(mPaintColor2s, o.mPaintColor2s, 8);
}

// @ 0x00472520
RefHolderA::~RefHolderA()
{
    ScratchSlots<3>();
    if (p)
        p->Release();
}

// @ 0x00472540
RefHolderB::~RefHolderB()
{
    ScratchSlots<3>();
    if (p)
        p->Release();
}

// @ 0x00472640
unsigned char* SP::cEltArrayRef::operator[](int i)
{
    return i * mEltStride + mData;
}

// @ 0x00472660
ShaderDataInit* __fastcall InitShaderData218(ShaderDataInit* p)
{
    p->vt = kRefCountBaseVtbl;
    p->a = 0x218;
    p->b = 1;
    p->self = 0;
    p->vt = kRefCountBaseVtbl;
    p->self = p ? (void*)((char*)p + 0xc) : 0;
    return p;
}

// @ 0x004726d0
ShaderDataInit* __fastcall InitShaderData238(ShaderDataInit* p)
{
    p->vt = kRefCountBaseVtbl;
    p->a = 0x238;
    p->b = 1;
    p->self = 0;
    p->vt = kRefCountBaseVtbl;
    p->self = p ? (void*)((char*)p + 0xc) : 0;
    return p;
}

inline SP::cEltArrayRef::cEltArrayRef(int n, void* data, int size, EA::COM::IRefCount* rc, bool)
    : mNumElts(n), mData((unsigned char*)data), mEltSize((unsigned short)size), mEltStride((unsigned short)size), mDataRC(rc) {}

// @ 0x00472860
IntVecObj::IntVecObj()
{
    int dummy;
    (void)dummy;
    cObjBase::mVtbl = (void*)kIntVecObjVtbl;
    cRefCountedBase::mVtbl = (void*)kIntVecRefVtbl;
    mVec.Init();
    mField20 = 0;
}

// @ 0x004728e0
SP::cEltArrayRef IntVecObj::GetView()
{
    int* pBegin = mVec.mpBegin;
    return SP::cEltArrayRef(mVec.size(), pBegin, 4, (EA::COM::IRefCount*)this, false);
}

// @ 0x00472990
FixedVecInt1::FixedVecInt1(int n, const int& value)
{
    ScratchSlots<0x12>();
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    mUnknown14 = 0;
    mpBegin = mBuffer;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
    ResizeFill(n, value);
}

// @ 0x00472a00
ShaderDataInit* __fastcall InitShaderData21e(ShaderDataInit* p)
{
    p->vt = kRefCountBaseVtbl;
    p->a = 0x21e;
    p->b = 0x10;
    p->self = 0;
    p->vt = kRefCountBaseVtbl;
    p->self = p ? (void*)((char*)p + 0xc) : 0;
    return p;
}

// @ 0x00472b00
// Byte-exact lift from match/slices/s00472b00/s00472b00.cpp.
void __fastcall ExtDestroy_00402420(void* obj);      // 0x00402420

struct ExtRef_00472b00 {
    void* p;
    ExtRef_00472b00* Reset();
};

ExtRef_00472b00* ExtRef_00472b00::Reset()
{
    if (p) {
        void* o = p;
        p = 0;
        ExtDestroy_00402420(o);
    }
    return this;
}

// @ 0x00473140
CharVec::CharVec(const CharVec& x)
{
    ScratchSlots<17>();
    const uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
    mpBegin = n ? (char*)EASTL_Allocate(&mAllocatorSlot, n, 1, 0) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = UninitCopyChar(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x00473270
template void RefCountVector<CountedRef, 4>::resize(uint32_t);

inline void DestructExportBlocks(cRetailExportCreatureBlock* first, cRetailExportCreatureBlock* last)
{
    ScratchSlots<2>();
    for (; first < last; ++first)
        first->~cRetailExportCreatureBlock();
}

// @ 0x00473300
cExportBlockVector::~cExportBlockVector()
{
    DestructExportBlocks(mpBegin, mpEnd);
    ScratchSlots<3>();
    DoFreeSelf();
}

// 0x00473370: not byte-exact; the byte-exact version is the lifted one in match/slices/s00473370/s00473370.cpp
void cExportBlockVector::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        cRetailExportCreatureBlock v;
        DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), v);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// Byte-exact lift from match/slices/s00473370/s00473370.cpp.
struct Counted { int Release(); };
struct C_00475880 { int FUN_00475880(); };
struct C_00475da0 { int FUN_00475da0(unsigned int, unsigned int); };
struct D_00478e00 { void FUN_00478e00(int, int, int); };
#pragma pack(push, 1)
struct Fr0_00473370 {
    int dead0[10];
    int v_l716;
    int dead1[2];
    int v_l704;
    int v_l700;
    int v_l696;
    int dead2[5];
    int v_l672[166];
    int v_l8;
};
#pragma pack(pop)

struct D_00473370 { void FUN_00473370(int a4); };
// @ 0x00473370
void D_00473370::FUN_00473370(int a4)
{
    Fr0_00473370 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 668)) {
        fb.v_l704 = ((C_00475880*)(int)&fb.v_l672)->FUN_00475880();
        fb.v_l700 = (int)(int)(a4 - (int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 668));
        fb.v_l696 = (int)(int)*(int*)((char*)(int)this + 4);
        ((D_00478e00*)(int)this)->FUN_00478e00((unsigned int)fb.v_l696, (unsigned int)fb.v_l700, (unsigned int)fb.v_l704);
        fb.v_l716 = (int)&fb.v_l8;
        if ((int)*(int*)(char*)fb.v_l716 != 0) {
            ((Counted*)*(int*)(char*)fb.v_l716)->Release();
        }
    } else {
        ((C_00475da0*)(int)this)->FUN_00475da0((unsigned int)(int)(a4 * 668 + (int)*(int*)(char*)(int)this), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}

// Globals this file owns
extern "C" unsigned char g_015d3e8c_s00460d40[4] = {0};   // 0x015d3e8c
extern "C" unsigned char g_015d3e90_s00460d40[4] = {0};   // 0x015d3e90
extern "C" unsigned char g_015d3e94_s00460d40[4] = {0};   // 0x015d3e94

// ---- Definitions elsewhere in src/game that this file knows by other names ----
struct SharedPtr { SharedPtr& Assign(SP::cJob* job); };
typedef Resource_s0040_4660::ThreadedObject_s0040_4660 ThreadedRefCounted;
struct TransformVec_s0041e090 { void clearDtors(); void resize(unsigned int n); };
typedef TransformVec_s0041e090 TransformStorage;
struct Item20Vec { void PushByte(cPrimRange const& value); };
struct Vector48_s0042_8130;
void __fastcall Vector48_Free(Vector48_s0042_8130* v);
struct BoundsBox { void Add(BoundsBox const& o); };
namespace SP { struct cSPEditorBlock_s0044_8380 { void InitDeformAnimationsA(); }; }
struct V3u;
struct BoundingBox { void Reset(); void SetCenterRadius(V3u const& center, float radius); };
struct XForm2 { void Apply(float const* m); };
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, unsigned int id, bool& result);
struct EffectObject_0077d710 { EffectObject_0077d710(); };
struct GfxConst { int InsertResource(unsigned int slot, unsigned int res); };
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct R004748c0 { void F(); };
struct TripleVector_004e19a0 { void F(); };
struct Pod12;
template <class T, int N> struct vector { unsigned int size() const; };
template <class T, int N> struct vector_s0047_3e40 { unsigned int size() const; void resize(unsigned int n, T const& value); };
struct Elem29c_s00475da0;
struct Vec29_s00475da0 { Elem29c_s00475da0* erase(Elem29c_s00475da0* first, Elem29c_s00475da0* last); };
namespace SP { class cTextureManager; class cIGraphicsSystem; class cIJobManager; class cJob;
cTextureManager* TextureManager(); cIGraphicsSystem* GraphicsSystem(); cIJobManager* GetJobManager();
void OrthonormalizeMatrix(rw::math::fpu::Matrix33Template<float, 0>& m); }
struct HandlerFunctor_00475650 { void SetCallback(int job); };
struct cSkinnerSource_s0052_5360;
struct cSkinnerResult_s0052_5360;
struct cSkinnerBuilder { void BuildMeshes(cSkinnerSource_s0052_5360* src, cSkinnerResult_s0052_5360** out); };
struct TrivialVector { ~TrivialVector(); };
template <int N> struct FixedVector { FixedVector(); };
__declspec(noinline) inline ObjectRef& ObjectRef::Reset() { return (ObjectRef&)*((OwnPtrV1&)*this).Reset(); }
__declspec(noinline) inline cPropListRef& cPropListRef::Reset() { return (cPropListRef&)*((OwnPtrV1&)*this).Reset(); }
__declspec(noinline) inline cPropListRefP& cPropListRefP::Reset() { return (cPropListRefP&)*((OwnPtrV1&)*this).Reset(); }
__declspec(noinline) inline JobRef& JobRef::operator=(SP::cJob* j) { ((SharedPtr&)*this).Assign(j); return *this; }
namespace BM {
__declspec(noinline) inline HandlerFunctor_00475650** JobRef::Reset() { return &(HandlerFunctor_00475650*&)*((::JobRef&)*this).Reset(); }
}
__declspec(noinline) inline cEditorJob** cEditorJobPtr::Reset() { return &(cEditorJob*&)*((::JobRef&)*this).Reset(); }
__declspec(noinline) inline void cThreadedRefObj::Release() { ((ThreadedRefCounted&)*this).ThreadedRefCounted::Release(); }
__declspec(noinline) inline void cThreadedJobInit::Release() { ((ThreadedRefCounted&)*this).ThreadedRefCounted::Release(); }
__declspec(noinline) inline void cThreadedJobObj::Release() { ((ThreadedRefCounted&)*this).ThreadedRefCounted::Release(); }
__declspec(noinline) inline void cEditorSkinObj::Release() { ((ThreadedRefCounted&)*this).ThreadedRefCounted::Release(); }
namespace BM {
__declspec(noinline) inline void ThreadedObject::Release() { ((::ThreadedRefCounted&)*this).::ThreadedRefCounted::Release(); }
}
__declspec(noinline) inline void cAtomicObj::Release() { ((AtomicRefCounted&)*this).Release(); }
__declspec(noinline) inline void __fastcall ExtDestroy_00402420(void* obj) { ((AtomicRefCounted*)obj)->Release(); }
__declspec(noinline) inline int cCountedModel::Release() { return ((Counted&)*this).Release(); }
__declspec(noinline) inline void CtrlObj::Release() { ((EA::RefCountTemplate<int>&)*this).Release(); }
__declspec(noinline) inline void CtrlHolder::Release() { ((EA::RefCountTemplate<int>&)*this).Release(); }
__declspec(noinline) inline void cEditorModelRefCount::Release() { ((EA::RefCountTemplate<int>&)*this).Release(); }
__declspec(noinline) inline cBBoxVec::~cBBoxVec() { ((FixedVec1536&)*this).~FixedVec1536(); }
__declspec(noinline) inline void cBBoxVec::Init() { ((FixedVec1536&)*this).Init(); }
__declspec(noinline) inline void cBBoxVec::PushByte(const cSPBoundingBox& b) { ((FixedVec1536&)*this).push_back((Elem24 const&)b); }
__declspec(noinline) inline void cTransformVec::Free() { ((TransformStorage&)*this).clearDtors(); }
__declspec(noinline) inline void cTransformVec::resize(unsigned int n) { ((TransformStorage&)*this).resize(n); }
__declspec(noinline) inline cMeshGroupRefVec::cMeshGroupRefVec(const cMeshGroupRefVec& o) { new (this) RefVector(((RefVector const&)o)); }
__declspec(noinline) inline cMeshGroupRefVec::~cMeshGroupRefVec() { ((RefVector&)*this).~RefVector(); }
__declspec(noinline) inline void cMeshGroupRefVec::PushByte(const cMeshGroupRef& r) { ((RefVector&)*this).push_back((Ref const&)r); }
__declspec(noinline) inline cMeshGroupList::~cMeshGroupList() { ((RefVector&)*this).~RefVector(); }
__declspec(noinline) inline MeshDataRefVec::~MeshDataRefVec() { ((RefVector&)*this).~RefVector(); }
__declspec(noinline) inline cModelIdVec::~cModelIdVec() { ((RefVector&)*this).~RefVector(); }
__declspec(noinline) inline cFixedVecInt::~cFixedVecInt() { ((TrivialVector&)*this).~TrivialVector(); }
__declspec(noinline) inline void cPrimRangeVec::PushByte(const cPrimRange& r) { ((Item20Vec&)*this).PushByte(r); }
__declspec(noinline) inline void __fastcall Free_425990(void* p) { ((mig_s00425240::ObjectVector*)p)->Free(); }
__declspec(noinline) inline void cFixedVecMatrix43::DoFree() { Vector48_Free(&((Vector48_s0042_8130&)*this)); }
__declspec(noinline) inline int UploadVec12::count() const { return ((vector<Pod12, 4> const&)*this).size(); }
__declspec(noinline) inline int UploadVecPairIF::count() const { return ((vector_s0047_3e40<PairIF, 4> const&)*this).size(); }
__declspec(noinline) inline int UploadVec16::count() const { return ((vector_s0047_3e40<Elem16, 4> const&)*this).size(); }
__declspec(noinline) inline int UploadVecU32::count() const { return ((vector_s0047_3e40<unsigned int, 4> const&)*this).size(); }
__declspec(noinline) inline int UploadVecPairFF::count() const { return ((vector_s0047_3e40<PairIF, 4> const&)*this).size(); }
namespace BM {
__declspec(noinline) inline void VecU32::resize(unsigned int n, const uint32_t& value) { ((::vector_s0047_3e40<unsigned int, 4>&)*this).resize(n, (unsigned int const&)value); }
}
__declspec(noinline) inline void cExportBlockVector::erase(cRetailExportCreatureBlock* first, cRetailExportCreatureBlock* last) { ((Vec29_s00475da0&)*this).erase(&(Elem29c_s00475da0&)*first, &(Elem29c_s00475da0&)*last); }
__declspec(noinline) inline void cBlockVecRaw::Destroy() { ((cExportBlockVector&)*this).~cExportBlockVector(); }
__declspec(noinline) inline void cSPBoundingBox::AddBoundingBox(const cSPBoundingBox& o) { ((BoundsBox&)*this).Add(((BoundsBox const&)o)); }
__declspec(noinline) inline void cSPBoundingBox::MakeEmpty() { ((BoundingBox&)*this).Reset(); }
__declspec(noinline) inline void cSPBoundingBox::MakeCube(const cSPVector3& center, float radius) { ((BoundingBox&)*this).SetCenterRadius(((V3u const&)center), radius); }
__declspec(noinline) inline void cEditorTransform::PreRotateBy(const cSPMatrix3& m) { ((XForm2&)*this).Apply(&((float const&)m)); }
__declspec(noinline) inline void cRetailEditorBlock::InitNonDeformAnimations() { ((SP::cSPEditorBlock_s0044_8380&)*this).InitDeformAnimationsA(); }
namespace SP {
__declspec(noinline) inline void cSPEditorBlock_s004a_c610::InitDeformAnimationsA() { ((::SP::cSPEditorBlock_s0044_8380&)*this).InitDeformAnimationsA(); }
}
__declspec(noinline) inline bool GetBoolProperty_s00dd_85c0(SP::cPropertyList* list, uint32_t id, bool* out) { return GetBoolProperty_s00dd_85c0(&((cPropertyList_s00dd_85c0&)*list), id, *out); }
__declspec(noinline) inline cShaderResObj::cShaderResObj() { new (this) EffectObject_0077d710; }
__declspec(noinline) inline void cShaderResObj::InsertResource(int slot, int res) { ((GfxConst&)*this).InsertResource(slot, res); }
__declspec(noinline) inline void cShaderResObj::SetSlotU0(int slot, char v) { ((ShaderState&)*this).setSlotU0(slot, v); }
__declspec(noinline) inline void cShaderResObj::SetSlotU1(int slot, char v) { ((ShaderState&)*this).setSlotU1(slot, v); }
__declspec(noinline) inline void cShaderResObj::SetSlotV0(int slot, char v) { ((ShaderState&)*this).setSlotV0(slot, v); }
__declspec(noinline) inline void cShaderResObj::SetSlotV1(int slot, int v) { ((ShaderState&)*this).setSlotV1(slot, char(v)); }
__declspec(noinline) inline cShaderData218::cShaderData218() { InitShaderData218(&((ShaderDataInit&)*this)); }
__declspec(noinline) inline cShaderData238::cShaderData238() { InitShaderData238(&((ShaderDataInit&)*this)); }
__declspec(noinline) inline cTextureManagerRetail* GetTextureManagerRetail() { return &(cTextureManagerRetail&)*SP::TextureManager(); }
__declspec(noinline) inline cTexResMgrRetail* GetTexResMgr() { return &(cTexResMgrRetail&)*SP::TextureManager(); }
__declspec(noinline) inline cTexIdMgrRetail* GetTexIdMgrRetail() { return &(cTexIdMgrRetail&)*SP::GraphicsSystem(); }
__declspec(noinline) inline cJobManagerRetail* GetJobManagerRetail() { return &(cJobManagerRetail&)*SP::GetJobManager(); }
namespace BM {
__declspec(noinline) inline IJobManager* GetJobManager() { return &(IJobManager&)*::SP::GetJobManager(); }
}
__declspec(noinline) inline void Mat3_Orthonormalize(Mat3F* m) { SP::OrthonormalizeMatrix(*m); }
namespace BM {
__declspec(noinline) inline void HandlerFunctor_00475650::SetCallback(BuildJob* job) { ((::HandlerFunctor_00475650&)*this).SetCallback(int(job)); }
}
__declspec(noinline) inline void cPaintSystemZPR::BuildMeshes(SP::cSPEditorSkinPart* src, cMesh** ppMesh) { ((cSkinnerBuilder&)*this).BuildMeshes(&((cSkinnerSource_s0052_5360&)*src), &(cSkinnerResult_s0052_5360*&)*ppMesh); }
__declspec(noinline) inline void __fastcall Free_4e1bf0(void* p) { ((C_004e1bf0*)p)->FUN_004e1bf0(); }
__declspec(noinline) inline void __fastcall Free_4748c0(void* p) { ((R004748c0*)p)->F(); }
__declspec(noinline) inline void __fastcall Free_45daf0(void* p) { ((RawVec8*)p)->dealloc(); }
__declspec(noinline) inline void __fastcall Free_4cddd0(void* p) { ((RawVec8*)p)->F(); }
__declspec(noinline) inline void __fastcall Free_540520(void* p) { ((TripleVector_004e19a0*)p)->F(); }
__declspec(noinline) inline cAtomicObj** cAtomicPtr::Reset() { return &(cAtomicObj*&)*((ExtRef_00472b00&)*this).Reset(); }
__declspec(noinline) inline void C_0041eb80_s00460d40::FUN_0041eb80() { ((RefVector&)*this).~RefVector(); }
__declspec(noinline) inline void C_0041d050::FUN_0041d050() { new (this) FixedVector<256>; }
__declspec(noinline) inline int C_004209b0::FUN_004209b0() { ((TrivialVector&)*this).~TrivialVector(); return 0; }
__declspec(noinline) inline cMeshGroupRef::~cMeshGroupRef() { ((RefHolderA&)*this).~RefHolderA(); }
__declspec(noinline) inline void cRuntimeJobRef::Destroy() { ((RefHolderA&)*this).~RefHolderA(); }
__declspec(noinline) inline cMeshRef::~cMeshRef() { ((RefHolderB&)*this).~RefHolderB(); }
__declspec(noinline) inline cVectorCopyB::cVectorCopyB(const cVectorCopyB& o) { new (this) CharVec(((CharVec const&)o)); }
__declspec(noinline) inline cPrimRange::cPrimRange(int type, int a, uint32_t first, uint32_t last, int b) { new (this) SP::cMDPrimitive(SP::tMDPrimType(type), a, first, last, b); }
namespace BM {
__declspec(noinline) inline bool BuildJob::Run(HandlerFunctor_00475650* pDependency) { return ((::MeshUploadJob&)*this).Run(&((SP::cJob&)*pDependency)); }
}
namespace BM {
__declspec(noinline) inline bool BuildJob::Prep(HandlerFunctor_00475650* pJob) { return ((::cUploadCleanup&)*this).Cleanup(&((::CleanupArg&)*pJob)); }
}

// ---------------------------------------------------------------------------
// vector<cSerializedBlockPOD>: copy, fill and relocate into raw memory
// ---------------------------------------------------------------------------
#include "uninitialized_ranges.h"

// @ 0x004b03f0
template cSerializedBlockPOD* uninitialized_ranges::range<cSerializedBlockPOD, 2>::Move(cSerializedBlockPOD* first, cSerializedBlockPOD* last, cSerializedBlockPOD* dest);
