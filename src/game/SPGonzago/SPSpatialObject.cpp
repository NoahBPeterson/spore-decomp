// src/game/SPGonzago/SPSpatialObject.cpp -- migrated from slice(s) s01353d90, s00c89d60, s00c88e30, s00c87be0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpatialObject.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1473758[];

#include "SP/LoadSaveHelp.h"
#include "SP/EditorBaseHelpers.h"
#include "game/types.h"
#include "SP/cViewer.h"
#include "SP/cCommunity.h"
#include "SP/cGameData.h"
#include "SP/cISerializableObject.h"
#include "SP/cSpatialObject.h"
#include "cSPTransform.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIModelWorld.h"
#include "SP/cBakeInfo.h"
#include "SP/cIEditorBaker.h"
#include "SP/tBakePriorityClass.h"
#include "SP/cMWModel.h"
#include "SP/cPropertyList.h"
#include "SP/cDataSerializerGeneric.h"
#include "rw/math/fpu/VectorTemplates.h"

// unnamed retail callees and globals (address in the comment)
extern "C" SP::cDataSerializerGeneric gInteractableSpatialSerializerList[];  // 0x0157a1f8
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include "EA/Variant.h"
#include "cSPVector3.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/Serialization.h"
struct WindowAreaVec4;
int GetSetting1();
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
struct Transform;
struct EffectVecDtor_s00c8_95f0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void Destroy();  // 0x00c895f0
};
struct BoundingBox {  // defined in SPGonzago/SPGonzagoPhysics.cpp
    void TransformBy(Transform const&);  // 0x00409dd0
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
using SP::cVarListSerializer;

// ---- items of slice s00c87be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" SP::cDataSerializerGeneric gInteractableSpatialSerializerList[];  // 0x0157a1f8
struct VObj174 {
virtual void     v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void     v010();
virtual void v014();
virtual VObj174* v018();
virtual VObj174* v01c();
virtual VObj174* v020();
virtual void v024();
virtual void v028();
virtual float* v02c();
virtual void     v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void     v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual VObj174* v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void     v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void     v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void     v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual bool     v090(void** out);
virtual void v094();
virtual bool v098(void* r);
virtual void v09c();
virtual void     v0a0();
virtual void v0a4();
virtual void v0a8();
virtual unsigned int v0ac();
virtual void     v0b0();
virtual void v0b4();
virtual VObj174* v0b8(uint32_t id, uint32_t arg);
virtual bool     v0bc();
virtual void v0c0();
virtual void v0c4();
    void GetCameraLocationInfo(void* pos, void* a, void* b, void* c);   // 0x007c3d30
};
namespace EA {
namespace IO {
class IStream;
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t nCount, int endian);  // 0x0093aa70
}
}
// ---- items of slice s00c87be0 end

// ---- items of slice s00c88e30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kFloatOne;
extern void*   g_vtable1473758[]; // 0x01473758
uint32_t g_init1695310 = 0; // 0x01695310
struct Transform;
// The position and the orientation as members: copied field by field, assigned as the vector they are.
struct Position3 : Vector3 {
    Position3(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
    Position3& operator=(const Vector3& v) { Vector3::operator=(v); return *this; }
};
struct Rotation4 : Quaternion {
    Rotation4(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    Rotation4& operator=(const Quaternion& q) { Quaternion::operator=(q); return *this; }
};
// A point built from its three coordinates (the generated vector template has no such constructor).
struct Point3 : Vector3 {
    Point3() {}
    Point3(float px, float py, float pz) { x = px; y = py; z = pz; }
};
struct BBox {
    Point3 mn;
    Point3 mx;
    BBox() {}
    BBox(float halfWidth, float height) : mn(-halfWidth, -halfWidth, 0.0f), mx(halfWidth, halfWidth, height) {}
    __forceinline BBox& operator=(const BBox& o) { mx = o.mx; mn = o.mn; return *this; }
    __forceinline BBox& operator*=(const float& s)
    {
        mn.x *= s; mn.y *= s; mn.z *= s;
        mx.x *= s; mx.y *= s; mx.z *= s;
        return *this;
    }
};
struct Matrix3 { float m[9]; };
struct Transform {
    uint16_t flags;
    uint16_t version;
    Vector3     pos;
    float    scale;
    Matrix3  rot;
    void SetOffset(const Vector3& v) { pos = v; flags |= 4; ++version; }
    void SetRotation(const Matrix3& m) { rot = m; flags |= 2; ++version; }
};
Vector3    g_vec1695248;   // 0x01695248
extern "C" Quaternion    g_quat157a1c8;  // 0x0157a1c8
cSPVector3 g_vec1695294;   // 0x01695294
extern Matrix3 g_mat16952ac;   // 0x016952ac
Vector3 g_vec1695304;   // 0x01695304
namespace SP {  }                               // 0x00b3d3c0
struct S_00b76ef0 { int b[1]; };
struct Mgr { void Fn(S_00b76ef0); };                            // 0x00b76ef0 (thiscall ret 4)
struct Matrix3Shim { float m[9]; };  // 0x0041cb40
struct BBoxShim { Vector3 mn; Vector3 mx; };  // 0x00409dd0
struct cPropertyF {
};
WindowAreaVec4 *SPUIHelpers_GetMainWindowArea(WindowAreaVec4 *out);        // 0x00805ea0
struct Counted_s0047_8930;
struct RefPtr {
    Counted_s0047_8930* mpObject;
    RefPtr& operator=(Counted_s0047_8930* p);                   // 0x00478db0
};
struct IUnk {
    virtual void AddRef();
    virtual void Release();
};
struct cSPVector3_s00c8_8e30;  // defined below with the moved functions (slice s00c88e30)
struct SpatialObjS_s00b308f0;
#define VT(slot) (*(void***)this)[(slot) / 4]
struct SpatialObjS_s00b308f0 {
    void**   vt;            // +0x00
    Position3   mPosition;     // +0x04
    Rotation4   mOrientation;  // +0x10
    BBox     mLocalExtents; // +0x20
    BBox     mWorldExtents; // +0x38
    uint32_t mFlags;        // +0x50
    uint32_t m54;           // +0x54
    uint32_t m58;           // +0x58
    float    m5c;           // +0x5c
    float    m60;           // +0x60
    float    f64;           // +0x64
    float    f68;           // +0x68
    uint8_t  b6c, b6d, b6e, b6f, b70, b71, b72, b73, b74, b75, b76, b77, b78;
    uint8_t  pad79[3];      // +0x79
    float    f7c;           // +0x7c
    float    f80;           // +0x80
    float    f84;           // +0x84
    float    f88;           // +0x88
    float    f8c;           // +0x8c
    uint32_t m90, m94, m98; // +0x90
    void*    mp9c;          // +0x9c  (mpModel)
    void*    mpA0;          // +0xa0  (mpModelWorld)
    uint8_t  bA4, bA5, bA6, bA7;
    uint32_t mA8, mAC, mB0;
    float    fB4;
    uint32_t mB8, mBC;
    void*    mpC0;          // +0xc0
    void*    mpC4;          // +0xc4
    uint32_t mC8;           // +0xc8

    bool funcE30();
    void func78h(cSPVector3_s00c8_8e30* out);
    void GetCommunityName(cSPVector3_s00c8_8e30* out);
    void SetLocalExtents(const BBox& extents, float scale);
    bool func9C();
    void ScaleToFit(float* minSize, float* maxSize);        // 0x00c893f0
    SpatialObjS_s00b308f0();
    void LocalToWorldTransform(Transform* out);
    void SetModel(int a1, void* b);
    bool LoadModel(SP::cIModelWorld* world);
    void funcA4h();
    bool func7Ch(char a4, float* out);
};
// ---- items of slice s00c88e30 end

// ---- items of slice s00c89d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float DAT_01485720 = 1.0f;                               // 1.0f
extern float DAT_01695248, DAT_0169524c, DAT_01695250;
extern char g_empty13ec47c;   // 0x13ec47c  empty-string sentinel
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct cSPBoundingBox_s00c8_9d60 { Vector3 mMin; Vector3 mMax; };
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
Matrix33 gEffectIdentityRotation;   // 0x016952d0 identity matrix
extern const Vector3 kEffectTranslationZero;   // 0x016952f4 zero
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = kEffectTranslationZero.x;
    mTranslation.y = kEffectTranslationZero.y;
    mTranslation.z = kEffectTranslationZero.z;
    mScale = DAT_01485720;
    mRotation.Assign(gEffectIdentityRotation);
}
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    mScale = scale;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetTranslation(const Vector3& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetRotation(const Matrix33& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
    ++mModificationCount;
}
struct EffectElem {
    int   id;              // +0x00
    char  pad04[0x08 - 0x04];
    char  mMoveWithParent;    // +0x08
    char  pad09[0x10 - 0x09];
    char  mUsesScale;         // +0x10
    char  pad11[0x14 - 0x11];
    float mScale;             // +0x14
    float mHeight;            // +0x18
    Vector3 mLocalPosition;   // +0x1c
    char  pad28[0x38 - 0x28];
    EA::Swarm::cIVisualEffect* mpEffect;  // +0x38  effect interface
};
static inline void* vfn(void* obj, unsigned off);
struct Spatial {
    void** vt;                       // +0x00
    char   pad04[0x50 - 0x4];
    u32    mFlags50;                 // +0x50  attachment state bits
    char   pad54[0x5c - 0x54];
    float  mf5c;                     // +0x5c  cached scaled distance
    float  mEffectScale;                     // +0x60  blend scale
    float  mf64;                     // +0x64  model scale
    char   pad68[0x90 - 0x68];
    void*  mNameData_90;             // +0x90  model-name string
    u32    mNameSize_94;             // +0x94
    u32    mNameCap_98;              // +0x98
    int*   p9c;                      // +0x9c  refcounted model holder
    int*   pa0;                      // +0xa0  model instance
    char   padA4[0xc0 - 0xa4];
    EffectElem* vecBegin;            // +0xc0
    EffectElem* vecEnd;              // +0xc4
    EffectElem* vecCap;              // +0xc8
    int    padCc;

    void MoveEffects(const EA::Swarm::cTransform& parent);  // 0x00c89d60
    void SetEffectScale(int id, float scale);         // 0x00c8a020
    void SetEffectUsesScale(int id, bool usesScale);  // 0x00c8a110
    void SetEffectHeight(int id, float height);       // 0x00c8a200
    float* GetExtents() { return ((float* (__thiscall*)(Spatial*))vfn(this, 0x68))(this); }
};
static inline void* vfn(void* obj, unsigned off) { return ((void**)*(void***)obj)[off / 4]; }
struct StateObj { unsigned char FUN_00b33e10(unsigned int key); };   // 0x00b33e10
namespace SP { rw::math::fpu::Matrix33Template<float,0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float,0>*, rw::math::fpu::QuaternionTemplate<float,0> const&); }
struct SpatialBaseDtor {
};
struct EffectVecDtor {
};
struct RefHolder {
    void**   mpObject;    // +0x00
    uint32_t mFlags;      // +0x04
    char     pad08[0x40 - 0x08];
    int32_t  mRefCount;   // +0x40
};
typedef void (__thiscall* RefReleaseFn)(void* self, void* holder, unsigned char del);
struct StrAssigner {
};
struct SimFlags {
    char pad[0x10c];
    u8   mFlag10c;                    // 0x10c
    u8   mFlag10d;                    // 0x10d
};
// ---- items of slice s00c89d60 end

// ---- items of slice s01353d90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef bool (*ReadFn)(void*, void*);
typedef bool (*WriteFn)(void*, void*);
typedef void (*ReadTextFn)(const void*, void*);
typedef void (*WriteTextFn)(char*, void*);
typedef bool (*UnkFn)();
typedef bool (*Unk2Fn)(void*, const char*, int);
struct Attribute;
typedef void* (*OffsetFn)(Attribute*);
void* Info_AddOffset(SP::cDataSerializerGeneric*);     // 0x00692ca0
namespace Simulator { class ISerializerReadStream; bool ReadInt32x3(ISerializerReadStream*, void*); }
namespace Simulator { class ISerializerWriteStream; bool WriteInt32x3(ISerializerWriteStream*, void*); }
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);
namespace Simulator { bool  ReadInt32x4(ISerializerReadStream*, void*); }
namespace Simulator { bool  WriteInt32x4(ISerializerWriteStream*, void*); }
namespace Simulator { bool  WriteKey(ISerializerWriteStream*, void*); }
namespace SP { bool AlwaysTrue(); }                    // 0x00b1fbf0
bool  uk_00b1fbf0_P();
bool  uk_00b1fbf0_O();
bool  uk_00b1fbf0_D();
bool  uk_00b1fbf0_S();
bool  uk_00b1fbf0_K();
bool  uk_00b1fbf0_E();
void  rt_693090_S(const void*, void*);
void ParseVector4(eastl::basic_string<char, eastl::allocator>&, void*);
void FormatVector4(eastl::basic_string<char, eastl::allocator>&, void*);
extern "C" bool  FUN_00ac88f0(void*, void*) throw(...);
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);
extern "C" bool  FUN_00ac8750(void*, void*) throw(...);
extern "C" bool  FUN_00ac8780(void*, void*) throw(...);
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);
extern "C" bool  ReadKey_00ae3430(void*, void*) throw(...);
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);
extern "C" bool  FUN_00c88b60(void*, void*) throw(...);
extern "C" bool  FUN_00c88b80(void*, void*) throw(...);
void NoOp(void);
struct Attribute {
  const char* name;
  uint32_t id;
  unsigned offset;
  int field_0C, field_10, field_14;
  void* pCurrentObject;
  int field_1C;
  OffsetFn offsetFunction;
  ReadFn readFunction;
  WriteFn writeFunction;
  ReadTextFn readTextFunction;
  WriteTextFn writeTextFunction;
  UnkFn field_34;
  Unk2Fn field_38;

  Attribute() {}
  __forceinline Attribute(const char* n, uint32_t i, unsigned o, ReadFn r, WriteFn w, ReadTextFn rt,
                          WriteTextFn wt, UnkFn u, Unk2Fn u2) {
    name = n;
    id = i;
    pCurrentObject = 0;
    field_1C = 0;
    offsetFunction = (OffsetFn)Info_AddOffset;
    readFunction = r;
    writeFunction = w;
    readTextFunction = rt;
    writeTextFunction = wt;
    field_34 = u;
    field_38 = u2;
    offset = o;
  }
};
Attribute gSpatialObjectAttributes[25];
// ---- items of slice s01353d90 end

// @ 0x00c88a90
bool SP::cSpatialObject::Write(SP::cIObjectDatabaseOStream& stream) const
{
    VObj174* __restrict writer = ((VObj174*)&stream)->v020();
    uint32_t type = 0x1186577;
    VObj174* pIo = writer->v018();
    EA::IO::WriteUint32((EA::IO::IStream*)pIo, &type, 1, 0);
    SP::cVarListSerializer serializer(this, gInteractableSpatialSerializerList, 0x1a80d26);
    return serializer.Serialize(stream);
}

// @ 0x00c88e30
bool SpatialObjS_s00b308f0::funcE30()
{
    struct Local {
        static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
        // The body of SegmentIntersectsSphere (0x00700c80), which retail inlines here.
        static __forceinline bool SegmentHitsSphere(const cSPVector3& p0, const cSPVector3& p1, const cSPVector3& center, float radius)
        {
            cSPVector3 offset;
            offset.x = p0.x - center.x;
            offset.y = p0.y - center.y;
            offset.z = p0.z - center.z;
            cSPVector3 direction;
            direction.x = p1.x - p0.x;
            direction.y = p1.y - p0.y;
            direction.z = p1.z - p0.z;
            const float a = Dot(direction, direction);
            float b = direction.x * offset.x;
            b += direction.z * offset.z;
            b += direction.y * offset.y;
            float c = offset.x * offset.x;
            c += offset.z * offset.z;
            c += offset.y * offset.y;
            c -= radius * radius;
            const float discriminant = b * b - c * a;
            if (!(discriminant < 0.0f)) {
                const float root = sqrtf(discriminant);
                if (!(root - b < 0.0f) && !(-b - root > a))
                    return true;
            }
            return false;
        }
    };
    void* app = SP::App();
    void* viewer = ((void*(__thiscall*)(void*))(*(void***)app)[0x58 / 4])(app);
    cSPVector3 camera;
    ((SP::cViewer*)viewer)->GetCameraLocationInfo(&camera, 0, 0, 0);
    const cSPVector3 position(*(const cSPVector3*)((void*(__thiscall*)(SpatialObjS_s00b308f0*))VT(0x2c))(this));
    if ((g_init1695310 & 1) == 0) {
        g_init1695310 |= 1;
        g_vec1695304.x = g_vec1695248.x;
        g_vec1695304.y = g_vec1695248.y;
        g_vec1695304.z = g_vec1695248.z;
    }
    float objectRadius = sqrtf(Local::Dot(position, position)) - 10.0f;
    float cameraRadius = sqrtf(Local::Dot(camera, camera)) - 10.0f;
    float radius = objectRadius < cameraRadius ? objectRadius : cameraRadius;
    return Local::SegmentHitsSphere(camera, position, *(const cSPVector3*)&g_vec1695304, radius);
}

// declarations used by func78h / GetCommunityName below (copied from slice s00c88e30)
struct cSPVector3_s00c8_8e30 {
    float x, y, z;
    cSPVector3_s00c8_8e30() {}
    cSPVector3_s00c8_8e30(const cSPVector3_s00c8_8e30& o) { x = o.x; y = o.y; z = o.z; }
    cSPVector3_s00c8_8e30& operator=(const cSPVector3_s00c8_8e30& o) { x = o.x; y = o.y; z = o.z; return *this; }
    cSPVector3_s00c8_8e30& operator=(const cSPVector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
cSPVector3_s00c8_8e30 g_vec16952a0;   // 0x016952a0
struct cVec3 { float x, y, z; cVec3() {} };
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const& v, cQuat const& q); } }  // 0x0059aed0
namespace sp7a0 { struct Vec_s005ab7a0; }
int IsValidDirection(sp7a0::Vec_s005ab7a0 const& v);   // 0x0059ab70

// @ 0x00c89020
void SpatialObjS_s00b308f0::func78h(cSPVector3_s00c8_8e30* out)
{
    void* owner = (void*)((void*(__thiscall*)(SpatialObjS_s00b308f0*))VT(0x30))(this);
    cSPVector3_s00c8_8e30 tmp = (const cSPVector3_s00c8_8e30&)mig59acb0::port59aed0::Rotate(
        *(const cVec3*)&g_vec1695294, *(const cQuat*)owner);
    if ((unsigned char)IsValidDirection(*(sp7a0::Vec_s005ab7a0 const*)&tmp))
        *out = tmp;
    else
        *out = g_vec1695294;
}

// @ 0x00c890c0
void SpatialObjS_s00b308f0::GetCommunityName(cSPVector3_s00c8_8e30* out)
{
    void* owner = (void*)((void*(__thiscall*)(SpatialObjS_s00b308f0*))VT(0x30))(this);
    cSPVector3_s00c8_8e30 tmp = (const cSPVector3_s00c8_8e30&)mig59acb0::port59aed0::Rotate(
        *(const cVec3*)&g_vec16952a0, *(const cQuat*)owner);
    if ((unsigned char)IsValidDirection(*(sp7a0::Vec_s005ab7a0 const*)&tmp))
        *out = tmp;
    else
        *out = g_vec16952a0;
}

// Vector arithmetic for the extents below.
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Plus(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Minus(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float LengthOf(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float HorizontalLengthOf(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y); }
static __forceinline const float& LargerOf(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x00c89160
void SpatialObjS_s00b308f0::SetLocalExtents(const BBox& extents, float scale)
{
    mLocalExtents = extents;
    mWorldExtents = extents;
    mWorldExtents *= scale;
    f64 = scale;
    f7c = scale;

    const cSPVector3 center = Scaled(Plus(mWorldExtents.mx, mWorldExtents.mn), 0.5f);
    const cSPVector3 toMax = Minus(mWorldExtents.mx, center);
    const cSPVector3 toMin = Minus(mWorldExtents.mn, center);
    float maxLength = LengthOf(toMax);
    float minLength = LengthOf(toMin);

    // the bounding radius: the loaded model's own, the model's cached one, or the farther corner
    if (mp9c && mpA0)
        m5c = ((SP::cIModelWorld*)mpA0)->StallGetBoundingRadius((SP::cMWModel*)mp9c) * scale;
    else if (mFlags & 0x40)
        m5c = ((SP::cMWModel*)mp9c)->mBoundingRadius * scale;
    else
        m5c = LargerOf(minLength, maxLength);

    // the footprint radius, unless the model's properties give one
    maxLength = HorizontalLengthOf(toMax);
    minLength = HorizontalLengthOf(toMin);
    m60 = LargerOf(minLength, maxLength);

    const SP::cMWModel* model = (const SP::cMWModel*)mp9c;
    if (model) {
        const SP::cPropertyList* properties = model->mPropertyList;
        const EA::Variant* footprint;
        if (properties && properties->GetProperty(0x579ef6c, &footprint) && footprint->mTypeId == 0xd)
            m60 = *footprint->GetFloat();
    }
}

// @ 0x00c893b0
bool SpatialObjS_s00b308f0::func9C()
{
    void* m = mp9c;
    if (m != 0) {
        unsigned int v = ((unsigned int*)m)[1];
        if (mFlags & 0x8000) {
            bool b14 = (v >> 14) & 1;
            bool b18 = (v >> 18) & 1;
            if (b14 && !b18)
                return true;
        } else {
            unsigned char bit = (unsigned char)(v >> 14);
            bit &= 1;
            return bit;
        }
    }
    return false;
}

static __forceinline const float& SmallerOf(const float& a, const float& b) { return a < b ? a : b; }
static __forceinline cSPVector3 SizeOf(const BBox& box)
{
    return cSPVector3(box.mx.x - box.mn.x, box.mx.y - box.mn.y, box.mx.z - box.mn.z);
}

// @ 0x00c893f0
// Scales the object so that its size at scale 1 lies between `minSize` and `maxSize` (x, y, z).  Shrinking to the
// maximum goes first; an object that is too small only grows when no side then passes the maximum.
void SpatialObjS_s00b308f0::ScaleToFit(float* minSize, float* maxSize)
{
    SP::cSpatialObject* const object = (SP::cSpatialObject*)this;
    const cSPVector3 size = SizeOf(mLocalExtents);
    const cSPVector3 extent(size);
    object->SetScale(1.0f);

    float shrink = 1.0f;
    float grow = 1.0f;
    float shrinkBy, growBy;
    if (size.x > maxSize[0]) { shrinkBy = maxSize[0] / size.x; shrink = SmallerOf(shrinkBy, shrink); }
    if (minSize[0] > size.x) { growBy = minSize[0] / size.x; grow = LargerOf(growBy, grow); }
    if (size.y > maxSize[1]) { shrinkBy = maxSize[1] / size.y; shrink = SmallerOf(shrinkBy, shrink); }
    if (minSize[1] > size.y) { growBy = minSize[1] / size.y; grow = LargerOf(growBy, grow); }
    if (size.z > maxSize[2]) { shrinkBy = maxSize[2] / size.z; shrink = SmallerOf(shrinkBy, shrink); }
    if (minSize[2] > size.z) { growBy = minSize[2] / size.z; grow = LargerOf(growBy, grow); }

    if (shrink != 1.0f) {
        object->SetScale(shrink);
    } else if (grow != 1.0f) {
        for (int i = 0; i < 3; ++i) {
            if (extent[i] * grow > maxSize[i]) {
                grow = 1.0f;
                break;
            }
        }
        object->SetScale(grow);
    }
}

// @ 0x00c89630
SpatialObjS_s00b308f0::SpatialObjS_s00b308f0()
    : vt(g_vtable1473758), mPosition(g_vec1695248), mOrientation(g_quat157a1c8)
{
    _ReadWriteBarrier();
    const float one = kFloatOne;
    mLocalExtents.mn.x = -0.5f;
    mLocalExtents.mn.y = -0.5f;
    _ReadWriteBarrier();
    mLocalExtents.mn.z = 0.0f;
    mLocalExtents.mx.z = one;
    _ReadWriteBarrier();
    mLocalExtents.mx.x = 0.5f;
    mLocalExtents.mx.y = 0.5f;

    mWorldExtents.mn.x = -0.5f;
    mWorldExtents.mn.y = -0.5f;
    mWorldExtents.mn.z = 0.0f;
    mWorldExtents.mx.x = 0.5f;
    mWorldExtents.mx.y = 0.5f;
    mWorldExtents.mx.z = one;
    _ReadWriteBarrier();

    f80 = 12.0f;
    mFlags = 0;
    m54 = 0;
    m58 = 0;
    m5c = one;
    m60 = one;
    f64 = one;
    f68 = 0.0f;
    b6c = 0; b6d = 0; b6e = 0;
    b72 = 0; b73 = 0;
    b78 = 0;
    f7c = one;
    f84 = 5.0f;
    f88 = 0.0f;
    f8c = one;
    _ReadWriteBarrier();
    b6f = 1; b70 = 1; b71 = 1;
    b74 = 1; b75 = 1; b76 = 1; b77 = 1;
    m90 = 0; m94 = 0; m98 = 0;
    mp9c = 0;
    mpA0 = 0;
    bA4 = 0; bA5 = 1; bA6 = 1; bA7 = 0;
    mA8 = 0;
    mAC = 0;
    mB0 = 1;
    fB4 = 0.0f;
    mB8 = 0;
    unsigned int& flags = mA8;
    flags |= 2;
    mBC = 0;
    mpC0 = 0;
    mpC4 = 0;
    mC8 = 0;
}

struct SpatialTransformV {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual const Vector3* GetPosition();      // +0x2c
    virtual Quaternion* GetOrientation();         // +0x30
};

// @ 0x00c897e0
__declspec(noinline) void SpatialObjS_s00b308f0::LocalToWorldTransform(Transform* out)
{
    float one = DAT_01485720;
    out->rot = g_mat16952ac;
    out->scale = one;
    out->pos = g_vec1695248;
    out->flags = 0;
    out->version = 0;
    out->SetOffset(*((SpatialTransformV*)this)->GetPosition());
    Matrix3 m;
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float,0>*)&m,
        *(rw::math::fpu::QuaternionTemplate<float,0> const*)((SpatialTransformV*)this)->GetOrientation());
    out->SetRotation(m);
}

// @ 0x00c89890
void SpatialObjS_s00b308f0::SetModel(int a1, void* b)
{
    ((void(__thiscall*)(SpatialObjS_s00b308f0*))VT(0xa4))(this);
    *(RefPtr*)&mp9c = (Counted_s0047_8930*)a1;
    void* old = mpA0;
    if (b != old) {
        if (b != 0)
            ((IUnk*)b)->AddRef();
        mpA0 = b;
        if (old != 0)
            ((IUnk*)old)->Release();
    }
}
namespace SP { class cObstacleManager; }
namespace SP { SP::cObstacleManager * ObstacleManager(); }

struct il2c_vc0_s00c898f0 {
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
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc1_s00c898f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c898f0 {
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
struct il2c_vc3_s00c898f0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c898f0
void SpatialObjS_s00b308f0::funcA4h()
{
    int t1002 = (int)this;
    int t1003 = *(int*)&mp9c;
    if (t1003 != 0) {
        ((Mgr*)((int)SP::ObstacleManager()))->Fn(*(S_00b76ef0*)&t1003);
        int t1011 = *(int*)&mp9c;
        ((il2c_vc0_s00c898f0*)*(int*)t1011)->s91(t1011, 0);
        int t1020 = (*(int*)&mp9c) + 100;
        int t1019 = *(int*)t1020;
        if (t1019 != 0) {
            *(int*)t1020 = 0;
            ((il2c_vc1_s00c898f0*)t1019)->s1();
        }
        int t1026 = *(int*)&mp9c;
        if (t1026 != 0) {
            mp9c = 0;
            int t1027 = *(int*)((char*)t1026 + 64);
            if (t1027 > 1) {
                *(int*)((char*)t1026 + 64) = (t1027 - 1);
            } else {
                unsigned char t1034 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1026 + 4) >> 31) & (unsigned char)1);
                ((il2c_vc2_s00c898f0*)*(int*)t1026)->s92(t1026, (unsigned char)t1034);
            }
        }
        int t1041 = *(int*)&mpA0;
        if (t1041 != 0) {
            mpA0 = 0;
            ((il2c_vc3_s00c898f0*)t1041)->s1();
        }
        mFlags &= (-113);
    }
}

inline cSPMatrix3::cSPMatrix3() {}
inline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = g_vec1695248.x;
    mTranslation.y = g_vec1695248.y;
    mTranslation.z = g_vec1695248.z;
    mScale = DAT_01485720;
    mRotation.Assign(reinterpret_cast<const Matrix33&>(g_mat16952ac));
}

// SP::cSpatialObject returns GetWorldExtents (slot 27) by value; here the original has the result written into the box
// it already has, so this view of that one slot takes the address. The header does not have the result type of slot 30.
struct SpatialExtentsView {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual const BBox& GetWorldExtents(BBox* result);    // +0x6c
    virtual void v28(); virtual void v29();
    virtual float GetHeight();                            // +0x78, 0x00ffbfd0: z of the upper corner of the local extents
};
// The app's main viewer accessor: retail vtable slot 22 (the SP::cIApp header still has the dev build's slot 21).
struct AppViewerView {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual SP::cViewer* MainViewer();                    // +0x58
};

inline void SetTo(cSPVector3& r, const cSPVector3& v) { r.x = v.x; r.y = v.y; r.z = v.z; }
inline float LengthSquared(const cSPVector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }
inline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
inline Vector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3& ScaleBy(cSPVector3& v, float f) { v.x *= f; v.y *= f; v.z *= f; return v; }
inline Vector3 UnitVector(cSPVector3 v)
{
    cSPVector3 unit(v);
    const float inverse = 1.0f / sqrtf(LengthSquared(unit));
    unit.x *= inverse;
    unit.y *= inverse;
    unit.z *= inverse;
    return unit;
}
inline cSPVector3 CenterOf(const BBox& box)
{
    const Point3& low = box.mn;
    const Point3& high = box.mx;
    const cSPVector3 sum(low.x + high.x, low.y + high.y, low.z + high.z);
    return cSPVector3(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
}
inline cSPVector3 TransformedPoint(const cSPVector3& p, const float* m)
{
    return cSPVector3(p.x * m[0] + (p.y * m[4] + p.z * m[8]) + m[12],
                      p.x * m[1] + (p.y * m[5] + p.z * m[9]) + m[13],
                      p.x * m[2] + (p.y * m[6] + p.z * m[10]) + m[14]);
}

// Where the object is on the screen (out[0], out[1]): the point 0.9 of its height above its position (`above`), or the
// centre of its extents. False if that point is behind the camera or the object is hidden.
// @ 0x00c899a0
bool SpatialObjS_s00b308f0::func7Ch(char above, float* out)
{
    BBox box(0.5f, 1.0f);
    const bool hasExtents = (mFlags & 0x10) == 0 || (mFlags & 0x20) != 0;
    const BBox* extents = hasExtents ? (const BBox*)&((SP::cSpatialObject*)this)->GetLocalExtents() : &box;
    const float height = extents->mx.z * 0.9f;
    cSPVector3 pos = ((SP::cSpatialObject*)this)->GetPosition();
    cSPVector3 point;
    if (above) {
        cSPVector3 up = UnitVector(pos);
        ScaleBy(up, height);
        SetTo(point, Sum(up, pos));
    } else if (hasExtents) {
        point = CenterOf(((SpatialExtentsView*)this)->GetWorldExtents(&box));
    } else {
        cSPTransform transform;
        LocalToWorldTransform((Transform*)&transform);
        ((cSPBoundingBox*)&box)->Transform(transform);
        point = CenterOf(box);
    }

    SP::cViewer* viewer = ((AppViewerView*)SP::App())->MainViewer();
    const cSPVector3 screen = viewer->ProjectPoint(point);
    const cSPVector3 inCamera = TransformedPoint(point, (const float*)&viewer->mWorldToCameraTransform);
    if (DotProduct(inCamera, g_vec1695294) < 0.0f)
        return false;
    if (funcE30())
        return false;
    float area[4];
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area);
    out[0] = ((screen.x + 1.0f) * area[2]) * 0.5f;
    out[1] = ((1.0f - screen.y) * area[3]) * 0.5f;
    return true;
}

static __forceinline cSPVector3 RotatedByParent(const Matrix33& m, const Vector3& v)
{
    const float yz = m.yAxis.z;
    const float zz = m.zAxis.z;
    cSPVector3 r;
    r.x = m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z;
    r.y = m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z;
    r.z = m.xAxis.z * v.x + yz * v.y + zz * v.z;
    return r;
}

// Puts the effects where they belong while the object is at `parent`.
// @ 0x00c89d60
void Spatial::MoveEffects(const EA::Swarm::cTransform& parent)
{
    if (vecBegin == vecEnd)
        return;
    const float objectHeight = ((SpatialExtentsView*)this)->GetHeight();
    EA::Swarm::cTransform current;
    EA::Swarm::cTransform transform;
    transform.SetRotation(parent.mRotation);
    for (EffectElem *p = vecBegin, *end = vecEnd; p != end; ++p) {
        if (p->mpEffect && p->mMoveWithParent) {
            const cSPVector3 offset = Plus(p->mLocalPosition, Scaled((const cSPVector3&)g_vec16952a0, p->mHeight * objectHeight));
            transform.SetTranslation(Plus(RotatedByParent(parent.mRotation, offset), parent.mTranslation));
            float scale = p->mScale;
            if (p->mUsesScale)
                scale = mEffectScale * scale;
            if (scale != 1.0f) {
                transform.mScale = scale;
                ++transform.mModificationCount;
            } else {
                p->mpEffect->GetSourceTransform(&current);
                transform.SetScale(current.mScale);
            }
            p->mpEffect->SetSourceTransform(transform);
        }
    }
}

// @ 0x00c8a020
void Spatial::SetEffectScale(int id, float scale)
{
    for (EffectElem* p = vecBegin; p != vecEnd; ++p) {
        if (p->id == id) {
            p->mScale = scale;
            if (p->mpEffect) {
                float blend = (p->mUsesScale ? mEffectScale : DAT_01485720) * p->mScale;
                EA::Swarm::cTransform xf;
                p->mpEffect->GetSourceTransform(&xf);
                xf.SetScale(blend);
                p->mpEffect->SetSourceTransform(xf);
            }
            return;
        }
    }
}

// @ 0x00c8a110
void Spatial::SetEffectUsesScale(int id, bool usesScale)
{
    for (EffectElem* p = vecBegin; p != vecEnd; ++p) {
        if (p->id == id) {
            p->mUsesScale = usesScale;
            if (p->mpEffect) {
                float blend = (usesScale ? mEffectScale : DAT_01485720) * p->mScale;
                EA::Swarm::cTransform xf;
                p->mpEffect->GetSourceTransform(&xf);
                xf.SetScale(blend);
                p->mpEffect->SetSourceTransform(xf);
            }
            return;
        }
    }
}

// The vector arithmetic of the effect offsets below. The helpers differ from Plus, Minus and Rotate only in the order
// cl then emits the terms in.
static __forceinline cSPVector3 SumByMember(const Vector3& a, const Vector3& b)
{
    cSPVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline cSPVector3 ScaledCopy(const cSPVector3 v, const float s)
{
    cSPVector3 r(v);
    r.x *= s;
    r.y *= s;
    r.z *= s;
    return r;
}
static __forceinline cSPVector3 RotatedOffset(const Matrix33& m, const Vector3& v)
{
    const float zx = m.zAxis.x;
    const float yz = m.yAxis.z;
    const float zz = m.zAxis.z;
    cSPVector3 r;
    r.x = m.xAxis.x * v.x + m.yAxis.x * v.y + zx * v.z;
    r.y = m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z;
    r.z = m.xAxis.z * v.x + yz * v.y + zz * v.z;
    return r;
}

// Moves an effect to `height` (1 = the top of the object), added to the effect's own offset, turned by the effect's
// rotation and put at the object's position.
// @ 0x00c8a200
void Spatial::SetEffectHeight(int id, float height)
{
    for (EffectElem* p = vecBegin; p != vecEnd; ++p) {
        if (p->id == id) {
            p->mHeight = height;
            if (p->mpEffect) {
                const float distance = ((SpatialExtentsView*)this)->GetHeight() * p->mHeight;
                cSPVector3 offset = Plus(p->mLocalPosition, ScaledCopy((const Vector3&)g_vec16952a0, distance));
                EA::Swarm::cTransform xf;
                p->mpEffect->GetSourceTransform(&xf);
                offset = RotatedOffset(xf.mRotation, offset);
                xf.SetTranslation(SumByMember(((SP::cSpatialObject*)this)->GetPosition(), offset));
                p->mpEffect->SetSourceTransform(xf);
            }
            return;
        }
    }
}

// @ 0x00c8a420
extern "C" void __fastcall FUN_00c8a420(Spatial* s) throw(...)
{
    s->vt = (void**)g_1473758;
    ((SpatialObjS_s00b308f0*)s)->funcA4h();
    ((::EffectVecDtor_s00c8_95f0*)((char*)s + 0xc0))->Destroy();
    if (s->pa0 != 0) {
        void** vt = *(void***)s->pa0;
        ((void(__thiscall*)(int*))vt[4 / 4])(s->pa0);
    }
    RefHolder* p = (RefHolder*)s->p9c;
    if (p != 0) {
        if (p->mRefCount > 1) { p->mRefCount -= 1; return; }
        void** vt = *(void***)p->mpObject;
        ((RefReleaseFn)vt[0x170 / 4])(p->mpObject, p, (unsigned char)((p->mFlags >> 31) & 1));
    }
}

// @ 0x00c8a480
void __stdcall F8a480(StrAssigner* self)
{
    ((BasicString*)self)->assign(&g_empty13ec47c, &g_empty13ec47c);
}

inline cSPBoundingBox::cSPBoundingBox(const cSPBoundingBox& o)
    : mMin(o.mMin), mMax(o.mMax)
{
}

// @ 0x00c8a4a0
cSPBoundingBox SP::cSpatialObject::GetWorldExtents() const
{
    cSPBoundingBox box = GetLocalExtents();
    {
        cSPTransform transform;
        LocalToWorldTransform(transform);
        box.Transform(transform);
    }
    return box;
}

// The object's virtual interface up to SetLocalExtents (slot 25), which takes the scale as well in retail.
struct ScaledExtentsObject {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void SetLocalExtents(const cSPBoundingBox& extents, float scale);
};

// Bits of the model's flag word (eastl::bitset<32> in the class); retail has more of them than the enum in the header.
enum {
    kModelUnknown13 = 13,
    kModelLoaded = 14,
    kModelHasPropBoundingBox = 16,
    kModelHasPropBoundingRadius = 17,
};
static __forceinline uint32_t& FlagWord(SP::cMWModel* model) { return *(uint32_t*)model->mFlags; }
static __forceinline bool HasFlag(SP::cMWModel* model, int flag) { return (FlagWord(model) >> flag) & 1; }
inline int SP::cMWObject::AddRef()
{
    return ++mRefCount;
}
inline int SP::cMWObject::Release()
{
    if (mRefCount > 1)
        return --mRefCount;
    mWorld->FinalRelease(this, HasFlag((SP::cMWModel*)this, kFlagGroup));
    return 0;
}

// @ 0x00c8a550
bool SpatialObjS_s00b308f0::LoadModel(SP::cIModelWorld* world)
{
    bool loaded = false;
    if (world && ((SP::cSpatialObject*)this)->HasValidModelKey()) {
        const uint32_t type = m94;
        const uint32_t instance = m90;
        const uint32_t group = m98;
        EA::AutoRefCount<SP::cMWModel> model;
        if (type == 0x24682294 || type == 0x2399be55 || type == 0x476a98c7) {
            // An edited model: have it baked, the player's own first.
            SP::cBakeInfo bake(0, 0x2ea8fb98, (SP::tBakePriorityClass)4);
            if (((SP::cSpatialObject*)this)->GetIsPlayerOwned())
                bake.mPriority = 2;
            const bool useLowLOD = ((SimFlags*)SP::GameViewManager())->mFlag10c
                && ((StateObj*)SP::GameViewManager())->FUN_00b33e10(m94);
            if (useLowLOD)
                bake.mFlags |= 0x100;
            ((SP::cIEditorBaker*)GetSetting1())->BakeModel(*(const EA::ResourceMan::Key*)&m90, bake);

            uint32_t createFlags = 0;
            if (useLowLOD)
                createFlags = 0x20;
            model = world->CreateModel(m90, m98, createFlags);
            if (model && useLowLOD && ((SimFlags*)SP::GameViewManager())->mFlag10d)
                FlagWord(model) |= 1 << kModelUnknown13;
        } else {
            model = world->CreateModel(instance, group, 0);
        }

        if (model) {
            ((SP::cSpatialObject*)this)->UnloadModel();
            *(EA::AutoRefCount<SP::cIModelWorld>*)&mpA0 = world;
            *(EA::AutoRefCount<SP::cMWModel>*)&mp9c = model.mpObject;

            if (mFlags & 8) {
                world->StallUntilLoaded(model);
                ((ScaledExtentsObject*)this)->SetLocalExtents(model->mBoundingBox, ((SP::cSpatialObject*)this)->GetScale());
            } else if (!HasFlag(model, kModelLoaded)) {
                mFlags |= 0x10;
                if (HasFlag(model, kModelHasPropBoundingRadius)) {
                    mFlags |= 0x40;
                    m60 = m5c = ((SP::cSpatialObject*)this)->GetScale() * model->mBoundingRadius;
                }
                if (HasFlag(model, kModelHasPropBoundingBox)) {
                    ((ScaledExtentsObject*)this)->SetLocalExtents(model->mBoundingBox, ((SP::cSpatialObject*)this)->GetScale());
                    mFlags = (mFlags & ~0x10) | 0x20;
                }
            } else {
                ((ScaledExtentsObject*)this)->SetLocalExtents(model->mBoundingBox, ((SP::cSpatialObject*)this)->GetScale());
            }

            // Move the model to where the object is.
            model->mTransform.SetTranslation(((SP::cSpatialObject*)this)->GetPosition());
            Matrix33 rotation;
            model->mTransform.SetRotation(*(const cSPMatrix3*)SP::Matrix3FromQuaternion(&rotation, ((SP::cSpatialObject*)this)->GetOrientation()));
            model->mTransform.SetScale(f64);
            loaded = true;
        } else {
            // No model for the key: show the placeholder.
            model = world->CreateModel(0xcf571b4e, 0xd94352ed, 0);
            *(EA::AutoRefCount<SP::cMWModel>*)&mp9c = model.mpObject;
            *(EA::AutoRefCount<SP::cIModelWorld>*)&mpA0 = world;
        }
    }
    ((SP::cSpatialObject*)this)->SetChanged(false);
    return loaded;
}

// @ 0x01353d90
void InitSpatialObjectAttributes()
{
  gSpatialObjectAttributes[0] = Attribute("mPosition", 0x2416c5e, 0x4, (ReadFn)&Simulator::ReadInt32x3, (WriteFn)&Simulator::WriteInt32x3, (ReadTextFn)&ParseVector3, (WriteTextFn)&FormatVector3, uk_00b1fbf0_P, Simulator::ToXmlInt32x3);
  gSpatialObjectAttributes[1] = Attribute("mOrientation", 0x2416c60, 0x10, (ReadFn)&Simulator::ReadInt32x4, (WriteFn)&Simulator::WriteInt32x4, (ReadTextFn)&ParseVector4, (WriteTextFn)&FormatVector4, uk_00b1fbf0_O, Simulator::ToXmlKeyList);
  gSpatialObjectAttributes[2] = Attribute("mScale", 0x316f520, 0x64, (bool(*)(void*, void*))Simulator::ReadInt32, FUN_00ac88f0, (void(*)(const void*, void*))ParseFloat, (void(*)(char*, void*))FormatFloat, uk_00b1fbf0_D, Simulator::ToXmlFloat);
  gSpatialObjectAttributes[3] = Attribute("mIsInvalid", 0xd24b464b, 0x6e, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[4] = Attribute("mIsRolledOver", 0xb1a64f7b, 0x6d, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[5] = Attribute("mIsSelected", 0x2416c61, 0x6c, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[6] = Attribute("mbPickable", 0x2416c62, 0x6f, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[7] = Attribute("mbIsTangible", 0x2416c63, 0x70, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[8] = Attribute("mBoundingRadius", 0x2416c64, 0x5c, (bool(*)(void*, void*))Simulator::ReadInt32, FUN_00ac88f0, (void(*)(const void*, void*))ParseFloat, (void(*)(char*, void*))FormatFloat, uk_00b1fbf0_D, Simulator::ToXmlFloat);
  gSpatialObjectAttributes[9] = Attribute("mFootprintRadius", 0x49100ec, 0x60, (bool(*)(void*, void*))Simulator::ReadInt32, FUN_00ac88f0, (void(*)(const void*, void*))ParseFloat, (void(*)(char*, void*))FormatFloat, uk_00b1fbf0_D, Simulator::ToXmlFloat);
  gSpatialObjectAttributes[10] = Attribute("mbIsBeingEdited", 0x2416c65, 0x72, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[11] = Attribute("mModelChanged", 0x2416c66, 0x73, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[12] = Attribute("mbTransformDirty", 0x2416c67, 0x74, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[13] = Attribute("mbFixed", 0x2416c68, 0x71, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[14] = Attribute("mbEnabled", 0x2416c69, 0x75, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[15] = Attribute("mbInView", 0x2416c6a, 0x76, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[16] = Attribute("mDistanceFromCamera", 0x2416c6b, 0x68, (bool(*)(void*, void*))Simulator::ReadInt32, FUN_00ac88f0, (void(*)(const void*, void*))ParseFloat, (void(*)(char*, void*))FormatFloat, uk_00b1fbf0_D, Simulator::ToXmlFloat);
  gSpatialObjectAttributes[17] = Attribute("mbSupported", 0x2416c6c, 0x77, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[18] = Attribute("mFlags", 0x2416c6d, 0x50, (bool(*)(void*, void*))Simulator::ReadInt32, (bool(*)(void*, void*))WriteUint32Value, rt_693090_S, (void(*)(char*, void*))FormatInt32, uk_00b1fbf0_S, Simulator::ToXmlUint32);
  gSpatialObjectAttributes[19] = Attribute("mMaterialType", 0x2416c6e, 0x54, (bool(*)(void*, void*))Simulator::ReadInt32, (bool(*)(void*, void*))WriteUint32Value, rt_693090_S, (void(*)(char*, void*))FormatInt32, uk_00b1fbf0_S, Simulator::ToXmlUint32);
  gSpatialObjectAttributes[20] = Attribute("mbKeepPinnedToPlanet", 0x445dc86, 0xa6, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
  gSpatialObjectAttributes[21] = Attribute("mModelKey", 0x47df70d, 0x90, ReadKey_00ae3430, (WriteFn)&Simulator::WriteKey, (ReadTextFn)&ParseColorRGB, (WriteTextFn)&FormatColorRGB, uk_00b1fbf0_K, Simulator::ToXmlResourceKey);
  gSpatialObjectAttributes[22] = Attribute("mLocalExtents", 0x47df723, 0x38, FUN_00c88b60, FUN_00c88b80, (void(*)(const void*, void*))NoOp, (void(*)(char*, void*))ClearBuffer, uk_00b1fbf0_E, Simulator::ToXmlObjectPtr);
  gSpatialObjectAttributes[23] = Attribute("mOriginalLocalExtents", 0x5e8faa8, 0x20, FUN_00c88b60, FUN_00c88b80, (void(*)(const void*, void*))NoOp, (void(*)(char*, void*))ClearBuffer, uk_00b1fbf0_E, Simulator::ToXmlObjectPtr);
  gSpatialObjectAttributes[24] = Attribute("mbIsGhost", 0x771d7b4, 0x78, FUN_00ac8750, FUN_00ac8780, (ReadTextFn)&ParseULong, (WriteTextFn)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool);
}

// globals this file uses, with the values the game starts with
char g_empty13ec47c = 0;  // 0x013ec47c
float DAT_01695248 = 0.0f;  // 0x01695248
float DAT_0169524c = 0.0f;  // 0x0169524c
float DAT_01695250 = 0.0f;  // 0x01695250
Matrix3 g_mat16952ac;  // 0x016952ac
const Vector3 kEffectTranslationZero;  // 0x016952f4
