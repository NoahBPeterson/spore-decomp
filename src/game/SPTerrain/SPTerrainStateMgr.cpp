#include <intrin.h>
// src/game/SPTerrain/SPTerrainStateMgr.cpp -- migrated from slice(s) s00fbddb0, s00fc03c0, s00fbe7d0, s00fbce30, s00fba330 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainStateMgr.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainStateMgr.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPTransform.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cPCATextureResource.h"
#include <math.h>
#pragma intrinsic(sqrt)
#include <string.h>
#include "sse_helpers.h"
struct BasisM {  // defined in SPEngine/_at_006b0000.cpp
    void Build(float*);  // 0x006b9440
};
struct XForm2 {  // defined in SPEngine/_at_006b0000.cpp
    void SetB(int, int);  // 0x006bac90
};
namespace SP { void* TerrainEditor(); }  // 0x00f48a70
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct cTerrainSphere_s00fa_3860 {  // defined in SPTerrain/SPTerrainSphere.cpp
    void Relevel(void*, char);  // 0x00fa43e0
};
struct cSPVector4;
namespace SP { bool GetPropertyAsVector4(SP::cPropertyList const*, unsigned int, cSPVector4*); }  // 0x006a1160
struct cSPVector3;
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
namespace SP { extern "C" bool GetPropertyAsVector2(SP::cPropertyList const*, unsigned int, cSPVector2*) throw(...); }  // 0x006a10c0
struct cSPVector2;
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsVector2Array_006a0920(SP::cPropertyList const*, unsigned int, int*, cSPVector2**) throw(...); }  // 0x006a0920
float TerraStrengthPick(float, float, float);  // 0x00fc2300

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)

typedef long double float10;  // x87 wide float: returned in ST(0)
typedef rw::math::fpu::Vector2Template<float, 0> Vec2;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4;

struct Vec2Init : public Vec2 {
    Vec2Init(float ax, float ay) { x = ax; y = ay; }
};
struct Vec3Init : public Vec3 {
    Vec3Init(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct Vec4Init : public Vec4 {
    Vec4Init(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
};

struct Matrix3 {
    float m[3][3];
};

struct Matrix4 {
    float m[4][4];
    struct IdentityTag {};
    Matrix4() {}
    Matrix4(IdentityTag)
    {
        m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f;
        m[0][0] = 1.0f; m[1][1] = 1.0f; m[2][2] = 1.0f; m[3][3] = 1.0f;
    }
};

extern const Vec3 kVector3Zero;         // 0x016d6710
extern "C" const Matrix3 kMatrix3Identity_16d6db0;  // 0x016d6db0
uint32_t gTerrainVector3ArrayIDs[4] = { 0x4bf10436, 0xba2b0967, 0xe5d4840d, 0xa219cc45 };  // 0x014911c0
float gTerraformColor[4];        // 0x016d671c
extern "C" const float kVector3Zero_16d6710;   // 0x016d6710
extern const float kBaseSamplePointY;   // 0x016d6714
extern const float kBaseSamplePointZ;   // 0x016d6718
extern const float kInvThirtyOne;       // 0x01432214 (1/31)
extern const float DAT_01471064;          // 0x01471064 (0.5f)
extern "C" const float DAT_01485720;           // 0x01485720 (1.0f)
extern const float kFloatZero;          // 0x013eb1bc (0.0f)
extern const float kFloatHundredth;     // 0x013eb960 (0.01f)
extern "C" void* gRenderDevice;             // 0x015b1600

extern "C" void* MemCopyThunk(void* dst, const void* src, unsigned n);  // 0x011e0744
void __cdecl operator delete[](void* p);  // 0x00f47380

struct Vec3Copy {
    float x, y, z;
    Vec3Copy() {}
    Vec3Copy(const Vec3Copy& o) { x = o.x; y = o.y; z = o.z; }
    Vec3Copy& operator=(const Vec3Copy& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct TerrainTransform {
    int16_t mnFlags;
    int16_t mnTransformCount;
    Vec3 mOffset;
    float mfScale;
    Matrix3 mRotation;

    TerrainTransform() : mnFlags(0), mnTransformCount(0)
    {
        mOffset.x = kVector3Zero.x;
        mOffset.y = kVector3Zero.y;
        mOffset.z = kVector3Zero.z;
        mfScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(kMatrix3Identity_16d6db0)));
    }
};
typedef char sizeof_check_TerrainTransform[(sizeof(TerrainTransform) == sizeof(cSPTransform)) ? 1 : -1];

struct IRefCountedObj {
    virtual int AddRef();   // +0x00
    virtual int Release();  // +0x04
};

struct AtomicRefCounter {
    uint32_t mField0;
    uint32_t mField4;
    volatile long mnRefCount;  // +0x08
    int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};

struct IResMan {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bool GetResource(const EA::ResourceMan::Key* key, IRefCountedObj** out, int, int, int, int);  // +0x0c
};

struct IImageManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual IRefCountedObj* GetImage(uint32_t id, int, int);  // +0x20 (slot 8)
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void* CreateImage(int id, void* dev, int w, int h, int a, int b, int c, int d);  // +0x3c (slot 15)
};

// Retail SP::cPropertyManager has GetPropertyList(instance, group, out) at slot 11 (+0x2c),
// shifted +2 slots vs dev SP/cPropertyManager.h (slot 9).
struct IPropertyManagerRetail {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, SP::cPropertyList** out);  // +0x2c (slot 11)
};

struct IEffectsManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void RemoveEffect(int id);                           // +0x50 (slot 20)
    virtual EA::Swarm::cIVisualEffect* GetEffect(uint32_t id);   // +0x54 (slot 21)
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
    virtual void SetFlag(int flag, int value);                   // +0x98 (slot 38)
    virtual void v9c();
    virtual EA::Swarm::cGlobalParams* GetGlobalParams();         // +0xa0 (slot 40)
};

struct IEffectsRenderer {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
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
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void SetWaterScale(float arg);  // +0xbc (slot 47)
};

// Retail SP::cTerrainSphere: SP/cITerrainSphere.h declares unnamed slot_0..slot_56, so
// SP/cTerrainSphere.h's named virtuals are appended after slot 56 (+0xe4) instead of
// overriding slots 0..56; also retail Relevel takes (int, int) vs dev 0-arg Relevel().
struct ITerrainSphereRetail {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual SP::cTerrainMapSet* GetMapSet();  // +0x0c (slot 3)
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void DirtyFlag(int arg);          // +0x48 (slot 18)

    void DirtyEx();                           // 0x00fb8a10

    uint8_t mPad04[0x494 - 4];
    struct FaceRect { float x0, y0, x1, y1; } mFaceRects[6];  // +0x494
};

// Retail EA::Variant float accessor (not declared in dev EA/Variant.h).
struct PropertyVariant : public EA::Variant {
    float* GetFloat() const;  // 0x0041ea70
};

struct cTerrainEditor {
    uint32_t mReserved[0x1c8 / 4];
    SP::cPropertyList* mpLightingProps;  // +0x1c8
};

IImageManager* GetImageSrc();  // 0x0067dd60
IResMan* GetManager();         // 0x0067dcd0

namespace SP {
IPropertyManagerRetail* PropertyManager();                    // 0x0067de30
IEffectsManager* __cdecl EffectsManager();                    // 0x0067ddd0
extern "C" IEffectsRenderer* EffectsRenderer() throw(...);                          // 0x0067de00
float __cdecl CalculateTerraformScore(float, float);          // 0x00fc2040
}  // namespace SP

bool __cdecl IsWorldFlagSet(int flag);                                                      // 0x00685520
extern "C" bool GetPropertyAsVector3Array_006a0990(SP::cPropertyList* list, uint32_t id, int* count, Vec3** data) throw(...);// 0x006a0990

struct TerrainStateMgrLayout;
Vec3* TransformRampColor(Vec3* out, float x, float y, float z, float a, float b);               // 0x00fb8fc0
Vec3* TransformRampColor(Vec3* out, Vec3Copy c, float a, float b);                              // 0x00fb8fc0
Vec3* InverseTransformRampColor(Vec3* out, float x, float y, float z, float a, float b);        // 0x00fb90b0
extern "C" float10 TerraScatter(void* scatter) throw(...);                                                     // 0x00fc2ab0

inline void ReadFloat(SP::cPropertyList* list, uint32_t id, float& dst)
{
    const EA::Variant* prop;
    if (list && list->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
        dst = *static_cast<const PropertyVariant*>(prop)->GetFloat();
}

inline EA::ResourceMan::Key MakeKey(uint32_t a, uint32_t b, uint32_t c)
{
    EA::ResourceMan::Key k;
    k.mInstance = a;
    k.mType = b;
    k.mGroup = c;
    return k;
}

template <class T>
struct RefPtr {
    T* mpObject;
    operator T*() const { return mpObject; }
    RefPtr& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    RefPtr& operator=(const RefPtr& o)
    {
        T* p = o.mpObject;
        T* old = mpObject;
        if (p != old) {
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    T** AsPointer()
    {
        *this = 0;
        return &mpObject;
    }
};

struct AutoRef {
    IRefCountedObj* p;
    AutoRef& operator=(IRefCountedObj* n)
    {
        IRefCountedObj* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};

static inline void SetB(AutoRef& g, IRefCountedObj* n)
{
    if (n != g.p) {
        IRefCountedObj* old = g.p;
        if (n) n->AddRef();
        g.p = n;
        if (old) old->Release();
    }
}

struct TmpRef {
    IRefCountedObj* p;
    void Reset()
    {
        if (p) { IRefCountedObj* t = p; p = 0; t->Release(); }
    }
};

struct ImageRef {
    void* mpResource;
    void __thiscall GetImageResource(void* resource);  // 0x00576650 (ref-counted reassign)
};

struct AssignTag { AssignTag() {} };  // eastl tag type with a user constructor

struct Vector3Array {
    Vec3* mpBegin;
    Vec3* mpEnd;
    Vec3* mpCapacity;
    uint32_t mAllocator[2];
    void DoAssign(Vec3* first, Vec3* last, AssignTag tag);  // 0x0056fee0
    void assign(Vec3* first, Vec3* last) { DoAssign(first, last, AssignTag()); }
    Vector3Array& operator=(const Vector3Array& other);
    __forceinline void erase(Vec3* first, Vec3* last)
    {
        Vec3* d = first;
        for (Vec3* s = last; s != mpEnd; ++s)
            *d++ = *s;
        mpEnd -= last - first;
    }
};

struct Vector2Array {
    Vec2* mpBegin;
    Vec2* mpEnd;
    Vec2* mpCapacity;
    uint32_t mAllocator[2];
    void DoAssign(Vec2* first, Vec2* last, AssignTag tag);  // 0x00fbdf80
    void assign(Vec2* first, Vec2* last) { DoAssign(first, last, AssignTag()); }
    Vector2Array& operator=(const Vector2Array& other);
    __forceinline void erase(Vec2* first, Vec2* last)
    {
        Vec2* d = first;
        for (Vec2* s = last; s != mpEnd; ++s)
            *d++ = *s;
        mpEnd -= last - first;
    }
};

struct FloatVector {
    float* mpBegin;            // +0x00
    float* mpEnd;              // +0x04
    float* mpCapacity;         // +0x08
    uint32_t mAllocator[2];    // +0x0c
    __declspec(noinline) void VectorPushBack(float* pos, const float* value);  // 0x00455660
    void Resize(int count, uint32_t* alloc);  // 0x004aa350
    __declspec(noinline) FloatVector& operator=(const FloatVector& src);  // 0x0050d4e0
    uint32_t size() const { return static_cast<uint32_t>(mpEnd - mpBegin); }
    void push_back(const float& val)
    {
        if (mpEnd < mpCapacity) {
            float* dst = mpEnd++;
            if (dst)
                *dst = val;
        } else {
            VectorPushBack(mpEnd, &val);
        }
    }
    float* eraseInline(float* first, float* last)
    {
        MemCopyThunk(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clearInline() { eraseInline(mpBegin, mpEnd); }
};

struct Vector3Vector {
    Vec3* mpBegin;             // +0x00
    Vec3* mpEnd;               // +0x04
    Vec3* mpCapacity;          // +0x08
    uint32_t mAllocator[2];    // +0x0c
    void DoInsertValue(Vec3* pos, const Vec3* value);  // 0x004b5ad0
    __declspec(noinline) void InsertRampValue(Vec3* pos, const Vec3* value);  // 0x004b5ad0
    void clear() { ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd); }
    void push_back(const Vec3& val)
    {
        if (mpEnd < mpCapacity) {
            Vec3* dst = mpEnd++;
            if (dst) {
                dst->x = val.x;
                dst->y = val.y;
                dst->z = val.z;
            }
        } else {
            DoInsertValue(mpEnd, &val);
        }
    }
    void push_back_ramp(const Vec3& val)
    {
        if (mpEnd < mpCapacity) {
            Vec3* dst = mpEnd++;
            if (dst) {
                dst->x = val.x;
                dst->y = val.y;
                dst->z = val.z;
            }
        } else {
            InsertRampValue(mpEnd, &val);
        }
    }
    Vector3Vector& operator=(const Vector3Vector& src);  // 0x00473500
    __declspec(noinline) Vector3Vector& AssignRampColors(const Vector3Vector& src);  // 0x00473500
};

struct OwnedFloatVector : public FloatVector {
    OwnedFloatVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~OwnedFloatVector()
    {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};

struct OwnedVector3Vector : public Vector3Vector {
    OwnedVector3Vector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~OwnedVector3Vector()
    {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};

struct Quad { uint32_t a, b, c, d; };
struct Mat16 { uint32_t m[16]; };

struct TexturingParms {
    Vector2Array mTable;  // +0x00
    Vec2 mRange;          // +0x14 (m13c, m140)
    TexturingParms& operator=(const TexturingParms& other)
    {
        mTable = other.mTable;
        mRange = other.mRange;
        return *this;
    }
};

struct PlanarDef {
    float m144, m148, m14c, m150, m154;  // +0x00
    Vector3Array mFogElev[4];            // +0x14
    Vector2Array mFogTime;               // +0x64
    Vector3Array mFogAtmo;               // +0x78
    Vector2Array mFogBias;               // +0x8c
    PlanarDef() {}
    PlanarDef(const PlanarDef& o);       // 0x00fbe390
    PlanarDef& operator=(const PlanarDef& other);
};
typedef char sizeof_check_PlanarDef[(sizeof(PlanarDef) == 0xa0) ? 1 : -1];

struct TerrainRecord {
    float m1f8, m1fc, m200, m204, m208;                             // +0x00
    RefPtr<IRefCountedObj> mRef20c, mRef210, mRef214, mRef218;      // +0x14
    Vec3 m21c, m228, m234, m240, m24c, m258;                        // +0x24
    void Assign(const TerrainRecord& other);
};
typedef char sizeof_check_TerrainRecord[(sizeof(TerrainRecord) == 0x6c) ? 1 : -1];

struct StateOutputParms {
    uint8_t mRampEnabled;       // +0x00
    union {
        struct {
            uint32_t d04, d08, d0c;
            uint32_t d10, d14, d18;
            uint32_t d1c, d20, d24;
            uint32_t d28, d2c, d30;
        };
        struct {
            Vec3 mPtA;          // +0x04
            Vec3 mPtB;          // +0x10
            Vec3 mColor280;     // +0x1c
            Vec3 mColor28c;     // +0x28
        };
    };
    FloatVector mRampScalars;   // +0x34
    Vector3Vector mRampColors;  // +0x48
    float mRampWeights[13];     // +0x5c
    StateOutputParms() {}
    StateOutputParms(const StateOutputParms& o);  // 0x00fbe410
    StateOutputParms& operator=(const StateOutputParms& other);
};
typedef char sizeof_check_StateOutputParms[(sizeof(StateOutputParms) == 0x90) ? 1 : -1];

struct PlanetaryParms {
    float mTerrainType;        // +0x000 (mgr +0x008)
    float mDeadTerrainType;    // +0x004 (mgr +0x00c)
    float m010;                // +0x008 (mgr +0x010)
    float m014;                // +0x00c (mgr +0x014)
    float mWaterHeight;        // +0x010 (mgr +0x018)
    float mMaxAltLow;          // +0x014 (mgr +0x01c)
    float mMaxAltMid;          // +0x018 (mgr +0x020)
    float mMaxAltHigh;         // +0x01c (mgr +0x024)
    float mTerraformScore;     // +0x020 (mgr +0x028)
    float mTimeOfDay;          // +0x024 (mgr +0x02c)
    float mLatitude;           // +0x028 (mgr +0x030)
    Vec3 mSunDir;              // +0x02c (mgr +0x034)
    Matrix4 mSunMatrix;        // +0x038 (mgr +0x040)
    int mLightingStateID;      // +0x078 (mgr +0x080)
    Vec2 mLightRange[6];       // +0x07c (mgr +0x084)
    Vec4 mNightLightingTint;   // +0x0ac (mgr +0x0b4)
    float mNightLumBlend;      // +0x0bc (mgr +0x0c4)
    Vec3 mDayLightColor;       // +0x0c0 (mgr +0x0c8)
    Vec3 mDayShadowColor;      // +0x0cc (mgr +0x0d4)
    Vec3 mDuskLightColor;      // +0x0d8 (mgr +0x0e0)
    Vec3 mDuskShadowColor;     // +0x0e4 (mgr +0x0ec)
    Vec3 mNightLightColor;     // +0x0f0 (mgr +0x0f8)
    Vec3 mNightShadowColor;    // +0x0fc (mgr +0x104)
    Vec4 mDuskDawnStartEnd;    // +0x108 (mgr +0x110)
};
typedef char sizeof_check_PlanetaryParms[(sizeof(PlanetaryParms) == 0x118) ? 1 : -1];

struct TerrainStateParms {
    PlanetaryParms mPlanetaryParms;  // +0x000 (mgr +0x008)
    float m120;                      // +0x118 (mgr +0x120)
    float m124;                      // +0x11c (mgr +0x124)
    TexturingParms mTexturingParms;  // +0x120 (mgr +0x128)
    PlanarDef mTerrainParms;         // +0x13c (mgr +0x144)
    float m1e4;                      // +0x1dc (mgr +0x1e4)
    float m1e8;                      // +0x1e0 (mgr +0x1e8)
    float m1ec;                      // +0x1e4 (mgr +0x1ec)
    float m1f0;                      // +0x1e8 (mgr +0x1f0)
    RefPtr<IRefCountedObj> mRef1f4;  // +0x1ec (mgr +0x1f4)
    TerrainRecord mScatterParms;     // +0x1f0 (mgr +0x1f8)
    StateOutputParms mOutputParms;   // +0x25c (mgr +0x264)

    TerrainStateParms* Reset();                                     // 0x00fbe050
    void DestroySubObjects();                                       // 0x00fbcd80
    TerrainStateParms& operator=(const TerrainStateParms& other);
};
typedef char sizeof_check_TerrainStateParms[(sizeof(TerrainStateParms) == 0x2ec) ? 1 : -1];

struct RenderState {
    ImageRef images[14];                        // +0x000 (mgr +0x2f4)
    RefPtr<IRefCountedObj> refs[7];             // +0x038 (mgr +0x32c)
    RefPtr<SP::cPCATextureResource> mpWaterPCA; // +0x054 (mgr +0x348)
    uint32_t w058, w05c, w060, w064, w068, w06c, w070, w074;
    uint32_t w078, w07c, w080, w084, w088, w08c, w090, w094;
    uint32_t w098, w09c, w0a0, w0a4, w0a8, w0ac, w0b0, w0b4;
    uint32_t w0b8, w0bc, w0c0, w0c4, w0c8, w0cc, w0d0, w0d4;
    union { uint32_t w0d8; float f0d8; };
    union { uint32_t w0dc; float f0dc; };
    union { uint32_t w0e0; float f0e0; };
    uint32_t w0e4, w0e8, w0ec, w0f0, w0f4;
    uint32_t w0f8, w0fc, w100, w104, w108, w10c, w110, w114;
    uint32_t w118, w11c, w120, w124, w128, w12c, w130, w134;
    union { uint32_t w138; float f138; };
    union { uint32_t w13c; float f13c; };
    union { uint32_t w140; float f140; };
    uint32_t w144, w148, w14c, w150, w154;
    union { uint32_t w158; float mAmbient; };           // +0x158 (mgr +0x44c)
    union { uint32_t w15c; float m450; };               // +0x15c (mgr +0x450)
    union { uint32_t w160; float mMinCliffGradient; };  // +0x160 (mgr +0x454)
    union { uint32_t w164; float mMaxCliffGradient; };  // +0x164 (mgr +0x458)
    uint32_t w168, w16c, w170, w174;
    uint32_t w178, w17c, w180, w184;
    Mat16 matrix;              // +0x188 (mgr +0x47c)
    uint32_t w1c8, w1cc, w1d0, w1d4, w1d8, w1dc, w1e0, w1e4;
    uint32_t w1e8, w1ec, w1f0, w1f4, w1f8, w1fc, w200, w204;
    union {
        struct { uint32_t w208, w20c, w210, w214; };
        Vec4 m4fc;             // +0x208 (mgr +0x4fc)
    };
    uint32_t w218, w21c, w220, w224;
    uint32_t w228, w22c, w230, w234, w238, w23c, w240, w244;
    uint32_t w248, w24c, w250, w254, w258, w25c, w260, w264;
    uint32_t w268, w26c, w270, w274, w278, w27c, w280, w284;
    uint32_t w288, w28c, w290, w294, w298, w29c, w2a0, w2a4;
    Quad tail;                 // +0x2a8 (mgr +0x59c)
    void ReleaseImages();      // 0x00fb9fc0
    __declspec(noinline) RenderState& operator=(const RenderState& o);  // 0x00fbce30
};
typedef char sizeof_check_RenderState[(sizeof(RenderState) == 0x2b8) ? 1 : -1];

// Retail SP::cTerrainStateMgr layout diverges substantially from dev SP/cTerrainStateMgr.h:
// cStateParms is 0x2ec at +0x008, RenderState is 0x2b8 at +0x2f4, mDoUpdate is at +0x5ac,
// and retail appends a 101-float height histogram (+0x628), mHistogramValid (+0x7bc),
// and three 0x180-byte tables (+0x7c0..+0xc40) vs dev sizeof 0x6d0.
struct TerrainStateMgrLayout {
    ITerrainSphereRetail* mpTerrainSphere;                  // +0x000
    SP::cTerrainMapSet* mpMapSet;                           // +0x004
    TerrainStateParms mStateParms;                          // +0x008 .. +0x2f3
    RenderState mRenderState;                               // +0x2f4 .. +0x5ab
    uint8_t mDoUpdate;                                      // +0x5ac
    uint8_t mHasTerraformValues;                            // +0x5ad
    RefPtr<SP::cPropertyList> mpPlanetProps;                // +0x5b0
    uint32_t m5b4;                                          // +0x5b4
    RefPtr<SP::cPropertyList> mpTuningProps;                // +0x5b8
    uint32_t m5bc;                                          // +0x5bc
    int mAtmosphereType;                                    // +0x5c0
    int mWaterType;                                         // +0x5c4
    float mSurfaceColorPhase1[4];                           // +0x5c8
    float mSurfaceColorPhase2[4];                           // +0x5d8
    float mSurfaceColorPhase3[4];                           // +0x5e8
    RefPtr<EA::Swarm::cIVisualEffect> mpShadowEffectsWorld; // +0x5f8
    RefPtr<EA::Swarm::cIVisualEffect> mpIceLavaEffect;      // +0x5fc
    float mInitialWaterScore;                               // +0x600
    float mInitialWaterHeight;                              // +0x604
    float m608, m60c, m610, m614, m618, m61c, m620, m624;   // +0x608..+0x624
    float mHeights[101];                                    // +0x628..+0x7bb
    uint8_t mHistogramValid;                                // +0x7bc
    uint32_t mTable7c0[0x180 / 4];                          // +0x7c0
    uint32_t mTable940[0x180 / 4];                          // +0x940
    uint32_t mTableAC0[0x180 / 4];                          // +0xac0

    TerrainStateMgrLayout(ITerrainSphereRetail* sphere);    // 0x00fbe130
    ~TerrainStateMgrLayout();                               // 0x00fbe4f0
    void ReleaseAuxObjects();                               // 0x00fbd650
    void SetRampEnabled(bool enabled);                      // 0x00fbd6b0
    void SetPointA(float x, float y, float z);              // 0x00fbd6e0
    void SetPointB(float x, float y, float z);              // 0x00fbd7b0
    void SetExtent(float u, float v);                       // 0x00fbd880
    __declspec(noinline) float10 HeightToRatio(float height); // 0x00fbd8b0
    __declspec(noinline) float10 RatioToHeight(float ratio);  // 0x00fbd9d0
    float10 CurrentRatio();                                 // 0x00fbda80
    void ApplyHeightRatio(float ratio);                     // 0x00fbdaa0
    void ResetRenderState();                                // 0x00fbdb10
    void UpdateEffects();                                   // 0x00fbdc60
    void SetTerraformValues(float a, float b, bool c);      // 0x00fbddb0
    void RefreshTerraformValues();                          // 0x00fbdee0
    void Initialize();                                      // 0x00fbe7d0
    void RebuildColorRamp();                                // 0x00fbee30
    void SetColorRampPoints(OwnedFloatVector values, OwnedVector3Vector points); // 0x00fbf1c0
    FloatVector* GetRampScalars(FloatVector* out);          // 0x00fbf3d0
    Vector3Vector* GetRampColors(Vector3Vector* out, char build); // 0x00fbf430
    void Reset(bool updateNow);                             // 0x00fc04b0

    void SetTemperature(float t);                           // 0x00fbcc20
    void BuildHeightHistogram();                            // 0x00fbb1a0
    void ExportRampTexture();                               // 0x00fbbc00
    void UpdateLightColors(float phase, bool flag);         // 0x00fbc770
    void ApplyTuning();                                     // 0x00fb8ae0
    float ComputeAmbient();                                 // 0x00fb88d0
    __declspec(noinline) Vec3* SampleTerrainRampColor(Vec3* out, float phase);   // 0x00fb8dd0
    void BlendPhaseColorRow50c(Vec4* out);                  // 0x00fb9ad0
    __declspec(noinline) void BlendPhaseColorRow54c(Vec4* out);                  // 0x00fb9ca0
    void LookupAnimTintColor(int flag);                     // 0x00fb9500
};
typedef char sizeof_check_TerrainStateMgrLayout[(sizeof(TerrainStateMgrLayout) == 0xc40) ? 1 : -1];

// Static terrain resource globals
extern AutoRef g16d6ab8, g16d6ab4, g16d6abc, g16d6ac0, g16d6ac4, g16d6ac8;
extern ImageRef g16d6aa8, g16d6aa0, g16d6a78, g16d6a7c, g16d6a80, g16d6a8c, g16d6a90, g16d6a94,
    g16d6a98, g16d6a9c, g16d6a84, g16d6a88, g16d6aa4;
extern AutoRef g16d6ab0, g16d698c, g16d6990, g16d6994, g16d6998, g16d6974, g16d6acc;
extern AutoRef g16d6d30[16], g16d6d70[16];

extern IRefCountedObj* gTerrainLayers[];                // 0x016d6d30
extern IRefCountedObj* gTerrainLayers2[];               // 0x016d6d70
extern IRefCountedObj* gTerrainRefA;                    // 0x016d6990
extern IRefCountedObj* gTerrainRefB;                    // 0x016d6994
extern IRefCountedObj* gTerrainRefC;                    // 0x016d6998
extern IRefCountedObj* gTerrainRefD;                    // 0x016d6974
TerrainStateParms gCoreState;                    // 0x016d6788
extern RenderState gTerrainPreset;                      // 0x016d6a78
extern SP::cPCATextureResource* gDefaultWaterPCA;       // 0x016d6acc

// @ 0x00fba330
void SP::cTerrainStateMgr::StaticInit()
{
    IImageManager* src = GetImageSrc();
    TmpRef r;
    r.p = 0;
    EA::ResourceMan::Key key;
    key.mInstance = 0x2ec45f93; key.mType = 0x3e421ed; key.mGroup = 0;
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    SetB(g16d6ab8, r.p);
    key.mInstance = 0x362ac39e;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ab4 = r.p;
    key.mInstance = 0x7c6b9fd9;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6abc = r.p;
    key.mInstance = 0x88566056;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ac0 = r.p;
    key.mInstance = 0xf30d0a76;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ac4 = r.p;
    key.mInstance = 0xc71ef96a;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    SetB(g16d6ac8, r.p);

    g16d6aa8.GetImageResource(src->GetImage(0xdef55713, 0, 0));
    g16d6aa0.GetImageResource(src->GetImage(0x9d64f524, 0, 0));
    g16d6a78.GetImageResource(src->GetImage(0x9d8d0398, 0, 0));
    g16d6a7c.GetImageResource(src->GetImage(0x11b5ee6f, 0, 0));
    g16d6a80.GetImageResource(src->GetImage(0x11b5ee6e, 0, 0));
    g16d6a8c.GetImageResource(src->GetImage(0x08c05ad9, 0, 0));
    g16d6a90.GetImageResource(src->GetImage(0xa3973ea2, 0, 0));
    g16d6a94.GetImageResource(src->GetImage(0xa5ab24f5, 0, 0));
    g16d6a98.GetImageResource(src->GetImage(0x3cef83d5, 0, 0));
    g16d6a9c.GetImageResource(src->GetImage(0x3c9c0255, 0, 0));
    g16d6a84.GetImageResource(src->GetImage(0x84613ac8, 0, 0));
    g16d6a88.GetImageResource(src->GetImage(0xc66c3fcd, 0, 0));
    g16d6aa4.GetImageResource(src->GetImage(0x3f05c913, 0, 0));

    key.mInstance = 0xc5d262e4; key.mType = 0x3e421ec;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ab0 = r.p;
    key.mInstance = 0xe2e599a0; key.mType = 0x3e421ed;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d698c = r.p;
    key.mInstance = 0xc74bc5b0;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6990 = r.p;
    key.mInstance = 0x9c751f5e;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6994 = r.p;
    key.mInstance = 0xd1830e14;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6998 = r.p;
    key.mInstance = 0x54633685;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6974 = r.p;

    for (uint32_t i = 0; i < 16; i++) {
        key.mInstance = 0x5359c50 + i;
        r.Reset();
        if (GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0))
            g16d6d30[i] = r.p;
        else
            g16d6d30[i] = g16d698c.p;
    }
    for (uint32_t i = 0; i < 16; i++) {
        key.mInstance = 0x536dd50 + i;
        r.Reset();
        if (GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0))
            g16d6d70[i] = r.p;
        else
            g16d6d70[i] = g16d6974.p;
    }

    key = MakeKey(0x1fa9ab84, 0x2cb4f2f, 0);
    IResMan* mgr = GetManager();
    r.Reset();
    if (mgr->GetResource(&key, &r.p, 0, 0, 0, 0))
        g16d6acc = r.p;
    if (r.p) r.p->Release();
}

// @ 0x00fbce30
RenderState& RenderState::operator=(const RenderState& o)
{
    images[0].GetImageResource(o.images[0].mpResource);
    images[1].GetImageResource(o.images[1].mpResource);
    images[2].GetImageResource(o.images[2].mpResource);
    images[3].GetImageResource(o.images[3].mpResource);
    images[4].GetImageResource(o.images[4].mpResource);
    images[5].GetImageResource(o.images[5].mpResource);
    images[6].GetImageResource(o.images[6].mpResource);
    images[7].GetImageResource(o.images[7].mpResource);
    images[8].GetImageResource(o.images[8].mpResource);
    images[9].GetImageResource(o.images[9].mpResource);
    images[10].GetImageResource(o.images[10].mpResource);
    images[11].GetImageResource(o.images[11].mpResource);
    images[12].GetImageResource(o.images[12].mpResource);
    images[13].GetImageResource(o.images[13].mpResource);
    refs[0] = o.refs[0];
    refs[1] = o.refs[1];
    refs[2] = o.refs[2];
    refs[3] = o.refs[3];
    refs[4] = o.refs[4];
    refs[5] = o.refs[5];
    refs[6] = o.refs[6];
    mpWaterPCA = o.mpWaterPCA;
    w058 = o.w058; w05c = o.w05c; w060 = o.w060; w064 = o.w064;
    w068 = o.w068; w06c = o.w06c; w070 = o.w070; w074 = o.w074;
    w078 = o.w078; w07c = o.w07c; w080 = o.w080; w084 = o.w084;
    w088 = o.w088; w08c = o.w08c; w090 = o.w090; w094 = o.w094;
    w098 = o.w098; w09c = o.w09c; w0a0 = o.w0a0; w0a4 = o.w0a4;
    w0a8 = o.w0a8; w0ac = o.w0ac; w0b0 = o.w0b0; w0b4 = o.w0b4;
    w0b8 = o.w0b8; w0bc = o.w0bc; w0c0 = o.w0c0; w0c4 = o.w0c4;
    w0c8 = o.w0c8; w0cc = o.w0cc; w0d0 = o.w0d0; w0d4 = o.w0d4;
    w0d8 = o.w0d8; w0dc = o.w0dc; w0e0 = o.w0e0; w0e4 = o.w0e4;
    w0e8 = o.w0e8; w0ec = o.w0ec; w0f0 = o.w0f0; w0f4 = o.w0f4;
    w0f8 = o.w0f8; w0fc = o.w0fc; w100 = o.w100; w104 = o.w104;
    w108 = o.w108; w10c = o.w10c; w110 = o.w110; w114 = o.w114;
    w118 = o.w118; w11c = o.w11c; w120 = o.w120; w124 = o.w124;
    w128 = o.w128; w12c = o.w12c; w130 = o.w130; w134 = o.w134;
    w138 = o.w138; w13c = o.w13c; w140 = o.w140; w144 = o.w144;
    w148 = o.w148; w14c = o.w14c; w150 = o.w150; w154 = o.w154;
    w158 = o.w158; w15c = o.w15c; w160 = o.w160; w164 = o.w164;
    w168 = o.w168; w16c = o.w16c; w170 = o.w170; w174 = o.w174;
    w178 = o.w178; w17c = o.w17c; w180 = o.w180; w184 = o.w184;
    matrix = o.matrix;
    w1c8 = o.w1c8; w1cc = o.w1cc; w1d0 = o.w1d0; w1d4 = o.w1d4;
    w1d8 = o.w1d8; w1dc = o.w1dc; w1e0 = o.w1e0; w1e4 = o.w1e4;
    w1e8 = o.w1e8; w1ec = o.w1ec; w1f0 = o.w1f0; w1f4 = o.w1f4;
    w1f8 = o.w1f8; w1fc = o.w1fc; w200 = o.w200; w204 = o.w204;
    w208 = o.w208; w20c = o.w20c; w210 = o.w210; w214 = o.w214;
    w218 = o.w218; w21c = o.w21c; w220 = o.w220; w224 = o.w224;
    w228 = o.w228; w22c = o.w22c; w230 = o.w230; w234 = o.w234;
    w238 = o.w238; w23c = o.w23c; w240 = o.w240; w244 = o.w244;
    w248 = o.w248; w24c = o.w24c; w250 = o.w250; w254 = o.w254;
    w258 = o.w258; w25c = o.w25c; w260 = o.w260; w264 = o.w264;
    w268 = o.w268; w26c = o.w26c; w270 = o.w270; w274 = o.w274;
    w278 = o.w278; w27c = o.w27c; w280 = o.w280; w284 = o.w284;
    w288 = o.w288; w28c = o.w28c; w290 = o.w290; w294 = o.w294;
    w298 = o.w298; w29c = o.w29c; w2a0 = o.w2a0; w2a4 = o.w2a4;
    tail = o.tail;
    return *this;
}

// @ 0x00fbd650
void TerrainStateMgrLayout::ReleaseAuxObjects()
{
    EA::Swarm::cIVisualEffect* fx = mpIceLavaEffect.mpObject;
    if (fx)
        fx->Release();
    fx = mpShadowEffectsWorld.mpObject;
    if (fx)
        fx->Release();
    SP::cPropertyList* props = mpTuningProps.mpObject;
    if (props)
        props->Release();
    props = mpPlanetProps.mpObject;
    if (props)
        props->Release();
    mRenderState.ReleaseImages();
    mStateParms.DestroySubObjects();
}

// @ 0x00fbd6b0
void TerrainStateMgrLayout::SetRampEnabled(bool enabled)
{
    if (mStateParms.mOutputParms.mRampEnabled != enabled) {
        mStateParms.mOutputParms.mRampEnabled = enabled;
        ExportRampTexture();
        mpTerrainSphere->DirtyEx();
    }
}

// @ 0x00fbd6e0
void TerrainStateMgrLayout::SetPointA(float x, float y, float z)
{
    Vec3 v;
    TransformRampColor(&v, x, y, z, mStateParms.mOutputParms.mRampWeights[1], mStateParms.mOutputParms.mRampWeights[7]);
    if ((mStateParms.mOutputParms.mPtA.x != v.x || mStateParms.mOutputParms.mPtA.y != v.y || mStateParms.mOutputParms.mPtA.z != v.z) &&
        mStateParms.mOutputParms.mRampEnabled) {
        mStateParms.mOutputParms.mPtA = v;
        ExportRampTexture();
        mpTerrainSphere->DirtyEx();
    }
}

// @ 0x00fbd7b0
void TerrainStateMgrLayout::SetPointB(float x, float y, float z)
{
    Vec3 v;
    TransformRampColor(&v, x, y, z, mStateParms.mOutputParms.mRampWeights[2], mStateParms.mOutputParms.mRampWeights[8]);
    if ((mStateParms.mOutputParms.mPtB.x != v.x || mStateParms.mOutputParms.mPtB.y != v.y || mStateParms.mOutputParms.mPtB.z != v.z) &&
        mStateParms.mOutputParms.mRampEnabled) {
        mStateParms.mOutputParms.mPtB = v;
        ExportRampTexture();
        mpTerrainSphere->DirtyEx();
    }
}

// @ 0x00fbd880
void TerrainStateMgrLayout::SetExtent(float u, float v)
{
    mStateParms.mPlanetaryParms.mTerrainType = u;
    mStateParms.mPlanetaryParms.mDeadTerrainType = v;
    ExportRampTexture();
    mpTerrainSphere->DirtyEx();
}

// @ 0x00fbd8b0
float10 TerrainStateMgrLayout::HeightToRatio(float height)
{
    if (!mHistogramValid)
        BuildHeightHistogram();
    int lo = 0;
    int hi = 100;
    int i;
    float h;
    do {
        i = (lo + hi) / 2;
        h = mHeights[i];
        if (!(height > h)) {
            if (h <= height)
                break;
            hi = i - 1;
        } else {
            lo = i + 1;
        }
    } while (lo <= hi);
    if (i < 100) {
        h = mHeights[i];
        if (h < height) {
            float upper = mHeights[i + 1];
            if (h < upper) {
                float10 t = ((float10)height - (float10)h) / ((float10)upper - (float10)h);
                return (((float10)1 - t) * (float10)i + (float10)(i + 1) * t) * kFloatHundredth;
            }
        }
    }
    if (i > 0) {
        h = mHeights[i];
        if (height < h) {
            float lower = mHeights[i - 1];
            if (lower < h) {
                float10 t = ((float10)height - (float10)lower) / ((float10)h - (float10)lower);
                return (((float10)1 - t) * (float10)(i - 1) + (float10)i * t) * kFloatHundredth;
            }
        }
    }
    return (float10)i * kFloatHundredth;
}

// @ 0x00fbd9d0
float10 TerrainStateMgrLayout::RatioToHeight(float ratio)
{
    if (!mHistogramValid)
        BuildHeightHistogram();
    float t = SseClamp01(ratio);
    float index = t * 99.9f;
    int i = SseTruncToInt(index);
    float f = index - (float)i;
    float h = mHeights[i];
    if (i < 100)
        h = mHeights[i + 1] * f + (1.0f - f) * h;
    return (float10)h;
}

// @ 0x00fbda80
float10 TerrainStateMgrLayout::CurrentRatio()
{
    if (mHistogramValid)
        return HeightToRatio(mStateParms.mPlanetaryParms.mWaterHeight);
    return (float10)0.0f;
}

// @ 0x00fbdaa0
void TerrainStateMgrLayout::ApplyHeightRatio(float ratio)
{
    float hf = RatioToHeight(ratio);
    if (fabs(mStateParms.mPlanetaryParms.mWaterHeight - hf) >= 0.001f) {
        mStateParms.mPlanetaryParms.mWaterHeight = hf;
        mpMapSet->SetWaterHeight(hf * 2.0f - 1.0f);
        mpTerrainSphere->DirtyFlag(10);
        ((cTerrainSphere_s00fa_3860*)mpTerrainSphere)->Relevel(0, 1);
    }
}

// @ 0x00fbdb10
void TerrainStateMgrLayout::ResetRenderState()
{
    mRenderState = gTerrainPreset;
    IImageManager* mgr = GetImageSrc();
    void* img = mgr->CreateImage(0x62908aa9, gRenderDevice, 0x100, 0x100, 1, 8, 0x15, 0);
    mRenderState.images[13].GetImageResource(img);
    mStateParms.mScatterParms.mRef20c = gTerrainLayers[mAtmosphereType];
    mStateParms.mScatterParms.mRef210 = gTerrainRefA;
    mStateParms.mScatterParms.mRef214 = gTerrainRefB;
    mStateParms.mScatterParms.mRef218 = gTerrainRefC;
    mStateParms.mRef1f4 = gTerrainRefD;
}

// @ 0x00fbdc60
void TerrainStateMgrLayout::UpdateEffects()
{
    IEffectsManager* fx = SP::EffectsManager();
    EA::Swarm::cGlobalParams* target = fx->GetGlobalParams();
    target->mSunDirection = mStateParms.mPlanetaryParms.mSunDir;

    float ratio = 0.0f;
    int near = 0;
    if (mHistogramValid) {
        ratio = HeightToRatio(mStateParms.mPlanetaryParms.mWaterHeight);
        if (ratio > 0.05f)
            near = 1;
    }
    fx->SetFlag(5, near);

    float view = 1.0f - mStateParms.mPlanetaryParms.mTimeOfDay;
    int level;
    if (mStateParms.mPlanetaryParms.mLightRange[0].y > view) {
        fx->SetFlag(0xd, 1);
        fx->SetFlag(0xe, 0);
        level = 0;
    } else if (mStateParms.mPlanetaryParms.mLightRange[1].y > view) {
        fx->SetFlag(0xd, 0);
        fx->SetFlag(0xe, 1);
        level = 0;
    } else {
        fx->SetFlag(0xd, 0);
        fx->SetFlag(0xe, 0);
        level = 1;
    }
    fx->SetFlag(0xf, level);

    float10 scatter = TerraScatter(&mRenderState.w168);
    int on = (scatter < 21600.0f || ratio > 64800.0f) ? 1 : 0;
    fx->SetFlag(0x15, on);
}

// @ 0x00fbddb0
void TerrainStateMgrLayout::SetTerraformValues(float a, float b, bool c)
{
    float ca = (a > 1.0f) ? 1.0f : ((a < 0.0f) ? 0.0f : a);
    float cb = (b > 1.0f) ? 1.0f : ((b < 0.0f) ? 0.0f : b);
    float v = (1.0f - ca) - m624;
    if (fabsf(mStateParms.mPlanetaryParms.mTimeOfDay - v) > 0.001f) {
        mStateParms.mPlanetaryParms.mTimeOfDay = v;
        mpTerrainSphere->DirtyFlag(2);
    }
    SetTemperature(cb);
    float r = SP::CalculateTerraformScore(ca, cb);
    if (fabsf(mStateParms.mPlanetaryParms.mTerraformScore - r) > 0.001f)
        mStateParms.mPlanetaryParms.mTerraformScore = r;
    if (c)
        ApplyHeightRatio(TerraStrengthPick(ca, cb, mInitialWaterScore));
    mHasTerraformValues = 1;
}

// @ 0x00fbdee0
void TerrainStateMgrLayout::RefreshTerraformValues()
{
    float a01 = 1.0f - mStateParms.mPlanetaryParms.mTimeOfDay;
    float t = mStateParms.mPlanetaryParms.mLatitude;
    float r = SP::CalculateTerraformScore(a01, t);
    if (fabsf(mStateParms.mPlanetaryParms.mTerraformScore - r) > 0.001f)
        mStateParms.mPlanetaryParms.mTerraformScore = r;
    float q = RatioToHeight(TerraStrengthPick(a01, t, mInitialWaterScore));
    mStateParms.mPlanetaryParms.mWaterHeight = q;
    mpMapSet->SetWaterHeight(q * 2.0f - 1.0f);
    mHasTerraformValues = 1;
}

// @ 0x00fbe050
TerrainStateParms* TerrainStateParms::Reset()
{
    mTexturingParms.mTable.mpBegin = 0;
    mTexturingParms.mTable.mpEnd = 0;
    mTexturingParms.mTable.mpCapacity = 0;
    for (int i = 0; i < 4; ++i) {
        mTerrainParms.mFogElev[i].mpBegin = 0;
        mTerrainParms.mFogElev[i].mpEnd = 0;
        mTerrainParms.mFogElev[i].mpCapacity = 0;
    }
    mTerrainParms.mFogTime.mpBegin = 0;
    mTerrainParms.mFogTime.mpEnd = 0;
    mTerrainParms.mFogTime.mpCapacity = 0;
    mTerrainParms.mFogAtmo.mpBegin = 0;
    mTerrainParms.mFogAtmo.mpEnd = 0;
    mTerrainParms.mFogAtmo.mpCapacity = 0;
    mTerrainParms.mFogBias.mpBegin = 0;
    mTerrainParms.mFogBias.mpEnd = 0;
    mTerrainParms.mFogBias.mpCapacity = 0;
    mRef1f4.mpObject = 0;
    mScatterParms.mRef20c.mpObject = 0;
    mScatterParms.mRef210.mpObject = 0;
    mScatterParms.mRef214.mpObject = 0;
    mScatterParms.mRef218.mpObject = 0;
    mOutputParms.mRampScalars.mpBegin = 0;
    mOutputParms.mRampScalars.mpEnd = 0;
    mOutputParms.mRampScalars.mpCapacity = 0;
    mOutputParms.mRampColors.mpBegin = 0;
    mOutputParms.mRampColors.mpEnd = 0;
    mOutputParms.mRampColors.mpCapacity = 0;
    return this;
}

// @ 0x00fbe130
TerrainStateMgrLayout::TerrainStateMgrLayout(ITerrainSphereRetail* sphere)
{
    mpTerrainSphere = sphere;
    mpMapSet = sphere->GetMapSet();
    mStateParms.Reset();

    mRenderState.images[0].mpResource = 0;
    mRenderState.images[1].mpResource = 0;
    mRenderState.images[2].mpResource = 0;
    mRenderState.images[3].mpResource = 0;
    mRenderState.images[4].mpResource = 0;
    mRenderState.images[5].mpResource = 0;
    mRenderState.images[6].mpResource = 0;
    mRenderState.images[7].mpResource = 0;
    mRenderState.images[8].mpResource = 0;
    mRenderState.images[9].mpResource = 0;
    mRenderState.images[10].mpResource = 0;
    mRenderState.images[11].mpResource = 0;
    mRenderState.images[12].mpResource = 0;
    mRenderState.images[13].mpResource = 0;
    mRenderState.refs[0].mpObject = 0;
    mRenderState.refs[1].mpObject = 0;
    mRenderState.refs[2].mpObject = 0;
    mRenderState.refs[3].mpObject = 0;
    mRenderState.refs[4].mpObject = 0;
    mRenderState.refs[5].mpObject = 0;
    mRenderState.refs[6].mpObject = 0;
    mRenderState.mpWaterPCA.mpObject = 0;

    mDoUpdate = 1;
    mHasTerraformValues = 0;
    mpPlanetProps.mpObject = 0;
    m5b4 = 0;
    mpTuningProps.mpObject = 0;
    mAtmosphereType = 0;
    mWaterType = 0;

    mSurfaceColorPhase1[0] = gTerraformColor[0]; mSurfaceColorPhase1[1] = gTerraformColor[1];
    mSurfaceColorPhase1[2] = gTerraformColor[2]; mSurfaceColorPhase1[3] = gTerraformColor[3];
    mSurfaceColorPhase2[0] = gTerraformColor[0]; mSurfaceColorPhase2[1] = gTerraformColor[1];
    mSurfaceColorPhase2[2] = gTerraformColor[2]; mSurfaceColorPhase2[3] = gTerraformColor[3];

    const float red = gTerraformColor[0];
    const float one = DAT_01485720;
    mSurfaceColorPhase3[0] = red; mSurfaceColorPhase3[1] = gTerraformColor[1];
    mSurfaceColorPhase3[2] = gTerraformColor[2]; mSurfaceColorPhase3[3] = gTerraformColor[3];

    const float minimum = kFloatZero;
    static_cast<EA::Swarm::cIVisualEffect* volatile&>(mpShadowEffectsWorld.mpObject) = 0;
    static_cast<EA::Swarm::cIVisualEffect* volatile&>(mpIceLavaEffect.mpObject) = 0;
    static_cast<float volatile&>(mInitialWaterScore) = minimum;
    mInitialWaterHeight = DAT_01471064;
    m608 = 0.0f;
    m60c = one;
    m610 = one;
    m614 = 0.0f; m618 = 0.0f; m61c = 0.0f; m620 = 0.0f; m624 = 0.0f;

    mHistogramValid = 0;
    memset(mHeights, 0, sizeof(mHeights));
    memset(mTable7c0, 0, sizeof(mTable7c0));
    memset(mTable940, 0, sizeof(mTable940));
    memset(mTableAC0, 0, sizeof(mTableAC0));
}

// @ 0x00fbe390
PlanarDef::PlanarDef(const PlanarDef& o)
{
    m144 = o.m144; m148 = o.m148; m14c = o.m14c; m150 = o.m150; m154 = o.m154;
    for (int i = 0; i < 4; i++) mFogElev[i] = o.mFogElev[i];
    mFogTime = o.mFogTime;
    mFogAtmo = o.mFogAtmo;
    mFogBias = o.mFogBias;
}

// @ 0x00fbe410
StateOutputParms::StateOutputParms(const StateOutputParms& o)
{
    mRampEnabled = o.mRampEnabled;
    d04 = o.d04; d08 = o.d08; d0c = o.d0c; d10 = o.d10;
    d14 = o.d14; d18 = o.d18; d1c = o.d1c; d20 = o.d20;
    d24 = o.d24; d28 = o.d28; d2c = o.d2c;
    _ReadWriteBarrier();
    d30 = o.d30;
    mRampScalars = o.mRampScalars;
    mRampColors = o.mRampColors;
    mRampWeights[0] = o.mRampWeights[0]; mRampWeights[1] = o.mRampWeights[1];
    mRampWeights[2] = o.mRampWeights[2]; mRampWeights[3] = o.mRampWeights[3];
    mRampWeights[4] = o.mRampWeights[4]; mRampWeights[5] = o.mRampWeights[5];
    mRampWeights[6] = o.mRampWeights[6]; mRampWeights[7] = o.mRampWeights[7];
    mRampWeights[8] = o.mRampWeights[8]; mRampWeights[9] = o.mRampWeights[9];
    mRampWeights[10] = o.mRampWeights[10]; mRampWeights[11] = o.mRampWeights[11];
    mRampWeights[12] = o.mRampWeights[12];
}

// @ 0x00fbe4f0
TerrainStateMgrLayout::~TerrainStateMgrLayout()
{
    for (int i = 0; i < 4; i++)
        mStateParms.mTerrainParms.mFogElev[i].erase(
            mStateParms.mTerrainParms.mFogElev[i].mpBegin,
            mStateParms.mTerrainParms.mFogElev[i].mpEnd);
    mStateParms.mTerrainParms.mFogTime.erase(
        mStateParms.mTerrainParms.mFogTime.mpBegin,
        mStateParms.mTerrainParms.mFogTime.mpEnd);
    mStateParms.mTerrainParms.mFogAtmo.erase(
        mStateParms.mTerrainParms.mFogAtmo.mpBegin,
        mStateParms.mTerrainParms.mFogAtmo.mpEnd);
    mStateParms.mTerrainParms.mFogBias.erase(
        mStateParms.mTerrainParms.mFogBias.mpBegin,
        mStateParms.mTerrainParms.mFogBias.mpEnd);

    if (mRenderState.images[13].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[13].mpResource);
        mRenderState.images[13].mpResource = 0;
        p->Release();
    }
    if (mRenderState.images[4].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[4].mpResource);
        mRenderState.images[4].mpResource = 0;
        p->Release();
    }
    if (mRenderState.images[10].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[10].mpResource);
        mRenderState.images[10].mpResource = 0;
        p->Release();
    }
    if (mRenderState.images[11].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[11].mpResource);
        mRenderState.images[11].mpResource = 0;
        p->Release();
    }
    if (mRenderState.refs[0].mpObject) {
        IRefCountedObj* p = mRenderState.refs[0].mpObject;
        mRenderState.refs[0].mpObject = 0;
        p->Release();
    }
    if (mRenderState.images[3].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[3].mpResource);
        mRenderState.images[3].mpResource = 0;
        p->Release();
    }
    if (mpIceLavaEffect.mpObject) {
        mpIceLavaEffect.mpObject->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
        if (mpIceLavaEffect.mpObject) {
            EA::Swarm::cIVisualEffect* p = mpIceLavaEffect.mpObject;
            mpIceLavaEffect.mpObject = 0;
            p->Release();
        }
    }
    SP::EffectsRenderer()->SetWaterScale(1.0f);
    if (mpShadowEffectsWorld.mpObject) {
        if (mpShadowEffectsWorld.mpObject) {
            EA::Swarm::cIVisualEffect* p = mpShadowEffectsWorld.mpObject;
            mpShadowEffectsWorld.mpObject = 0;
            p->Release();
        }
        SP::EffectsManager()->RemoveEffect(0x23541242);
    }
}

// @ 0x00fbe7d0
void TerrainStateMgrLayout::Initialize()
{
    Vec2 range;

    ReadFloat(mpPlanetProps.mpObject, 0x257035a, mStateParms.mScatterParms.m1f8);
    ReadFloat(mpPlanetProps.mpObject, 0x2570386, mStateParms.mScatterParms.m1fc);
    ReadFloat(mpPlanetProps.mpObject, 0x2570391, mStateParms.mScatterParms.m200);
    ReadFloat(mpPlanetProps.mpObject, 0x257039b, mStateParms.mScatterParms.m204);
    ReadFloat(mpPlanetProps.mpObject, 0x25703a4, mStateParms.mScatterParms.m208);

    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703ad, (cSPVector3*)&mStateParms.mScatterParms.m21c);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703b9, (cSPVector3*)&mStateParms.mScatterParms.m228);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703c1, (cSPVector3*)&mStateParms.mScatterParms.m234);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703cc, (cSPVector3*)&mStateParms.mScatterParms.m240);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703d6, (cSPVector3*)&mStateParms.mScatterParms.m24c);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703e1, (cSPVector3*)&mStateParms.mScatterParms.m258);

    ReadFloat(mpPlanetProps.mpObject, 0x23227bd, mStateParms.m1ec);
    ReadFloat(mpPlanetProps.mpObject, 0x60ae1385, mStateParms.m1f0);
    ReadFloat(mpPlanetProps.mpObject, 0x1c387e7, mStateParms.m120);
    ReadFloat(mpPlanetProps.mpObject, 0x1c387f2, mStateParms.m124);

    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x87c2473f, (cSPVector3*)&mStateParms.mPlanetaryParms.mDayLightColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x7cb9e01a, (cSPVector3*)&mStateParms.mPlanetaryParms.mDuskLightColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0xdafa9ed3, (cSPVector3*)&mStateParms.mPlanetaryParms.mNightLightColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x1331b443, (cSPVector3*)&mStateParms.mPlanetaryParms.mDayShadowColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0xe5ac96bc, (cSPVector3*)&mStateParms.mPlanetaryParms.mDuskShadowColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x1ce679bf, (cSPVector3*)&mStateParms.mPlanetaryParms.mNightShadowColor);
    SP::GetPropertyAsVector4((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x54b6d2b6, (cSPVector4*)&mStateParms.mPlanetaryParms.mDuskDawnStartEnd);
    SP::GetPropertyAsVector4((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x31e1d79, (cSPVector4*)&mStateParms.mPlanetaryParms.mNightLightingTint);

    ReadFloat(mpPlanetProps.mpObject, 0xa14ad299, mStateParms.mPlanetaryParms.mNightLightingTint.w);

    if (SP::GetPropertyAsVector2((SP::cPropertyList const*)mpPlanetProps, 0x10ebd9e, (cSPVector2*)&range)) {
        mStateParms.mTexturingParms.mRange.x = range.x;
        mStateParms.mTexturingParms.mRange.y = range.y;
    }

    ReadFloat(mpPlanetProps.mpObject, 0x17eda5f, mStateParms.mTerrainParms.m148);
    ReadFloat(mpPlanetProps.mpObject, 0x17eda6b, mStateParms.mTerrainParms.m144);
    ReadFloat(mpPlanetProps.mpObject, 0x2c66e2c5, mStateParms.mTerrainParms.m14c);
    ReadFloat(mpPlanetProps.mpObject, 0x2c66e2c6, mStateParms.mTerrainParms.m150);
    ReadFloat(mpPlanetProps.mpObject, 0x58d751bc, mStateParms.mTerrainParms.m154);
    ReadFloat(mpPlanetProps.mpObject, 0x6b3936a8, mStateParms.m1e8);

    int count;
    Vec3* pVec3;
    Vec2* pVec2;
    for (int i = 0; i < 4; ++i) {
        if (GetPropertyAsVector3Array_006a0990(mpPlanetProps, gTerrainVector3ArrayIDs[i], &count, &pVec3))
            mStateParms.mTerrainParms.mFogElev[i].assign(pVec3, pVec3 + count);
    }

    if (SP::GetPropertyAsVector2Array_006a0920((SP::cPropertyList const*)mpPlanetProps, 0xecdf0df2, &count, (cSPVector2**)&pVec2))
        mStateParms.mTerrainParms.mFogTime.assign(pVec2, pVec2 + count);
    if (GetPropertyAsVector3Array_006a0990(mpPlanetProps, 0x8e35c36e, &count, &pVec3))
        mStateParms.mTerrainParms.mFogAtmo.assign(pVec3, pVec3 + count);
    if (SP::GetPropertyAsVector2Array_006a0920((SP::cPropertyList const*)mpPlanetProps, 0x57a0c0c2, &count, (cSPVector2**)&pVec2))
        mStateParms.mTerrainParms.mFogBias.assign(pVec2, pVec2 + count);
    if (SP::GetPropertyAsVector2Array_006a0920((SP::cPropertyList const*)mpPlanetProps, 0x7578caba, &count, (cSPVector2**)&pVec2))
        mStateParms.mTexturingParms.mTable.assign(pVec2, pVec2 + count);
}

// @ 0x00fbf1c0
void TerrainStateMgrLayout::SetColorRampPoints(OwnedFloatVector values, OwnedVector3Vector points)
{
    if (mStateParms.mOutputParms.mRampEnabled) {
        mStateParms.mOutputParms.mRampColors.clear();
        for (int i = 0; i < (int)(points.mpEnd - points.mpBegin); ++i) {
            Vec3* v = &points.mpBegin[i];
            Vec3 sample;
            Vec3* p = TransformRampColor(&sample, *reinterpret_cast<const Vec3Copy*>(v),
                                         mStateParms.mOutputParms.mRampWeights[5],
                                         mStateParms.mOutputParms.mRampWeights[11]);
            mStateParms.mOutputParms.mRampColors.push_back(*p);
        }
        mStateParms.mOutputParms.mRampScalars = values;
        ExportRampTexture();
        ITerrainSphereRetail* sphere = mpTerrainSphere;
        sphere->mFaceRects[0].x0 = 0.0f;
        sphere->mFaceRects[1].x0 = 0.0f;
        sphere->mFaceRects[0].y0 = 0.0f;
        sphere->mFaceRects[0].x1 = 1.0f;
        sphere->mFaceRects[0].y1 = 1.0f;
        sphere->mFaceRects[1].y0 = 0.0f;
        sphere->mFaceRects[1].x1 = 1.0f;
        sphere->mFaceRects[1].y1 = 1.0f;
        for (int f = 2; f < 6; ++f) {
            sphere->mFaceRects[f].x0 = 0.0f;
            sphere->mFaceRects[f].y0 = 0.0f;
            sphere->mFaceRects[f].x1 = 1.0f;
            sphere->mFaceRects[f].y1 = 1.0f;
        }
    }
}

// the copy tail of GetRampScalars (inlined in retail)
static inline float* UninitCopy_00fbf3d0(float* first, float* last, float* dst)
{
    return static_cast<float*>(MemCopyThunk(dst, first, static_cast<unsigned>(reinterpret_cast<char*>(last) - reinterpret_cast<char*>(first)))) + (last - first);
}
// @ 0x00fbf3d0
FloatVector* TerrainStateMgrLayout::GetRampScalars(FloatVector* out)
{
    FloatVector& src = mStateParms.mOutputParms.mRampScalars;
    out->Resize(src.mpEnd - src.mpBegin, src.mAllocator);
    float* last = *(float* volatile*)&src.mpEnd;
    out->mpEnd = UninitCopy_00fbf3d0(src.mpBegin, last, out->mpBegin);
    return out;
}

// @ 0x00fbf430
Vector3Vector* TerrainStateMgrLayout::GetRampColors(Vector3Vector* out, char build)
{
    if (!build) {
        *out = mStateParms.mOutputParms.mRampColors;
        return out;
    }
    Vector3Vector tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;
    int n = mStateParms.mOutputParms.mRampColors.mpEnd - mStateParms.mOutputParms.mRampColors.mpBegin;
    for (int i = 0; i < n; ++i) {
        Vec3* v = &mStateParms.mOutputParms.mRampColors.mpBegin[i];
        Vec3 sample;
        Vec3* p = InverseTransformRampColor(&sample, v->x, v->y, v->z,
                                            mStateParms.mOutputParms.mRampWeights[5],
                                            mStateParms.mOutputParms.mRampWeights[11]);
        tmp.DoInsertValue(tmp.mpEnd, p);
    }
    *out = tmp;
    return out;
}

// @ 0x00fc04b0
void TerrainStateMgrLayout::Reset(bool updateNow)
{
    mStateParms.mPlanetaryParms.m010 = 0.0f;
    mStateParms.mPlanetaryParms.mWaterHeight = 0.5f;
    mStateParms.mPlanetaryParms.m014 = 1.0f;
    mpMapSet->SetWaterHeight(0.0f);

    mStateParms.mOutputParms.mRampColors.clear();
    mStateParms.mOutputParms.mRampScalars.clearInline();

    mStateParms.mOutputParms.mPtA = kVector3Zero;
    mStateParms.mOutputParms.mPtB = kVector3Zero;
    mStateParms.mOutputParms.mRampEnabled = 0;
    mStateParms.mOutputParms.mRampWeights[0] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[1] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[2] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[3] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[4] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[5] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[6] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[7] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[8] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[9] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[10] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[11] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[12] = 0.1f;
    mStateParms.mPlanetaryParms.mTerraformScore = 1.0f;
    mStateParms.mPlanetaryParms.mTerrainType = 0.5f;
    mStateParms.mPlanetaryParms.mDeadTerrainType = 0.5f;
    mStateParms.mPlanetaryParms.mTimeOfDay = 0.5f;
    mStateParms.mPlanetaryParms.mDayLightColor = Vec3Init(1.0f, 1.0f, 1.0f);
    mStateParms.mPlanetaryParms.mDayShadowColor = Vec3Init(0.3f, 0.3f, 0.3f);
    mStateParms.mPlanetaryParms.mDuskLightColor = Vec3Init(1.0f, 0.8f, 0.8f);
    mStateParms.mPlanetaryParms.mDuskShadowColor = Vec3Init(0.3f, 0.1f, 0.1f);
    mStateParms.mPlanetaryParms.mNightLightColor = Vec3Init(0.8f, 1.0f, 0.8f);
    mStateParms.mPlanetaryParms.mNightShadowColor = Vec3Init(0.1f, 0.3f, 0.1f);
    mStateParms.mPlanetaryParms.mDuskDawnStartEnd = Vec4Init(50.0f, 70.0f, 50.0f, 70.0f);
    mStateParms.mPlanetaryParms.mNightLightingTint = Vec4Init(0.6f, 0.6f, 2.0f, 0.0f);
    mStateParms.mPlanetaryParms.mSunDir = Vec3Init(0.0f, 1.0f, 0.0f);
    mStateParms.mPlanetaryParms.mSunMatrix = Matrix4(Matrix4::IdentityTag());
    mStateParms.mPlanetaryParms.mLightingStateID = 0;
    mStateParms.mPlanetaryParms.mLatitude = 0.5f;
    mStateParms.mPlanetaryParms.mLightRange[0] = Vec2Init(0.1f, 0.3f);
    mStateParms.mPlanetaryParms.mLightRange[1] = Vec2Init(0.3f, 0.7f);
    mStateParms.mPlanetaryParms.mLightRange[2] = Vec2Init(0.7f, 1.0f);
    mStateParms.mPlanetaryParms.mLightRange[3] = Vec2Init(0.0f, 0.3f);
    mStateParms.mPlanetaryParms.mLightRange[4] = Vec2Init(0.3f, 0.7f);
    mStateParms.mPlanetaryParms.mLightRange[5] = Vec2Init(0.7f, 1.0f);

    TerrainTransform xform;
    ((::XForm2*)&xform)->SetB((int)(&(mStateParms.mPlanetaryParms.mSunDir)), (int)(&(Vec3Init(0.0f, 0.0f, 1.0f))));
    ((::BasisM*)&xform)->Build((float*)&(mStateParms.mPlanetaryParms.mSunMatrix));

    mRenderState.m4fc = Vec4Init(0.5f, 0.5f, 0.5f, 0.5f);
    mStateParms.mTexturingParms.mRange.x = -1.0f;
    mStateParms.mTexturingParms.mRange.y = 1.0f;
    mStateParms.mTerrainParms.m144 = 5.0f;
    mStateParms.mTerrainParms.m148 = 67.0f;
    mStateParms.mTerrainParms.m14c = 0.01f;
    mStateParms.mTerrainParms.m150 = 0.01f;
    mStateParms.mTerrainParms.m154 = 100.0f;
    mStateParms.m1e8 = 25.0f;
    mStateParms.m1ec = 20.0f;
    mStateParms.m1f0 = 8.0f;
    mStateParms.mScatterParms.m1f8 = 300.0f;
    mStateParms.mScatterParms.m1fc = 1.35f;
    mStateParms.mScatterParms.m200 = 0.95f;
    mStateParms.mScatterParms.m204 = 1.0f;
    mStateParms.mScatterParms.m208 = 1.0f;
    mStateParms.mScatterParms.m21c = Vec3Init(0.01f, 0.01f, 0.01f);
    mStateParms.mScatterParms.m228 = Vec3Init(1.0f, 1.0f, 1.0f);
    mStateParms.mScatterParms.m234 = Vec3Init(0.4f, 0.5f, 0.7f);
    mStateParms.mScatterParms.m240 = Vec3Init(0.15f, 0.15f, 0.18f);
    mStateParms.mScatterParms.m24c = Vec3Init(-0.045f, -0.045f, -0.045f);
    mStateParms.mScatterParms.m258 = Vec3Init(0.1f, 0.1f, 0.1f);
    float minGradient;   // never initialized in the original: reads the stale 0.1f temp slot
    float maxGradient;
    mStateParms.m120 = 0.5f;
    mStateParms.m124 = 0.5f;

    SP::PropertyManager()->GetPropertyList(0xd985994c, 0x243ad2b, mpPlanetProps.AsPointer());
    Initialize();
    if (IsWorldFlagSet(2)) {
        SP::PropertyManager()->GetPropertyList(0x1726fe2, 0x243ad2b, mpTuningProps.AsPointer());
        ApplyTuning();
    }

    mRenderState.mpWaterPCA = gDefaultWaterPCA;
    if (mRenderState.mpWaterPCA.mpObject)
        mRenderState.mpWaterPCA.mpObject->mShaderDataPCATexture.mFramesPerSecond = mStateParms.m1ec;

    SP::cPropertyList* list = ((cTerrainEditor*)SP::TerrainEditor())->mpLightingProps;
    if (list)
        list->AddRef();
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a103, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[0]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a10c, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[1]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a115, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[2]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a11d, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[3]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a125, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[4]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a12f, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[5]);

    if (list) {
        const EA::Variant* prop;
        if (list->GetProperty(0x21126c2, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            mStateParms.mPlanetaryParms.mMaxAltLow = *static_cast<const PropertyVariant*>(prop)->GetFloat();
        if (list->GetProperty(0x21126ce, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            mStateParms.mPlanetaryParms.mMaxAltMid = *static_cast<const PropertyVariant*>(prop)->GetFloat();
        if (list->GetProperty(0x21126e3, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            mStateParms.mPlanetaryParms.mMaxAltHigh = *static_cast<const PropertyVariant*>(prop)->GetFloat();
        if (list->GetProperty(0x228d235, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            minGradient = *static_cast<const PropertyVariant*>(prop)->GetFloat();
        if (list->GetProperty(0x228d23f, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            maxGradient = *static_cast<const PropertyVariant*>(prop)->GetFloat();
    }
    mpMapSet->SetCliffGradients(minGradient, maxGradient);

    float t = mpMapSet->mRadius * 0.002f;
    if (t >= 1.0f)
        mpMapSet->SetMaxHeight((mStateParms.mPlanetaryParms.mMaxAltHigh - mStateParms.mPlanetaryParms.mMaxAltMid) * (t - 1.0f) + mStateParms.mPlanetaryParms.mMaxAltMid);
    else
        mpMapSet->SetMaxHeight((mStateParms.mPlanetaryParms.mMaxAltMid - mStateParms.mPlanetaryParms.mMaxAltLow) * t + mStateParms.mPlanetaryParms.mMaxAltLow);

    ResetRenderState();
    mRenderState.mAmbient = ComputeAmbient();
    mRenderState.m450 = 0.0f;
    SP::cTerrainMapSet* const& mapSet = mpMapSet;
    mRenderState.mMinCliffGradient = mapSet->mMinCliffGradient;
    mRenderState.mMaxCliffGradient = mapSet->mMaxCliffGradient;
    if (updateNow)
        ExportRampTexture();

    if (SP::EffectsManager()->GetEffect(0x23541242))
        mpShadowEffectsWorld = SP::EffectsManager()->GetEffect(0x23541242);

    if (list)
        list->Release();
}

// @ 0x00fc0fe0
void ResetTerrainGlobals()
{
    {
        TerrainStateParms state;
        gCoreState = *state.Reset();
        state.DestroySubObjects();
    }

    {
        RenderState renderState;
        void** refs = &renderState.images[0].mpResource;  // 22 reference slots, images then refs
        for (unsigned i = 0; i < 22; i++)
            refs[i] = 0;
        gTerrainPreset = renderState;
        renderState.ReleaseImages();
    }

    for (unsigned i = 0; i < 16; i++) {
        IRefCountedObj* p = gTerrainLayers[i];
        if (p) {
            gTerrainLayers[i] = 0;
            p->Release();
        }
    }
    for (unsigned i = 0; i < 16; i++) {
        IRefCountedObj* p = gTerrainLayers2[i];
        if (p) {
            gTerrainLayers2[i] = 0;
            p->Release();
        }
    }
}

// Defined __declspec(noinline) in TU (as in EASTL/vector.h and retail SPTerrainStateMgr.cpp)
// so VC9's intra-TU register-kill & mod-ref analysis proves BlendPhaseColorRow54c (0x00fb9ca0)
// preserves ecx for LookupAnimTintColor (0x00fb9500), and SampleTerrainRampColor (0x00fb8dd0) /
// EASTL vector helpers (0x00455660, 0x004b5ad0, 0x0050d4e0, 0x00473500) do not alias the
// opposite local vector or mutate the read-only source vector.
__declspec(noinline) void FloatVector::VectorPushBack(float* pos, const float* value)
{
    MemCopyThunk(pos, value, sizeof(float));
    mpBegin = pos;
    mpEnd = pos + 1;
    mpCapacity = pos + 2;
}
__declspec(noinline) FloatVector& FloatVector::operator=(const FloatVector& src)
{
    MemCopyThunk(mpBegin, src.mpBegin, static_cast<unsigned>(src.mpEnd - src.mpBegin) * sizeof(float));
    mpEnd = mpBegin + (src.mpEnd - src.mpBegin);
    return *this;
}
__declspec(noinline) void Vector3Vector::InsertRampValue(Vec3* pos, const Vec3* value)
{
    MemCopyThunk(pos, value, sizeof(Vec3));
    mpBegin = pos;
    mpEnd = pos + 1;
    mpCapacity = pos + 2;
}
__declspec(noinline) Vector3Vector& Vector3Vector::AssignRampColors(const Vector3Vector& src)
{
    MemCopyThunk(mpBegin, src.mpBegin, static_cast<unsigned>(src.mpEnd - src.mpBegin) * sizeof(Vec3));
    mpEnd = mpBegin + (src.mpEnd - src.mpBegin);
    return *this;
}
__declspec(noinline) void TerrainStateMgrLayout::BlendPhaseColorRow54c(Vec4* out)
{
    out->x = mRenderState.f0d8;
    out->y = mRenderState.f0dc;
    out->z = mRenderState.f0e0;
    out->w = mRenderState.f138;
}
__declspec(noinline) Vec3* TerrainStateMgrLayout::SampleTerrainRampColor(Vec3* out, float phase)
{
    float amb = ComputeAmbient();
    out->x = amb + phase;
    out->y = mRenderState.f0dc;
    out->z = mRenderState.f0e0;
    return out;
}

// @ 0x00fbee30
void TerrainStateMgrLayout::RebuildColorRamp()
{
    {
        Vec4 sample;
        BlendPhaseColorRow50c(&sample);
        mStateParms.mOutputParms.mPtA.x = sample.x;
        mStateParms.mOutputParms.mPtA.y = sample.y;
        mStateParms.mOutputParms.mPtA.z = sample.z;
        BlendPhaseColorRow54c(&sample);
        mStateParms.mOutputParms.mPtB.x = sample.x;
        mStateParms.mOutputParms.mPtB.y = sample.y;
        mStateParms.mOutputParms.mPtB.z = sample.z;
    }
    LookupAnimTintColor(1);
    mStateParms.mOutputParms.mColor280.x = mRenderState.f138;
    mStateParms.mOutputParms.mColor280.y = mRenderState.f13c;
    mStateParms.mOutputParms.mColor280.z = mRenderState.f140;
    UpdateLightColors(DAT_01471064, true);
    mStateParms.mOutputParms.mColor28c.x = mRenderState.f0d8;
    mStateParms.mOutputParms.mColor28c.y = mRenderState.f0dc;
    mStateParms.mOutputParms.mColor28c.z = mRenderState.f0e0;

    OwnedVector3Vector points;
    OwnedFloatVector scalars;

    {
        Vec3 base;
        base.x = kVector3Zero_16d6710;
        base.y = kBaseSamplePointY;
        base.z = kBaseSamplePointZ;

        for (int i = 0; i < 0x20; ++i) {
            Vec3 out;
            float t = static_cast<float>(i) * kInvThirtyOne;
            SampleTerrainRampColor(&out, 1.0f - t);
            float dx = base.x - out.x;
            float dy = base.y - out.y;
            float dz = base.z - out.z;
            float dist = static_cast<float>(sqrt(dx * dx + dy * dy + dz * dz));
            if (mStateParms.mOutputParms.mRampWeights[12] < dist) {
                scalars.push_back(t);
                points.push_back_ramp(out);
                base = out;
            }
        }
    }

    if (scalars.size() == 0) {
        {
            float zero = 0.0f;
            scalars.push_back(zero);
        }
        {
            Vec3 tmp;
            Vec3* p = SampleTerrainRampColor(&tmp, 1.0f);
            points.push_back_ramp(*p);
        }
        {
            float one = 1.0f;
            scalars.push_back(one);
        }
        {
            Vec3 tmp;
            Vec3* p = SampleTerrainRampColor(&tmp, 0.0f);
            points.push_back_ramp(*p);
        }
    }

    mStateParms.mOutputParms.mRampScalars = scalars;
    mStateParms.mOutputParms.mRampColors.AssignRampColors(points);
}

// globals this file uses, with the values the game starts with
AutoRef g16d6974;  // 0x016d6974
AutoRef g16d698c;  // 0x016d698c
AutoRef g16d6990;  // 0x016d6990
AutoRef g16d6994;  // 0x016d6994
AutoRef g16d6998;  // 0x016d6998
ImageRef g16d6a78;  // 0x016d6a78
ImageRef g16d6a7c;  // 0x016d6a7c
ImageRef g16d6a80;  // 0x016d6a80
ImageRef g16d6a8c;  // 0x016d6a8c
ImageRef g16d6a90;  // 0x016d6a90
ImageRef g16d6a94;  // 0x016d6a94
ImageRef g16d6aa0;  // 0x016d6aa0
ImageRef g16d6aa8;  // 0x016d6aa8
AutoRef g16d6ab0;  // 0x016d6ab0
AutoRef g16d6ab4;  // 0x016d6ab4
AutoRef g16d6ab8;  // 0x016d6ab8
AutoRef g16d6abc;  // 0x016d6abc
AutoRef g16d6ac0;  // 0x016d6ac0
AutoRef g16d6ac4;  // 0x016d6ac4
AutoRef g16d6ac8;  // 0x016d6ac8
AutoRef g16d6acc;  // 0x016d6acc
