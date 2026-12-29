// src/game/SPGonzago/SPRotationRingView.cpp -- migrated from slice(s) s00e91ce0, s00e90e00 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPRotationRingView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1455648[];
extern "C" char g_1486a80[];
extern "C" char g_1486b1c[];

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include "game/types.h"
#include <math.h>
#include "EA/ResourceMan/Key.h"
#include "SP/cRotationRing.h"
#include "SP/cSpatialObject.h"
#include <float.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/cIModelWorld.h"
#include "SP/cIModelManager.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
float FUN_00bcea30(unsigned int, unsigned int, unsigned int, float);  // 0x00bcea30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace SP { class cIModelWorld; }
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
extern "C" const Matrix33 g_16c5afc;                  // 0x016c5afc
using SP::cRotationRing;

// ---- items of slice s00e90e00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_defR;            // 0x016c5a60
extern float g_defG;            // 0x016c5a64
extern float g_defB;            // 0x016c5a68
float g_k13ebc68 = 18.0f;        // 0x013ebc68
static inline uint32_t id(const char* s) { return EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
extern "C" void  __cdecl DefaultVector3() throw(...);                                       // 0x006bb5e0
extern "C" void  __cdecl FUN_006bb600() throw(...);                                       // 0x006bb600
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
struct cModel {
    void*    mpObj;        // +0x00
    union {
        uint32_t mFlags;       // +0x04 (dword view)
        uint8_t  mFlagBytes[4];// +0x04 (byte view)
        struct { uint32_t mPadBit : 15; uint32_t mwFlagF : 1; };  // bit 15
        struct { uint32_t mPadBit2 : 14; uint32_t mwFieldE : 1; }; // bit 14
        struct { unsigned char mbFlag0 : 1; };                    // bit 0 (byte unit)
    };
    uint16_t mField08;     // +0x08
    uint16_t mField0a;     // +0x0a
    uint8_t  pad_0c[0x0c];
    float    mField18;     // +0x18
    uint8_t  pad_1c[0x24];
    uint32_t mRefCount;    // +0x40
    uint8_t  pad_44[0x08];
    Vector3       mColor;       // +0x4c
    float    mField58;     // +0x58
    uint8_t  mbField5c;    // +0x5c
    uint8_t  mDrawOrder;   // +0x5d
    uint8_t  pad_5e[0x2e];
    float    mField8c;     // +0x8c
    uint8_t  pad_90[0x63c - 0x90];
    uint32_t mField63c;    // +0x63c
    uint32_t mField640;    // +0x640
    float    mField644;    // +0x644
    float    mField648;    // +0x648
    uint8_t  pad_64c[0x0c];
    uint32_t mField658;    // +0x658
    uint8_t  mbField65c;   // +0x65c
    uint8_t  mbField65d;   // +0x65d
    uint8_t  pad_65e[0x02];
    float    mField660;    // +0x660
};
struct cSpatialObject;
// a view's reference to an object: it starts out empty
template <class T> struct ViewPtr {
    T* p;
    ViewPtr() : p(0) {}
    operator T*() const { return p; }
    T* operator->() const { return p; }
    ViewPtr& operator=(T* object) { p = object; return *this; }
};
class cViewABase {
public:
    virtual void v00();
    cViewABase() { mField08 = 0; mField04 = 0; }

    uint32_t mField04;                          // +0x04
    uint32_t mField08;                          // +0x08
};
class cViewA : public cViewABase {
public:
    cViewA();                                   // 0x00e915d0
    ~cViewA();                                  // 0x00e915f0

    bool  GetFlag0();                           // 0x00e91400
    void  Update_916a0(int a, int b);           // 0x00e916a0
    void  SetModelFlag(bool b);                 // 0x00e91ba0
    void  SetFlag0(bool b);                     // 0x00e91bd0
    bool  GetFlagF();                           // 0x00e91bf0

    ViewPtr<cSpatialObject> mpObject;                   // +0x0c
    ViewPtr<void> mpField10;                         // +0x10
    cModel*  mModel;                            // +0x14
    uint32_t mField18;                          // +0x18
};
class cRotationRingView {
public:
    virtual void v00(void*);

    cRotationRingView();                        // 0x00e91c10
    ~cRotationRingView();                       // 0x00e91c30

    uint32_t mField04;                          // +0x04
    uint32_t mField08;                          // +0x08
    cSpatialObject* mpObject;                   // +0x0c
    void*    mpGameDataView;                    // +0x10
    cModel*  mModel;                            // +0x14
    uint32_t mAnimID;                           // +0x18
    int      mLifeTimer;                        // +0x1c
};
class cSpatialObjectView {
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
    virtual void v24();
    virtual void* v28(void*, void*);            // +0x28
    virtual cModel* GetModel();                 // +0x2c
    virtual void* GetTransform();               // +0x30

    __declspec(noinline) void BaseInit();       // mirrors ctor 0x00e92af0

    void  HandleSimulationUpdate(int a, int b); // 0x00e92ca0
    void  OnDamageStateChanged(int a, int b);   // 0x00e93160

    void  Update_90e00(int a, int b);           // 0x00e90e00
    cSpatialObjectView* MakeView_91060(void* gamedata);  // 0x00e91060
    cSpatialObjectView* MakeView_911f0(void* gamedata);  // 0x00e911f0
    cViewA* MakeView_91990(void* gamedata);              // 0x00e91990

    cSpatialObject* mpObject;                   // +0x0c
    void*    mpObjectCombatant;                 // +0x10
    uint8_t  mField14;                          // +0x14
    char     pad_15[3];
    Vector3       mColor;                            // +0x18
};
inline void cSpatialObjectView::BaseInit()
{
    uint32_t z = 0;
    *(uint32_t*)((char*)this + 8) = z;
    *(uint32_t*)((char*)this + 4) = z;
    *(void**)this = (void*)0x1486c00;
    mpObject = 0;
    mpObjectCombatant = 0;
    mField14 = 0;
    mColor.x = g_defR;
    mColor.y = g_defG;
    mColor.z = g_defB;
    *(uint32_t*)((char*)this + 0x24) = z;
    *(uint32_t*)((char*)this + 0x28) = z;
    *(uint32_t*)((char*)this + 0x2c) = z;
    *(uint8_t*)((char*)this + 0x30) = 0;
    *(uint8_t*)((char*)this + 0x31) = 0;
    *(uint8_t*)((char*)this + 0x32) = 0;
}
// ---- items of slice s00e90e00 end

// ---- items of slice s00e91ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)

uint32_t __cdecl SPIDFromName(const char* name);                        // 0x00571cf0

Vector3* __cdecl GetPropertyV3a(Vector3* out, uint32_t group, int a, uint32_t prop, Vector3 def); // 0x00e91410
Vector3* __cdecl GetPropertyV3b(Vector3* out, uint32_t group, int a, uint32_t prop, Vector3 def); // 0x00e914f0
int __cdecl GetPropertyI(uint32_t group, int a, uint32_t prop, int def);      // 0x00bda3b0

namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up); }  // 0x0069b440
struct cVec3; struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }  // 0x0059aed0
struct cVec3 { float x, y, z; };
struct cSPTransformOps {
    cSPTransformOps* Assign(const void* pSrc);                           // 0x00537dc0
};
float __cdecl pow_f(double x, double y);                                 // 0x011e08f0
const float  f_13ec4b8 = 1e-08f;
const float  f_147b9f0 = 30.0f;
class cRotationRingView_s00e9_1ce0 {
public:
virtual void v00(void*);
virtual void v04(int);
    virtual cRotationRingView_s00e9_1ce0* MakeView(void* gamedata);   // +0x08
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();

    float GetRingAnimationPercentage(cRotationRingView_s00e9_1ce0* pOther);   // 0x00e91ce0
    void  HandleSimulationUpdate(int a, int b);      // 0x00e91e40

    uint32_t mField04;                       // +0x04
    uint32_t mField08;                       // +0x08
    cRotationRing* mpObject;                 // +0x0c
    void*    mpGameDataView;                 // +0x10
    void*    mModel;                         // +0x14
    uint32_t mAnimID;                        // +0x18
    int      mLifeTimer;                     // +0x1c
};
#define VC0(R, o, off)               ((R (__thiscall*)(void*))VF(o, off))((void*)(o))
#define VC1(R, o, off, T1, a1)       ((R (__thiscall*)(void*, T1))VF(o, off))((void*)(o), (a1))
#define VC2(R, o, off, T1, a1, T2, a2) \
    ((R (__thiscall*)(void*, T1, T2))VF(o, off))((void*)(o), (a1), (a2))
// ---- items of slice s00e91ce0 end

// @ 0x00e91400
bool cViewA::GetFlag0()
{
    return mModel->mbFlag0;
}

struct IReleasable_s00e91410 { virtual void AddRef(); virtual void Release(); };
struct IManager_s00e91410 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int GetProperty(uint32_t group, int instance, void** ppList);
};
struct IList_s00e91410 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8();
    virtual int GetValue(uint32_t id, void** ppValue);
};
// @ 0x00e91410
Vector3* __cdecl GetPropertyV3a(Vector3* out, uint32_t group, int a, uint32_t prop, Vector3 def)
{
    Vector3* __restrict result = out;
    void* guard = 0;
    void* manager = SP::PropertyManager();
    if (guard != 0) {
        IReleasable_s00e91410* __restrict old = (IReleasable_s00e91410*)guard;
        guard = 0;
        _ReadWriteBarrier();
        old->Release();
    }
    int ok = ((IManager_s00e91410*)manager)->GetProperty(group, a, &guard);
    do {
        if ((unsigned char)ok != 0) {
            void* value;
            int found = ((IList_s00e91410*)guard)->GetValue(prop, &value);
            if ((unsigned char)found != 0) {
                int type = *(unsigned short*)((char*)value + 0x12);
                int source;
                do {
                    if ((unsigned short)type != 49) {
                        if ((unsigned short)type != 16) {
                            source = ((int (__fastcall*)(void*))&DefaultVector3)(value);
                            break;
                        }
                    }
                    if (((unsigned char)(*(unsigned char*)((char*)value + 16) & 48)) != 0) {
                        source = *(int*)value;
                    } else {
                        int typeValue = (unsigned short)type;
                        source = typeValue != 0 ? (int)value : 0;
                    }
                } while (0);
                result->x = *(float*)source;
                result->y = *(float*)(source + 4);
                result->z = *(float*)(source + 8);
                break;
            }
        }
        result->x = def.x;
        result->y = def.y;
        result->z = def.z;
    } while (0);
    if (guard != 0)
        ((IReleasable_s00e91410*)guard)->Release();
    return out;
}

// @ 0x00e914f0
Vector3* __cdecl GetPropertyV3b(Vector3* out, uint32_t group, int a, uint32_t prop, Vector3 def)
{
    Vector3* __restrict result = out;
    void* guard = 0;
    void* manager = SP::PropertyManager();
    if (guard != 0) {
        IReleasable_s00e91410* __restrict old = (IReleasable_s00e91410*)guard;
        guard = 0;
        _ReadWriteBarrier();
        old->Release();
    }
    int ok = ((IManager_s00e91410*)manager)->GetProperty(group, a, &guard);
    do {
        if ((unsigned char)ok != 0) {
            void* value;
            int found = ((IList_s00e91410*)guard)->GetValue(prop, &value);
            if ((unsigned char)found != 0) {
                int type = *(unsigned short*)((char*)value + 0x12);
                int source;
                do {
                    if ((unsigned short)type != 50) {
                        if ((unsigned short)type != 16) {
                            source = ((int (__fastcall*)(void*))&FUN_006bb600)(value);
                            break;
                        }
                    }
                    if (((unsigned char)(*(unsigned char*)((char*)value + 16) & 48)) != 0) {
                        source = *(int*)value;
                    } else {
                        int typeValue = (unsigned short)type;
                        source = typeValue != 0 ? (int)value : 0;
                    }
                } while (0);
                result->x = *(float*)source;
                result->y = *(float*)(source + 4);
                result->z = *(float*)(source + 8);
                break;
            }
        }
        result->x = def.x;
        result->y = def.y;
        result->z = def.z;
    } while (0);
    if (guard != 0)
        ((IReleasable_s00e91410*)guard)->Release();
    return out;
}

// @ 0x00e915d0
cViewA::cViewA() : mModel(0), mField18(0)
{
}

// @ 0x00e915f0
cViewA::~cViewA()
{
    cModel* m = mModel;
    *(void**)this = (void*)g_1486a80;
    _ReadWriteBarrier();
    ((void(__thiscall*)(void*, void*, int))VF(m->mpObj, 0x16c))(m->mpObj, m, 0);

    m = mModel;
    if (m != 0) {
        mModel = 0;
        uint32_t rc = m->mRefCount;
        if ((int)rc > 1) {
            m->mRefCount = rc - 1;
        } else {
            bool f = (m->mFlags >> 0x1f) & 1;
            ((void(__thiscall*)(void*, void*, bool))VF(m->mpObj, 0x170))(m->mpObj, m, f);
        }
    }
    m = mModel;
    if (m != 0) {
        uint32_t rc = m->mRefCount;
        if ((int)rc > 1) {
            m->mRefCount = rc - 1;
        } else {
            bool f = (m->mFlags >> 0x1f) & 1;
            ((void(__thiscall*)(void*, void*, bool))VF(m->mpObj, 0x170))(m->mpObj, m, f);
        }
    }
    void* p = mpField10;
    if (p != 0)
        ((void(__thiscall*)(void*))VF(p, 4))(p);
    cSpatialObject* o = mpObject;
    if (o != 0)
        ((void(__thiscall*)(void*))VF(o, 4))(o);
    *(void**)this = (void*)g_1455648;
}

struct ColorValue {   // a colour passed by value is built in its argument slot
    float r, g, b;
    ColorValue(float red, float green, float blue) : r(red), g(green), b(blue) {}
    ColorValue(const ColorValue& c) : r(c.r), g(c.g), b(c.b) {}
};
typedef Vector3* (__cdecl* ColorProperty)(Vector3* out, uint32_t group, int a, uint32_t prop, ColorValue def);
// The ball that turns a city or a tribe, as its view sees it.
template <int N> struct BallSlots : BallSlots<N - 1> { virtual void Slot(BallSlots<N>*); };
template <> struct BallSlots<0> {};
struct BallSpatialA : BallSlots<9> { virtual bool IsRolledOver(); };                             // +0x24
struct BallSpatialB : BallSpatialA { virtual void v28(); virtual const Vector3& GetPosition(); };   // +0x2c
template <int N> struct BallSpatialSlots : BallSpatialSlots<N - 1> { virtual void Slot(BallSpatialSlots<N>*); };
template <> struct BallSpatialSlots<0> : BallSpatialB {};
struct BallSpatial : BallSpatialSlots<11> { virtual Vector3 GetFacing(); };                      // +0x5c
struct RotationBall : BallSlots<22> {
    virtual void* GetTarget();                                    // +0x58
    char        pad04[0x34 - 4];
    BallSpatial mSpatial;                                         // +0x34
};
struct cRotationBall { void GetWorldPos(float* out); };           // 0x00d1d5c0, defined in SPGonzago/_at_00d10000.cpp
typedef Vector3 (__cdecl* PropertyVector)(uint32_t group, int a, uint32_t prop, ColorValue def); // the result comes back through a hidden pointer
extern "C" const Matrix33 g_16c5a9c;                              // 0x016c5a9c, the identity rotation
struct BallTransform {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3  mTranslation;
    float    mScale;
    Matrix33 mRotation;
};
struct Vec3Value : Vector3 {
    Vec3Value(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3Value(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
static inline Vector3 Direction(const Vector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    Vector3 r;
    r.x = v.x * inverse;
    r.y = v.y * inverse;
    r.z = v.z * inverse;
    return r;
}
typedef const Vector3* (cRotationBall::*WorldPosition)(Vector3* out);
static inline Matrix33 FacingRotation(const Vector3& facing, const Vector3& up)
{
    Matrix33 m;
    SP::Matrix3FromFacingAndUp(&m, facing, up);
    return m;
}

// @ 0x00e916a0
void cViewA::Update_916a0(int a, int b)
{
    if (mpObject) {
        if (!((RotationBall*)mpObject.operator->())->GetTarget()) {
            mModel->mFlags &= ~1u;
            mField18 = 0;
            return;
        }
        mModel->mFlags |= 1;

        const float scale = FUN_00bcea30(id("CommunityEditor"), 0, id("CityRotationRingScaleFactor"), g_k13ebc68);
        ((PropertyVector)&GetPropertyV3a)(id("CommunityEditor"), 0, id("CityRotationRingOffset"), (const ColorValue&)g_defR);

        const Vec3Value direction = Direction(Vec3Value(((RotationBall*)mpObject.operator->())->mSpatial.GetPosition()));

        BallTransform transform;
        transform.mRotation.Assign(g_16c5a9c);
        transform.mScale = 1.0f;
        {
            Vector3 world;
            const Vector3* __restrict result = (((cRotationBall*)mpObject.operator->())->*(WorldPosition)&cRotationBall::GetWorldPos)(&world);
            transform.mTranslation = *result;
        }
        transform.mRotation = FacingRotation(direction, ((RotationBall*)mpObject.operator->())->mSpatial.GetFacing());
        transform.mFlags = 6;
        transform.mModificationCount = 2;
        ((cSPTransformOps*)&mModel->mField08)->Assign(&transform);
        BallTransform& placement = *(BallTransform*)&mModel->mField08;
        placement.mModificationCount++;
        placement.mScale = scale;

        if (((RotationBall*)mpObject.operator->())->mSpatial.IsRolledOver()) {
            Vector3 color;
            mModel->mColor = *((ColorProperty)&GetPropertyV3b)(&color, id("CommunityEditor"), 0, id("HandleColorRollover"), ColorValue(1.0f, 0.0f, 0.0f));
        } else {
            Vector3 color;
            mModel->mColor = *((ColorProperty)&GetPropertyV3b)(&color, id("CommunityEditor"), 0, id("HandleColorDefault"), ColorValue(0.0f, 1.0f, 0.0f));
        }
    }
}

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line) throw(...);   // 0x00f473a0
struct Counted_s0047_8930;
struct RefPtr { Counted_s0047_8930* p; RefPtr& operator=(Counted_s0047_8930* object); };   // 0x00478db0
struct ViewKey { uint32_t mInstance, mType, mGroup; };
#define VCALL0(R, o, off) ((R (__thiscall*)(void*))VF(o, off))((void*)(o))
#define VCALL1(R, o, off, T1, a1) ((R (__thiscall*)(void*, T1))VF(o, off))((void*)(o), (a1))
static __forceinline void AssignRef(void*& slot, void* object)
{
    void* const old = slot;
    if (object != old) {
        if (object)
            VCALL0(void, object, 0);
        slot = object;
        if (old)
            VCALL0(void, old, 4);
    }
}
struct ModelBits { uint8_t pad[0x44]; uint32_t mGroups[2]; };   // a set of 64 model groups
static __forceinline void SetGroup(cModel* m, uint32_t n) { if (n < 64) ((ModelBits*)m)->mGroups[n >> 5] |= 1 << (n & 31); }
static __forceinline void AddGroup(cModel* m, SP::cIModelManager* manager, uint32_t id) { SetGroup(m, manager->GetModelGroup(id, 0)); }
// @ 0x00e91990
cViewA* cSpatialObjectView::MakeView_91990(void* gamedata)
{
    cViewA* v = new("Simulator/cRotationBallView", 0, 0, 0, 0) cViewA();
    AssignRef(v->mpField10.p, gamedata);

    void* ring = gamedata ? VCALL1(void*, gamedata, 0xc, uint32_t, 0x7292112) : 0;
    if (ring) {
        AssignRef((void*&)v->mpObject.p, ring);
        (RefPtr&)v->mModel = (Counted_s0047_8930*)SP::GonzagoModelWorld()->CreateModel(VCALL0(const ViewKey*, ring, 0x68)->mInstance, VCALL0(const ViewKey*, ring, 0x68)->mGroup, 0);
        SP::GonzagoModelWorld()->StallUntilLoaded((SP::cMWModel*)v->mModel);
        v->mModel->mFlags |= 2;
        v->mModel->mFlags |= 0x10;
        Vector3 color;
        v->mModel->mColor = *((ColorProperty)&GetPropertyV3b)(&color, id("CommunityEditor"), 0, id("HandleColorDefault"), ColorValue(0.0f, 1.0f, 0.0f));
        AssignRef(*(void**)((char*)v->mModel + 0x64), ring);
        AddGroup(v->mModel, SP::ModelManager(), 0x7aa969b);
    }
    return v;
}

// @ 0x00e91ba0
void cViewA::SetModelFlag(bool b)
{
    cModel* m = mModel;
    if (m == 0)
        return;
    void* o = m->mpObj;
    typedef void (__thiscall* Fn)(void*, void*, int);
    if (b)
        ((Fn)VF(o, 0x16c))(o, m, 1);
    else
        ((Fn)VF(o, 0x16c))(o, m, 0);
}

// @ 0x00e91bd0
void cViewA::SetFlag0(bool b)
{
    uint32_t* f = &mModel->mFlags;
    if (b)
        *f |= 1u;
    else
        *f &= 0xfffffffeu;
}

// @ 0x00e91bf0
bool cViewA::GetFlagF()
{
    bool b;
    if (mModel != 0) {
        b = (mModel->mFlags >> 0xf) & 1;
    } else {
        b = true;
    }
    return b;
}

// @ 0x00e91c10
cRotationRingView::cRotationRingView()
{
    mField08 = 0;
    mField04 = 0;
    *(void**)this = (void*)g_1486b1c;
    mpObject = 0;
    mpGameDataView = 0;
    mModel = 0;
    mAnimID = 0;
    mLifeTimer = 0;
}

// @ 0x00e91c30
cRotationRingView::~cRotationRingView()
{
    cModel* m = mModel;
    *(void**)this = (void*)g_1486b1c;
    _ReadWriteBarrier();
    ((void(__thiscall*)(void*, void*, int))VF(m->mpObj, 0x16c))(m->mpObj, m, 0);

    m = mModel;
    if (m != 0) {
        mModel = 0;
        uint32_t rc = m->mRefCount;
        if ((int)rc > 1) {
            m->mRefCount = rc - 1;
        } else {
            bool f = (m->mFlags >> 0x1f) & 1;
            ((void(__thiscall*)(void*, void*, bool))VF(m->mpObj, 0x170))(m->mpObj, m, f);
        }
    }
    m = mModel;
    if (m != 0) {
        uint32_t rc = m->mRefCount;
        if ((int)rc > 1) {
            m->mRefCount = rc - 1;
        } else {
            bool f = (m->mFlags >> 0x1f) & 1;
            ((void(__thiscall*)(void*, void*, bool))VF(m->mpObj, 0x170))(m->mpObj, m, f);
        }
    }
    void* p = mpGameDataView;
    if (p != 0)
        ((void(__thiscall*)(void*))VF(p, 4))(p);
    cSpatialObject* o = mpObject;
    if (o != 0)
        ((void(__thiscall*)(void*))VF(o, 4))(o);
    *(void**)this = (void*)g_1455648;
}

// @ 0x00e91ce0
extern float g_1486b88;
extern float g_1486b5c;
extern float g_13fe160;

float cRotationRingView_s00e9_1ce0::GetRingAnimationPercentage(cRotationRingView_s00e9_1ce0* pOther)
{
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        cRotationRing* obj = mpObject;
        if (obj != 0)
            return VC0(float, obj, 0x68) * 0.01f;
    }
    else {
        cRotationRing* obj = mpObject;
        if (pOther != 0) {
            cRotationRing* other = pOther->mpObject;
            if (other != 0)
                obj = other;
        }
        if (obj != 0) {
            float scale = FUN_00bcea30(id("CommunityEditor"), 0,
                                       id("CityRotationHandleRadiusScaleFactor"),
                                       g_1486b88);
            void* pi = (void*)VC0(void*, obj, 0x70);
            if (pi != 0) {
                if (VC1(int, pi, 0xc, uint32_t, 0x4f396a66) != 0)
                    scale = FUN_00bcea30(id("CommunityEditor"), 0,
                                         id("TribeRotationHandleRadiusScaleFactor"),
                                         g_1486b5c);
            }

            return VC0(float, obj, 0x68) * scale;
        }
    }
    return FUN_00bcea30(id("CommunityEditor"), 0,
                        id("RotationHandleRadiusDefault"), g_13fe160);
}

// @ 0x00e91e40
void cRotationRingView_s00e9_1ce0::HandleSimulationUpdate(int a, int b)
{
    (void)a; (void)b;
    cRotationRing* obj = mpObject;
    if (obj == 0)
        return;

    if (VC0(int, obj, 0x58) == 0) {
        *(uint32_t*)((char*)mModel + 4) &= 0xfffffffeu;
        mLifeTimer = 0;
        return;
    }
    *(uint32_t*)((char*)mModel + 4) |= 1u;

    float ringScale = FUN_00bcea30(id("CommunityEditor"), 0,
                                   id("CityRotationRingScaleFactor"), g_k13ebc68);
    Vector3 ringOffset;
    GetPropertyV3a(&ringOffset, id("CommunityEditor"), 0,
                   id("CityRotationRingOffset"), *(Vector3*)0x016c5ac0);

    if (SP::GetCurrentGameMode() != 0x1654c10) {
        void* pi = (void*)VC0(void*, mpObject, 0x70);
        if (pi != 0 && VC1(int, pi, 0xc, uint32_t, 0x4f396a66) != 0) {
            ringScale = FUN_00bcea30(SPIDFromName("CommunityEditor"), 0,
                                     SPIDFromName("TribeRotationRingScaleFactor"),
                                     f_147b9f0);
            GetPropertyV3a(&ringOffset, SPIDFromName("CommunityEditor"), 0,
                           SPIDFromName("TribeRotationRingOffset"), *(Vector3*)0x016c5ac0);
        }
    }

    VC0(void, (char*)mpObject + 0x34, 0x30);

    void* mw = (void*)VC0(void*, mpObject, 0x58);
    cVec3 off2 = mig59acb0::port59aed0::Rotate(*(const cVec3*)&ringOffset, *(const cQuat*)VC0(void*, mw, 0x30));

    void* mw2 = (void*)VC0(void*, mpObject, 0x58);
    Vector3 base;
    memcpy(&base, (void*)VC1(void*, mw2, 0x2c, void*, 0), sizeof(Vector3));

    void* mw3 = (void*)VC0(void*, mpObject, 0x58);
    Vector3 dir;
    VC1(void, mw3, 0x60, void*, &dir);
    float inv = 1.0f / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z + f_13ec4b8);
    Vector3 ndir;
    ndir.x = dir.x * inv;
    ndir.y = inv * dir.y;
    ndir.z = inv * dir.z;

    Matrix33 mat;
    mat.Assign(g_16c5afc);

    Vector3 sum;
    sum.x = base.x + off2.x;
    sum.y = base.y + off2.y;
    sum.z = base.z + off2.z;

    Vector3 upv;
    VC1(void, (void*)VC0(void*, mpObject, 0x58), 0x5c, void*, &upv);
    Vector3 faceOut;
    SP::Matrix3FromFacingAndUp((Matrix33*)&faceOut, ndir, upv);

    // transform message (0x38 bytes): flags/modcount/translation/scale/rotation
    struct Xform {
        uint16_t flags;      // +0x00
        uint16_t modcount;   // +0x02
        Vector3       trans;      // +0x04
        float    scale;      // +0x10
        Matrix33 rot;        // +0x14
    } xf;
    xf.flags = 6;
    xf.modcount = 2;
    xf.trans = sum;
    xf.scale = 1.0f;
    memcpy(&xf.rot, &faceOut, sizeof(Matrix33));
    ((cSPTransformOps*)((char*)mModel + 8))->Assign(&xf);

    uint32_t* modc = (uint32_t*)((char*)mModel + 0xc);
    (void)modc;
    *(uint16_t*)((char*)mModel + 0xa) += 1;
    *(float*)((char*)mModel + 8 + 0x10) = base.x;

    bool rollover = false;
    if (!VC0(bool, mpObject, 0x80) && !VC0(bool, mpObject, 0x24))
        rollover = false;
    else
        rollover = true;

    Vector3 color;
    if (!rollover)
        GetPropertyV3b(&color, id("CommunityEditor"), 0, id("HandleColorDefault"),
                       *(Vector3*)0x1486aa4);
    else
        GetPropertyV3b(&color, id("CommunityEditor"), 0, id("HandleColorRollover"),
                       *(Vector3*)0x1486ab8);
    void* model = mModel;
    *(Vector3*)((char*)model + 0x4c) = color;

    float f0 = 0.0f;
    float f1 = 0.0f;
    void* gw = SP::GonzagoModelWorld();
    VC2(void, gw, 0x80, void*, mModel, void*, 0);   // (model, animID, &f0, &f1, 0)
    (void)f0; (void)f1;

    float pct = GetRingAnimationPercentage(0);
    int popMs = GetPropertyI(id("CommunityEditor"), 0, id("RotationHandlePopTimeMS"), 200);
    double dd = pow_f((double)mLifeTimer, (double)popMs);
    float v = (float)(dd * (1.0 - 0.0) * pct + 0.0);
    void* gw2 = SP::GonzagoModelWorld();
    VC2(void, gw2, 0x74, void*, mModel, void*, 0);  // (model, animID, v, 0)
    (void)v;
    void* gw3 = SP::GonzagoModelWorld();
    VC1(void, gw3, 0x10c, void*, mModel);
    mLifeTimer++;
    if ((uint32_t)popMs < (uint32_t)mLifeTimer)
        mLifeTimer = popMs;
}

struct ModelRef { SP::cMWModel* mpObject; SP::cMWModel* get() const { return mpObject; } };   // a view's counted model
struct RingModelWorld {   // the model world with retail's slots, which the header has one too many of before MoveToTime
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25();
    virtual int GetNumAnimations(SP::cMWModel* model, int group);                                               // +0x68
    virtual int GetAnimationIDs(SP::cMWModel* model, unsigned int* ids, int group);                             // +0x6c
    virtual void V28();
    virtual void MoveToTime(SP::cMWModel* model, unsigned int animation, float time, int group);                // +0x74
    virtual void V30(); virtual void V31();
    virtual bool GetAnimationRange(SP::cMWModel* model, unsigned int animation, float* start, float* end, int group);   // +0x80
    virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56();
    virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66();
    virtual bool UpdatePickMesh(SP::cMWModel* model, void* box);                                                // +0x10c
};
// @ 0x00e923b0
cRotationRingView_s00e9_1ce0* cRotationRingView_s00e9_1ce0::MakeView(void* gamedata)
{
    cRotationRingView* v = new("Simulator/cRotationRingView", 0, 0, 0, 0) cRotationRingView();
    AssignRef(v->mpGameDataView, gamedata);

    void* ring = gamedata ? VCALL1(void*, gamedata, 0xc, uint32_t, 0x2ee8eeb) : 0;
    if (ring) {
        AssignRef((void*&)v->mpObject, ring);
        (RefPtr&)v->mModel = (Counted_s0047_8930*)SP::GonzagoModelWorld()->CreateModel(VCALL0(const ViewKey*, ring, 0x74)->mInstance, VCALL0(const ViewKey*, ring, 0x74)->mGroup, 0);
        SP::GonzagoModelWorld()->StallUntilLoaded((SP::cMWModel*)v->mModel);
        v->mModel->mFlags |= 2;
        v->mModel->mFlags |= 0x10;
        v->mModel->mFlags |= 0x100;
        v->mModel->mDrawOrder = 4;
        Vector3 color;
        v->mModel->mColor = *((ColorProperty)&GetPropertyV3b)(&color, id("CommunityEditor"), 0, id("HandleColorDefault"), ColorValue(0.0f, 1.0f, 0.0f));
        AssignRef(*(void**)((char*)v->mModel + 0x64), ring);

        if (((RingModelWorld*)SP::GonzagoModelWorld())->GetNumAnimations(((ModelRef&)v->mModel).get(), 0) == 1)
            ((RingModelWorld*)SP::GonzagoModelWorld())->GetAnimationIDs((SP::cMWModel*)v->mModel, &v->mAnimID, 0);
        float startTime = 0.0f;
        float endTime = 0.0f;
        ((RingModelWorld*)SP::GonzagoModelWorld())->GetAnimationRange((SP::cMWModel*)v->mModel, v->mAnimID, &startTime, &endTime, 0);
        const float time = startTime + (endTime - startTime) * GetRingAnimationPercentage((cRotationRingView_s00e9_1ce0*)v);
        ((RingModelWorld*)SP::GonzagoModelWorld())->MoveToTime((SP::cMWModel*)v->mModel, v->mAnimID, time, 0);
        ((RingModelWorld*)SP::GonzagoModelWorld())->UpdatePickMesh((SP::cMWModel*)v->mModel, 0);
    }
    return (cRotationRingView_s00e9_1ce0*)v;
}
