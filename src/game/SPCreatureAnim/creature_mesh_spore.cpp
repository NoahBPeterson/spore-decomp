// src/game/SPCreatureAnim/creature_mesh_spore.cpp -- migrated from slice(s) s009c7ff0, s009c6fc0, s009c66a0, s009c56c0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/creature_mesh_spore.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <xmmintrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "cSPTransform.h"
#include "SP/Accessor.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "rw/math/vpu/VecFloat.h"
#include "rw/math/vpu/Vector3.h"
struct cIModelWorld;
struct cMWModel;
cMWModel * CloneMeshInstance(cMWModel *, cIModelWorld *, unsigned int *);
struct body_mesh_data;
body_mesh_data * CopyRangeOut(body_mesh_data *, body_mesh_data *, body_mesh_data *);
int GetSetting1();
struct body_mesh_data;
body_mesh_data * UcopyRange(body_mesh_data *, body_mesh_data *, body_mesh_data *);
struct ResKey;
ResKey * InvalidEditorModelKey(ResKey *, unsigned int);
struct UcopyOutIter;
struct UcopyOutResult;
struct body_mesh_data;
UcopyOutResult UcopyOut(UcopyOutIter, UcopyOutIter, body_mesh_data *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380

#pragma intrinsic(fabs)

struct Bone {
    float m[12];
};
typedef Bone bone;

struct cMWModel;
struct cIModelWorld;

struct Mat9 {
    float m[9];
    Mat9() {}
    // element-wise copy loop (the original copies 3x3 matrices through a 3-iteration loop)
    Mat9(const Mat9& o)
    {
        for (int i = 0; i < 3; ++i) {
            m[i] = o.m[i];
            m[i + 3] = o.m[i + 3];
            m[i + 6] = o.m[i + 6];
        }
    }
};


struct cSPVector3;
struct cSPQuaternion;
namespace nSPCreatureAnim { cSPVector3 QuatRotate(const cSPQuaternion& q, const cSPVector3& v); }   // 0x0099c1a0
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930* p); };   // 0x00478db0, SPGonzago/InteractionAgent.cpp

struct Xf {
    Xf();                         // 0x00409930
    uint32_t mReserved0[2];       // +0x00
    uint16_t flags;               // +0x08
    uint16_t mod;                 // +0x0a
    float    t[3];                // +0x0c
    float    scale;               // +0x18
    float    rot[9];              // +0x1c
};

struct IRefSlot {
    virtual void AddRef();
    virtual void Release();
};

struct cIModelWorld {
    virtual void AddRef();                                                              // +0x00 (0)
    virtual void Release();                                                             // +0x04 (1)
    virtual void slot_2();
    virtual cMWModel* CreateModelGroup(void* a, void* b, int idx);                      // +0x0c (3)
    virtual void slot_4();  virtual void slot_5();  virtual void slot_6();  virtual void slot_7();
    virtual void slot_8();  virtual void slot_9();  virtual void slot_10(); virtual void slot_11();
    virtual void slot_12(); virtual void slot_13(); virtual void slot_14(); virtual void slot_15();
    virtual void slot_16(); virtual void slot_17(); virtual void slot_18();
    virtual bool AssignKeyModel(void* key, void* desc);                                 // +0x4c (19)
    virtual void GetModelKey(cMWModel* m, int* outA, int* outB);                        // +0x50 (20)
    virtual void slot_21(); virtual void slot_22(); virtual void slot_23(); virtual void slot_24();
    virtual int  GetNumSubmeshes(cMWModel* m);                                          // +0x64 (25)
    virtual void slot_26(); virtual void slot_27();
    virtual void SetDeformA(cMWModel* m, uint32_t id, int mode, float v, int sub);      // +0x70 (28)
    virtual void SetDeformB(cMWModel* m, uint32_t id, float v, int sub);                // +0x74 (29)
    virtual void SetDeformC(cMWModel* m, uint32_t id, float v, int sub);                // +0x78 (30)
    virtual void slot_31();
    virtual bool GetDeformRange(cMWModel* m, uint32_t id, float* lo, float* hi, int sub);// +0x80 (32)
    virtual void slot_33(); virtual void slot_34(); virtual void slot_35(); virtual void slot_36();
    virtual void slot_37();
    virtual void SetNumXforms(cMWModel* m, uint32_t n, bone* xforms);                   // +0x98 (38)
    virtual void SetCallback(cMWModel* m, void (*cb)(void*), void* user, int a, uint32_t b);// +0x9c (39)
    virtual void SetSubmeshXform(cMWModel* m, int sub, const Xf* xf);                   // +0xa0 (40)
    virtual void AssignModel(void* model, void* group, int idx);                        // +0xa4 (41)
    virtual int  GetModelGroup(cMWModel* m, int idx);                                   // +0xa8 (42)
    virtual void slot_43(); virtual void slot_44(); virtual void slot_45(); virtual void slot_46();
    virtual void slot_47(); virtual void slot_48(); virtual void slot_49(); virtual void slot_50();
    virtual void slot_51(); virtual void slot_52(); virtual void slot_53(); virtual void slot_54();
    virtual void slot_55(); virtual void slot_56(); virtual void slot_57(); virtual void slot_58();
    virtual uint32_t GetDeformIds(cMWModel* m, uint32_t* ids, int sub);                 // +0xec (59)
    virtual void slot_60(); virtual void slot_61(); virtual void slot_62(); virtual void slot_63();
    virtual void slot_64(); virtual void slot_65(); virtual void slot_66(); virtual void slot_67();
    virtual void slot_68(); virtual void slot_69(); virtual void slot_70(); virtual void slot_71();
    virtual void slot_72(); virtual void slot_73(); virtual void slot_74(); virtual void slot_75();
    virtual void slot_76(); virtual void slot_77(); virtual void slot_78(); virtual void slot_79();
    virtual void slot_80(); virtual void slot_81(); virtual void slot_82(); virtual void slot_83();
    virtual void slot_84(); virtual void slot_85(); virtual void slot_86(); virtual void slot_87();
    virtual void slot_88(); virtual void slot_89(); virtual void slot_90();
    virtual void SetModelInWorld(cMWModel* m, void* world);                             // +0x16c (91)
    virtual void ReleaseModel(cMWModel* m, bool flag);                                  // +0x170 (92)
};

struct cMWModel {
    cIModelWorld*  mpWorld;             // +0x00
    uint32_t       flags;               // +0x04
    uint16_t       xflags;              // +0x08
    uint16_t       xmod;                // +0x0a
    float          t[3];                // +0x0c
    float          scale;               // +0x18
    float          rot[9];              // +0x1c
    int            mnRefCount;          // +0x40
    uint32_t       groups[2];           // +0x44
    float          color[4];            // +0x4c
    uint8_t        highlightType;       // +0x5c
    uint8_t        mReserved5d[3];      // +0x5d
    uint32_t       id;                  // +0x60
    IRefSlot*      attachment;          // +0x64
    uint16_t       mModificationCount;  // +0x68
    uint16_t       mReserved6a;         // +0x6a
    float          boundingRadius;      // +0x6c
    uint32_t       bounds[6];           // +0x70
    uint32_t       mReserved88[2];      // +0x88

    void Release()
    {
        if (mnRefCount > 1) {
            --mnRefCount;
            return;
        }
        mpWorld->ReleaseModel(this, (flags & 0x80000000u) != 0);
    }
};

struct body_mesh_data {
    float     local_origin[3];          // +0x00
    cMWModel* model;                    // +0x0c
    uint32_t  modcount;                 // +0x10
};

struct Deform {
    uint32_t id;                        // +0x00
    uint32_t mReserved4;                // +0x04
    float    weight;                    // +0x08
    uint32_t mReservedc;                // +0x0c
    float    extra;                     // +0x10
};

struct body_static_data {               // 0x468
    uint32_t mReserved0[0x51];          // +0x000
    float    rest_center[3];            // +0x144
    uint32_t mReserved150[0x33];        // +0x150
    uint32_t bone_idx;                  // +0x21c
    uint32_t mReserved220[0x41];        // +0x220
    float    loc[3];                    // +0x324
    uint32_t mReserved330[3];           // +0x330
    int      sub;                       // +0x33c
    uint32_t mReserved340[0xe];         // +0x340
    float    scale;                     // +0x378
    uint32_t mReserved37c;              // +0x37c
    uint32_t ndef;                      // +0x380
    Deform   defs[11];                  // +0x384
    uint32_t mReserved460[2];           // +0x460
};

struct creature_static_data {
    uint32_t          mReserved0[0xdf];         // +0x000
    uint32_t          num_bones_with_mesh_parts;// +0x37c
    bool              block_default_deforms_hack;// +0x380
    uint8_t           mReserved381[3];          // +0x381
    body_static_data* BodiesBegin;              // +0x384
    body_static_data* BodiesEnd;                // +0x388
    uint32_t          mReserved38c[0x1b];       // +0x38c
    bone*             invXforms;                // +0x3f8
};

struct BodyShapeEntry {
    int   id;                           // +0x00
    int   flags;                        // +0x04
    float a;                            // +0x08
    float b;                            // +0x0c
    float c;                            // +0x10
};

struct InstBody {                       // 0x2bc
    uint32_t       mReserved0[4];       // +0x00
    float          pos[3];              // +0x10
    Mat9           rot;                 // +0x1c
    uint32_t       mReserved40[0x18];   // +0x40
    uint32_t       shapeCount;          // +0xa0
    BodyShapeEntry shapes[1];           // +0xa4 (shapeCount entries)
    uint32_t       mReservedB8[(0x2bc - 0xb8) / 4]; // +0xb8
};
typedef char sizeof_check_InstBody[(sizeof(InstBody) == 0x2bc) ? 1 : -1];

struct creature_instance_data {
    creature_static_data* sd;           // +0x00
    uint32_t              mReserved4[5];// +0x04
    float                 pos[3];       // +0x18
    uint32_t              mReserved24[6];// +0x24
    float                 quat[4];      // +0x3c
    uint32_t              mReserved4c[9];// +0x4c
    float                 scale;        // +0x70
    uint32_t              mReserved74[0x9c];// +0x74
    InstBody*             mpAnimsBegin; // +0x2e4
    InstBody*             mpAnimsEnd;   // +0x2e8
};

struct CreatureMeshHeader {
    uint32_t       mReserved0[0x26];    // +0x00
    unsigned char* mpPartsBegin;        // +0x98
    unsigned char* mpPartsEnd;          // +0x9c
};

struct CreatureMeshDesc {
    CreatureMeshHeader* header;         // +0x00
    void*               modelId;        // +0x04
    void**              partGroups;     // +0x08
    void**              partModelIds;   // +0x0c
    uint32_t            mReserved10[4]; // +0x10
    void*               groupBegin;     // +0x20
    void*               groupEnd;       // +0x24
    uint32_t            mReserved28[3]; // +0x28
    char                eyeLookat;      // +0x34
};

struct ResKey {
    unsigned long a, b, c;
};

// The group word of a model key, split into its fields.
union KeyGroupBits {
    unsigned long raw;
    struct {
        unsigned long lo    : 16;
        unsigned long kind  : 8;
        unsigned long flags : 5;
        unsigned long hi    : 3;
    } f;
};
static inline KeyGroupBits GroupBitsOf(unsigned long group) { KeyGroupBits bits; bits.raw = group; return bits; }

struct IModelManager {
    virtual void mp0(); virtual void mp1(); virtual void mp2(); virtual void mp3(); virtual void mp4();
    virtual void mp5(); virtual void mp6(); virtual void mp7(); virtual void mp8(); virtual void mp9();
    virtual uint32_t GetGroupBit(uint32_t key, int arg);  // +0x28
};

// The accessor returns SP::cIModelManager; the vtable slot used below is the
// model manager's group-bit lookup.  Keep the interface view in one place.
static inline IModelManager* GetModelManager()
{
    typedef IModelManager* Iface;
    return Iface(SP::ModelManager());
}

template <class T>
struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned char mAllocatorSlot[8];

    unsigned long size()  const { return static_cast<unsigned long>(mpEnd - mpBegin); }
    bool          empty() const { return mpBegin == mpEnd; }
    T*            begin()       { return mpBegin; }
    T*            end()         { return mpEnd; }
    T&            operator[](unsigned long i) { return mpBegin[i]; }

    void SetBodyCount(unsigned long n);                  // 0x009c8170
    void erase(T* first, T* last);                       // 0x009c6d20
};

struct BoneVector {
    bone*    mpBegin;     // +0x00
    bone*    mpEnd;       // +0x04
    bone*    mpCapacity;  // +0x08
    uint32_t alloc;       // +0x0c

    bone* erase(bone* first, bone* last);                // 0x009c69f0
    void  insert_fill(bone* pos, uint32_t n, const bone* src); // 0x009c6a60
    void  resize(uint32_t n);                            // 0x009c6c90
    void  clear() { erase(mpBegin, mpEnd); }
};

struct MeshHandle {
    cMWModel*  mObj;      // +0x00
    uint32_t   mCount;    // +0x04
    BoneVector mVec;      // +0x08

    void Clear();                                        // 0x009c6c30
};

struct BodyMeshVector {
    body_mesh_data* mpBegin;     // +0x00
    body_mesh_data* mpEnd;       // +0x04
    body_mesh_data* mpCapacity;  // +0x08

    void insert_fill(body_mesh_data* pos, uint32_t n, const body_mesh_data* src); // 0x009c6d70
};

struct creature_mesh_instance_data {
    creature_instance_data*   creature;                // +0x00
    cIModelWorld*             world;                   // +0x04
    MeshHandle                mesh_lo;                 // +0x08
    uint32_t                  mReserved20;             // +0x20
    bool                      force_not_in_world;      // +0x24
    bool                      enable_auto_eye_lookat;  // +0x25
    uint16_t                  mReserved26;             // +0x26
    sp_vector<body_mesh_data> BodyMeshes;              // +0x28

    creature_mesh_instance_data* ctor();               // 0x009c8200
    __declspec(noinline) int Clear();                  // 0x009c7ff0
    bool Bind(creature_instance_data* c, cIModelWorld* w, void* unused,
              ResKey* key, bool eye_lookat);           // 0x009c8050
    bool Init(creature_instance_data* c, cIModelWorld* w, CreatureMeshDesc* data, bool eye_lookat); // 0x009c8230
    void SetStateInWorld(int a, int b, void* world);   // 0x009c6440
    __declspec(noinline) void UpdateBodyShapes(InstBody* body, cMWModel* model, int sub); // 0x009c5cb0
    void Update(bone* out, float r, float g, float b, float a, bool p7, bool p8, bool p9); // 0x009c6fc0
};

bone*  CopyBoneRange(const void* first, const void* last, void* dst);            // 0x009c5c80
void*  FillBoneRange(void* dst, uint32_t n, const void* src);                    // 0x009c6830
void   MoveBoneRangeOut(void* out, const void* a2, void* a3, void* a4, const void* a5); // 0x009c64c0
void            FillMeshRange(void* dst, uint32_t n, const void* src, const void* a4); // 0x009c6560
void   MoveBoneDown(void* dst, const void* src, const void* end);                // 0x00714f70
void   SetBoneRange(void* first, const void* last, const void* src);             // 0x00714850
void   BoneDefaultCtor(void* self);                                              // 0x011e073e
Mat9*  QuatMulMat(Mat9* out, const float* quat, const Mat9* m);                  // 0x0099c0b0
Mat9*  ConvMat(Mat9* out, const Mat9* in);                                       // 0x009a46a0
typedef Vector3* (*QuatRotateRaw)(Vector3* out, const void* q, const Vector3* v);
float* Transpose3x3(float* dst, const float* src);                                // 0x009c6660
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
    const rw::math::fpu::QuaternionTemplate<float, 0>& quat);                      // 0x0059c190
}
void UpdateBodyShapes2(int, float* m, int, void* state);                         // 0x009c5e90
void   GetBonePos(void* self, float* out, int, int);                             // 0x009cd580
// The ground reference used by UpdateBodyShapes2 is the runtime-initialised world
// up vector (0,0,1,0) at 0x0166c350 (set by 0x01302200 during startup).
extern "C" float g_upVector[4];   // 0x0166c350
extern float gCreatureLeanAngle;  // 0x01550fb0, 30 degrees in radians
void   ElemDestroy(uint32_t* first, uint32_t* last);                             // 0x009c67e0

static inline void ApplyDeform(cIModelWorld* w, cMWModel* m, uint32_t id, const Deform* d, int sub)
{
    float lo = 0.0f;
    float hi = 1.0f;
    if (w->GetDeformRange(m, id, &lo, &hi, sub)) {
        float v = (hi - lo) * d->weight + lo;
        w->SetDeformA(m, id, 3, 0.0f, sub);
        w->SetDeformB(m, id, v, sub);
        w->SetDeformC(m, id, d->extra, sub);
    }
}

// @ 0x009c5cb0
void creature_mesh_instance_data::UpdateBodyShapes(InstBody* body, cMWModel* model, int sub)
{
    float total = 0.0f;
    unsigned count = body->shapeCount;

    for (unsigned i = 0; i < count; ++i) {
        BodyShapeEntry* s = &body->shapes[i];
        if ((s->flags & 1) == 0)
            total += s->c;
    }

    for (unsigned i = 0; i < count; ++i) {
        BodyShapeEntry* s = &body->shapes[i];
        if (s->flags & 1)
            continue;

        unsigned id = s->id;
        float angle;
        if (s->flags & 2) {
            // atan2 in turns, wrapped into [0,1)
            angle = atan2f(s->b, s->a) * 0.159154937f;
            if (angle < 0.0f)
                angle += 1.0f;
        } else {
            angle = s->a / (s->c + 9.99999994e-09f);
        }

        float weight = (total > 0.0f) ? (s->c / total) : 0.0f;
        float lo, hi;
        world->GetDeformRange(model, id, &lo, &hi, sub);
        world->SetDeformB(model, id, lo + (hi - lo) * angle, sub);
        world->SetDeformC(model, id, weight, sub);
    }
}

// The vpu vector operations UpdateBodyShapes2 is built from: a vector is (x, y, z, x) and a scalar result is
// copied into all four lanes.
static __forceinline __m128 SplatX(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0)); }
static __forceinline __m128 SplatY(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1)); }
static __forceinline __m128 SplatZ(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2)); }

static __forceinline __m128 Dot3(__m128 a, __m128 b)
{
    __m128 product = _mm_mul_ps(a, b);
    __m128 sum = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(product, product, 2), _mm_shuffle_ps(product, product, 1)),
                            product);
    return _mm_shuffle_ps(sum, sum, 0);
}

// Reciprocal square root estimate refined by two Newton-Raphson steps.
static __forceinline __m128 InvSqrt(__m128 value)
{
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 one = _mm_set1_ps(1.0f);
    __m128 r = _mm_rsqrt_ps(value);
    r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(_mm_mul_ps(r, r), value)), _mm_mul_ps(r, half)), r);
    r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(_mm_mul_ps(r, r), value)), _mm_mul_ps(r, half)), r);
    return r;
}

static __forceinline __m128 Normalize3(__m128 v)
{
    return _mm_mul_ps(InvSqrt(Dot3(v, v)), v);
}

static __forceinline __m128 Cross3(__m128 a, __m128 b)
{
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, _MM_SHUFFLE(0, 0, 2, 1)),
                                 _mm_shuffle_ps(b, b, _MM_SHUFFLE(0, 1, 0, 2))),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, _MM_SHUFFLE(0, 1, 0, 2)),
                                 _mm_shuffle_ps(b, b, _MM_SHUFFLE(0, 0, 2, 1))));
}

using rw::math::vpu::VecFloat;
using rw::math::vpu::Matrix44Affine;
typedef rw::math::vpu::Vector3 VpuVector3;

// The inline members of the vpu classes UpdateBodyShapes2 uses: a scalar fills all four lanes, a vector is (x, y, z, x).
__forceinline VecFloat::VecFloat() {}
__forceinline VecFloat::VecFloat(const __m128& v) : mV(v) {}
__forceinline VecFloat::VecFloat(const VecFloat& v) : mV(v.mV) {}
__forceinline VecFloat::VecFloat(float f) : mV(_mm_set1_ps(f)) {}
__forceinline VecFloat& VecFloat::operator=(const VecFloat& v) { mV = v.mV; return *this; }
__forceinline VecFloat::operator float() const { return mV.m128_f32[0]; }

__forceinline VpuVector3::Vector3(const __m128& v) : mV(v) {}
__forceinline VpuVector3::Vector3(const VpuVector3& v) : mV(v.mV) {}
__forceinline VpuVector3& VpuVector3::operator=(const VpuVector3& v) { mV = v.mV; return *this; }
__forceinline VpuVector3::operator const __m128&() const { return mV; }
__forceinline void VpuVector3::Set(float x, float y, float z) { mV = _mm_set_ps(x, z, y, x); }

__forceinline Matrix44Affine::Matrix44Affine() {}
__forceinline Matrix44Affine::Matrix44Affine(float xx, float xy, float xz, float yx, float yy, float yz,
                                             float zx, float zy, float zz, float wx, float wy, float wz)
{
    xAxis.Set(xx, xy, xz);
    yAxis.Set(yx, yy, yz);
    zAxis.Set(zx, zy, zz);
    wAxis.Set(wx, wy, wz);
}
__forceinline Matrix44Affine& Matrix44Affine::operator=(const Matrix44Affine& m)
{
    xAxis = m.xAxis;
    yAxis = m.yAxis;
    zAxis = m.zAxis;
    wAxis = m.wAxis;
    return *this;
}
__forceinline void Matrix44Affine::SetIdentity()
{
    xAxis.Set(1.0f, 0.0f, 0.0f);
    yAxis.Set(0.0f, 1.0f, 0.0f);
    zAxis.Set(0.0f, 0.0f, 1.0f);
    wAxis.Set(0.0f, 0.0f, 0.0f);
}

static __forceinline cSPVector3 Subtract(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return cSPVector3(x, y, z);
}

// nSPCreatureAnim::QuatRotateInverse (0x0099c310), inline: the products with w and the squares are negated.
static __forceinline cSPVector3 RotateInverse(const cSPQuaternion& q, const cSPVector3& vector)
{
    const cSPVector3 v(vector);
    const float wx = -(q.w * q.x);
    const float wy = -(q.w * q.y);
    const float wz = -(q.w * q.z);
    const float xx = -(q.x * q.x);
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -(q.y * q.y);
    const float yz = q.y * q.z;
    const float zz = -(q.z * q.z);
    const float ny = 2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y;
    const float nx = 2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x;
    const float nz = 2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z;
    return cSPVector3(nx, ny, nz);
}

static __forceinline VecFloat operator*(const VecFloat& a, const VecFloat& b) { return VecFloat(_mm_mul_ps(a.mV, b.mV)); }
static __forceinline VecFloat operator+(const VecFloat& a, const VecFloat& b) { return VecFloat(_mm_add_ps(a.mV, b.mV)); }
static __forceinline VecFloat operator-(const VecFloat& a, const VecFloat& b) { return VecFloat(_mm_sub_ps(a.mV, b.mV)); }

static __forceinline VecFloat GetX(const VpuVector3& v) { const __m128* const p = &v.mV; return VecFloat(SplatX(*p)); }
static __forceinline VecFloat GetY(const VpuVector3& v) { const __m128* const p = &v.mV; return VecFloat(SplatY(*p)); }
static __forceinline VecFloat GetZ(const VpuVector3& v) { const __m128* const p = &v.mV; return VecFloat(SplatZ(*p)); }

static __forceinline VecFloat Dot(const VpuVector3& a, const VpuVector3& b)
{
    const __m128 p = _mm_mul_ps(a.mV, b.mV);
    VecFloat r;
    r.mV = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(p, p, 2), _mm_shuffle_ps(p, p, 1)), p);
    r.mV = _mm_shuffle_ps(r.mV, r.mV, 0);
    return r;
}

static __forceinline VecFloat Sin(const VecFloat& a) { VecFloat r(a); r.mV = _mm_set1_ps(sinf(r.mV.m128_f32[0])); return r; }
static __forceinline VecFloat Cos(const VecFloat& a) { VecFloat r(a); r.mV = _mm_set1_ps(cosf(r.mV.m128_f32[0])); return r; }

static __forceinline VpuVector3 TransformVector(const __m128& v, const Matrix44Affine& m)
{
    return VpuVector3(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1)), m.yAxis.mV),
                                            _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0)), m.xAxis.mV)),
                                 _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2)), m.zAxis.mV)));
}

// @ 0x009c5e90
// Turns the three basis rows of `m` 30 degrees about the axis at right angles to the world up vector
// (taken through `m`) and to the first bone's offset from the creature, rotated by its orientation.
void UpdateBodyShapes2(int, float* m, int, void* state)
{
    creature_instance_data* s = (creature_instance_data*)state;

    cSPVector3 bone;
    bone.x = bone.y = bone.z = 0.0f;
    GetBonePos(state, &bone.x, 0, 0);

    const cSPQuaternion& orientation = *(const cSPQuaternion*)s->quat;
    const cSPVector3 local = RotateInverse(orientation, Subtract(bone, *(const cSPVector3*)s->pos));
    const float z = local.z, y = local.y, x = local.x;
    const __m128 offset(_mm_set_ps(x, z, y, x));

    Matrix44Affine& matrix = *(Matrix44Affine*)m;
    const VpuVector3 row0 = matrix.xAxis;
    const __m128 row1 = matrix.yAxis.mV;
    const __m128& row2 = matrix.zAxis.mV;

    const __m128 worldUp = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(g_upVector[0]), row0),
                                                 _mm_mul_ps(_mm_set1_ps(g_upVector[1]), row1)),
                                      _mm_mul_ps(_mm_set1_ps(g_upVector[2]), row2));
    const __m128 up = Normalize3(worldUp);

    Matrix44Affine rot;
    if (float(Dot(offset, offset)) >= 1.0e-8f) {
        const __m128 cross = Cross3(up, offset);
        const VpuVector3 axis(Normalize3(cross));

        VecFloat angle;
        angle = VecFloat(gCreatureLeanAngle);
        const VecFloat sn = Sin(angle);
        const VecFloat cs = Cos(angle);
        const VecFloat oneMinusCos(_mm_sub_ps(_mm_set1_ps(1.0f), cs.mV));

        const VecFloat tx = GetX(axis) * oneMinusCos;
        const VecFloat ty = GetY(axis) * oneMinusCos;
        const VecFloat tz = GetZ(axis) * oneMinusCos;
        const VecFloat xs = GetX(axis) * sn;
        const VecFloat ys = GetY(axis) * sn;
        const VecFloat zs = GetZ(axis) * sn;

        rot = Matrix44Affine(tx * GetX(axis) + cs, zs + GetY(axis) * tx, GetZ(axis) * tx - ys,
                             GetX(axis) * ty - zs, ty * GetY(axis) + cs, ty * GetZ(axis) + xs,
                             GetX(axis) * (GetZ(axis) * oneMinusCos) + ys, tz * GetY(axis) - xs, GetZ(axis) * tz + cs,
                             0.0f, 0.0f, 0.0f);
    } else {
        rot.SetIdentity();
    }

    Matrix44Affine result;
    result.xAxis = TransformVector(row0, rot);
    result.yAxis = TransformVector(row1, rot);
    result.zAxis = TransformVector(row2, rot);
    matrix.xAxis = result.xAxis;
    matrix.yAxis = result.yAxis;
    matrix.zAxis = result.zAxis;
}

// @ 0x009c6440
void creature_mesh_instance_data::SetStateInWorld(int, int, void* worldArg)
{
    cMWModel** pLo = &mesh_lo.mObj;
    body_mesh_data** pB = &BodyMeshes.mpBegin;
    int n = (int)((char*)BodyMeshes.mpEnd - (char*)*pB) / 0x14;
    if (n != 0) {
        int off = 0;
        int count = n;
        do {
            body_mesh_data* base = BodyMeshes.mpBegin;
            if (*(cMWModel**)((char*)base + off + 0x0c) != 0) {
                cMWModel* model = *(cMWModel**)((char*)&BodyMeshes.mpBegin->model + off);
                model->mpWorld->SetModelInWorld(*(cMWModel**)((char*)&BodyMeshes.mpBegin->model + off), worldArg);
            }
            off += 0x14;
            --count;
        } while (count != 0);
    }

    if (*pLo != 0)
        mesh_lo.mObj->mpWorld->SetModelInWorld(mesh_lo.mObj, worldArg);
}

struct UcopyOutIter {
    body_mesh_data* p;
    UcopyOutIter& operator++() { ++p; return *this; }
    bool operator!=(const UcopyOutIter& o) const { return p != o.p; }
};
struct UcopyOutResult {
    body_mesh_data* p;
    UcopyOutResult(body_mesh_data* q) : p(q) {}
};

// @ 0x009c6500
UcopyOutResult UcopyOut(UcopyOutIter first, UcopyOutIter last, body_mesh_data* dest)
{
    UcopyOutResult r(dest);
    for (; first != last; ++first, ++r.p) {
        if (r.p != 0) {
            body_mesh_data* src = first.p;
            r.p->local_origin[0] = src->local_origin[0];
            r.p->local_origin[1] = src->local_origin[1];
            r.p->local_origin[2] = src->local_origin[2];
            cMWModel* o = src->model;
            r.p->model = o;
            if (o != 0)
                ++o->mnRefCount;
            r.p->modcount = src->modcount;
        }
    }
    return r;
}

// @ 0x009c6560
void Ufill(body_mesh_data* dstBase, unsigned count, const body_mesh_data* src)
{
    if (count <= 0u)
        return;

    body_mesh_data* dest = dstBase;
    do {
        if (dest != 0) {
            dest->local_origin[0] = src->local_origin[0];
            dest->local_origin[1] = src->local_origin[1];
            dest->local_origin[2] = src->local_origin[2];
            cMWModel* o = src->model;
            dest->model = o;
            if (o != 0)
                ++o->mnRefCount;
            dest->modcount = src->modcount;
        }
        --count;
        ++dest;
    } while (count > 0);
}

// @ 0x009c65b0
body_mesh_data* UcopyRange(body_mesh_data* first, body_mesh_data* last, body_mesh_data* dest)
{
    while (first != last) {
        if (dest != 0) {
            dest->local_origin[0] = first->local_origin[0];
            dest->local_origin[1] = first->local_origin[1];
            dest->local_origin[2] = first->local_origin[2];
            cMWModel* o = first->model;
            dest->model = o;
            if (o != 0)
                ++o->mnRefCount;
            dest->modcount = first->modcount;
        }
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x009c6600
body_mesh_data* DestroyRange(body_mesh_data* first, body_mesh_data* last, body_mesh_data* dest)
{
    while (first != last) {
        cMWModel* obj = first->model;
        if (obj != 0)
            obj->Release();
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x009c6660
float* Transpose3x3(float* dst, const float* src)
{
    const float* source = *(const float* volatile*)&src;
    float* destination = *(float* volatile*)&dst;
    float (*d)[3] = (float(*)[3])destination;
    const float (*s)[3] = (const float(*)[3])source;
    d[0][0] = s[0][0];
    d[1][0] = s[0][1];
    d[2][0] = s[0][2];
    d[0][1] = s[1][0];
    d[1][1] = s[1][1];
    d[2][1] = s[1][2];
    d[0][2] = s[2][0];
    d[1][2] = s[2][1];
    d[2][2] = s[2][2];
    return destination;
}

// @ 0x009c66a0
cMWModel* CloneMeshInstance(cMWModel* src, cIModelWorld* mgr, unsigned* out)
{
    if (src == 0 || mgr == 0)
        return 0;

    cIModelWorld* owner = src->mpWorld;
    int groupId;
    int instanceId;
    owner->GetModelKey(src, &groupId, &instanceId);

    cMWModel* dst = mgr->CreateModelGroup(reinterpret_cast<void*>(groupId), reinterpret_cast<void*>(instanceId), 2);

    ((cSPTransform*)&dst->xflags)->operator=(*(const cSPTransform*)&src->xflags);
    uint32_t b = *(volatile uint32_t*)&src->flags & 0x3fffu;
    uint32_t f = *(volatile uint32_t*)&dst->flags & 0xffffc000u;
    dst->flags = f | b;

    *reinterpret_cast<uint32_t*>(&dst->color[0]) = *reinterpret_cast<const uint32_t*>(&src->color[0]);
    *reinterpret_cast<uint32_t*>(&dst->color[1]) = *reinterpret_cast<const uint32_t*>(&src->color[1]);
    *reinterpret_cast<uint32_t*>(&dst->color[2]) = *reinterpret_cast<const uint32_t*>(&src->color[2]);
    dst->color[3] = src->color[3];
    dst->highlightType = src->highlightType;

    IRefSlot* n = src->attachment;
    IRefSlot* o = dst->attachment;
    if (n != o) {
        if (n != 0)
            n->AddRef();
        dst->attachment = n;
        if (o != 0)
            o->Release();
    }

    dst->bounds[3] = src->bounds[3];
    dst->bounds[4] = src->bounds[4];
    dst->bounds[5] = src->bounds[5];
    dst->bounds[0] = src->bounds[0];
    dst->bounds[1] = src->bounds[1];
    dst->bounds[2] = src->bounds[2];
    dst->boundingRadius = *(volatile float*)&src->boundingRadius;

    dst->mpWorld->SetModelInWorld(dst, 0);

    int got = owner->GetModelGroup(src, -1);
    if (got != 0)
        mgr->AssignModel(dst, reinterpret_cast<void*>(got), -1);

    *out = static_cast<unsigned>(dst->mModificationCount) - 1;
    return dst;
}

// @ 0x009c67e0
void __stdcall ReleaseRange(body_mesh_data* first, body_mesh_data* last)
{
    for (; first < last; ++first) {
        cMWModel* m = first->model;
        if (m != 0)
            m->Release();
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s009c6860 {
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
// @ 0x009c6860
body_mesh_data* CopyRangeOut(body_mesh_data* first, body_mesh_data* last, body_mesh_data* dest)
{
    if ((*(int*)&first) != (int)last) {
        do {
            *(float*)((char*)((*(int*)&dest))) = (float)(*(float*)((char*)((*(int*)&first))));
            *(float*)((char*)((*(int*)&dest)) + 4) = (float)(*(float*)((char*)((*(int*)&first)) + 4));
            *(float*)((char*)((*(int*)&dest)) + 8) = (float)(*(float*)((char*)((*(int*)&first)) + 8));
            int t1007 = *(int*)((char*)((*(int*)&first)) + 12);
            _ReadWriteBarrier();
            int t1008 = *(int*)((char*)((*(int*)&dest)) + 12);
            if (t1007 != t1008) {
                if (t1007 != 0) {
                    *(int*)((char*)t1007 + 64) += 1;
                }
                *(int*)((char*)((*(int*)&dest)) + 12) = t1007;
                if (t1008 != 0) {
                    int t1009 = *(int*)((char*)t1008 + 64);
                    if (t1009 > 1) {
                        *(int*)((char*)t1008 + 64) = (t1009 - 1);
                    } else {
                        unsigned char t1015 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1008 + 4) >> 31) & (unsigned char)1);
                        ((il2c_vc0_s009c6860*)*(int*)t1008)->s92(t1008, (unsigned char)t1015);
                    }
                }
            }
            *(int*)((char*)((*(int*)&dest)) + 16) = *(int*)((char*)((*(int*)&first)) + 16);
            (*(int*)&first) = (int)((*(int*)&first) + 20);
            (*(int*)&dest) = (int)((*(int*)&dest) + 20);
        } while ((*(int*)&first) != (int)last);
        return (body_mesh_data*)(*(int*)&dest);
    }
    return (body_mesh_data*)((int)((*(int*)&dest)));
}

// @ 0x009c68f0
body_mesh_data* CopyRangeBackward(body_mesh_data* first, body_mesh_data* last, body_mesh_data* dst)
{
    while (last != first) {
        --dst;
        --last;

        dst->local_origin[0] = last->local_origin[0];
        dst->local_origin[1] = last->local_origin[1];
        *(volatile float*)&dst->local_origin[2] = last->local_origin[2];

        cMWModel* src = last->model;
        cMWModel* old = *(cMWModel* volatile*)&dst->model;
        if (src != old) {
            if (src != 0)
                ++src->mnRefCount;
            dst->model = src;
            if (old != 0)
                old->Release();
        }
        dst->modcount = last->modcount;
    }

    return dst;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s009c6970 {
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
// @ 0x009c6970
void FillRange(body_mesh_data* first, body_mesh_data* last, const body_mesh_data* src)
{
    if ((*(int*)&first) != (int)last) {
        do {
            *(float*)((char*)((*(int*)&first))) = (float)(*(float*)(char*)src);
            *(float*)((char*)((*(int*)&first)) + 4) = (float)(*(float*)((char*)src + 4));
            *(float*)((char*)((*(int*)&first)) + 8) = (float)(*(float*)((char*)src + 8));
            int t1007 = *(int*)((char*)src + 12);
            _ReadWriteBarrier();
            int t1008 = *(int*)((char*)((*(int*)&first)) + 12);
            if (t1007 != t1008) {
                if (t1007 != 0) {
                    *(int*)((char*)t1007 + 64) += 1;
                }
                *(int*)((char*)((*(int*)&first)) + 12) = t1007;
                if (t1008 != 0) {
                    int t1009 = *(int*)((char*)t1008 + 64);
                    if (t1009 > 1) {
                        *(int*)((char*)t1008 + 64) = (t1009 - 1);
                    } else {
                        unsigned char t1015 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1008 + 4) >> 31) & (unsigned char)1);
                        ((il2c_vc0_s009c6970*)*(int*)t1008)->s92(t1008, (unsigned char)t1015);
                    }
                }
            }
            *(int*)((char*)((*(int*)&first)) + 16) = *(int*)((char*)src + 16);
            (*(int*)&first) = (int)((*(int*)&first) + 20);
        } while ((*(int*)&first) != (int)last);
    }
}

// @ 0x009c69f0
bone* BoneVector::erase(bone* first, bone* last)
{
    bone* end = mpEnd;
    bone* dst = first;
    bone* src = last;

    while (src != end) {
        *dst = *src;
        ++dst;
        ++src;
    }

    for (; dst != end; ++dst)
        ;

    mpEnd -= (last - first);
    return first;
}

// @ 0x009c6a60
void BoneVector::insert_fill(bone* pos, uint32_t n, const bone* src)
{
    struct FalseTag { FalseTag() {} };
    struct CopyIter {
        bone* p;
        CopyIter(const CopyIter& o) : p(o.p) {}
    };
    typedef CopyIter (__cdecl *MoveOutFn)(const bone*, bone*, bone*, FalseTag);

    uint32_t room = static_cast<uint32_t>(mpCapacity - mpEnd);
    if (n <= room) {
        if (n > 0) {
            const bone local = *src;
            uint32_t tail = static_cast<uint32_t>(mpEnd - pos);
            bone* pOldEnd = mpEnd;
            if (n < tail) {
                bone* cut = pOldEnd - n;
                ((MoveOutFn)MoveBoneRangeOut)(cut, pOldEnd, pOldEnd, FalseTag());
                mpEnd += n;
                MoveBoneDown(pos, cut, pOldEnd);
                SetBoneRange(pos, pos + n, &local);
            } else {
                FillBoneRange(pOldEnd, n - tail, &local);
                mpEnd += (n - tail);
                ((MoveOutFn)MoveBoneRangeOut)(pos, pOldEnd, mpEnd, FalseTag());
                mpEnd += tail;
                SetBoneRange(pos, pOldEnd, &local);
            }
        }
    } else {
        uint32_t used = static_cast<uint32_t>(mpEnd - mpBegin);
        uint32_t want = (used != 0) ? (used * 2) : 1;
        uint32_t newCap = (want > used + n) ? want : (used + n);
        bone* buf = (newCap != 0)
            ? static_cast<bone*>(operator new[](newCap * sizeof(bone), "EASTL", 0, 0,
                     "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                     0xd1))
            : 0;
        bone* pOldBegin = mpBegin;
        bone* mid = CopyBoneRange(pOldBegin, pos, buf);
        FillBoneRange(mid, n, src);
        bone* pOldEnd2 = mpEnd;
        bone* pTail = mid + n;
        bone* newEnd = CopyBoneRange(pos, pOldEnd2, pTail);
        if (mpBegin != 0 && *(reinterpret_cast<int*>(mpBegin) - 1) != 0)
            operator delete[](mpBegin);
        mpBegin = buf;
        mpEnd = newEnd;
        mpCapacity = buf + newCap;
    }
}

// @ 0x009c6c30
void MeshHandle::Clear()
{
    cMWModel* obj = mObj;
    if (obj != 0) {
        mObj = 0;
        obj->Release();
    }
    mCount = 0;
    mVec.clear();
}

// @ 0x009c6c90
void BoneVector::resize(uint32_t n)
{
    if (n > static_cast<uint32_t>(mpEnd - mpBegin)) {
        bone tmp = {};
        insert_fill(mpEnd, n - static_cast<uint32_t>(mpEnd - mpBegin), &tmp);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x009c6d70
void BodyMeshVector::insert_fill(body_mesh_data* pos, uint32_t n, const body_mesh_data* src)
{
    struct FalseTag { FalseTag() {} };
    struct CopyIter {
        body_mesh_data* p;
        CopyIter(const CopyIter& o) : p(o.p) {}
    };
    typedef CopyIter (__cdecl *MoveOutFn)(const body_mesh_data*, body_mesh_data*, body_mesh_data*, FalseTag);
    typedef void (__cdecl *FillMeshFn)(void*, uint32_t, const void*, FalseTag);

    struct LocalElem {
        float local_origin[3];
        cMWModel* model;
        uint32_t modcount;
        __forceinline LocalElem(const body_mesh_data& o)
        {
            local_origin[0] = o.local_origin[0];
            local_origin[1] = o.local_origin[1];
            local_origin[2] = o.local_origin[2];
            cMWModel* m = o.model;
            model = m;
            if (m != 0)
                ++m->mnRefCount;
            modcount = o.modcount;
        }
        __forceinline ~LocalElem()
        {
            if (model != 0)
                model->Release();
        }
    };

    if (n <= static_cast<uint32_t>(mpCapacity - mpEnd)) {
        if (n > 0) {
            const LocalElem local(*src);
            uint32_t tail = static_cast<uint32_t>(mpEnd - pos);
            body_mesh_data* oldEnd = mpEnd;
            if (n < tail) {
                ((MoveOutFn)UcopyOut)(oldEnd - n, oldEnd, oldEnd, FalseTag());
                mpEnd += n;
                CopyRangeBackward(pos, oldEnd - n, oldEnd);
                FillRange(pos, pos + n, reinterpret_cast<const body_mesh_data*>(&local));
            } else {
                ((FillMeshFn)FillMeshRange)(oldEnd, n - tail, reinterpret_cast<const body_mesh_data*>(&local), FalseTag());
                mpEnd += (n - tail);
                ((MoveOutFn)UcopyOut)(pos, oldEnd, mpEnd, FalseTag());
                mpEnd += tail;
                FillRange(pos, oldEnd, reinterpret_cast<const body_mesh_data*>(&local));
            }
        }
    } else {
        uint32_t used = static_cast<uint32_t>(mpEnd - mpBegin);
        uint32_t want = (used != 0) ? (used * 2) : 1;
        uint32_t newCap = (want > used + n) ? want : (used + n);
        body_mesh_data* buf = (newCap != 0)
            ? static_cast<body_mesh_data*>(operator new[](newCap * sizeof(body_mesh_data), "EASTL", 0, 0,
                     "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                     0xd1))
            : 0;
        body_mesh_data* pOldBegin = mpBegin;
        body_mesh_data* pNewEnd = UcopyRange(pOldBegin, pos, buf);
        DestroyRange(pOldBegin, pos, buf);
        ((FillMeshFn)FillMeshRange)(pNewEnd, n, src, FalseTag());
        body_mesh_data* pTail = pNewEnd + n;
        body_mesh_data* pOldEnd = mpEnd;
        body_mesh_data* pRes = UcopyRange(pos, pOldEnd, pTail);
        DestroyRange(pos, pOldEnd, pTail);
        if (mpBegin != 0 && *(reinterpret_cast<int*>(mpBegin) - 1) != 0)
            operator delete[](mpBegin);
        mpEnd = pRes;
        mpBegin = buf;
        mpCapacity = buf + newCap;
    }
}

// @ 0x009c6fc0
void creature_mesh_instance_data::Update(bone* out, float r, float g, float b, float a, bool p7, bool p8, bool p9)
{
    bool bNew = true;      // need to (re)create per-body models
    bool bRebuild = true;  // need to rebuild transforms
    if (!p7 && mesh_lo.mObj) {
        bNew = false;
        bRebuild = p8;
    }

    creature_static_data* sd = creature->sd;
    uint32_t nBodies = static_cast<uint32_t>(sd->BodiesEnd - sd->BodiesBegin);
    uint32_t nBones = sd->num_bones_with_mesh_parts;

    cMWModel* model = mesh_lo.mObj;
    if (creature && model && ((model->flags >> 14) & 1)) {
        if (mesh_lo.mCount != model->mModificationCount) {
            int nSub = world->GetNumSubmeshes(model);
            if (!creature->sd->block_default_deforms_hack) {
                for (uint32_t i = 0; i < nBodies; ++i) {
                    body_static_data* bs = creature->sd->BodiesBegin + i;
                    int sub = bs->sub;
                    if (sub > 0 && sub < nSub) {
                        for (uint32_t k = 0; k < bs->ndef; ++k)
                            ApplyDeform(world, model, bs->defs[k].id, &bs->defs[k], sub);
                    }
                }
            } else {
                for (uint32_t i = 0; i < nBodies; ++i) {
                    body_static_data* bs = creature->sd->BodiesBegin + i;
                    int sub = bs->sub;
                    if (sub > 0 && sub < nSub) {
                        uint32_t ids[31];
                        uint32_t n = world->GetDeformIds(model, ids, sub);
                        uint32_t cnt = bs->ndef;
                        if (cnt >= n)
                            cnt = n;
                        for (uint32_t k = 0; k < cnt; ++k)
                            ApplyDeform(world, model, ids[k], &bs->defs[k], sub);
                    }
                }
            }
            if (bNew && enable_auto_eye_lookat && model && creature)
                world->SetCallback(model, reinterpret_cast<void (*)(void*)>(&UpdateBodyShapes2), creature, -1, 0x36932030);
            mesh_lo.mCount = model->mModificationCount;
        }

        if (bRebuild) {
            float invScale = 1.0f / creature->scale;
            int nSub = world->GetNumSubmeshes(model);
            for (uint32_t i = 0; i < nBodies; ++i) {
                InstBody* bi = creature->mpAnimsBegin + i;
                body_static_data* bs = creature->sd->BodiesBegin + i;
                uint32_t idx = bs->bone_idx;
                if (idx >= nBones)
                    continue;

                Vector3 lp;
                lp.x = invScale * bi->pos[0];
                lp.y = bi->pos[1] * invScale;
                lp.z = bi->pos[2] * invScale;
                Mat9 cv;
                ConvMat(&cv, &bi->rot);
                Mat9 cv2 = cv;
                Mat9 cv3 = cv2;
                bone* dst = &out[idx];
                *reinterpret_cast<Mat9*>(&dst->m[0]) = cv3;
                dst->m[9] = lp.x;
                dst->m[10] = lp.y;
                dst->m[11] = lp.z;

                body_mesh_data* bm = 0;
                if (bNew && BodyMeshes.mpBegin != BodyMeshes.mpEnd && idx < static_cast<uint32_t>(BodyMeshes.mpEnd - BodyMeshes.mpBegin)) {
                    bm = BodyMeshes.mpBegin + idx;
                    if (!bm->model || !((bm->model->flags >> 14) & 1))
                        bm = 0;
                }
                if (bm) {
                    cMWModel* bmodel = bm->model;
                    if (bm->modcount != bmodel->mModificationCount) {
                        for (uint32_t k = 0; k < bs->ndef; ++k)
                            ApplyDeform(world, bm->model, bs->defs[k].id, &bs->defs[k], 0);
                        bm->modcount = bm->model->mModificationCount;
                    }
                    creature_instance_data* c = creature;
                    Mat9 qm;
                    Mat9* q = QuatMulMat(&qm, c->quat, &bi->rot);
                    Mat9 r1;
                    ConvMat(&r1, q);
                    float s = c->scale;
                    Vector3 lv;
                    lv.x = bm->local_origin[0] * s;
                    lv.y = bm->local_origin[1] * s;
                    lv.z = bm->local_origin[2] * s;
                    Vector3 t1;
                    Vector3* p1 = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(&t1, &bi->rot, &lv);
                    Vector3 w;
                    w.x = bi->pos[0] + p1->x;
                    w.y = bi->pos[1] + p1->y;
                    w.z = bi->pos[2] + p1->z;
                    Vector3 t2;
                    Vector3* p2 = reinterpret_cast<QuatRotateRaw>(&nSPCreatureAnim::QuatRotate)(&t2, c->quat, &w);
                    Vector3 pos;
                    pos.x = c->pos[0] + p2->x;
                    pos.y = p2->y + c->pos[1];
                    pos.z = p2->z + c->pos[2];
                    Mat9 tmpR;
                    Mat9* rr = reinterpret_cast<Mat9*>(Transpose3x3(reinterpret_cast<float*>(&tmpR), reinterpret_cast<const float*>(&r1)));
                    *reinterpret_cast<Mat9*>(bmodel->rot) = *rr;
                    bmodel->xflags |= 2;
                    bmodel->xmod += 1;
                    bmodel->xflags |= 4;
                    bmodel->t[0] = pos.x;
                    bmodel->t[1] = pos.y;
                    bmodel->t[2] = pos.z;
                    bmodel->xmod += 2;
                    bmodel->scale = bs->scale * creature->scale;
                    bmodel->color[0] = r;
                    bmodel->color[1] = g;
                    bmodel->color[2] = b;
                    bmodel->color[3] = a;
                    if (!p9) bmodel->flags |= 2; else bmodel->flags &= ~2u;
                    if (p9) bmodel->flags |= 4; else bmodel->flags &= ~4u;
                    bool low = 1.0f > a;
                    uint32_t bit = GetModelManager()->GetGroupBit(0x420b420, 0);
                    if (bit < 0x40) {
                        uint32_t mask = 1u << (bit & 31);
                        if (low) bmodel->groups[bit >> 5] |= mask;
                        else bmodel->groups[bit >> 5] &= ~mask;
                    }
                    UpdateBodyShapes(bi, bmodel, 0);
                } else {
                    int sub = bs->sub;
                    if (sub > 0 && sub < nSub) {
                        float v0 = bs->rest_center[0] + bs->loc[0];
                        float v2 = bs->rest_center[2] + bs->loc[2];
                        float v1 = bs->rest_center[1] + bs->loc[1];
                        float zz = ((cv3.m[8] * v2 + cv3.m[7] * v1) + cv3.m[6] * v0) + lp.z;
                        float xx = ((cv3.m[0] * v0 + cv3.m[2] * v2) + cv3.m[1] * v1) + lp.x;
                        float yy = ((cv3.m[5] * v2 + cv3.m[4] * v1) + cv3.m[3] * v0) + lp.y;
                        Xf xf;
                        Mat9 tmpR;
                        Mat9* rr = reinterpret_cast<Mat9*>(Transpose3x3(reinterpret_cast<float*>(&tmpR), reinterpret_cast<const float*>(&cv3)));
                        xf.scale = bs->scale;
                        *reinterpret_cast<Mat9*>(xf.rot) = *rr;
                        xf.t[0] = xx;
                        xf.t[1] = yy;
                        xf.t[2] = zz;
                        xf.flags |= 6;
                        xf.mod += 3;
                        world->SetSubmeshXform(model, sub, &xf);
                        if (bNew)
                            UpdateBodyShapes(bi, model, sub);
                    }
                }
            }
        }

        SetStateInWorld(0, 0, reinterpret_cast<void*>(!force_not_in_world));

        cMWModel* m = model;
        Mat9 qr;
        Mat9* rot = reinterpret_cast<Mat9*>(SP::Matrix3FromQuaternion(reinterpret_cast<rw::math::fpu::Matrix33Template<float, 0>*>(&qr), reinterpret_cast<const rw::math::fpu::QuaternionTemplate<float, 0>&>(creature->quat)));
        *reinterpret_cast<Mat9*>(m->rot) = *rot;
        m->xflags |= 2;
        m->xmod += 1;
        m->t[0] = creature->pos[0];
        m->t[1] = creature->pos[1];
        m->xflags |= 4;
        m->xmod += 1;
        m->t[2] = creature->pos[2];
        m->xmod += 1;
        m->scale = creature->scale;
        m->color[0] = r;
        m->color[1] = g;
        m->color[2] = b;
        m->color[3] = a;
        if (!p9) m->flags |= 2; else m->flags &= ~2u;
        if (!p9) m->flags &= ~4u; else m->flags |= 4;
        bool low = 1.0f > a;
        uint32_t bit = GetModelManager()->GetGroupBit(0x420b420, 0);
        if (bit < 0x40) {
            uint32_t mask = 1u << (bit & 31);
            if (low) m->groups[bit >> 5] |= mask;
            else m->groups[bit >> 5] &= ~mask;
        }

        if (bRebuild) {
            mesh_lo.mVec.resize(nBones);
            bone* posedBegin = mesh_lo.mVec.mpBegin;
            bone* inv = creature->sd->invXforms;
            for (uint32_t k = 0; k < nBones; ++k) {
                const float* A = out[k].m;
                const float* B = inv[k].m;
                float r00 = A[2] * B[6] + A[0] * B[0] + A[1] * B[3];
                float r01 = A[2] * B[7] + A[0] * B[1] + A[1] * B[4];
                float r02 = A[2] * B[8] + A[0] * B[2] + A[1] * B[5];
                float r10 = A[3] * B[0] + A[4] * B[3] + A[5] * B[6];
                float r11 = A[3] * B[1] + A[4] * B[4] + A[5] * B[7];
                float r12 = A[3] * B[2] + A[4] * B[5] + A[5] * B[8];
                float r20 = A[6] * B[0] + A[7] * B[3] + A[8] * B[6];
                float r21 = A[6] * B[1] + A[7] * B[4] + A[8] * B[7];
                float r22 = A[6] * B[2] + A[7] * B[5] + A[8] * B[8];
                float tx = ((A[2] * B[11] + A[0] * B[9]) + A[1] * B[10]) + A[9];
                float ty = A[10] + ((A[3] * B[9] + A[5] * B[11]) + A[4] * B[10]);
                float tz = ((A[6] * B[9] + A[8] * B[11]) + A[7] * B[10]) + A[11];
                float* o = mesh_lo.mVec.mpBegin[k].m;
                o[0] = r00;
                o[1] = r01;
                o[2] = r02;
                o[3] = tx;
                o[4] = r10;
                o[5] = r11;
                o[6] = r12;
                o[7] = ty;
                o[8] = r20;
                o[9] = r21;
                o[10] = r22;
                o[11] = tz;
            }
            world->SetNumXforms(model, static_cast<uint32_t>(mesh_lo.mVec.mpEnd - mesh_lo.mVec.mpBegin), posedBegin);
        } else {
            world->SetNumXforms(model, nBones, 0);
        }
    }
}

// Stand-in that keeps the retail thiscall shape of the range-destroy call at 0x009c67e0.
struct BodyMeshRelease_s009c7ff0 { void FUN_009c67e0(unsigned int first, unsigned int last); };

// @ 0x009c7ff0
int creature_mesh_instance_data::Clear()
{
    int t1003 = (int)this;
    int t1005 = t1003 + 8;
    *(unsigned char*)(t1003 + 36) = (unsigned char)0;
    *(int*)t1003 = (int)0;
    ((MeshHandle*)t1005)->Clear();
    int t1011 = t1003 + 40;
    int t1009 = *(int*)t1011;
    int t1010 = *(int*)(t1011 + 4);
    int t1012 = (int)CopyRangeOut((body_mesh_data *)((void*)t1010), (body_mesh_data *)((void*)t1010), (body_mesh_data *)((void*)t1009));
    int t1015 = *(int*)(t1011 + 4);
    int t1016 = t1011;
    ((BodyMeshRelease_s009c7ff0*)t1016)->FUN_009c67e0((unsigned int)t1012, (unsigned int)t1015);
    int t1020 = t1010 - t1009;
    int t1027 = t1020 / -20;
    int t8 = t1027 << 2;
    int t1028 = t1027 + t8;
    int t1029 = t1028 + t1028;
    int t1030 = t1029 + t1029;
    *(int*)(t1011 + 4) += t1030;
    return t1027;
}

// @ 0x009c8050
bool creature_mesh_instance_data::Bind(creature_instance_data* c, cIModelWorld* w, void* unused, ResKey* key, bool eye_lookat)
{
    (void)unused;
    Clear();
    creature = c;
    reinterpret_cast<EA::AutoRefCount<cIModelWorld>&>(world) = w;
    ResKey local = *key;
    if (GroupBitsOf(key->c).f.kind == 0x62)
        InvalidEditorModelKey(&local, 0);
    cIModelWorld* mgr = (cIModelWorld *)GetSetting1();
    struct ResDesc { unsigned long a; unsigned short b, c; } desc;
    desc.a = 0x609b763;
    desc.b = 0;
    desc.c = 4;
    if (mgr->AssignKeyModel(&local, &desc)) {
        reinterpret_cast<RefPtr*>(&mesh_lo)->operator=(reinterpret_cast<Counted_s0047_8930*>(
            world->CreateModelGroup(reinterpret_cast<void*>(key->a), reinterpret_cast<void*>(key->c), 0)));
        if (mesh_lo.mObj) {
            mesh_lo.mCount = mesh_lo.mObj->mModificationCount - 1;
            mesh_lo.mObj->mpWorld->SetModelInWorld(mesh_lo.mObj, 0);
            if (GroupBitsOf(key->c).f.kind == 0x61)
                mesh_lo.mObj->flags |= 0x1000;
        }
        enable_auto_eye_lookat = eye_lookat;
        return mesh_lo.mObj != 0;
    }
    return false;
}

// @ 0x009c8170
void sp_vector<body_mesh_data>::SetBodyCount(unsigned long n)
{
    if (n > size()) {
        body_mesh_data tmp;
        tmp.local_origin[2] = 0.0f;
        tmp.local_origin[1] = 0.0f;
        tmp.local_origin[0] = 0.0f;
        tmp.model = 0;
        reinterpret_cast<BodyMeshVector*>(this)->insert_fill(mpEnd, n - size(), &tmp);
        return;
    }
    erase(mpBegin + n, mpEnd);
}

// @ 0x009c8200
creature_mesh_instance_data* creature_mesh_instance_data::ctor()
{
    world = 0;
    mesh_lo.mObj = 0;
    mesh_lo.mVec.mpBegin = 0;
    mesh_lo.mVec.mpEnd = 0;
    mesh_lo.mVec.mpCapacity = 0;
    BodyMeshes.mpBegin = 0;
    BodyMeshes.mpEnd = 0;
    BodyMeshes.mpCapacity = 0;
    Clear();
    return this;
}

// @ 0x009c8230
bool creature_mesh_instance_data::Init(creature_instance_data* c, cIModelWorld* w, CreatureMeshDesc* data, bool eye_lookat)
{
    struct PartsVec {
        unsigned char (*mpBegin)[0x8c];
        unsigned char (*mpEnd)[0x8c];
        int size() const { return static_cast<int>(mpEnd - mpBegin); }
    };
    struct AnimsVec {
        InstBody* mpBegin;
        InstBody* mpEnd;
        unsigned size() const { return static_cast<unsigned>(mpEnd - mpBegin); }
    };
    struct V3 { float x, y, z; };
    Clear();
    *(creature_instance_data* volatile*)&creature = c;
    cIModelWorld* oldw = *(cIModelWorld* volatile*)&world;
    if (w != oldw) {
        if (w)
            w->AddRef();
        world = w;
        if (oldw)
            oldw->Release();
    }
    cIModelWorld* mw = world;
    void* mid = data->modelId;
    reinterpret_cast<RefPtr*>(&mesh_lo)->operator=(reinterpret_cast<Counted_s0047_8930*>(CloneMeshInstance((cMWModel *)mid, mw, &mesh_lo.mCount)));
    unsigned* fl = &mesh_lo.mObj->flags;
    if (data->eyeLookat)
        *fl |= 0x1000;
    else
        *fl &= ~0x1000u;
    world->AssignModel(mesh_lo.mObj, data->partGroups, -1);

    int nparts = reinterpret_cast<PartsVec*>(&data->header->mpPartsBegin)->size();
    unsigned nbodies = reinterpret_cast<AnimsVec*>(&creature->mpAnimsBegin)->size();
    BodyMeshes.SetBodyCount(nparts);
    {
        for (unsigned i = 0; i < nbodies; ++i) {
            body_static_data* sb = creature->sd->BodiesBegin + i;
            uint32_t bi = sb->bone_idx;
            if (bi < static_cast<uint32_t>(nparts) && data->partModelIds[bi] != 0) {
                body_mesh_data* bmd = BodyMeshes.mpBegin + bi;
                V3 sum;
                sum.x = sb->loc[0] + sb->rest_center[0];
                sum.y = sb->loc[1] + sb->rest_center[1];
                sum.z = sb->loc[2] + sb->rest_center[2];
                bmd->local_origin[0] = sum.x;
                bmd->local_origin[1] = sum.y;
                bmd->local_origin[2] = sum.z;
                cIModelWorld* mw2 = world;
                void* pmid = data->partModelIds[bi];
                cMWModel* mi = CloneMeshInstance((cMWModel *)pmid, mw2, &bmd->modcount);
                cMWModel* old = bmd->model;
                if (mi != old) {
                    if (mi)
                        ++mi->mnRefCount;
                    bmd->model = mi;
                    if (old)
                        old->Release();
                }
                unsigned* bfl = &bmd->model->flags;
                if (data->eyeLookat)
                    *bfl |= 0x1000;
                else
                    *bfl &= ~0x1000u;
                if (data->groupBegin != data->groupEnd)
                    world->AssignModel(bmd->model, static_cast<void**>(data->groupBegin)[bi], -1);
            }
        }
    }
    enable_auto_eye_lookat = eye_lookat;
    return true;}
