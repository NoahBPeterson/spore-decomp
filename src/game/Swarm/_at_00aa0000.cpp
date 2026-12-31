// src/game/Swarm/_at_00aa0000.cpp -- migrated from slice(s) s00aa2f00, s00aa1f40, s00aa0030 by tools/migrate/rewrite.py
// Object file: Swarm/_at_00aa0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1565550[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/IO/IStream.h"
#include "cSPVector3.h"
#include "EA/Swarm/SwarmMath.h"
#include "EA/ArgScript/cArguments.h"
extern float const kOne;
#include "cSPTransform.h"
#include "SP/TransformCallees.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cGlobalParams.h"
#include "sse_helpers.h"
#include "EA/Swarm/cVisualEffect.h"
inline void* operator new(unsigned int, void* p) { return p; }   // placement new; the one in <new> brings a placement delete, which adds unwinding code to 0x00aa1d70
#include "EA/Swarm/cDistributeEffect.h"
#include "eastl/memory.h"
extern EA::Random::RandomLinearCongruential sRandom;                     // 0x016778dc
float* cConfigManagerUnnamedBE0(float*, void*);                          // 0x007cdbe0
extern "C" double cConfigManagerUnnamedB90(float*);                       // 0x007cdb90
struct IdRange;
struct IdEntry;
void __cdecl EmitRanges(const IdRange*, bool, int*, IdEntry**, int*);    // 0x00a6c7a0
struct HState;
struct HKeyVec;
struct V3;
struct HXform;
bool SnapParticleToPath(HState*, float, HKeyVec*, V3*, V3*, HXform*);    // 0x00a79f60
struct ElemVec_s00a7f2e0;
char FUN_00a7f5a0(int, int, ElemVec_s00a7f2e0*, int, float, char*, char*, float*, int, int, int);  // 0x00a7f5a0
namespace eastl { class sp_vector_allocator; template <class T, class A> class vector; }
namespace EA { namespace Swarm {
struct cParticleBase;
struct cPathPoint;
bool InitFromPath(cParticleBase*, const eastl::vector<cPathPoint, eastl::sp_vector_allocator>&);    // 0x00a79660
}}
extern "C" char const kEastlAllocFile[];
extern "C" void* const kRefCountBaseVtbl[];
extern const float kFloatHundredth;
extern "C" float g_fHalf;
extern const float g_zero;
namespace EA { namespace IO { class IStream; }}
struct cModelDescription;
void ReadModelDescription(EA::IO::IStream *, int, cModelDescription *);
struct BallisticParticle_s00aa83b0;
bool StepParticleBallistic(BallisticParticle_s00aa83b0 *, float, char *, char *);
struct cElemVec;
void __cdecl FUN_00a9aff0(float t, const cElemVec* list, const float* a, float* b);   // 0x00a9aff0
namespace s00aabc20_ns { struct cITextureParticleRenderer_s00aabc20; }
namespace s00aabc20_ns { struct cParticlesEffect_s00aabc20; }
namespace s00aabc20_ns { void Stream_Quad_V3F_C4B_T2F(s00aabc20_ns::cParticlesEffect_s00aabc20 *, s00aabc20_ns::cITextureParticleRenderer_s00aabc20 *, unsigned char *); }
namespace s00aabc20_ns { void Stream_Quad_V4F_N4F_C4B_T2F(s00aabc20_ns::cParticlesEffect_s00aabc20 *, s00aabc20_ns::cITextureParticleRenderer_s00aabc20 *, unsigned char *); }
namespace s00aabc20_ns { struct cITextureParticleRenderer_s00aabc20; }
namespace s00aabc20_ns { struct cParticlesEffect_s00aabc20; }
namespace s00aabc20_ns { void Stream_Quad_V4F_N4F_C4B_T4B(s00aabc20_ns::cParticlesEffect_s00aabc20 *, s00aabc20_ns::cITextureParticleRenderer_s00aabc20 *, unsigned char *); }
struct Matrix3;
struct cSPVector3;
void BuildBasisMode2(cSPVector3 const *, Matrix3 *);
struct P;
struct RefVecObj {  // defined in Swarm/SmallFunctions.cpp
    void push_back(P const&);  // 0x00a7f430
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct Particle_s00a9_ef80;
namespace EA { namespace Swarm { class cVisualEffect; } }
namespace EA { namespace Swarm { struct cEffectParams; } }
struct cDistributeWorldExt_00a92d90 {  // defined in Swarm/EffectsWorld.cpp
    EA::Swarm::cVisualEffect* Make(unsigned int, int, EA::Swarm::cEffectParams const*);  // 0x00a71410
};
struct Emitter {  // defined in Swarm/_at_00a90000.cpp
    void FUN_00a9ef80(Particle_s00a9_ef80*);  // 0x00a9ef80
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
extern "C" void* ReadIntVector(void*, void*) throw(...);  // 0x007d27d0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // 0x011e0744

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl op_new(int a, int b, int size);   // 0x11e073e
extern "C" void __cdecl spherical_dir(const void* v, float* out1, float* out2);  // FUN_00a78fd0
extern "C" void __cdecl ins_vec(int begin, int end, int count);            // 0x11e0744
extern "C" void __cdecl build_tables(void* mgr, void* src, void* vec, void* out,
                                     void* p1fc, void* p214);              // 0x00a7fc10
extern "C" void* g_free_list;             // 0x1678fd8
extern "C" const float  g_axis_x[3];      // 0x1678f44
extern "C" const float  g_axis_y[3];      // 0x1678f48
extern "C" const float  g_vec_a[3];       // 0x1678ef0
extern "C" const float  g_vec_b[3];       // 0x1678f20
static const float g_minf = 10000.0f;           // 0x13f0620
static const float g_maxf = -10000.0f;           // 0x1418f90
static const double g_neg_one = -1.0;        // 0x1454410

// ---- items of slice s00aa0030 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
struct GObj;
typedef void (__thiscall* VFn)(void*);
typedef void (__thiscall* VFnI)(void*, int);
typedef void (__thiscall* VFnVP)(void*, void*);
struct RefNode {
    RefNode* next;      // 0x00
    RefNode* prev;      // 0x04
};
struct Vec250   { void destroy(); void erase(void* a, void* b); };  // 0x4b5440 / 0x533500
extern "C" void* __cdecl op_new(int a, int b, int size);   // 0x11e073e
extern "C" void __cdecl spherical_dir(const void* v, float* out1, float* out2);  // FUN_00a78fd0
extern "C" void __cdecl ins_vec(int begin, int end, int count);            // 0x11e0744
extern "C" void __cdecl build_tables(void* mgr, void* src, void* vec, void* out,
                                     void* p1fc, void* p214);              // 0x00a7fc10
struct TextRef { int* assign(void* p); };                 // FUN_00b5f950
void* __cdecl QuaternionToMatrix(void* dst, const void* q);   // 0x004a9b40 (SP::QuaternionToMatrix)
struct XformMsg {                                         // ctor 0x434040, 0x40 bytes
    ushort flags;        // 0x00
    ushort seq;          // 0x02
    float  pos[3];       // 0x04
    float  scale;        // 0x10
    struct Rotation { float m[9]; } mtx;   // 0x14
    XformMsg();
    void SetPosition(const Vector3& position)
    {
        flags |= 4;
        ++seq;
        *(Vector3*)pos = position;
    }
    void SetRotation(const Rotation& rotation)
    {
        mtx = rotation;
        flags |= 2;
        ++seq;
    }
};
extern "C" uchar g_alloc_pool[0x40];      // 0x1678fc8
extern "C" void* g_free_list;             // 0x1678fd8
extern "C" const float  g_axis_x[3];      // 0x1678f44
extern "C" const float  g_axis_y[3];      // 0x1678f48
extern "C" const float  g_vec_a[3];       // 0x1678ef0
extern "C" const float  g_vec_b[3];       // 0x1678f20
// 0x13f0620
// 0x1418f90
extern "C" const uchar  g_ident_mat[0x30]; // 0x1679010
// 0x1454410
struct GObj {
    // 0x000 vtable ptr
    // 0x004 vtable ptr (second base)
    // 0x008..0x023 scalars
    RefNode     head;       // 0x024 (next/prev), count at 0x02c

    void  node_destroy(void* e) { on_msg(e); }                     // 0x00aa06b0
    void  clear_list();
    void  set_target(int t);
    void  on_msg(void* m);
};
inline char* op(GObj* o, int off) { return (char*)o + off; }
template<class T> inline T& at(void* p, int off) { return *(T*)((char*)p + off); }
// ---- items of slice s00aa0030 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" uchar g_alloc_pool[0x40];      // 0x1678fc8
extern "C" const uchar  g_ident_mat[0x30]; // 0x1679010

// ---- items of slice s00aa1f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char g_eastlName[] = "EASTL";                                                 // 0x013f2150 "EASTL"
struct Vector2 {
    float x, y;
    Vector2() {}
    Vector2(const Vector2& v) : x(v.x), y(v.y) {}
};
struct cAnimationCurve;
template<class P>
struct CurveIterator {
    P mCurrent;
    explicit CurveIterator(P p) : mCurrent(p) {}
    P base() const { return mCurrent; }
};

template<class T>
__forceinline CurveIterator<T*> CopyCurveSamples(CurveIterator<const T*> first,
                                                 CurveIterator<const T*> last,
                                                 CurveIterator<T*> result)
{
    const int byteCount = (int)((const char*)last.base() - (const char*)first.base());
    return CurveIterator<T*>((T*)memcpy(result.base(), first.base(), (unsigned)byteCount)
                             + (byteCount >> 2));
}

struct sp_float_vector {
    float* mpBegin; float* mpEnd; float* mpCapacity; int mAllocator[2];
    sp_float_vector() {}
    void Allocate(int n, const int* alloc);                        // 0x004aa350
    __forceinline sp_float_vector(const sp_float_vector& src)      // copy ctor (see 0x00aa1cc0)
    {
        Allocate((int)(src.mpEnd - src.mpBegin), src.mAllocator);
        mpEnd = CopyCurveSamples<float>(CurveIterator<const float*>(src.mpBegin),
                                        CurveIterator<const float*>(src.mpEnd),
                                        CurveIterator<float*>(mpBegin)).base();
    }
    sp_float_vector& operator=(const sp_float_vector& src);        // 0x0050d4e0
};
struct cAnimationCurveVector {
    cAnimationCurve* mpBegin;      // 0x00
    cAnimationCurve* mpEnd;        // 0x04
    cAnimationCurve* mpCapacity;   // 0x08
    int mAllocator[2];             // 0x0c
    void DoInsertValues(cAnimationCurve* position, uint32_t n, const cAnimationCurve& value); // 0x00aa1f40
    void resize(uint32_t n);                                                                  // 0x00aa2150
    void Erase(cAnimationCurve* first, cAnimationCurve* last);                                // 0x00aa1ef0
};
struct cAnimationCurve {                                   // size 0x28
    Vector2 mLengthRange;              // 0x00
    sp_float_vector mCurve;            // 0x08
    float mCurveVary;                  // 0x1c
    float mSpeedScale;                 // 0x20
    char mChannel;                     // 0x24
    char mMode;                        // 0x25
    cAnimationCurve() { mLengthRange.x = 0.0f; mLengthRange.y = 0.0f;
                        mCurve.mpBegin = 0; mCurve.mpEnd = 0; mCurve.mpCapacity = 0;
                        mCurveVary = 0.0f; mSpeedScale = 0.0f; mChannel = 0; mMode = 0; }
    cAnimationCurve(const cAnimationCurve& src);
    cAnimationCurve& operator=(const cAnimationCurve& src)
    {
        mLengthRange = src.mLengthRange;
        mCurve = src.mCurve;
        mCurveVary = src.mCurveVary;
        mSpeedScale = src.mSpeedScale;
        mChannel = src.mChannel;
        mMode = src.mMode;
        return *this;
    }
};
extern "C" cAnimationCurve* __cdecl FUN_00aa1bf0(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dest) throw(...);      // 0x00aa1bf0
void __cdecl uninit_fill_n_curves(cAnimationCurve* first, uint32_t n, const cAnimationCurve* value);               // 0x00aa1ec0
cAnimationCurve* __cdecl copy_backward_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* destEnd); // 0x00aa1e60
void __cdecl fill_curves(cAnimationCurve* first, cAnimationCurve* last, const cAnimationCurve* value);             // 0x00aa1e10
struct UninitIter_s00aa1f40 { cAnimationCurve* mpCurrent; UninitIter_s00aa1f40() : mpCurrent(0) {} };
struct NotTrivial_s00aa1f40 {};
UninitIter_s00aa1f40 __cdecl UninitializedCopyImpl_s00aa1f40(const cAnimationCurve* first, const cAnimationCurve* last, cAnimationCurve* dest, NotTrivial_s00aa1f40 tag); // 0x00aa1d30
static __forceinline cAnimationCurve* uninitialized_copy_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dest)
{
    NotTrivial_s00aa1f40 tag;
    const UninitIter_s00aa1f40 it(UninitializedCopyImpl_s00aa1f40(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline cAnimationCurve* uninitialized_move_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dest)
{
    cAnimationCurve* const pResult = eastl::uninitialized_copy_ptr<cAnimationCurve>(first, last, dest);
    FUN_00aa1bf0(first, last, dest);
    return pResult;
}
namespace EA { namespace IO {
bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int);                 // 0x0093a780
bool ReadUint64(EA::IO::IStream*, unsigned __int64*, unsigned int, int);   // 0x0093a800
}}
__forceinline bool ReadInt32To(EA::IO::IStream* is, void* dst, int count, int flag)
{ return EA::IO::ReadInt32(is, static_cast<int*>(dst), count, flag); }
__forceinline bool ReadInt64To(EA::IO::IStream* is, void* dst, int count, int flag)
{ return EA::IO::ReadUint64(is, static_cast<unsigned __int64*>(dst), count, flag); }
struct cModelDescription {
    void* mpVtbl;                     // 0x00
    uint32_t mPad04;                  // 0x04
    uint32_t mFlags;                  // 0x08
    uint32_t mPad0c;                  // 0x0c
    union {
        struct { uint32_t mResourceIDLo; uint32_t mResourceIDHi; };
        unsigned long long mResourceID;
    };                                // 0x10
    float mSize;                      // 0x18
    Vector3 mColour;                  // 0x1c
    float mAlpha;                     // 0x28
    cAnimationCurveVector mAnimationCurves; // 0x2c
    union {
        struct { uint32_t mMaterialIDLo; uint32_t mMaterialIDHi; };
        unsigned long long mMaterialID;
    };                                // 0x40
    char mOverrideSet;                // 0x48
};

struct cEffectRef_00aa06b0 {                                              // EA::AutoRefCount<cVisualEffect>
    EA::Swarm::cVisualEffect* mpObject;
    cEffectRef_00aa06b0() : mpObject(0) {}
    cEffectRef_00aa06b0(EA::Swarm::cVisualEffect* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ~cEffectRef_00aa06b0() { if (mpObject) mpObject->Release(); }
    EA::Swarm::cVisualEffect* operator->() const { return mpObject; }
};
struct cParticle_00aa06b0 {
    cParticle_00aa06b0* mpNext;                                           // +0x00
    int mPad04;
    float mAge;                                                           // +0x08
    float mLife;                                                          // +0x0c
    Vector3 mPosition;                                                    // +0x10
    char mPad1c[0x7c - 0x1c];
    EA::Swarm::cIComponent* mpEffect;                                   // +0x7c
    float mOrientation[4];                                                // +0x80
    uint mIndex;                                                          // +0x90
};
struct cEffectDescription_00aa06b0 {
    char mPad000[0xc];
    uint mFlags;                                                          // +0x00c
    bool Flag(int index) const { return ((mFlags >> index) & 1) != 0; }
    char mPad010[0x12c - 0x10];
    int mKeepRunning;                                                     // +0x12c
    int mDeathEffect;                                                     // +0x130
};
struct ChainSystem_00aa06b0 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual void Stop(int transition);                                    // +0x0c
    char mPad04[0xc - 4];
    int mActive;                                                          // +0x0c
};
struct cIndexVector_00aa06b0 {
    uint* mpBegin; uint* mpEnd; uint* mpCapacity;
    void push_back(const uint& value)
    {
        if (mpEnd < mpCapacity) {
            uint* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            ((::SpUIntVector*)this)->DoInsertValue(mpEnd, value);
        }
    }
};
struct cEmitter_00aa06b0 {                                                // GObj, by the members used here
    char mPad000[0xc];
    cEffectDescription_00aa06b0* mpDescription;                           // +0x00c
    int mPage;                                                            // +0x010
    cDistributeWorldExt_00a92d90* mpWorld;                                // +0x014
    int mPad018;
    const EA::Swarm::cEffectParams* mpParams;                             // +0x01c
    char mPad020;
    bool mbNotify;                                                        // +0x021
    bool mbVisible;                                                       // +0x022
    char mPad023[0x2c - 0x23];
    int mParticleCount;                                                   // +0x02c
    char mPad030[0x68 - 0x30];
    char mSourceTransform[0x128 - 0x68];                                  // +0x068
    int mHardStop;                                                        // +0x128
    char mPad12c[0x1bc - 0x12c];
    EA::Swarm::cSurfaceRec* mpSurfaceRecs;                                    // +0x1bc
    EA::Swarm::cSurfaceRec* mpSurfaceRecsEnd;                                 // +0x1c0
    char mPad1c4[0x1e8 - 0x1c4];
    int mFirstIndex;                                                      // +0x1e8
    char mPad1ec[0x1fc - 0x1ec];
    int mIndexStride;                                                     // +0x1fc
    cIndexVector_00aa06b0 mFreeIndices;                                   // +0x200
    char mPad20c[0x22c - 0x20c];
    bool mbHasMessageData;                                                // +0x22c
    char mPad22d[3];
    int mMessageData;                                                     // +0x230
    char mPad234[0x248 - 0x234];
    ChainSystem_00aa06b0* mpChainSystem;                                  // +0x248
    int mPad24c;
    char mDyingEffects[0x10];                                             // +0x250
};

// A particle's life is over: its effect is stopped or left to finish, the description's death effect starts in its place,
// and the particle goes back to the free list. A chained system may take the particle over instead.
// @ 0x00aa06b0
void GObj::on_msg(void* msg)
{
    cEmitter_00aa06b0* const self = (cEmitter_00aa06b0*)this;
    cParticle_00aa06b0* const particle = (cParticle_00aa06b0*)msg;
    if (self->mpChainSystem && self->mpChainSystem->mActive &&
        (self->mpDescription->Flag(6) || (self->mpDescription->Flag(7) ^ (particle->mAge >= particle->mLife)))) {
        ((Emitter*)this)->FUN_00a9ef80((Particle_s00a9_ef80*)particle);
    } else {
        if (particle->mpEffect) {
            particle->mpEffect->Stop(self->mHardStop);
            if (self->mpDescription->mKeepRunning == 0) {
                if (self->mHardStop == 0 && particle->mpEffect->IsRunning()) {
                    cEffectRef_00aa06b0 effect(static_cast<EA::Swarm::cVisualEffect*>(particle->mpEffect));
                    ((::RefVecObj*)self->mDyingEffects)->push_back((const P&)effect);
                }
            } else {
                particle->mpEffect->Shutdown();
            }
            if (particle->mpEffect) {
                EA::Swarm::cIComponent* const effect = particle->mpEffect;
                particle->mpEffect = 0;
                effect->Release();
            }
        }

        cEffectRef_00aa06b0 death;
        const int deathEffect = self->mpDescription->mDeathEffect;
        if (deathEffect >= 0 && self->mHardStop == 0 && self->mbVisible &&
            *((TextRef*)&death)->assign(self->mpWorld->Make(deathEffect, self->mPage, self->mpParams))) {
            XformMsg transform;
            transform.SetPosition(particle->mPosition);
            if (self->mpDescription->Flag(2)) {
                XformMsg::Rotation rotation;
                QuaternionToMatrix(&rotation, particle->mOrientation);
                transform.SetRotation(rotation);
            }
            death->SetRigidTransform((const EA::Swarm::cTransform&)self->mSourceTransform);
            if (self->mpDescription->Flag(5) && particle->mpEffect) {
                XformMsg current;
                static_cast<EA::Swarm::cVisualEffect*>(particle->mpEffect)->GetSourceTransform((EA::Swarm::cTransform*)&current);
                death->SetSourceTransform((const EA::Swarm::cTransform&)current);
            } else {
                death->SetSourceTransform((const EA::Swarm::cTransform&)transform);
            }
            if (self->mbHasMessageData)
                death->SetUnknownParam(EA::Swarm::cIVisualEffect::kParamMessageData, (EA::COM::IUnknown32*)self->mMessageData);
            death->SetIsHidden(!self->mbVisible);
            death->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            ((::RefVecObj*)self->mDyingEffects)->push_back((const P&)death);
        }

        if (self->mIndexStride != 0) {
            const int first = particle->mIndex * self->mIndexStride + self->mFirstIndex;
            for (EA::Swarm::cSurfaceRec* it = self->mpSurfaceRecs; it != self->mpSurfaceRecsEnd; ++it) {
                if (it->mNumParticleBytes)
                    ((void (__thiscall*)(void*, int))(*(void***)it->mpSurface)[12])(it->mpSurface, it->mParticleDataOffset + first);
            }
            self->mFreeIndices.push_back(particle->mIndex);
        }
        particle->mpNext = (cParticle_00aa06b0*)g_free_list;
        g_free_list = particle;
    }

    ChainSystem_00aa06b0* const chainSystem = self->mpChainSystem;
    if (chainSystem && self->mParticleCount == 0 && self->mbNotify)
        chainSystem->Stop(0);
}

// 0x00aa0a90: not byte-exact; the byte-exact version is the lifted one in match/slices/s00aa0a90/s00aa0a90.cpp
void GObj::clear_list()
{
    RefNode* head = (RefNode*)op(this, 0x24);
    RefNode* p = head->next;

    while (p != head) {
        RefNode* prev = p->prev;
        RefNode* next = p->next;
        prev->next = next;
        next->prev = prev;
        p->next = 0;
        p->prev = 0;
        node_destroy(p);
        at<int>(this, 0x2c)--;
        p = next;
    }
    RefNode* q = head->next;
    while (q != head) {
        RefNode* next = q->next;
        q->prev = 0;
        q->next = 0;
        q = next;
    }
    head->next = head;
    head->prev = head;
}

#include <string.h>
#include "sse_helpers.h"
// byte-exact lifted form of the same clear operation (slice s00aa0a90)
struct C_00aa06b0 { void FUN_00aa06b0(int particle)   // 0x00aa06b0
    { reinterpret_cast<GObj*>(this)->on_msg(reinterpret_cast<void*>(particle)); } };
template<class HsT> __forceinline HsT& hs_bind_s00aa0a90(HsT& x) { HsT& r = x; return r; }

// @ 0x00aa0a90
extern "C" int __fastcall FUN_00aa0a90(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    int t1019;
    t1003 = (int)self;
    t1004 = t1003 + 36;
    t1006 = *(int*)t1004;
    if (t1006 != t1004) {
        do {
            t1008 = *(int*)((char*)(hs_bind_s00aa0a90(t1006)) + 4);
            t1009 = *(int*)t1006;
            *(int*)t1008 = t1009;
            t1010 = t1006;
            *(int*)((char*)(t1009) + 4) = t1008;
            *(int*)t1006 = 0;
            *(int*)((char*)(t1006) + 4) = 0;
            t1011 = t1003;
            t1006 = t1009;
            ((C_00aa06b0*)(t1011))->FUN_00aa06b0(t1010);
            *(int*)((char*)(t1003) + 44) -= 1;
        } while (t1009 != t1004);
    }
    t1016 = *(int*)t1004;
    if (t1016 != t1004) {
        do {
            t1019 = *(int*)t1016;
            *(int*)((char*)(t1016) + 4) = 0;
            *(int*)t1016 = 0;
            t1016 = t1019;
        } while (t1019 != t1004);
    }
    *(int*)t1004 = t1004;
    *(int*)((char*)(t1004) + 4) = t1004;
    return t1016;
}
namespace EA { namespace Swarm { class cIVisualEffect; } }
struct IdRange;
struct IdEntry;
void EmitRanges(IdRange const *, bool, int *, IdEntry **, int *);
struct PtrVec { EA::Swarm::cIVisualEffect ** erase(EA::Swarm::cIVisualEffect **, EA::Swarm::cIVisualEffect **); };

struct il2c_vc0_s00aa0b00 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00aa0b00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s00aa0b00 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct C_00aa0a90_s00aa0b00 { void FUN_00aa0a90(); };
// @ 0x00aa0b00
void GObj::set_target(int t)
{
    if (*(unsigned char*)((char*)this + 32) != 0) {
        int t1003 = *(int*)((char*)this + 584);
        if (t1003 != 0) {
            if (*(int*)((char*)this + 44) == 0) {
                ((il2c_vc0_s00aa0b00*)t1003)->s3((int)t);
            }
        }
        unsigned char t1011 = (unsigned char)((int)t == 0);
        *(int*)((char*)this + 296) = (int)t;
        *(unsigned char*)((char*)this + 33) = (unsigned char)t1011;
        if (t1011 == 0) {
            *(unsigned char*)((char*)this + 32) = (unsigned char)t1011;
            ((C_00aa0a90_s00aa0b00*)this)->FUN_00aa0a90();
            int t1019 = (int)this + 592;
            int t1021 = 0;
            if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)t1019 + 4))) - *(int*)t1019)) >> 2))) > 0) {
                do {
                    int t1026 = (int)((il2c_vc1_s00aa0b00*)(((int)(*(int*)((char*)(((int)(*(volatile int*)t1019))) + t1021*4)))))->s4();
                    if ((unsigned char)t1026 != (unsigned char)0) {
                        ((il2c_vc2_s00aa0b00*)(((int)(*(int*)((char*)(((int)(*(int*)t1019))) + t1021*4)))))->s3((int)t);
                    }
                    t1021 = t1021 + 1;
                } while ((unsigned int)t1021 < (unsigned int)(((int)(((int)(((int)(*(int*)((char*)t1019 + 4))) - *(int*)t1019)) >> 2))));
            }
            ((PtrVec*)t1019)->erase((EA::Swarm::cIVisualEffect **)(((int)(*(int*)t1019))), (EA::Swarm::cIVisualEffect **)(((int)(*(int*)((char*)t1019 + 4)))));
        }
    }
}

// ---- slice s00aa0ed0: cMetaParticlesEffect emission core (retail-layout stand-ins) ----
extern const float g_1485378;   // 0x01485378  0.0f
extern const float g_1458c2c;   // 0x01458c2c  1/15 s
static inline const float& MinRef_s00aa0ed0(const float& a, const float& b) { return (b < a) ? b : a; }

struct cGlobalParams_s00aa0ed0 {
    char pad[0xbc];
    Vector3 mWind;                 // 0xbc
    char pad_c8[0x10];             // 0xc8..0xd7
    Vector3 mAmbient;              // 0xd8
};
struct cEffectParams_s00aa0ed0 {
    char pad[0x24];
    int mParticleCount;            // 0x24
};

struct cTransform_s00aa0ed0 {
    unsigned short mFlags;             // 0x00
    unsigned short mModCount;          // 0x02
    Vector3 mTranslation;              // 0x04
    float mScale;                      // 0x10
    float mRotation[9];                // 0x14
    __forceinline void TransformVector(Vector3* v) const;   // 0x007cdee0
};
struct GroundCoverTransform {
    void TransformVectorByMatrix(float* v);                        // 0x007cdee0
};
__forceinline void cTransform_s00aa0ed0::TransformVector(Vector3* v) const
{
    reinterpret_cast<GroundCoverTransform*>(const_cast<cTransform_s00aa0ed0*>(this))->TransformVectorByMatrix(reinterpret_cast<float*>(v));
}
struct cSurfaceHandler_s00aa0ed0 {
    virtual void sh0(); virtual void sh1(); virtual void sh2(); virtual void sh3();
    virtual void sh4(); virtual void sh5(); virtual void sh6(); virtual void sh7();
    virtual void sh8(void*, cTransform_s00aa0ed0*, cTransform_s00aa0ed0*, unsigned char*);
};
struct cSurfaceRec_s00aa0ed0 {
    cSurfaceHandler_s00aa0ed0* mpHandler;  // 0x00
    void* mpArg;                           // 0x04
    char pad08[4];
    int mOffset;                           // 0x0c
    char pad10[8];                         // 0x10
};
struct cMetaParticle_s00aa0ed0 {
    cMetaParticle_s00aa0ed0* mpNext;       // 0x00
    cMetaParticle_s00aa0ed0* mpPrev;       // 0x04
};
struct cParamFactory_s00aa0ba0 {
    virtual void ew0(); virtual void ew1(); virtual void ew2(); virtual void ew3();
    virtual void ew4(); virtual void ew5(); virtual void ew6(); virtual void ew7();
    virtual void ew8(); virtual void ew9(); virtual void ew10();
    virtual cGlobalParams_s00aa0ed0* GetGlobalParams();     // slot 11, +0x2c
    virtual cParamFactory_s00aa0ba0* GetWorld();            // slot 12, +0x30
};

struct cMetaParticlesDescription_s00aa0ed0 {
    void* mpVtbl;                      // 0x00
    int mRefCount;                     // 0x04
    uint32_t mFlags;                   // 0x08
    uint32_t mFlagsHi;                 // 0x0c
    bool Flag(int n) const { return (mFlags >> n) & 1; }
    Vector2 mParticleLifetime;         // 0x10
    float mPrerollTime;                // 0x18
    char pad1c[8];
    Vector2 mEmitRetrigger;            // 0x24
    char pad2c[0x3c];
    sp_float_vector mRateCurve;        // 0x68
    float mRateCurveTime;              // 0x7c
    uint32_t mRateCurveCycles;         // 0x80
    char pad84[0xb4];
    Vector3 mGlobalForcesSum;          // 0x138
    char pad144[0xc];
    float mWindStrength;               // 0x150
    float mAmbientScale;               // 0x154
    char pad158[0x128];
    Vector3 mAttractorOrigin;          // 0x280
};

#pragma pack(push, 4)
class cTimedState {
public:
    virtual void mv0();  virtual void mv1();  virtual void mv2();
    virtual void Stop(int);                                        // slot 3, +0x0c
    virtual void mv4();  virtual void mv5();  virtual void mv6();  virtual void mv7();
    virtual void mv8();  virtual void mv9();  virtual void mv10(); virtual void mv11();
    virtual void mv12(); virtual void mv13(); virtual void mv14();

    char pad04[8];
    cMetaParticlesDescription_s00aa0ed0* mDesc;      // 0x0c
    int mCollectionIndex;                            // 0x10
    cParamFactory_s00aa0ba0* mWorld;                 // 0x14
    cGlobalParams_s00aa0ed0* mGlobalParams;          // 0x18
    cEffectParams_s00aa0ed0* mParentParams;          // 0x1c
    bool mIsRunning;                                 // 0x20
    bool mDelayedStopActive;                         // 0x21
    bool mIsVisible;                                 // 0x22
    char pad23[1];
    cMetaParticle_s00aa0ed0 mParticles;              // 0x24
    int mParticleCount;                              // 0x2c
    cTransform_s00aa0ed0 mSourceTransform;           // 0x30
    cTransform_s00aa0ed0 mRigidTransform;            // 0x68
    double mOverallTime;                             // 0xa0
    bool mPreroll;                                   // 0xa8
    char padA9[7];
    double mParticleSystemTime;                      // 0xb0
    uint32_t mCurrentCycle;                          // 0xb8
    char padBC[4];
    double mInverseRateCurveTime;                    // 0xc0
    float mParticlesToGenerate;                      // 0xc8
    Vector3 mDirectionalForcesSum;                   // 0xcc
    EA::Swarm::cRWState mRandomWalkStates[2];         // 0xd8
    bool mRWHasPreferredDirection;                   // 0x108
    char pad109[3];
    float mRWPrefTheta;                              // 0x10c
    float mRWPrefGamma;                              // 0x110
    Vector3 mAttractorLocation;                      // 0x114
    float mAttractorIntensity;                       // 0x120
    char pad124[8];
    float mRetriggerTime;                            // 0x12c
    char pad130[0x10];
    float mParamEmitScale;                           // 0x140
    char pad144[4];
    float mParamSizeScale;                           // 0x148
    float mParamAlphaScale;                          // 0x14c
    Vector3 mParamColorScale;                        // 0x150
    char pad15c[8];
    Vector2 mLODEmitScale;                           // 0x164
    Vector2 mLODSizeScale;                           // 0x16c
    Vector2 mLODAlphaScale;                          // 0x174
    float mCurrentEmitScale;                         // 0x17c
    float mCurrentSizeScale;                         // 0x180
    float mCurrentAlphaScale;                        // 0x184
    Vector3 mCurrentColorScale;                      // 0x188
    char pad194[0x28];
    cSurfaceRec_s00aa0ed0* mSurfaceRecsBegin;        // 0x1bc
    cSurfaceRec_s00aa0ed0* mSurfaceRecsEnd;          // 0x1c0
    char pad1c4[0xc];
    bool mSurfaceStateDataValid;                     // 0x1d0
    char pad1d1[3];
    unsigned char* mSurfaceStateDataBegin;           // 0x1d4
    unsigned char* mSurfaceStateDataEnd;             // 0x1d8
    char pad1dc[0x6c];
    cTimedState* mChainSystem;    // 0x248
    bool mSuppressEmission;                          // 0x24c
    char pad24d[3];
    void** mSpawnedEffectsBegin;                     // 0x250
    void** mSpawnedEffectsEnd;                       // 0x254

    void ClearParticles();                                         // 0x00aa0a90
    cMetaParticle_s00aa0ed0* NewParticle();                        // 0x00aa09e0
    bool InitParticle(cMetaParticle_s00aa0ed0*);                   // 0x00a9ddd0
    bool UpdateParticle(cMetaParticle_s00aa0ed0*, float);          // 0x00a9dc00
    __forceinline void FreeParticle(cMetaParticle_s00aa0ed0* p)    // 0x00aa06b0
    { reinterpret_cast<GObj*>(this)->on_msg(p); }
    void UpdateParticles(float, float, cEffectParams_s00aa0ed0*);  // 0x00a9f170
    void FinishParticles();                                        // 0x00aa0600
    void Advance(float);                                         // 0x00a9ae00
    void BindDescription(cParamFactory_s00aa0ba0*);                    // 0x00aa0ba0

    void Init(cParamFactory_s00aa0ba0*, cParamFactory_s00aa0ba0*, cEffectParams_s00aa0ed0*); // 0x00aa15c0
    void SetDescription(cMetaParticlesDescription_s00aa0ed0*);      // 0x00aa15f0
    void ApplyEffect(float, float, cEffectParams_s00aa0ed0*);       // 0x00aa1610
    void EmitDefault(float);                                       // 0x00aa0ed0
    void EmitRate(float);                                          // 0x00aa1290
    void EmitBurst(float);                                         // 0x00aa14f0
    void InsertParticle(cMetaParticle_s00aa0ed0*);
    void SpawnOne(float);
};
#pragma pack(pop)

struct sp_vector_curve_s00aa1c70 {
    cAnimationCurve* mpBegin;
    cAnimationCurve* mpEnd;
    cAnimationCurve* mpCapacity;
    int mAllocator[2];
    void DestroyRange(cAnimationCurve*, cAnimationCurve*);  // 0x00aa1c30
};
struct cModelDescription_s00aa1c70 {
    void* mpVtbl;                          // 0x00
    char pad04[0x28];
    sp_vector_curve_s00aa1c70 mAnimationCurves;  // 0x2c
    void* Destroy(unsigned int flags);     // 0x00aa1c70
};

void cTimedState::InsertParticle(cMetaParticle_s00aa0ed0* p)
{
    p->mpNext = mParticles.mpNext;
    p->mpPrev = &mParticles;
    mParticles.mpNext = p;
    p->mpNext->mpPrev = p;
    ++mParticleCount;
}
void cTimedState::SpawnOne(float t)
{
    cMetaParticle_s00aa0ed0* p = NewParticle();
    if (!InitParticle(p) || !UpdateParticle(p, t))
        FreeParticle(p);
    else
        InsertParticle(p);
}

static inline float SampleRateCurve_s00aa0ed0(const sp_float_vector& rc, double pos)
{
    uint32_t segments = (uint32_t)(rc.mpEnd - rc.mpBegin) - 1;
    if (segments == 0)
        return rc.mpBegin[0];
    float u = (float)(pos * (float)segments);
    int idx = SseTruncToInt(u);
    float frac = u - (float)idx;
    if (frac > g_1485378) {
        const float* p = &rc.mpBegin[idx];
        return (p[1] - p[0]) * frac + p[0];
    }
    return rc.mpBegin[idx];
}
static inline double RetriggerDelay_s00aa0ed0(double lo, double hi)
{
    double v = sRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (lo > v) return lo;
    return v;
}

// @ 0x00aa0ed0
void cTimedState::EmitDefault(float dt)
{
    float emitScale = mCurrentEmitScale;
    if (mDesc->Flag(8))
        emitScale = mSourceTransform.mScale * emitScale;
    else if (mDesc->Flag(9))
        emitScale = mSourceTransform.mScale * mSourceTransform.mScale * emitScale;
    else if (mDesc->Flag(10))
        emitScale = mSourceTransform.mScale * mSourceTransform.mScale * mSourceTransform.mScale * emitScale;

    bool retriggered = false;
    do {
        float step = MinRef_s00aa0ed0(dt, g_1458c2c);
        uint32_t cycle = mCurrentCycle;
        uint32_t nextCycle = cycle + 1;
        mParticleSystemTime = (double)step * mInverseRateCurveTime + mParticleSystemTime;
        if (mParticleSystemTime > (double)(cycle + 1)) {
            mCurrentCycle = nextCycle;
            if (mDesc->Flag(30))
                ClearParticles();

            cMetaParticlesDescription_s00aa0ed0* desc = mDesc;
            if (desc->mRateCurveCycles > 0 && mCurrentCycle == desc->mRateCurveCycles) {
                if (!desc->Flag(2)) {
                    if (mDesc->Flag(31))
                        return;
                    Stop(0);
                    return;
                }
                mCurrentCycle = desc->mRateCurveCycles - 1;
                mParticleSystemTime = (float)desc->mRateCurveCycles - 1e-6f;
            } else if (desc->mEmitRetrigger.x >= g_1485378) {
                retriggered = true;
                step = (float)((double)step - (mParticleSystemTime - (double)mCurrentCycle) *
                                                (double)desc->mRateCurveTime);
                mParticleSystemTime = (double)mCurrentCycle;
            }
        }

        float curve = SampleRateCurve_s00aa0ed0(mDesc->mRateCurve, mParticleSystemTime - (double)mCurrentCycle);

        mParticlesToGenerate = curve * step * emitScale + mParticlesToGenerate;
        int n = SseFloorToInt(mParticlesToGenerate);
        mParticlesToGenerate = mParticlesToGenerate - (float)n;
        float sub = step / (float)n;
        float age = dt;
        if (n > 0) {
            int i = n;
            do {
                SpawnOne(age);
                age -= sub;
            } while (--i);
        }

        dt -= step;
        if (retriggered) {
            const Vector2& r = mDesc->mEmitRetrigger;
            dt = (float)(dt - RetriggerDelay_s00aa0ed0(r.x, r.y));
            if (0.0f > dt) {
                mRetriggerTime = -dt;
                return;
            }
        }
    } while (dt > g_1485378);
}

// @ 0x00aa1290
void cTimedState::EmitRate(float dt)
{
    double t = (double)dt * mInverseRateCurveTime + mParticleSystemTime;
    mParticleSystemTime = t;
    if ((double)mCurrentCycle > t)
        return;

    float rate = mCurrentEmitScale * mDesc->mRateCurve.mpBegin[0];
    int count = SseCeilToInt(rate);

    while (mParticleSystemTime >= (double)mCurrentCycle) {
        if (mDesc->Flag(30))
            ClearParticles();

        float cycleTime = (float)((mParticleSystemTime - (double)mCurrentCycle) *
                                  (double)mDesc->mRateCurveTime);
        if (cycleTime < mDesc->mParticleLifetime.y && count > 0) {
            int i = count;
            do {
                SpawnOne(cycleTime);
            } while (--i);
        }

        ++mCurrentCycle;
        if (mDesc->mRateCurveCycles > 0 && mCurrentCycle >= mDesc->mRateCurveCycles) {
            if (mDesc->Flag(31))
                return;
            Stop(0);
            return;
        }

        if (mDesc->mEmitRetrigger.x >= g_1485378) {
            const Vector2& r = mDesc->mEmitRetrigger;
            mParticleSystemTime -= RetriggerDelay_s00aa0ed0(r.x, r.y) * mInverseRateCurveTime;
            if ((double)mCurrentCycle > mParticleSystemTime) {
                mRetriggerTime = (float)((double)mCurrentCycle - mParticleSystemTime) * mDesc->mRateCurveTime;
                mParticleSystemTime = (double)mCurrentCycle;
                return;
            }
        }
    }
}

// @ 0x00aa14f0
void cTimedState::EmitBurst(float dt)
{
    double t = (double)dt * mInverseRateCurveTime + mParticleSystemTime;
    mParticleSystemTime = t;
    if ((double)mCurrentCycle > t)
        return;

    float rate = mDesc->mRateCurve.mpBegin[0];
    int n = SseCeilToInt(rate) - mParticleCount;

    while (n > 0) {
        SpawnOne(dt);
        --n;
    }
}

// @ 0x00aa15c0
void cTimedState::Init(cParamFactory_s00aa0ba0* world, cParamFactory_s00aa0ba0* concrete, cEffectParams_s00aa0ed0* params)
{
    mWorld = world;
    mGlobalParams = world->GetGlobalParams();
    mParentParams = params;
    BindDescription(concrete);
}

// @ 0x00aa15f0
void cTimedState::SetDescription(cMetaParticlesDescription_s00aa0ed0* desc)
{
    mDesc = desc;
    BindDescription(mWorld->GetWorld());
}

static inline bool TestBit_s00aa1610(uint32_t flags, int n) { return (flags >> n) & 1; }
static __forceinline Vector3 Scaled_s00aa1610(const Vector3& v, const float& s)
{
    Vector3 r;
    r.x = s * v.x;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline void Add_s00aa1610(Vector3& v, const Vector3& a)
{
    const float x = v.x + a.x, y = v.y + a.y, z = v.z + a.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
static __forceinline Vector3 ScaledByValue_s00aa1610(const Vector3& v, float s)
{
    Vector3 r;
    r.x = s * v.x;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline float RotRow_s00aa1610(const float* m, const float& x, const float& y, const float& z)
{
    return m[2] * z + m[1] * y + x * m[0];
}
static __forceinline Vector3 Rotated_s00aa1610(const cTransform_s00aa0ed0& t, const Vector3& v)
{
    Vector3 r;
    r.x = RotRow_s00aa1610(&t.mRotation[0], v.x, v.y, v.z);
    r.y = RotRow_s00aa1610(&t.mRotation[3], v.x, v.y, v.z);
    r.z = RotRow_s00aa1610(&t.mRotation[6], v.x, v.y, v.z);
    return r;
}
static __forceinline void ToLocalDirection_s00aa1610(const cTransform_s00aa0ed0& t, Vector3& v)
{
    if (t.mScale != 1.0f) {
        const float inv = 1.0f / t.mScale;
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
    if (t.mFlags & 2)
        v = Rotated_s00aa1610(t, v);
}
static __forceinline float Lerp_s00aa1610(const Vector2& range, float t) { return (range.y - range.x) * t + range.x; }

// @ 0x00aa1610
void cTimedState::ApplyEffect(float dt, float lerp, cEffectParams_s00aa0ed0* params)
{
    if (mPreroll) {
        dt += mDesc->mPrerollTime;
        mPreroll = false;
    }

    if (mDesc->Flag(31) && !mDelayedStopActive) {
        const float maxDt = (float)((1.0 - mParticleSystemTime) * mDesc->mRateCurveTime - kFloatHundredth);
        if (maxDt <= 0.0f)
            dt = 0.0f;
        else if (dt > maxDt)
            dt = maxDt;
    }
    mOverallTime += dt;

    mCurrentEmitScale = Lerp_s00aa1610(mLODEmitScale, lerp) * mParamEmitScale;
    mCurrentSizeScale = Lerp_s00aa1610(mLODSizeScale, lerp) * mParamSizeScale;
    mCurrentAlphaScale = Lerp_s00aa1610(mLODAlphaScale, lerp) * mParamAlphaScale;
    mCurrentColorScale = mParamColorScale;

    if (mDesc->Flag(24)) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        mSourceTransform.TransformVector(&mAttractorLocation);
        mAttractorIntensity = 1.0f;
    }

    mDirectionalForcesSum = Scaled_s00aa1610(mGlobalParams->mAmbient, mDesc->mAmbientScale);
    Vector3& sum = mDirectionalForcesSum;
    const Vector3 w = ScaledByValue_s00aa1610(mGlobalParams->mWind, mDesc->mWindStrength);
    sum.x += w.x;
    sum.y += w.y;
    sum.z += w.z;
    ToLocalDirection_s00aa1610(mRigidTransform, mDirectionalForcesSum);
    Add_s00aa1610(mDirectionalForcesSum, mDesc->mGlobalForcesSum);

    if (mDesc->Flag(19)) {
        for (int i = 0; i < 2; i++)
            mRandomWalkStates[i].AccumulateForce(&mDirectionalForcesSum);
    }

    if (mSurfaceStateDataBegin != mSurfaceStateDataEnd && !mSurfaceStateDataValid) {
        for (cSurfaceRec_s00aa0ed0* rec = mSurfaceRecsBegin; rec != mSurfaceRecsEnd; ++rec)
            rec->mpHandler->sh8(rec->mpArg, &mSourceTransform, &mRigidTransform, mSurfaceStateDataBegin + rec->mOffset);
        mSurfaceStateDataValid = true;
    }

    cMetaParticle_s00aa0ed0* it = mParticles.mpNext;
    while (it != &mParticles) {
        cMetaParticle_s00aa0ed0* const p = it;
        if (UpdateParticle(p, dt)) {
            it = it->mpNext;
        } else {
            cMetaParticle_s00aa0ed0* const prev = it->mpPrev;
            cMetaParticle_s00aa0ed0* const next = it->mpNext;
            prev->mpNext = next;
            next->mpPrev = prev;
            it->mpNext = 0;
            it->mpPrev = 0;
            it = next;
            FreeParticle(p);
            --mParticleCount;
        }
    }

    if (!mDelayedStopActive && !mSuppressEmission) {
        float emitTime = dt;
        bool waiting = false;
        if (mRetriggerTime > 0.0f) {
            mRetriggerTime -= dt;
            if (mRetriggerTime > 0.0f)
                waiting = true;
            else
                emitTime = -mRetriggerTime;
        }
        if (!waiting) {
            if (mDesc->mPrerollTime > kFloatHundredth) {
                const float limit = mDesc->mPrerollTime - kFloatHundredth;
                if (emitTime > limit)
                    emitTime = limit;
            }
            const uint32_t flags = mDesc->mFlags;
            if (TestBit_s00aa1610(flags, 1))
                EmitBurst(emitTime);
            else if (TestBit_s00aa1610(flags, 0))
                EmitRate(emitTime);
            else
                EmitDefault(emitTime);
        }
    }

    UpdateParticles(dt, lerp, params);
    FinishParticles();

    if (mDelayedStopActive && mParticleCount == 0 && mSpawnedEffectsBegin == mSpawnedEffectsEnd) {
        mIsRunning = false;
        if (mChainSystem != 0)
            mChainSystem->Stop(0);
    } else {
        if (mDesc->Flag(19))
            Advance(dt);
        params->mParticleCount += mParticleCount;
    }
}

// @ 0x00aa1c70
void* cModelDescription_s00aa1c70::Destroy(unsigned int flags)
{
    mAnimationCurves.DestroyRange(mAnimationCurves.mpBegin, mAnimationCurves.mpEnd);
    cAnimationCurve* p = mAnimationCurves.mpBegin;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    *(void**)this = ((void**)kRefCountBaseVtbl);
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00aa1cc0
cAnimationCurve::cAnimationCurve(const cAnimationCurve& src)
    : mLengthRange(src.mLengthRange), mCurve(src.mCurve),
      mCurveVary(src.mCurveVary), mSpeedScale(src.mSpeedScale),
      mChannel(src.mChannel), mMode(src.mMode)
{
}

// @ 0x00aa1db0
cAnimationCurve* CopyCurveRange(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dst)
{
    while (first != last) {
        *dst = *first;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00aa1e10
void __cdecl fill_curves(cAnimationCurve* first, cAnimationCurve* last, const cAnimationCurve* value)
{
    while (first != last) {
        *first = *value;
        ++first;
    }
}

// @ 0x00aa1e60
cAnimationCurve* __cdecl copy_backward_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* destEnd)
{
    while (last != first) {
        --last;
        --destEnd;
        *destEnd = *last;
    }
    return destEnd;
}

// @ 0x00aa1f40
void cAnimationCurveVector::DoInsertValues(cAnimationCurve* position, uint32_t n, const cAnimationCurve& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cAnimationCurve temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            cAnimationCurve* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_curves(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                copy_backward_curves(position, pEnd - n, pEnd);
                fill_curves(position, position + n, &temp);
            } else {
                uninit_fill_n_curves(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                uninitialized_copy_curves(position, pEnd, mpEnd);
                mpEnd += nExtra;
                fill_curves(position, pEnd, &temp);
            }
            if (temp.mCurve.mpBegin != 0 && *(int*)((char*)temp.mCurve.mpBegin - 4) != 0)
                operator delete[](temp.mCurve.mpBegin);
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (nPrevSize * 2) : 1;
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        cAnimationCurve* const pNewData = nNewSize ? (cAnimationCurve*)operator new[](nNewSize * sizeof(cAnimationCurve), g_eastlName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        cAnimationCurve* pNewEnd = uninitialized_move_curves(mpBegin, position, pNewData);
        uninit_fill_n_curves(pNewEnd, n, &value);
        pNewEnd = uninitialized_move_curves(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00aa2150
void cAnimationCurveVector::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        cAnimationCurve temp;
        DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), temp);
        if (temp.mCurve.mpBegin != 0 && *(int*)((char*)temp.mCurve.mpBegin - 4) != 0)
            operator delete[](temp.mCurve.mpBegin);
    } else {
        Erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00aa2210
EA::IO::IStream* __cdecl ReadAnimationCurves(EA::IO::IStream* is, cAnimationCurveVector* curves)
{
    uint32_t count;
    ReadInt32To(is, &count, 1, 0);
    curves->resize(count);
    for (uint32_t i = 0; i < count; ++i) {
        cAnimationCurve* c = curves->mpBegin + i;
        is->Read(&c->mLengthRange, 8);
        ReadIntVector(is, &c->mCurve);
        ReadInt32To(is, &c->mCurveVary, 1, 0);
        ReadInt32To(is, &c->mSpeedScale, 1, 0);
        EA::IO::ReadBytes((EA::IO::IStream*)is, &c->mChannel, 1);
        EA::IO::ReadBytes((EA::IO::IStream*)is, &c->mMode, 1);
    }
    return is;
}

// @ 0x00aa22b0
void __cdecl ReadModelDescription(EA::IO::IStream* is, int unused, cModelDescription* desc)
{
    int flags;
    ReadInt32To(is, &flags, 1, 0);
    desc->mFlags = (uint32_t)flags & 3;
    ReadInt64To(is, &desc->mResourceIDLo, 1, 0);
    ReadInt32To(is, &desc->mSize, 1, 0);
    is->Read(&desc->mColour, 0xc);
    ReadInt32To(is, &desc->mAlpha, 1, 0);
    ReadAnimationCurves(is, &desc->mAnimationCurves);
    ReadInt64To(is, &desc->mMaterialIDLo, 1, 0);
    EA::IO::ReadBytes((EA::IO::IStream*)is, &desc->mOverrideSet, 1);
}

// @ 0x00aa2340
int __cdecl CollectModelRefs(int unused, cModelDescription* desc, uint32_t* out, int maxCount)
{
    int count = 0;
    unsigned long long resID = desc->mResourceID;
    if (resID != 0xffffffffffffffffull) {
        count = 1;
        if (maxCount > 0) {
            *(unsigned long long*)out = resID;
            out[2] = 2;
            out += 4;
            maxCount--;
        }
    }
    unsigned long long matID = desc->mMaterialID;
    if (matID != 0xffffffffffffffffull) {
        count++;
        if (maxCount > 0) {
            *(unsigned long long*)out = matID;
            out[2] = 1;
        }
    }
    return count;
}

// ---- slice s00aa2f00: emitted-particle factory and group command ----
namespace EA { namespace ArgScript {
} }
extern float gEmitR_s00aa2f00;   // 0x01679158
extern float gEmitG_s00aa2f00;   // 0x0167915c
extern float gEmitB_s00aa2f00;   // 0x01679160
void* __cdecl operator new(unsigned int size, const char* name, int flags, int debugFlags,
                           const char* file, int line);
struct cEffectsParser_s00a6_f110__g7 {
    void AddDescription(EA::ArgScript::cArguments* args, const char* name, int flags, bool append);  // 0x00a6fc30
};
namespace EA { namespace Swarm {
struct cEmittedParticleBase_s00aa2f00 { int mBase; cEmittedParticleBase_s00aa2f00() : mBase(0) {} };
struct cIntField_s00aa2f00 {
    int mValue;
    cIntField_s00aa2f00() : mValue(0) {}
    cIntField_s00aa2f00(int v) : mValue(v) {}
    operator int() const { return mValue; }
    cIntField_s00aa2f00& operator=(int v) { mValue = v; return *this; }
};
struct cEmittedParticle_s00aa2f00 : cEmittedParticleBase_s00aa2f00 {
    virtual ~cEmittedParticle_s00aa2f00();
    cIntField_s00aa2f00 mf08;                          // +0x08
    int      mf0c;                                     // +0x0c
    int      mRangeA[2];                               // +0x10
    float    mf18;                                     // +0x18
    float    mEmitX, mEmitY, mEmitZ;                   // +0x1c
    float    mf28;                                     // +0x28
    int      mf2c;                                     // +0x2c
    int      mf30;                                     // +0x30
    int      mf34;                                     // +0x34
    char     mPad38[8];
    int      mRangeB[2];                               // +0x40
    bool     mFlag48;                                  // +0x48
    char     mPad49[7];
    __forceinline cEmittedParticle_s00aa2f00();
};
inline cEmittedParticle_s00aa2f00::cEmittedParticle_s00aa2f00()
    : mf08(0), mf18(1.0f)
{
    _ReadWriteBarrier();
    mRangeA[0] = -1;
    mRangeA[1] = -1;
    mEmitX = gEmitR_s00aa2f00;
    mEmitY = gEmitG_s00aa2f00;
    mEmitZ = gEmitB_s00aa2f00;
    mf28 = 1.0f;
    _ReadWriteBarrier();
    mf2c = 0;
    mf30 = 0;
    mf34 = 0;
    mFlag48 = false;
    mRangeB[0] = -1;
    mRangeB[1] = -1;
}
struct cGroupParticlesCommand_s00aa2f00 {
    void* mpVtbl;                   // +0x00 (cICommand base vptr)
    void* mpParser;                 // +0x04
    int mRefCount;                  // +0x08
    ::cEffectsParser_s00a6_f110__g7* mpEffectsParser;  // +0x0c
    int mFlags;                     // +0x10
    cGroupParticlesCommand_s00aa2f00(int flags) : mpVtbl(0), mpParser(0), mRefCount(0), mpEffectsParser(0), mFlags(flags) {}
    void Execute(EA::ArgScript::cArguments* args);
};
} }

// @ 0x00aa2f00
EA::Swarm::cEmittedParticle_s00aa2f00* CreateEmittedParticle(void* stream, int flags)
{
    EA::Swarm::cEmittedParticle_s00aa2f00* p = new ("Swarm", 0, 0, 0, 0) EA::Swarm::cEmittedParticle_s00aa2f00();
    ReadModelDescription((EA::IO::IStream *)stream, flags, (cModelDescription *)p);
    return p;
}

// @ 0x00aa2fd0
void SetKeywordName(int index, const char* name)
{
    ((const char**)g_1565550)[index * 2] = name;
}

// @ 0x00aa3280
void EA::Swarm::cGroupParticlesCommand_s00aa2f00::Execute(EA::ArgScript::cArguments* args)
{
    const char** argv = (const char **)(args->MainArguments(1));
    mpEffectsParser->AddDescription(args, argv[0], mFlags, false);
}

// globals this file uses, with the values the game starts with
extern "C" { uchar g_alloc_pool[64]; }  // 0x01678fc8
extern "C" void* g_free_list = 0;  // 0x01678fd8

#include "eastl/memory.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIResources.h"
#include "EA/Swarm/cIVisualEffect.h"

// @ 0x00aa1d70
template cAnimationCurve* eastl::uninitialized_copy_ptr<cAnimationCurve>(cAnimationCurve*, cAnimationCurve*, cAnimationCurve*);

// ---- slice s00aa7470: particle-description stream reader and dispatch helpers ----
extern void*       DAT_016793a0[];    // dispatch table of function pointers
extern "C" void  operator_delete_s00aa7470(void* p);
extern "C" void  ReadVec3Vec(void* s, void* dst);
extern "C" void  FUN_00a85b00(void* s, void* dst);
extern "C" void  FUN_00a9a870(void* s, void* dst);
extern "C" void  FUN_00a87f50(void* s, void* dst);
extern "C" void  FUN_00a9a8d0(void* s, void* dst);
#define VTP_s00aa7470(obj, off)   (*(void**)((char*)(*(void**)(obj)) + (off)))

struct cParticlesDrawInfo {
    unsigned __int64 mResourceID;   // +0x00
    unsigned char mFormat;          // +0x08
    unsigned char mDrawMode;        // +0x09
    unsigned char mDrawFlags;       // +0x0a
    unsigned char mBuffer;          // +0x0b
    short mLayer;                   // +0x0c
    float mSortOffset;              // +0x10
    unsigned __int64 mResourceID2;  // +0x18
};

struct cParticlesRenderer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void GetElementOffsets(int, unsigned char*);                                       // +0x10
    virtual void v5();
    virtual bool AddTextureParticleSet(void*, const cParticlesDrawInfo&, int*);                // +0x18
    virtual void RemoveTextureParticleSet(int);                                                // +0x1c
    virtual void v8();
    virtual void SetTextureParticleSetActive(int, bool);                                       // +0x24
    virtual void v10();
    virtual bool AddModelParticleSet(void*, const cParticlesDrawInfo&, int*);                  // +0x2c
    virtual void RemoveModelParticleSet(int);                                                  // +0x30
    virtual void v13();
    virtual void SetModelParticleSetActive(int, bool);                                         // +0x38
};

struct cParticlesEffectsWorld {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual cParticlesRenderer* GetRenderer();             // +0x20
    virtual void w9(); virtual void w10(); virtual void w11();
    virtual EA::Swarm::cIEffectsManager* GetManager();     // +0x30
};

struct cParticlesDescription_s00aa7b30;

struct Self_s00aa7470 {
    union {
        char raw[0x2e0];
        struct {
            char pad00[0x0c];
            bool mStarted;                          // +0x0c
            bool mDelayedStopActive;                // +0x0d
            bool mIsVisible;                        // +0x0e
            char pad0f[0x0d];
            cParticlesDescription_s00aa7b30* mDesc; // +0x1c
            int mCollectionIndex;                   // +0x20
            cParticlesEffectsWorld* mWorld;         // +0x24
            char pad28[0x154];
            int mFrameStart;                        // +0x17c
            char pad180[0x50];
            unsigned __int64 mOverrideID;           // +0x1d0
            char pad1d8[0x50];
            int mModelParticlesID;                  // +0x228
            int mTextureParticlesID;                // +0x22c
            unsigned char mOffsets[4];              // +0x230
            unsigned char mCurrentFormat;           // +0x234
        };
    };
    void  FUN_00aa82e0(char p);
    void  FUN_00aa8370(int p);
    bool  SetIntParams(int type, const int* values, int count);
};

// eastl::bitset<34>: 34 bits in two words; the bits above 33 are always clear.
struct bitset34 {
    uint32_t mWord[2];
    bitset34() { mWord[0] = 0; mWord[1] = 0; }
    bitset34(uint32_t value) { mWord[0] = value; mWord[1] = 0; }
    bitset34& operator<<=(uint32_t n)
    {
        if (n >= 32) {
            mWord[1] = mWord[0];
            mWord[0] = 0;
            n -= 32;
        }
        mWord[1] = (mWord[1] << n) | (mWord[0] >> (32 - n));
        mWord[0] <<= n;
        mWord[1] &= 3;
        return *this;
    }
    bitset34& operator|=(const bitset34& x)
    {
        mWord[0] |= x.mWord[0];
        mWord[1] |= x.mWord[1];
        return *this;
    }
};
struct cVectorRange { Vector3 mMin, mMax; };
struct cParticleVector { void* mpBegin; void* mpEnd; void* mpCapacity; int mAllocator[2]; };

// cParticlesDescription as this reader sees it.
struct cParticlesDescription_s00aa7b30 {
    void* mpVtbl;                       // +0x000
    int mRefCount;                      // +0x004
    bitset34 mFlags;                    // +0x008
    float mLife[2];                     // +0x010
    float mPreroll;                     // +0x018
    float mEmitDelay[2];                // +0x01c
    float mTrigger[2];                  // +0x024
    cVectorRange mDirection;            // +0x02c
    float mSpeed[2];                    // +0x044
    cVectorRange mShape;                // +0x04c
    float mRingThickness;               // +0x064
    cParticleVector mRateCurve;         // +0x068
    float mLoopTime;                    // +0x07c
    uint16_t mLoopMode;                 // +0x080
    float mSpeedScale;                  // +0x084
    cParticleVector mSizeCurve;         // +0x088
    float mSizeVary;                    // +0x09c
    cParticleVector mAspectCurve;       // +0x0a0
    float mAspectVary;                  // +0x0b4
    cParticleVector mRotationCurve;     // +0x0b8
    float mRotationVary;                // +0x0cc
    float mRotationOffset;              // +0x0d0
    cParticleVector mColorCurve;        // +0x0d4
    Vector3 mColorVary;                 // +0x0e8
    cParticleVector mAlphaCurve;        // +0x0f4
    float mAlphaVary;                   // +0x108
    cParticlesDrawInfo mDrawInfo;       // +0x110
    uint8_t mPhysicsType;               // +0x130
    uint8_t mOverrideSet;               // +0x131
    uint8_t mTileX;                     // +0x132
    uint8_t mTileY;                     // +0x133
    uint8_t mAlignMode;                 // +0x134
    uint8_t mFrameStart;                // +0x135
    uint8_t mFrameCount;                // +0x136
    uint8_t mFrameRandom;               // +0x137
    float mFrameSpeed;                  // +0x138
    Vector3 mDirectionalForce;          // +0x13c
    float mWindStrength;                // +0x148
    float mGravityStrength;             // +0x14c
    float mRadialForce;                 // +0x150
    Vector3 mRadialForceLocation;       // +0x154
    float mDrag;                        // +0x160
    float mVelocityStretch;             // +0x164
    float mScrewRate;                   // +0x168
    cParticleVector mWiggles;           // +0x16c
    uint8_t mBloomAlphaRate;            // +0x180
    uint8_t mBloomAlpha;                // +0x181
    uint8_t mBloomSizeRate;             // +0x182
    uint8_t mBloomSize;                 // +0x183
    cParticleVector mLoopBoxColorCurve; // +0x184
    cParticleVector mLoopBoxAlphaCurve; // +0x198
    cParticleVector mSurfaces;          // +0x1ac
    float mMapBounce;                   // +0x1c0
    float mMapRepulseHeight;            // +0x1c4
    float mMapRepulseStrength;          // +0x1c8
    float mMapRepulseScoutDistance;     // +0x1cc
    float mMapRepulseVertical;          // +0x1d0
    float mMapRepulseKillHeight;        // +0x1d4
    float mProbabilityDeath;            // +0x1d8
    float mAltitudeRange[2];            // +0x1dc
    unsigned long long mForceMapID;     // +0x1e8
    unsigned long long mEmitRateMapID;  // +0x1f0
    unsigned long long mEmitColorMapID; // +0x1f8
    int mRandomWalk[13];                // +0x200
    Vector3 mAttractorOrigin;           // +0x234
    int mAttractor[7];                  // +0x240
    cParticleVector mPath;              // +0x25c
};

__forceinline void ReadFlags(EA::IO::IStream* stream, bitset34& flags)
{
    uint32_t word;
    ReadInt32To(stream, &word, 1, 0);
    flags = bitset34(word);
    flags <<= 32;
    ReadInt32To(stream, &word, 1, 0);
    flags |= bitset34(word);
}

__forceinline void ReadRange(EA::IO::IStream* stream, cVectorRange& range)
{
    stream->Read(&range.mMin, sizeof(Vector3));
    stream->Read(&range.mMax, sizeof(Vector3));
}

// @ 0x00aa7b30
void __cdecl ReadParticlesDescription(EA::IO::IStream* stream, int /*version*/, cParticlesDescription_s00aa7b30* desc)
{
    ReadFlags(stream, desc->mFlags);
    stream->Read(desc->mLife, sizeof(desc->mLife));
    ReadInt32To(stream, &desc->mPreroll, 1, 0);
    stream->Read(desc->mEmitDelay, sizeof(desc->mEmitDelay));
    stream->Read(desc->mTrigger, sizeof(desc->mTrigger));
    ReadRange(stream, desc->mDirection);
    stream->Read(desc->mSpeed, sizeof(desc->mSpeed));
    ReadRange(stream, desc->mShape);
    ReadInt32To(stream, &desc->mRingThickness, 1, 0);
    ReadIntVector(stream, &desc->mRateCurve);
    ReadInt32To(stream, &desc->mLoopTime, 1, 0);
    ::EA::IO::ReadUint16(stream, (unsigned short*)(&desc->mLoopMode), 1, 0);
    ReadInt32To(stream, &desc->mSpeedScale, 1, 0);
    ReadIntVector(stream, &desc->mSizeCurve);
    ReadInt32To(stream, &desc->mSizeVary, 1, 0);
    ReadIntVector(stream, &desc->mAspectCurve);
    ReadInt32To(stream, &desc->mAspectVary, 1, 0);
    ReadInt32To(stream, &desc->mRotationVary, 1, 0);
    ReadInt32To(stream, &desc->mRotationOffset, 1, 0);
    ReadIntVector(stream, &desc->mRotationCurve);
    ReadIntVector(stream, &desc->mAlphaCurve);
    ReadInt32To(stream, &desc->mAlphaVary, 1, 0);
    ReadVec3Vec(stream, &desc->mColorCurve);
    stream->Read(&desc->mColorVary, sizeof(desc->mColorVary));
    FUN_00a85b00(stream, &desc->mDrawInfo);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mPhysicsType, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mOverrideSet, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mTileX, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mTileY, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mAlignMode, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mFrameStart, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mFrameCount, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mFrameRandom, 1);
    ReadInt32To(stream, &desc->mFrameSpeed, 1, 0);
    stream->Read(&desc->mDirectionalForce, sizeof(desc->mDirectionalForce));
    ReadInt32To(stream, &desc->mWindStrength, 1, 0);
    ReadInt32To(stream, &desc->mGravityStrength, 1, 0);
    ReadInt32To(stream, &desc->mRadialForce, 1, 0);
    stream->Read(&desc->mRadialForceLocation, sizeof(desc->mRadialForceLocation));
    ReadInt32To(stream, &desc->mDrag, 1, 0);
    ReadInt32To(stream, &desc->mVelocityStretch, 1, 0);
    ReadInt32To(stream, &desc->mScrewRate, 1, 0);
    FUN_00a9a870(stream, &desc->mWiggles);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mBloomAlphaRate, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mBloomAlpha, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mBloomSizeRate, 1);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, &desc->mBloomSize, 1);
    ReadVec3Vec(stream, &desc->mLoopBoxColorCurve);
    ReadIntVector(stream, &desc->mLoopBoxAlphaCurve);
    FUN_00a87f50(stream, &desc->mSurfaces);
    ReadInt32To(stream, &desc->mMapBounce, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseHeight, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseStrength, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseScoutDistance, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseVertical, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseKillHeight, 1, 0);
    ReadInt32To(stream, &desc->mProbabilityDeath, 1, 0);
    stream->Read(desc->mAltitudeRange, sizeof(desc->mAltitudeRange));
    ReadInt64To(stream, &desc->mForceMapID, 1, 0);
    ReadInt64To(stream, &desc->mEmitRateMapID, 1, 0);
    ReadInt64To(stream, &desc->mEmitColorMapID, 1, 0);
    ::ReadRecordA(stream, (EA::Swarm::cRandomWalk*)(&desc->mRandomWalk));
    stream->Read(&desc->mAttractorOrigin, sizeof(desc->mAttractorOrigin));
    ::ReadRecordB(stream, (EA::Swarm::cAttractor*)(&desc->mAttractor));
    FUN_00a9a8d0(stream, &desc->mPath);
}

// @ 0x00aa7fb0
bool Self_s00aa7470::SetIntParams(int type, const int* values, int count)
{
    switch (type) {
    case EA::Swarm::cIVisualEffect::kParamModelOverride: {
        if (count >= 2 && values[1] != mDesc->mOverrideSet)
            return true;
        if (mOverrideID != *values) {
            mOverrideID = static_cast<unsigned int>(*values);
            if (mModelParticlesID >= 0) {
                cParticlesRenderer* renderer = mWorld->GetRenderer();
                renderer->RemoveModelParticleSet(mModelParticlesID);
                cParticlesDrawInfo drawInfo = mDesc->mDrawInfo;
                drawInfo.mResourceID = mOverrideID;
                drawInfo.mFormat = 9;
                if (drawInfo.mDrawMode == 0x0f) {
                    drawInfo.mFormat = static_cast<unsigned char>(
                        mWorld->GetManager()->Resources()->GetPreferredMaterialFormat(
                            drawInfo.mResourceID2, static_cast<EA::Swarm::tBufferFormat>(drawInfo.mFormat)));
                }
                void* streamer = ((char*)this - 8) ? (void*)((char*)this - 4) : 0;
                if (renderer->AddModelParticleSet(streamer, drawInfo, &mModelParticlesID)) {
                    renderer->GetElementOffsets(drawInfo.mFormat, mOffsets);
                    mCurrentFormat = drawInfo.mFormat;
                    if (mStarted && mIsVisible)
                        renderer->SetModelParticleSetActive(mModelParticlesID, true);
                } else {
                    mModelParticlesID = -1;
                }
            }
        }
        return true;
    }
    case EA::Swarm::cIVisualEffect::kParamTextureOverride: {
        if (count >= 2 && values[1] != mDesc->mOverrideSet)
            return true;
        if (mOverrideID != *values) {
            mOverrideID = static_cast<unsigned int>(*values);
            if (mTextureParticlesID >= 0) {
                cParticlesRenderer* renderer = mWorld->GetRenderer();
                renderer->RemoveTextureParticleSet(mTextureParticlesID);
                cParticlesDrawInfo drawInfo = mDesc->mDrawInfo;
                if (mOverrideID != ~0ULL)
                    drawInfo.mResourceID = mOverrideID;
                drawInfo.mFormat = EA::Swarm::kFormat_Quad_V3F_C4B_T2F;
                if (drawInfo.mDrawMode == 0x0f) {
                    if (drawInfo.mResourceID2 != ~0ULL && mOverrideID != ~0ULL) {
                        drawInfo.mResourceID2 = mOverrideID;
                        drawInfo.mResourceID = mDesc->mDrawInfo.mResourceID;
                    }
                    drawInfo.mFormat = static_cast<unsigned char>(
                        mWorld->GetManager()->Resources()->GetPreferredMaterialFormat(
                            drawInfo.mResourceID, static_cast<EA::Swarm::tBufferFormat>(drawInfo.mFormat)));
                }
                if (drawInfo.mResourceID != 0 &&
                    renderer->AddTextureParticleSet((char*)this - 8, drawInfo, &mTextureParticlesID)) {
                    renderer->GetElementOffsets(drawInfo.mFormat, mOffsets);
                    mCurrentFormat = drawInfo.mFormat;
                    if (mStarted && mIsVisible)
                        renderer->SetTextureParticleSetActive(mTextureParticlesID, true);
                } else {
                    mTextureParticlesID = -1;
                }
            }
        }
        return true;
    }
    case EA::Swarm::cIVisualEffect::kParamSelectFrame:
        mFrameStart = *values;
        return true;
    }
    return false;
}

// @ 0x00aa82e0
void Self_s00aa7470::FUN_00aa82e0(char param_2)
{
    char* s = raw;
    s[0xe] = param_2;
    if (param_2 != 0) {
        *(int*)(s + 0x130) = *(int*)(s + 0xc4);
        *(int*)(s + 0x134) = *(int*)(s + 0xc8);
        *(int*)(s + 0x138) = *(int*)(s + 0xcc);
    }
    if (s[0xc] != 0) {
        if (*(int*)(s + 0x22c) >= 0) {
            void* p = *(void**)(s + 0x24);
            void* q = ((void*(__thiscall*)(void*))VTP_s00aa7470(p, 0x20))(p);
            ((void(__thiscall*)(void*, int, char))VTP_s00aa7470(q, 0x24))(q, *(int*)(s + 0x22c), s[0xe]);
            return;
        }
        if (*(int*)(s + 0x228) >= 0) {
            void* p = *(void**)(s + 0x24);
            void* q = ((void*(__thiscall*)(void*))VTP_s00aa7470(p, 0x20))(p);
            ((void(__thiscall*)(void*, int, char))VTP_s00aa7470(q, 0x38))(q, *(int*)(s + 0x228), s[0xe]);
        }
    }
}

// @ 0x00aa8370
void Self_s00aa7470::FUN_00aa8370(int param_2)
{
    char* s = raw;
    void* fn = DAT_016793a0[*(unsigned char*)(s + 0x23c)];
    if (fn != 0)
        ((void(__cdecl*)(void*, int, void*))fn)(this, param_2, s + 0x238);
    ++*(unsigned short*)(s + 0x144);
}

// ---- slice s00aa83b0: particle/path helpers ----
extern float g_01565620;   // 0x1565620   large sentinel
struct cSPTransformOps_s00aa83b0 {
    __forceinline void Assign(const void* src)                         // 0x00537dc0
    { reinterpret_cast<cSPTransform&>(*this) = *static_cast<const cSPTransform*>(src); }
};
struct PathVec3_s00aa83b0 {
    float x, y, z;
    PathVec3_s00aa83b0() {}
    PathVec3_s00aa83b0(float a, float b, float c) : x(a), y(b), z(c) {}
    PathVec3_s00aa83b0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    __forceinline float Normalize()
    {
        const float length = Length();
        if (length > 0.0f) {
            const float inverse = 1.0f / length;
            *this *= inverse;
        }
        return length;
    }
};
__forceinline PathVec3_s00aa83b0 operator*(const PathVec3_s00aa83b0& v, float s) { return PathVec3_s00aa83b0(v.x * s, v.y * s, v.z * s); }
__forceinline PathVec3_s00aa83b0 operator-(const PathVec3_s00aa83b0& a, const PathVec3_s00aa83b0& b)
{
    return PathVec3_s00aa83b0(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline float Dot(const PathVec3_s00aa83b0& a, const PathVec3_s00aa83b0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct PathMatrix_s00aa83b0 { float m[9]; };
static __forceinline const PathVec3_s00aa83b0& Row(const PathMatrix_s00aa83b0& r, int i) { return *(const PathVec3_s00aa83b0*)&r.m[i * 3]; }
static __forceinline PathVec3_s00aa83b0 Rotate(const PathMatrix_s00aa83b0& r, const PathVec3_s00aa83b0& v)
{
    return PathVec3_s00aa83b0(Dot(v, Row(r, 0)), Dot(v, Row(r, 1)), Dot(v, Row(r, 2)));
}
struct PathTransform_s00aa83b0 {
    uint16_t mFlags;                    // +0x00
    uint16_t mModificationCount;        // +0x02
    PathVec3_s00aa83b0 mTranslation;    // +0x04
    float mScale;                       // +0x10
    PathMatrix_s00aa83b0 mRotation;     // +0x14
    __forceinline void InverseTransformPoint(PathVec3_s00aa83b0* point) const
    {
        PathVec3_s00aa83b0& v = *point;
        v.x -= mTranslation.x;
        v.y -= mTranslation.y;
        v.z -= mTranslation.z;
        if (mScale != 1.0f) {
            const float inverse = 1.0f / mScale;
            v *= inverse;
        }
        if (mFlags & 2)
            v = Rotate(mRotation, v);
    }
    __forceinline void ToLocal(PathVec3_s00aa83b0* point) const { InverseTransformPoint(point); }
};
struct PathDescription_s00aa83b0 {
    char  mPad00[0x10];
    float mLife[2];                     // +0x10
    char  mPad18[0x44 - 0x18];
    float mSpeed[2];                    // +0x44
};
struct SwarmPath_s00aa83b0 {
    char mPad000[0x24];
    PathDescription_s00aa83b0* mDescription;    // +0x024
    char mPad028[0x64 - 0x28];
    PathVec3_s00aa83b0 mAcceleration;           // +0x064
    char mPad070[0xc8 - 0x70];
    PathTransform_s00aa83b0 mSourceTransform;   // +0x0c8
    PathTransform_s00aa83b0 mWorldTransform;    // +0x100
    char mPad138[0x160 - 0x138];
    float m_160;                                // +0x160
    __forceinline void WorldToSwarm(PathVec3_s00aa83b0* point) const { mWorldTransform.ToLocal(point); }
    __forceinline void WorldToPath(PathVec3_s00aa83b0* point) const { WorldToSwarm(point); }
    void FUN_00aa89d0(float* param_2);                                 // 0x00aa89d0
};
struct BallisticParticle_s00aa83b0 {
    char  pad00[0x08];
    float f08;                      // +0x08
    float f0c;                      // +0x0c
    float f10, f14, f18;            // +0x10 .. +0x18
    float f1c, f20, f24;            // +0x1c .. +0x24
};
struct StepVec3_s00aa83b0 {
    float x, y, z;
    StepVec3_s00aa83b0() {}
    StepVec3_s00aa83b0(float a, float b, float c) : x(a), y(b), z(c) {}
    StepVec3_s00aa83b0(const StepVec3_s00aa83b0& v) : x(v.x), y(v.y), z(v.z) {}
    StepVec3_s00aa83b0 operator*(float s) const { return StepVec3_s00aa83b0(x * s, y * s, z * s); }
    StepVec3_s00aa83b0 operator+(const StepVec3_s00aa83b0& v) const { return StepVec3_s00aa83b0(x + v.x, y + v.y, z + v.z); }
    StepVec3_s00aa83b0& operator+=(StepVec3_s00aa83b0 v) { x += v.x; y += v.y; z += v.z; return *this; }
    StepVec3_s00aa83b0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};

// @ 0x00aa83b0
bool __cdecl StepParticleBallistic(BallisticParticle_s00aa83b0* o, float dt, char* p3, char* p4)
{
    o->f08 += dt;
    if (o->f08 >= o->f0c)
        return 0;
    StepVec3_s00aa83b0& pos = *(StepVec3_s00aa83b0*)&o->f10;
    StepVec3_s00aa83b0& vel = *(StepVec3_s00aa83b0*)&o->f1c;
    StepVec3_s00aa83b0 old = vel;
    vel += *(StepVec3_s00aa83b0*)(p4 + 0x64) * dt;
    vel *= 1.0f - *(float*)(p3 + 0x160) * dt;
    pos += (vel + old) * (dt * 0.5f);
    return 1;
}

struct Vec3_s00aa84c0 { float x, y, z; };
struct CopyT_s00aa84c0 : Vec3_s00aa84c0 { CopyT_s00aa84c0() {} CopyT_s00aa84c0(const Vec3_s00aa84c0& v) { x = v.x; y = v.y; z = v.z; } };
struct VecT_s00aa84c0 : Vec3_s00aa84c0 { VecT_s00aa84c0() {} VecT_s00aa84c0(float a, float b, float c) { x = a; y = b; z = c; } };
static __forceinline VecT_s00aa84c0 Add_s00aa84c0(const float* a, const float* b) { return VecT_s00aa84c0(a[0] + b[0], a[1] + b[1], a[2] + b[2]); }
static __forceinline VecT_s00aa84c0 Scl_s00aa84c0(const Vec3_s00aa84c0& a, const float& s) { return VecT_s00aa84c0(a.x * s, a.y * s, a.z * s); }
static __forceinline VecT_s00aa84c0 Mul_s00aa84c0(const Vec3_s00aa84c0& a, const float& s) { return VecT_s00aa84c0(s * a.x, s * a.y, s * a.z); }

// @ 0x00aa84c0
void __cdecl FUN_00aa84c0(void* a1, float t, void* a3, void* a4)
{
    char* src = (char*)a3;
    char* own = (char*)a4;
    void* list = own + 0x214;
    if (*(int*)(own + 0x214) == *(int*)(own + 0x218))
        list = src + 0x25c;
    void* p = a1 ? (void*)((char*)a1 + 8) : 0;
    const CopyT_s00aa84c0 c = Scl_s00aa84c0(Add_s00aa84c0((float*)(src + 0x38), (float*)(src + 0x2c)), 0.5f);
    const CopyT_s00aa84c0 pos = Mul_s00aa84c0(c, *(float*)(src + 0x44));
    const CopyT_s00aa84c0 off = Scl_s00aa84c0(Add_s00aa84c0((float*)(src + 0x4c), (float*)(src + 0x58)), 0.5f);
    SnapParticleToPath(static_cast<HState*>(p), t, static_cast<HKeyVec*>(list), (V3*)&off, (V3*)&pos,
                       reinterpret_cast<HXform*>(own + 0xc8));
}

// @ 0x00aa85c0
void __fastcall FUN_00aa85c0(char* self)
{
    int* piVar1;
    if (*(uint8_t*)(self + 0xc) != 0)
        ((void (__thiscall*)(void*, int))((void**)(*(void**)self))[0xc / 4])(self, 1);
    if (0 <= *(int*)(self + 0x228)) {
        void* P = *(void**)(self + 0x24);
        piVar1 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
        ((void (__thiscall*)(int*, int))((void**)(*(void**)piVar1))[0x30 / 4])(piVar1, *(int*)(self + 0x228));
    }
    if (0 <= *(int*)(self + 0x22c)) {
        void* P = *(void**)(self + 0x24);
        piVar1 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
        ((void (__thiscall*)(int*, int))((void**)(*(void**)piVar1))[0x1c / 4])(piVar1, *(int*)(self + 0x22c));
    }
    if (*(void**)(self + 0x1a8) != 0) {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1a8)))[0xc / 4])(*(void**)(self + 0x1a8));
        void* p = *(void**)(self + 0x1a8);
        if (p != 0) {
            *(void**)(self + 0x1a8) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    if (*(void**)(self + 0x1ac) != 0) {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1ac)))[0xc / 4])(*(void**)(self + 0x1ac));
        void* p = *(void**)(self + 0x1ac);
        if (p != 0) {
            *(void**)(self + 0x1ac) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    if (*(void**)(self + 0x1b0) != 0) {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1b0)))[0xc / 4])(*(void**)(self + 0x1b0));
        void* p = *(void**)(self + 0x1b0);
        if (p != 0) {
            *(void**)(self + 0x1b0) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    *(int*)(self + 0x1c) = 0;
    *(int*)(self + 0x24) = 0;
}


// @ 0x00aa8840
struct HandleReference_s00aa83b0 {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
    virtual void slot0c(); virtual void AddRef(); // +0x34
    virtual void Release(); // +0x38
};
struct HandleTarget_s00aa83b0 {
    char pad00[8];
    HandleReference_s00aa83b0 reference;
    char pad0c[0x220];
    bool dirty; // +0x22c
};
struct HandleObj_s00aa83b0 {
    char pad00[0x220];
    HandleTarget_s00aa83b0* cur;
    void FUN_00aa8840(HandleReference_s00aa83b0* value);
};

// Declarations the functions below use (from s00aa83b0.cpp).
struct KeyDesc;

struct Vec3 { float x, y, z; };

// ---------------------------------------------------------------------------
// thiscall callees modelled as member functions so ecx=this and ret N are reproduced
// ---------------------------------------------------------------------------
struct cRWState_s00aa_86a0
{
    void Init(const KeyDesc* key, const Vec3* vec, bool flag);   // 0x00a79430
};

namespace port_00aa84c0 {
struct Vec3 {
    float x, y, z;
};
}

namespace port_00aa88c0 {
typedef unsigned char byte;
}

namespace port_00aa88c0 {
struct cSwarmEmitter {
    void*  m_vtbl;
    char   m_pad04[0x16 - 0x04];
    byte   m_16;                       // 0x16
    char   m_pad17[0x24 - 0x17];
    void*  m_owner;                    // 0x24
    void*  m_28;                       // 0x28
    void*  m_2c;                       // 0x2c
    char   m_pad30[0x100 - 0x30];
    char   m_100[0x10];                // 0x100
    float  m_110;                      // 0x110
    char   m_pad114[0x198 - 0x114];
    float  m_198;                      // 0x198
    char   m_pad19c[0x1e4 - 0x19c];
    char   m_1e4[0x18];                // 0x1e4
    int    m_1fc;                      // 0x1fc
};
}

namespace port_00aa86a0 {
struct Vec3 {
    float x, y, z;
};
}

namespace port_00aa86a0 {
struct KeyDesc;
}

namespace port_00aa86a0 {
struct Vector2_s004d_f2d0 {
    float lo, hi;
};
}

namespace port_00aa86a0 {
namespace SP {
float RandomInRange(const Vector2_s004d_f2d0& r);
}}

namespace port_00aa86a0 {
class cRWState_s00aa_86a0 {
public:
    void Init(const KeyDesc*, const Vec3*, bool);       // 0x00a79430
};
}

namespace port_00aa86a0 {
}

namespace port_00aa86a0 {
struct SwarmInfo {
    char pad00[8];
    unsigned int mFlags;        // +0x08
    char pad0c[0x10];
    Vector2_s004d_f2d0 mAlpha;  // +0x1c
    Vector2_s004d_f2d0 mBeta;   // +0x24
    int mRotation[0x15];        // +0x2c
    unsigned short mEmitCount;  // +0x80
    char pad82[0xba];
    Vec3 mOrigin;               // +0x13c
    char pad148[0xb8];
    char mKey[4];               // +0x200
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
};
}

namespace port_00aa86a0 {
struct SwarmIds { int a, b, c; };
}

namespace port_00aa86a0 {
struct SwarmEffects {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void StartGroup(int id, bool hard);     // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void StartSound(int id, bool hard);     // +0x38
};
}

namespace port_00aa86a0 {
struct SwarmSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual SwarmEffects* Effects();                // +0x20
};
}

namespace port_00aa86a0 {
struct SwarmEmitterView {
    char pad00[0xc];
    bool mActive, mStopping, mHard;   // +0x0c
    char pad0f[0xd];
    SwarmInfo* mpInfo;                // +0x1c
    char pad20[4];
    SwarmSystem* mpSystem;            // +0x24
    char pad28[8];
    double mAge;                      // +0x30
    bool mLoop;                       // +0x38
    double mTime;                     // +0x40
    int mCycle;                       // +0x48
    char pad4c[0xc];
    float mCarry;                     // +0x58
    Vec3 mOrigin;                     // +0x5c
    cRWState_s00aa_86a0 mState;                  // +0x68
    char pad69[0x2b];
    float mAlpha;                     // +0x94
    char pad98[0x2c];
    SwarmIds mIds;                    // +0xc4
    char padD0[0x60];
    SwarmIds mCurrentIds;             // +0x130
    char pad13c[0xec];
    int mSound, mGroup;               // +0x228
};
}

namespace port_00aa86a0 {
struct cSwarmEmitter {
    void Reset(int arg);
};
}

namespace port_00aa86a0 {
// @ 0x00aa86a0
void cSwarmEmitter::Reset(int arg)
{
    SwarmEmitterView* f = (SwarmEmitterView*)this;
    if (arg != 0 && f->mpInfo->mEmitCount > 0 && !f->mpInfo->Has(2) && !f->mpInfo->Has(0x1c))
        return;
    if (!f->mActive || f->mStopping) {
        f->mStopping = false;
        f->mActive = true;
    }
    f->mTime = 0.0;
    f->mAge = 0.0;
    f->mCurrentIds = f->mIds;
    f->mCycle = 0;
    f->mCarry = 0.0f;
    f->mOrigin = f->mpInfo->mOrigin;
    if (f->mpInfo->Has(0x13)) {
        const unsigned int flags = f->mpInfo->mFlags; Vec3 v;
        ::cConfigManagerUnnamedBE0(reinterpret_cast<float*>(&v), f->mpInfo->mRotation);
        f->mState.Init((const KeyDesc*)f->mpInfo->mKey, &v, (flags >> 0x14) & 1);
    }

    if (f->mpInfo->mAlpha.lo >= 0.0f)
        f->mAlpha = SP::RandomInRange(f->mpInfo->mAlpha);
    else if (f->mpInfo->mBeta.lo >= 0.0f)
        f->mAlpha = SP::RandomInRange(f->mpInfo->mBeta);
    else
        f->mAlpha = 0.0f;

    f->mLoop = arg != 0;
    if (f->mGroup >= 0)
        f->mpSystem->Effects()->StartGroup(f->mGroup, f->mHard);
    else if (f->mSound >= 0)
        f->mpSystem->Effects()->StartSound(f->mSound, f->mHard);
}
}

void HandleObj_s00aa83b0::FUN_00aa8840(HandleReference_s00aa83b0* value)
{
    HandleTarget_s00aa83b0* next = value ? (HandleTarget_s00aa83b0*)((char*)value - 8) : 0;
    HandleTarget_s00aa83b0* previous = cur;
    if (next != previous) {
        if (next) next->reference.AddRef();
        cur = next;
        if (previous) previous->reference.Release();
    }
    cur->dirty = true;
}

struct FloatValue_s00aa88c0 {
    float v;
    FloatValue_s00aa88c0() {}
    FloatValue_s00aa88c0(float a) { v = a; }
};
struct FloatCurve_s00aa88c0 {
    const float* mBegin;
    const float* mEnd;
    bool empty() const { return mBegin == mEnd; }
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
};
struct cSwarmParams_s00aa88c0 {
    char mPad000[8];
    float mTime;                 // 0x08
    float mDuration;             // 0x0c
    char mPad010[0x28 - 0x10];
    float mScale;                // 0x28
};
struct cSwarmEmitterInfo_s00aa88c0 {
    char       mPad000[0x88];
    FloatCurve_s00aa88c0 mCurve; // 0x88
};
static __forceinline float Between_s00aa88c0(const float& a, const float& b, float t) { return (b - a) * t + a; }
static __forceinline float SampleFloatCurve_s00aa88c0(const FloatCurve_s00aa88c0& curve, FloatValue_s00aa88c0 t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return *curve.mBegin;
    const float place = (float)last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return Between_s00aa88c0(curve.mBegin[index], curve.mBegin[index + 1], fraction);
    return curve.mBegin[index];
}
static __forceinline int LoadValue_s00aa88c0(const int& member) { return member ? member : 0; }

// @ 0x00aa88c0
struct SwarmEmitter_s00aa83b0 {
    void*  m_vtbl;                       // 0x00
    char   m_pad04[0x16 - 0x04];
    unsigned char m_16;                  // 0x16
    char   m_pad17[0x24 - 0x17];
    void*  m_owner;                      // 0x24
    void*  m_28;                         // 0x28
    void*  m_2c;                         // 0x2c
    char   m_pad30[0x100 - 0x30];
    char   m_100[0x10];                  // 0x100
    float  m_110;                        // 0x110
    char   m_pad114[0x198 - 0x114];
    float  m_198;                        // 0x198
    char   m_pad19c[0x1e4 - 0x19c];
    char   m_1e4[0x18];                  // 0x1e4
    int    m_1fc;                        // 0x1fc
    char __thiscall FUN_00aa88c0(void* p, void* arg);   // 0x00aa88c0
};
char SwarmEmitter_s00aa83b0::FUN_00aa88c0(void* p, void* arg)
{
    const cSwarmEmitterInfo_s00aa88c0* info = (const cSwarmEmitterInfo_s00aa88c0*)m_owner;
    const cSwarmParams_s00aa88c0* q = (const cSwarmParams_s00aa88c0*)p;
    float v = m_198 * q->mScale;
    if (!info->mCurve.empty())
        v = v * SampleFloatCurve_s00aa88c0(info->mCurve, FloatValue_s00aa88c0(q->mTime / q->mDuration));
    const FloatValue_s00aa88c0 scale(m_110);
    return FUN_00a7f5a0(reinterpret_cast<int>(m_28), reinterpret_cast<int>(m_2c),
                        reinterpret_cast<ElemVec_s00a7f2e0*>(m_1e4), LoadValue_s00aa88c0(m_1fc), scale.v * v,
                        static_cast<char*>(arg), (char*)p + 0x10, (float*)((char*)p + 0x1c), m_16 == 0,
                        reinterpret_cast<int>(m_100), 0);
}

// @ 0x00aa89d0
void SwarmPath_s00aa83b0::FUN_00aa89d0(float* param_2)
{
    const PathVec3_s00aa83b0& point = *(const PathVec3_s00aa83b0*)param_2;
    PathVec3_s00aa83b0 target(point.x, point.y, point.z);
    WorldToPath(&target);
    mSourceTransform.InverseTransformPoint(&target);

    const float life = (mDescription->mLife[1] + mDescription->mLife[0]) * 0.5f;
    PathVec3_s00aa83b0 direction = target - mAcceleration * (life * life * 0.5f);
    const float distance = direction.Normalize();

    PathMatrix_s00aa83b0 rotation;
    BuildBasisMode2((const cSPVector3*)&direction.x, (Matrix3*)rotation.m);
    PathTransform_s00aa83b0& t = mSourceTransform;
    t.mFlags |= 2;
    ++t.mModificationCount;
    memcpy(&t.mRotation, &rotation, sizeof(rotation));
    m_160 = 1.0f / life / ((mDescription->mSpeed[1] + mDescription->mSpeed[0]) * 0.5f) * distance;
}

// @ 0x00aa8d30
int __cdecl FUN_00aa8d30(int param_1, int param_2, uint32_t* param_3, int param_4)
{
    int v_l4;
    int t1029;
    int t1030;
    int t1032;
    int t1037;
    int t1041;
    int t1042;
    int t1046;
    int t1053;
    int t1005 = (int)&param_4;
    int t1006 = *(int*)((char*)param_2 + 8);
    int t1007 = (unsigned int)t1006 >> 21;
    t1006 = (int)&param_3;
    unsigned char t1009 = (unsigned char)((unsigned char)t1007 & 1);
    t1007 = (int)&v_l4;
    int t1012 = (int)param_2 + 272;
    v_l4 = 0;
    EmitRanges((IdRange const *)t1012, (bool)((unsigned char)t1009), (int *)t1007, (IdEntry **)t1006, (int *)t1005);
    t1005 = *(int*)((char*)param_2 + 432);
    t1006 = t1005 - *(int*)((char*)param_2 + 428);
    t1007 = t1006 / 88;
    t1012 = 0;
    if (t1007 > 0) {
        t1005 = t1012 + 7;
        for (int i_0 = 0; i_0 < t1007; ++i_0) {
            t1006 = *(int*)((char*)param_2 + 428);
            t1030 = 0; t1029 = (int)(*(int*)((char*)t1012 + t1006 + 8));
            t1030 = *(int*)((char*)t1012 + t1006 + 12);
            t1006 = t1029;
            t1032 = t1006 & t1030;
            if (t1032 != (-1)) {
                v_l4 = (int)(v_l4 + 1);
                if ((int)param_4 > 0) {
                    t1006 = (int)param_3;
                    *(int*)t1006 = t1029;
                    t1032 = (int)param_3;
                    *(int*)((char*)t1032 + 4) = t1030;
                    t1030 = (int)param_3;
                    *(int*)((char*)t1030 + 8) = t1005;
                    *(int*)&(param_3) = (int)((int)param_3 + 16);
                    *(int*)&(param_4) = (int)((int)param_4 - 1);
                }
            }
            t1012 = t1012 + 88;
        }
    }
    t1007 = 0; t1037 = (int)(*(int*)((char*)param_2 + 488));
    t1007 = *(int*)((char*)param_2 + 492);
    t1012 = t1037;
    t1005 = t1012 & t1007;
    if (t1005 != (-1)) {
        v_l4 = (int)(v_l4 + 1);
        if ((int)param_4 > 0) {
            t1006 = (int)param_3;
            *(int*)t1006 = t1037;
            t1032 = (int)param_3;
            *(int*)((char*)t1032 + 4) = t1007;
            t1030 = (int)param_3;
            *(int*)((char*)t1030 + 8) = 5;
            *(int*)&(param_3) = (int)((int)param_3 + 16);
            *(int*)&(param_4) = (int)((int)param_4 - 1);
        }
    }
    t1007 = 0; t1046 = (int)(*(int*)((char*)param_2 + 496));
    t1007 = *(int*)((char*)param_2 + 500);
    t1012 = t1046;
    t1005 = t1012 & t1007;
    if (t1005 != (-1)) {
        v_l4 = (int)(v_l4 + 1);
        if ((int)param_4 > 0) {
            t1006 = (int)param_3;
            *(int*)t1006 = t1046;
            t1032 = (int)param_3;
            *(int*)((char*)t1032 + 4) = t1007;
            t1030 = (int)param_3;
            *(int*)((char*)t1030 + 8) = 5;
            *(int*)&(param_3) = (int)((int)param_3 + 16);
            *(int*)&(param_4) = (int)((int)param_4 - 1);
        }
    }
    t1007 = 0; t1053 = (int)(*(int*)((char*)param_2 + 504));
    t1007 = *(int*)((char*)param_2 + 508);
    t1012 = t1053;
    t1005 = t1012 & t1007;
    if (t1005 != (-1)) {
        v_l4 = (int)(v_l4 + 1);
        if ((int)param_4 > 0) {
            t1006 = (int)param_3;
            *(int*)t1006 = t1053;
            t1032 = (int)param_3;
            *(int*)((char*)t1032 + 4) = t1007;
            t1030 = (int)param_3;
            *(int*)((char*)t1030 + 8) = 5;
        }
    }
    t1007 = v_l4;
    return t1007;
}

struct SwarmPosition_s00aa83b0 : Vector3 {
    SwarmPosition_s00aa83b0(float px, float py, float pz) { x = px; y = py; z = pz; }
    SwarmPosition_s00aa83b0(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
inline void AddTo(Vector3& v, const Vector3& d)
{
    v.x += d.x;
    v.y += d.y;
    v.z += d.z;
}
inline SwarmPosition_s00aa83b0 Difference(const Vector3& a, const Vector3& b)
{
    return SwarmPosition_s00aa83b0(a.x - b.x, a.y - b.y, a.z - b.z);
}
struct SwarmTransform_s00aa83b0 {
    uint16_t mFlags;                // +0x00
    uint16_t mModificationCount;    // +0x02
    Vector3 mTranslation;           // +0x04
    float mScale;                   // +0x10
    float mRotation[9];             // +0x14
};
struct SwarmEd0_s00aa83b0 {        // the second base of the effect, 8 bytes into it
    char mUnknown000[0x98];
    Vector3 mBoundsMin;             // +0x098
    Vector3 mBoundsMax;             // +0x0a4
    char mUnknown0b0[4];
    Vector3 mPosition;              // +0x0b4
    SwarmTransform_s00aa83b0 mSourceTransform;  // +0x0c0
    SwarmTransform_s00aa83b0 mWorldTransform;   // +0x0f8
    char mUnknown130[0x1d8 - 0x130];
    float* mpPath;                  // +0x1d8
    char mUnknown1dc[0x1f0 - 0x1dc];
    bool mPathValid;                // +0x1f0
    void SetTransforms(const SwarmTransform_s00aa83b0& source, const SwarmTransform_s00aa83b0& world);   // 0x00aa8ed0
};
// @ 0x00aa8ed0
void SwarmEd0_s00aa83b0::SetTransforms(const SwarmTransform_s00aa83b0& source, const SwarmTransform_s00aa83b0& world)
{
    const uint16_t sourceCount = mSourceTransform.mModificationCount;
    const uint16_t worldCount = mWorldTransform.mModificationCount;
    ((cSPTransformOps_s00aa83b0*)&mSourceTransform)->Assign(&source);
    ((cSPTransformOps_s00aa83b0*)&mWorldTransform)->Assign(&world);
    if (sourceCount + worldCount != mSourceTransform.mModificationCount + mWorldTransform.mModificationCount) {
        if (mpPath)
            ((SwarmPath_s00aa83b0*)((char*)this - 8))->FUN_00aa89d0(mpPath);
        mPathValid = false;
        Vector3& position = mPosition;
        const Vector3* __restrict translation = &mSourceTransform.mTranslation;
        const SwarmPosition_s00aa83b0 oldPosition(position);
        position = *translation;
        ((GroundCoverTransform*)&mWorldTransform)->TransformVectorByMatrix(&position.x);
        const float dx = position.x - oldPosition.x;
        const float dy = position.y - oldPosition.y;
        const float dz = position.z - oldPosition.z;
        if (mBoundsMin.x != g_01565620 && mBoundsMin.x != -g_01565620) {
            mBoundsMin.x += dx;
            mBoundsMin.y += dy;
            mBoundsMin.z += dz;
            Vector3& boundsMax = mBoundsMax;
            boundsMax.x += dx;
            boundsMax.y += dy;
            boundsMax.z += dz;
        }
    }
}

// ---- slice s00aae8c0: Swarm particle pool + chain system (namespaced stand-ins) ----
namespace s00aae8c0b_ns {

typedef rw::math::fpu::Vector3Template<float, 0> Vec3;

struct Particle {                 // matched to the original 0x88-byte particle
    Particle* next;               // +0x00 intrusive-list next
    Particle* prev;               // +0x04 intrusive-list prev
    float age;                    // +0x08
    float life;                   // +0x0c
    cSPVector3 pos;               // +0x10
    cSPVector3 vel;               // +0x1c
    float size;                   // +0x28
    float aspect;                 // +0x2c
    float f30;                    // +0x30
    float alpha;                  // +0x34
    Vec3 color;                   // +0x38
    uint8_t b44;                  // +0x44
};

struct ParticleFlags {            // 64-bit particle flag set
    uint32_t lo;                  // +0x00 bits 0..31
    uint32_t hi;                  // +0x04 bits 32..63
    bool TestFlag(int bit) const { return ((lo >> bit) & 1) != 0; }   // of the low word
};

struct Desc {                     // cParticlesDescription (retail offsets)
    uint32_t pad0[2];             // +0x00
    ParticleFlags flags;          // +0x08 64-bit particle flag set
    float lifeMin;                // +0x10
    float lifeMax;                // +0x14
    uint32_t pad18[5];            // +0x18
    uint32_t emitDir[6];          // +0x2c
    uint32_t emitSpeed[8];        // +0x44
    float f64;                    // +0x64
    uint32_t pad68[8];            // +0x68
    float* p88;                   // +0x88
    uint32_t pad8c[4];            // +0x8c
    float vary9c;                 // +0x9c
    uint32_t pada0[5];            // +0xa0
    float varyb4;                 // +0xb4
    uint32_t padb8[5];            // +0xb8
    float fcc;                    // +0xcc
    uint32_t padd0[6];            // +0xd0
    float varye8, varyec, varyf0; // +0xe8
    uint32_t padf4[5];            // +0xf4
    float vary108;                // +0x108
    uint8_t pad10c[0x24];         // +0x10c
    uint8_t physicsType;          // +0x130 index into the update-function table
    uint8_t pad131[5];            // +0x131
    uint8_t countMul;             // +0x136
    uint8_t countRand;            // +0x137
    uint32_t pad138[6];           // +0x138
    float attract;                // +0x150
    Vec3 attractPos;              // +0x154
    float drag;                   // +0x160
    float f164;                   // +0x164
    uint32_t pad168[0x36];        // +0x168
    EA::Swarm::cAttractor attractor;   // +0x240
    uint32_t vol25c[1];           // +0x25c
};

struct EffectBase0 { virtual void b0(); };
struct EffectBase1 { virtual void b1(); };
struct IComponentBase {
    virtual void c0();
    virtual void c1();
    virtual void Start(int nStop);   // vtable +0x08
    virtual void Stop(int nStop);    // vtable +0x0c
    virtual bool IsActive();         // vtable +0x10
};
struct EffectRefCount_s00aae8c0 { virtual void r0(); int mRefCount; }; // +0x10

class ParticleEffectB : public EffectBase0, public EffectBase1, public IComponentBase, public EffectRefCount_s00aae8c0
{ public:
    uint8_t mStarted;                // +0x14
    uint8_t mDelayedStopActive;      // +0x15
    uint8_t mIsVisible;              // +0x16
    uint8_t pad17;                   // +0x17
    Particle* mParticlesNext;        // +0x18 intrusive-list sentinel
    Particle* mParticlesPrev;        // +0x1c
    int mParticleCount;              // +0x20
    Desc* desc;                      // +0x24
    uint32_t pad28[2];               // +0x28
    void* camera;                    // +0x30
    uint32_t pad34[(0x64 - 0x34) / 4];
    Vec3 directionalForces;          // +0x64
    uint32_t pad70[(0x8c - 0x70) / 4];
    Vec3 attractorLocation;          // +0x8c
    float attractorIntensity;        // +0x98
    uint32_t pad9c[(0x160 - 0x9c) / 4];
    float emitVelocityScale;         // +0x160
    uint32_t pad164;
    float lifeScale;                 // +0x168
    uint32_t pad16c[(0x1b0 - 0x16c) / 4];
    void* forceMap;                  // +0x1b0
    uint32_t pad1b4;
    uint32_t pad1b8[(0x228 - 0x1b8) / 4];
    ParticleEffectB* mChainSystem;   // +0x228

    __forceinline bool InitParticle(Particle* p);      // 0x00aaeb90
    void SpawnChainParticle(Particle* p);              // 0x00aaf560
    bool StepParticle(Particle* p, float dt);          // 0x00aaeb20
    void KillParticle(Particle* p);                    // 0x00aaf670
    __forceinline bool ApplyForceMap(Particle* p, Vec3* oldPos)   // 0x00aa88c0
    { return reinterpret_cast<::SwarmEmitter_s00aa83b0*>(this)->FUN_00aa88c0(p, oldPos) != 0; }
    __forceinline bool SampleForceMap(Particle* p, float dt);     // 0x00aa9050
};
Particle* AllocateParticle();                          // 0x00aaf630
void SwarmModuleInit(char flag);                       // 0x00aae8c0
bool UpdatePhysicsTimeStep(Particle* p, float dt, Desc* d, ParticleEffectB* e); // 0x00aae900


} namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; struct FixedAllocatorBase_s0092_6410 { bool AddCore(CoreBlock_s0092_6410* pCore, unsigned int nSize); }; }} namespace s00aae8c0b_ns { using ::EA::Allocator::FixedAllocatorBase_s0092_6410; // 0x00926650
extern FixedAllocatorBase_s0092_6410 sParticlePool;     // 0x01679480
extern Particle* sFreeParticles;                       // 0x01679490

typedef bool (__cdecl* tUpdateParticleFn)(Particle*, float, Desc*, ParticleEffectB*);
extern tUpdateParticleFn kUpdateFns[];                 // 0x015655dc

extern const float kMaxStep;                           // 0x01459420 (1/15)

static inline double RandRange(double lo, double hi)
{
    double r = sRandom.RandomDoubleUniform();
    double v = r * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}
template <class T> static inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

struct SwarmInitBlock {
    void* p0;                        // +0x00
    uint32_t pad4;                   // +0x04
    void* p8;                        // +0x08
    void* pC;                        // +0x0c
    uint32_t pad10[0x1c];            // +0x10
};
SwarmInitBlock g_swarmInitBlock;           // 0x016793a0

static inline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
static inline cSPVector3& operator*=(cSPVector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
} // namespace s00aae8c0b_ns

// @ 0x00aae8c0
void s00aae8c0b_ns::SwarmModuleInit(char flag)
{
    if (flag) {
        memset(&g_swarmInitBlock, 0, sizeof(g_swarmInitBlock));
        g_swarmInitBlock.p0 = (void*)s00aabc20_ns::Stream_Quad_V3F_C4B_T2F;
        g_swarmInitBlock.p8 = (void*)s00aabc20_ns::Stream_Quad_V4F_N4F_C4B_T2F;
        g_swarmInitBlock.pC = (void*)s00aabc20_ns::Stream_Quad_V4F_N4F_C4B_T4B;
    }
}

// @ 0x00aae900
// Moves one particle by dt in steps of at most kMaxStep; false when it has expired or was killed.
bool s00aae8c0b_ns::UpdatePhysicsTimeStep(s00aae8c0b_ns::Particle* p, float dt, s00aae8c0b_ns::Desc* d, s00aae8c0b_ns::ParticleEffectB* e)
{
    p->age += dt;
    if (p->age >= p->life)
        return false;

    cSPVector3& position = p->pos;
    cSPVector3& velocity = p->vel;
    do {
        const float step = Min(dt, kMaxStep);
        const cSPVector3 oldPosition(position);
        position += velocity * step;

        Vec3 force = e->directionalForces;
        if (d->flags.TestFlag(23)) {
            const cSPVector3 toAttractor = (const cSPVector3&)e->attractorLocation - position;
            if (!EA::Swarm::ApplyAttractor(d->attractor, toAttractor, e->attractorIntensity, &force))
                return false;
        }
        velocity += (const cSPVector3&)force * step;
        velocity *= 1.0f - d->drag * step;

        if (d->flags.TestFlag(12) && !e->ApplyForceMap(p, (Vec3*)&oldPosition))
            return false;
        if (e->forceMap != 0 && !e->SampleForceMap(p, step))
            return false;

        dt -= step;
    } while (dt > g_zero);
    return true;
}

// @ 0x00aaeb20
bool s00aae8c0b_ns::ParticleEffectB::StepParticle(Particle* p, float dt)
{
    Desc* d = desc;
    if (kUpdateFns[d->physicsType])
        return kUpdateFns[desc->physicsType](p, dt, d, this);
    if (d->drag * dt > 0.05f)
        return UpdatePhysicsTimeStep(p, dt, d, this);
    return StepParticleBallistic((BallisticParticle_s00aa83b0 *)p, dt, (char *)d, (char *)this);
}

// ---- slice s00aae8c0.cpp: InitParticle (0x00aaeb90, namespaced stand-ins) ----
namespace s00aae8c0a_ns {

struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
// A vector that is copied component by component.
struct cSpawnVector : Vec3 {
    cSpawnVector() {}
    cSpawnVector(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    cSpawnVector(const cSpawnVector& o) { x = o.x; y = o.y; z = o.z; }
    explicit cSpawnVector(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
typedef rw::math::fpu::Matrix33Template<float, 0> tMatrix33;
struct Range { float lo, hi; };
struct Bits {
    uint32_t w;
    bool Any() const { return w != 0; }
};
static __forceinline Bits operator&(const Bits& a, const Bits& b)
{
    Bits r = a;
    r.w &= b.w;
    return r;
}
static __forceinline bool TestFlag(const uint32_t* flags, int n) { return (flags[n >> 5] >> (n & 31)) & 1; }
static __forceinline bool HasCommonFlag(const uint32_t* a, const uint32_t* b)
{
    uint32_t common[2];
    common[0] = a[0] & b[0];
    common[1] = a[1] & b[1];
    return (common[0] | common[1]) != 0;
}

static __forceinline float LengthSquared(const Vec3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline cSpawnVector Difference(const Vec3& a, const Vec3& b) { return cSpawnVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSpawnVector Times(const Vec3& v, float s)
{
    cSpawnVector r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline cSpawnVector Scaled(const Vec3& v, const float& s)
{
    cSpawnVector r;
    r.x = s * v.x;
    r.y = s * v.y;
    r.z = s * v.z;
    return r;
}
static __forceinline void AddTo(Vec3& v, const Vec3& o)
{
    const float x = v.x + o.x, y = v.y + o.y, z = v.z + o.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
static __forceinline void MoveBy(Vec3& v, const Vec3& offset)
{
    v.x = offset.x + v.x;
    v.y = offset.y + v.y;
    v.z = offset.z + v.z;
}
static __forceinline cSpawnVector Rotate(const Vec3& v, const tMatrix33& m)
{
    cSpawnVector r;
    r.x = m.yAxis.x * v.y + m.zAxis.x * v.z + m.xAxis.x * v.x;
    r.y = m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z;
    r.z = m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z;
    return r;
}

static __forceinline double RandRange(double lo, double hi)
{
    double value = sRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (value >= hi) return hi;
    if (value < lo) return lo;
    return value;
}

static __forceinline double RandRange(const Range& r) { return RandRange(r.lo, r.hi); }

struct Xform {
    uint32_t flags;      // +0x00
    Vec3 t;              // +0x04
    float scale;         // +0x10
    tMatrix33 m;         // +0x14
    __forceinline void Transform(Vec3* v)   // 0x007cdee0
    { reinterpret_cast<::GroundCoverTransform*>(this)->TransformVectorByMatrix(&v->x); }
};

static __forceinline void MoveByTransform(const Xform& xf, Vec3& v)
{
    if (xf.flags & 2)
        v = Rotate(v, xf.m);
    {
        const float x = v.x * xf.scale;
        const float y = v.y * xf.scale;
        const float z = v.z * xf.scale;
        v.x = x;
        v.y = y;
        v.z = z;
    }
    {
        const float x = xf.t.x + v.x;
        const float y = xf.t.y + v.y;
        const float z = xf.t.z + v.z;
        v.x = x;
        v.y = y;
        v.z = z;
    }
}

struct Sampler {             // colour/alpha sampler at this+0x1b8
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual bool Contains(Vec3* p);                 // +0x18
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual Vec4* Sample(Vec4* out, Vec3* p);       // +0x2c
};

struct HitObj {              // SpawnRec::a
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
    virtual bool Collide(Vec3* a, Vec3* b, Vec3* out, float* quat, int pa, int pb);   // +0x10
};

struct Surface {
    Bits flags;              // +0x00
    uint32_t pad4[7];
    float push;              // +0x20: how far a particle is moved along the hit normal
};

struct SpawnRec {            // 0x18 bytes
    HitObj* a;               // +0x00
    Surface* b;              // +0x04
    int has8;                // +0x08
    int c;                   // +0x0c
    int has10;               // +0x10
    int c14;                 // +0x14
};

struct PathPoints {
    uint32_t begin, end;
    bool empty() const { return begin == end; }
};

struct Desc {
    uint32_t pad0[2];
    uint32_t flags[2];       // +0x08 (64-bit bitset: low word, high word)
    Range life;              // +0x10
    uint32_t pad18[5];
    uint32_t emitDir[6];     // +0x2c
    float emitSpeed[8];      // +0x44
    float f64;               // +0x64
    uint32_t pad68[8];
    float* p88;              // +0x88
    uint32_t pad8c[4];
    float vary9c;            // +0x9c
    uint32_t pada0[5];
    float varyb4;            // +0xb4
    uint32_t padb8[5];
    float fcc;               // +0xcc
    uint32_t padd0[6];
    Vec3 varyColor;          // +0xe8
    uint32_t padf4[5];
    float vary108;           // +0x108
    uint32_t pad10c[10];
    uint8_t pad134[2];
    uint8_t countMul;        // +0x136
    uint8_t countRand;       // +0x137
    uint32_t pad138[6];
    float attract;           // +0x150
    Vec3 attractPos;         // +0x154
    float f160;              // +0x160
    float f164;              // +0x164
    uint32_t pad168[61];
    PathPoints path;         // +0x25c
};

struct Particle {
    uint32_t node[2];
    float age;               // +0x08
    float life;              // +0x0c
    Vec3 pos;                // +0x10
    Vec3 vel;                // +0x1c
    float size;              // +0x28
    float aspect;            // +0x2c
    float f30;               // +0x30
    float alpha;             // +0x34
    Vec3 color;              // +0x38
    uint8_t b44;             // +0x44
};

struct Camera_s00aae8c0a {
    uint32_t pad0[23];
    Vec3 right;              // +0x5c
    uint32_t pad68[3];
    Vec3 up;                 // +0x74
};

extern "C" Vec3* FUN_00a817c0(Vec3* out, Vec3* in, float f);   // 0x00a817c0
extern "C" Vec3* FUN_00a816d0(Vec3* out, Vec3* in);            // 0x00a816d0
extern uint32_t g_SpawnMask[2];   // 0x0167946c (bitset mask)
extern uint32_t g_SurfaceMask;    // 0x01565630

struct ParticleEffectB {
    uint32_t pad0[9];
    Desc* desc;                  // +0x24
    uint32_t pad28[2];
    Camera_s00aae8c0a* camera;   // +0x30
    uint32_t pad34[(0xc8 - 0x34) / 4];
    Xform xfC8;                  // +0xc8
    Xform xf100;                 // +0x100
    uint32_t pad138[(0x160 - 0x138) / 4];
    float speedScale;            // +0x160
    uint32_t pad164;
    float lifeScale;             // +0x168
    uint32_t pad16c[(0x184 - 0x16c) / 4];
    uint8_t b184;                // +0x184
    uint8_t pad185[3];
    uint32_t pad188[3];
    float sizeScale;             // +0x194
    uint32_t pad198[(0x1b8 - 0x198) / 4];
    Sampler* sampler;            // +0x1b8
    uint8_t pad1bc[2];
    uint8_t b1be;                // +0x1be
    uint8_t pad1bf;
    Vec3 v1c0;                   // +0x1c0
    uint32_t pad1cc[(0x1e4 - 0x1cc) / 4];
    SpawnRec* recBegin;          // +0x1e4
    SpawnRec* recEnd;            // +0x1e8
    uint32_t pad1ec[4];
    int i1fc;                    // +0x1fc
    uint32_t pad200[4];
    uint8_t b210;                // +0x210
    uint8_t pad211[3];
    PathPoints path;             // +0x214: used instead of the description's when not empty

    __forceinline bool InitFromPath(Particle* p)
    {
        if (TestFlag(desc->flags, 31)) {
            const PathPoints& points = path.empty() ? desc->path : path;
            if (EA::Swarm::InitFromPath(reinterpret_cast<EA::Swarm::cParticleBase*>(&p->age),
                    reinterpret_cast<const eastl::vector<EA::Swarm::cPathPoint, eastl::sp_vector_allocator>&>(points)))
                return true;
        }
        return false;
    }

    bool CheckSpawn(Particle* p);          // FUN_00aa97f0
    bool InitParticle(Particle* p);        // @ 0x00aaeb90
};

} // namespace s00aae8c0a_ns

// @ 0x00aaeb90
bool s00aae8c0a_ns::ParticleEffectB::InitParticle(Particle* p)
{
    float speed;
    p->age = 0.0f;
    p->life = (float)(RandRange(desc->life) * lifeScale);

    p->b44 = b184;
    uint8_t n = desc->countRand;
    if (n > 0) {
        if (desc->countMul > 0)
            p->b44 += (uint8_t)(sRandom.RandomUint32Uniform(n) * desc->countMul);
        else
            p->b44 += (uint8_t)sRandom.RandomUint32Uniform(n);
    }

    bool fromPath;
    if (InitFromPath(p)) {
        fromPath = true;
    } else {
        fromPath = false;
        if (desc->f64 >= g_zero) {
            Vec3 value;
            p->pos = *FUN_00a817c0(&value, &v1c0, desc->f64);
        } else if (TestFlag(desc->flags, 4)) {
            Vec3 value;
            p->pos = *FUN_00a816d0(&value, &v1c0);
        } else {
            Vec3 value;
            p->pos = *reinterpret_cast<Vec3*>(::cConfigManagerUnnamedBE0(&value.x, &v1c0));
        }

        if (HasCommonFlag(desc->flags, g_SpawnMask)) {
            if (!CheckSpawn(p))
                return false;
        }

        {
            Vec3 value;
            p->vel = *reinterpret_cast<Vec3*>(::cConfigManagerUnnamedBE0(&value.x, desc->emitDir));
        }
        const float initial = ::cConfigManagerUnnamedB90(desc->emitSpeed) * speedScale;
        speed = initial;
        const float lengthSquared = LengthSquared(p->vel);
        if (lengthSquared > 0.0f) {
            const float length = sqrtf(lengthSquared);
            const float scale = speed / length;
            p->vel.x *= scale;
            p->vel.y *= scale;
            p->vel.z *= scale;
        }
        const float attract = desc->attract;
        if (attract != 0.0f) {
            const cSpawnVector delta = Difference(p->pos, desc->attractPos);
            const float distanceSquared = Dot(delta, delta);
            if (distanceSquared > 0.0f) {
                const float pull = attract / sqrtf(distanceSquared);
                AddTo(p->vel, Times(delta, pull));
            }
        }
    }

    {
        const float vary = desc->vary9c;
        p->size = (float)(RandRange(1.0 - vary, vary + 1.0) * sizeScale);
    }
    {
        const float vary = desc->varyb4;
        p->aspect = (float)RandRange(1.0 - vary, vary + 1.0);
    }
    {
        const float vary = desc->vary108;
        p->alpha = (float)RandRange(1.0 - vary, vary + 1.0);
    }
    {
        const float vary = desc->varyColor.x;
        p->color.x = (float)RandRange(1.0 - vary, vary + 1.0);
    }
    {
        const float vary = desc->varyColor.y;
        p->color.y = (float)RandRange(1.0 - vary, vary + 1.0);
    }
    {
        const float vary = desc->varyColor.z;
        p->color.z = (float)RandRange(1.0 - vary, vary + 1.0);
    }

    if (sampler) {
        cSpawnVector point(p->pos);
        if (b1be) {
            xfC8.Transform(&point);
            xf100.Transform(&point);
        }
        if (sampler->Contains(&point)) {
            Vec4 sample;
            sampler->Sample(&sample, &point);
            float& alpha = p->alpha; alpha *= sample.w;
            Vec3& color = p->color;
            color = cSpawnVector(color.x * sample.x, color.y * sample.y, color.z * sample.z);
        }
    }

    const float one = 1.0f;
    {
        const float vary = desc->fcc;
        if (vary > g_zero)
            p->f30 = (float)::EA::Swarm::RandomRangeAboutZero(vary);
        else
            p->f30 = one;
    }

    MoveByTransform(xfC8, p->pos);
    if (xfC8.flags & 2)
        p->vel = Rotate(p->vel, xfC8.m);

    if (!fromPath && TestFlag(desc->flags, 3)) {
        const cSpawnVector right(camera->right);
        const cSpawnVector up(camera->up);
        const float a = Dot(up, p->vel);
        const float b = Dot(right, p->vel);
        const float r = sqrtf(b * b + a * a) / desc->f164;
        AddTo(p->pos, Times(Scaled(Scaled(Times(p->vel, 0.5f), r), *desc->p88), one / speed));
    }

    if (b210) {
        int base = i1fc;
        for (SpawnRec* r = recBegin; r != recEnd; r++) {
            if (!(r->b->flags & *(const Bits*)&g_SurfaceMask).Any())
                continue;
            int pa = r->has8 ? r->c + base : 0;
            cSpawnVector hit;
            if (r->a->Collide(&p->pos, &p->pos, &hit, 0, pa, 0)) {
                if (r->b->push != 0.0f)
                    MoveBy(p->pos, Scaled(hit, r->b->push));
                return true;
            }
        }
    }
    return true;
}

__forceinline bool s00aae8c0b_ns::ParticleEffectB::InitParticle(Particle* p)     // 0x00aaeb90
{
    return reinterpret_cast<s00aae8c0a_ns::ParticleEffectB*>(this)->InitParticle(reinterpret_cast<s00aae8c0a_ns::Particle*>(p));
}

// @ 0x00aaf560
void s00aae8c0b_ns::ParticleEffectB::SpawnChainParticle(Particle* p)
{
    Desc* d = mChainSystem->desc;
    p->age = 0.0f;
    p->life = (float)(RandRange(d->lifeMin, d->lifeMax) * lifeScale);
    if (!mChainSystem->IsActive())
        mChainSystem->Start(0);
    if (static_cast<unsigned short>(d->flags.lo >> 26) & 1) {
        if ((int)this & 0x1000)
            mChainSystem->InitParticle(p);
        else
            mChainSystem->InitParticle(p);
    }
    ParticleEffectB* chain = mChainSystem;
    p->prev = chain->mParticlesPrev;
    p->next = (Particle*)&chain->mParticlesNext;
    p->next->prev = p;
    p->prev->next = p;
    chain->mParticleCount++;
}

// @ 0x00aaf630
s00aae8c0b_ns::Particle* s00aae8c0b_ns::AllocateParticle()
{
    Particle* p;
    do {
        p = sFreeParticles;
        if (p) {
            sFreeParticles = p->next;
            p->prev = 0;
            p->next = 0;
            return p;
        }
    } while (sParticlePool.AddCore(0, 0));
    return 0;
}

// @ 0x00aaf670
void s00aae8c0b_ns::ParticleEffectB::KillParticle(Particle* p)
{
    if (mChainSystem && mChainSystem->desc) {
        uint32_t f = desc->flags.hi;
        if ((f & 1) || (((f >> 1) & 1) ^ (p->age >= p->life))) {
            SpawnChainParticle(p);
            ParticleEffectB* chain = mChainSystem;
            if (chain && mParticleCount == 0 && mDelayedStopActive)
                chain->Stop(0);
            return;
        }
    }
    p->next = sFreeParticles;
    sFreeParticles = p;
}

// ---- slice s00aa9050: beam/attachment point update and particle collider ----
namespace s00aa9050_ns {

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3& other) { x = other.x; y = other.y; z = other.z; }
};

struct Xform {                                       // 0x38-byte transform
    unsigned mFlags;                                 // +0x00
    Vec3     mPosition;                              // +0x04
    float    mScale;                                 // +0x10
    float    mMatrix[9];                             // +0x14
    __forceinline void Transform(Vec3* point)        // 0x007cdee0
    { reinterpret_cast<::GroundCoverTransform*>(this)->TransformVectorByMatrix(&point->x); }
    __forceinline void InverseTransformPoint(Vec3* point)   // 0x007cda70
    { reinterpret_cast<EA::Swarm::cTransform*>(this)->BackTransformPoint(*reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>*>(point)); }
    __forceinline void InverseTransformDir(Vec3* point)     // 0x00a78e90
    { reinterpret_cast<EA::Swarm::cTransform*>(this)->BackTransformDirection(*reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>*>(point)); }
    void InverseRotate(Vec3* point);                 // 0x00a7ca50
    Vec3 RotateVector(const Vec3& v) const
    {
        float x = mMatrix[3] * v.y;
        x += mMatrix[6] * v.z;
        x += mMatrix[0] * v.x;
        float y = mMatrix[4] * v.y;
        y += mMatrix[7] * v.z;
        y += mMatrix[1] * v.x;
        float z = mMatrix[5] * v.y;
        z += mMatrix[8] * v.z;
        z += mMatrix[2] * v.x;
        return Vec3(x, y, z);
    }
    __forceinline void TransformPoint(Vec3& v) const
    {
        if (mFlags & 2)
            v = RotateVector(v);
        const Vec3 scaled(v.x * mScale, v.y * mScale, v.z * mScale);
        v.x = mPosition.x + scaled.x;
        v.y = mPosition.y + scaled.y;
        v.z = mPosition.z + scaled.z;
    }
    // same rotation as RotateVector, summed in one expression
    Vec3 RotatedByValue(Vec3 v) const
    {
        Vec3 r;
        r.x = mMatrix[0] * v.x + mMatrix[3] * v.y + mMatrix[6] * v.z;
        r.y = mMatrix[1] * v.x + mMatrix[4] * v.y + mMatrix[7] * v.z;
        r.z = mMatrix[2] * v.x + mMatrix[5] * v.y + mMatrix[8] * v.z;
        return r;
    }
    __forceinline void TransformCopy(Vec3& v) const
    {
        if (mFlags & 2)
            v = RotatedByValue(v);
        const Vec3 scaled(v.x * mScale, v.y * mScale, v.z * mScale);
        v.x = mPosition.x + scaled.x;
        v.y = mPosition.y + scaled.y;
        v.z = mPosition.z + scaled.z;
    }
};

struct AttachConfig {                                // pointed to by owner+0x24
    char     pad00[8];
    unsigned mFlags;                                 // +0x08

    bool TestFlag(unsigned bit) const { return ((mFlags >> bit) & 1) != 0; }
};
struct AttachTarget {                                // pointed to by owner+0x1b4
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c();
    virtual void t10(); virtual void t14();
    virtual bool  Accept(Vec3* point);               // +0x18
    virtual void  t1cdummy();
    virtual float GetRange(Vec3* point);             // +0x20
};
struct AttachPoint { char pad00[0x10]; Vec3 mPosition; };
struct BeamAttachUpdater {
    char          pad00[0x24];
    AttachConfig* mpConfig;                          // +0x24
    char          pad28[0xc8 - 0x28];
    Xform         mWorldXform;                       // +0xc8
    Xform         mLocalXform;                       // +0x100
    char          pad138[0x188 - 0x138];
    float         mMinRange;                         // +0x188
    float         mMaxRange;                         // +0x18c
    char          pad190[0x1b4 - 0x190];
    AttachTarget* mpTarget;                          // +0x1b4
    char          pad1b8[0x1bd - 0x1b8];
    bool          mEnabled;                          // +0x1bd
    char          pad1be[0x1c8 - 0x1be];
    float         mField1c8;                         // +0x1c8
    char          pad1cc[0x1d4 - 0x1cc];
    float         mField1d4;                         // +0x1d4
    bool UpdateAttachPoint(AttachPoint* io);         // 0x00aa97f0

    // name guessed: flag 6 limits the range, flag 7 makes it a chance
    __forceinline bool IsRangeAccepted(float range) const
    {
        if (mpConfig->TestFlag(6)) {
            if (range < mMinRange || range > mMaxRange)
                return false;
        } else if (mpConfig->TestFlag(7)) {
            if (!(sRandom.RandomDoubleUniform() < range))
                return false;
        }
        return true;
    }
};

static __forceinline Vec3 operator*(const Vec3& a, const float& s) { return Vec3(a.x * s, a.y * s, a.z * s); }
static __forceinline Vec3& operator*=(Vec3& a, const float& s)
{
    const float scale = s;
    a.x *= scale;
    a.y *= scale;
    a.z *= scale;
    return a;
}
static __forceinline Vec3& operator+=(Vec3& a, Vec3 b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
static __forceinline Vec3& operator-=(Vec3& a, Vec3 b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
static __forceinline float Length(const Vec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float Square(float value) { return value * value; }
static __forceinline float Dot(const Vec3& a, const Vec3& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}

struct Surface {
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c();
    virtual void t10(); virtual void t14();
    virtual bool  Contains(const Vec3& point);       // +0x18
    virtual void  t1cdummy();
    virtual float HeightAt(const Vec3& point);       // +0x20
    virtual Vec3  NormalAt(const Vec3& point);       // +0x24
    virtual Vec3  DirectionAt(const Vec3& point);    // +0x28
};
struct ParticleDesc {
    char     pad00[8];
    unsigned mFlags;                                 // +0x08
    char     pad0c[0x1c0 - 0x0c];
    float    mBounce;                                // +0x1c0
    float    mFloorMin;                              // +0x1c4
    float    mStrength;                              // +0x1c8
    float    mLookAhead;                             // +0x1cc
    float    mScaleZ;                                // +0x1d0
    float    mKillBelow;                             // +0x1d4
    float    mKillChance;                            // +0x1d8
};
struct ColliderParticle { char pad00[0x10]; Vec3 mPos; Vec3 mVel; };
struct ColliderBase {                                // state shared with the other particle effects; name guessed
    char           pad00[0x24];
    ParticleDesc*  mpDesc;                           // +0x24
    char           pad28[0x100 - 0x28];
    Xform          mXform;                           // +0x100
};
struct Collider : ColliderBase {
    char           pad138[0x180 - 0x138];
    float          mDamping;                         // +0x180
    char           pad184[0x1b0 - 0x184];
    Surface*       mpSurface;                        // +0x1b0
    char           pad1b4[0x1bc - 0x1b4];
    bool           mbLocal;                         // +0x1bc
    bool Collide(ColliderParticle* p, float dt);     // 0x00aa9050
    __forceinline bool TestFlag(int bit) const { return (mpDesc->mFlags >> bit) & 1; }
};

} // namespace s00aa9050_ns
__forceinline bool s00aae8c0b_ns::ParticleEffectB::SampleForceMap(Particle* p, float dt)   // 0x00aa9050
{
    return reinterpret_cast<s00aa9050_ns::Collider*>(this)->Collide(reinterpret_cast<s00aa9050_ns::ColliderParticle*>(p), dt);
}
namespace s00aa9050_ns {

// @ 0x00aa9050
bool Collider::Collide(ColliderParticle* p, float dt)
{
    Vec3& position = p->mPos;
    Vec3& velocity = p->mVel;
    Vec3 point(position.x, position.y, position.z);
    if (mbLocal)
        mXform.TransformCopy(point);
    if (!mpSurface->Contains(point))
        return TestFlag(17) ? false : true;

    if (TestFlag(15)) {
        // the surface sets the velocity
        Vec3 direction = mpSurface->DirectionAt(point);
        if (mbLocal)
            mXform.InverseTransformDir(&direction);
        p->mVel = direction * mpDesc->mStrength * mDamping;
        return true;
    }
    if (TestFlag(16)) {
        // the surface accelerates the particle
        Vec3 direction = mpSurface->DirectionAt(point);
        if (mbLocal)
            mXform.InverseTransformDir(&direction);
        velocity += direction * mpDesc->mStrength * dt * mDamping;
        return true;
    }
    if (TestFlag(14)) {
        // look ahead and push the particle away before it reaches the surface
        const float speed = Length(p->mVel);
        Vec3 ahead = p->mVel * mpDesc->mLookAhead;
        if (speed > 10.0f)
            ahead *= 1.0f / speed;
        else
            ahead *= 0.1f;
        if (mbLocal)
            mXform.Transform(&ahead);
        ahead.x += point.x;
        ahead.y += point.y;
        ahead.z += point.z;
        if (mpSurface->Contains(ahead)) {
            float depth = mpSurface->HeightAt(ahead);
            depth = ahead.z - depth;
            if (depth < mpDesc->mKillBelow)
                return false;
            if (depth < mpDesc->mFloorMin) {
                Vec3 normal = mpSurface->NormalAt(ahead);
                if (mbLocal)
                    mXform.InverseRotate(&normal);
                const float weight = Square(mpDesc->mFloorMin - depth);
                const Vec3 push = normal * weight;
                velocity += Vec3(push.x, push.y, mpDesc->mScaleZ * push.z) * (mpDesc->mStrength * mDamping * dt);
            }
        }
        return true;
    }

    if (mpDesc->mBounce == 0.0f) {
        // slide along the surface
        const float height = mpSurface->HeightAt(point);
        if (TestFlag(18) || height > point.z) {
            position = point;
            position.z = height;
            Vec3 normal = mpSurface->NormalAt(point);
            if (mbLocal) {
                reinterpret_cast<EA::Swarm::cTransform&>(mXform).BackTransformPoint(
                    reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>&>(position));
                mXform.InverseRotate(&normal);
            }
            const float speed = -Dot(p->mVel, normal);
            if (speed > 0.0f)
                velocity += normal * speed;
        }
    } else {
        const float height = mpSurface->HeightAt(point);
        if (height > point.z) {
            if (mpDesc->mKillChance != 0.0f &&
                (mpDesc->mKillChance == 1.0f || sRandom.RandomDoubleUniform() <= mpDesc->mKillChance))
                return false;
            position = point;
            position.z = height;
            Vec3 normal = mpSurface->NormalAt(point);
            if (mbLocal) {
                reinterpret_cast<EA::Swarm::cTransform&>(mXform).BackTransformPoint(
                    reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>&>(position));
                mXform.InverseRotate(&normal);
            }
            const float speed = Dot(p->mVel, normal) * (mpDesc->mBounce + 1.0f);
            const Vec3 change = normal * speed;
            velocity -= change;
        }
    }
    return true;
}

// @ 0x00aa97f0
bool BeamAttachUpdater::UpdateAttachPoint(AttachPoint* io)
{
    Vec3 pos;
    pos.x = io->mPosition.x;
    pos.y = io->mPosition.y;
    pos.z = io->mPosition.z;
    if (mEnabled) {
        mWorldXform.TransformPoint(pos);
        mLocalXform.TransformPoint(pos);
    }

    AttachTarget* target = mpTarget;
    if (!target)
        return false;
    if (!target->Accept(&pos))
        return false;

    const float range = mpTarget->GetRange(&pos);
    if (!IsRangeAccepted(range))
        return false;

    if (mpConfig->TestFlag(5)) {
        pos.z = range;
        float offset[2];
        offset[0] = mField1c8;
        offset[1] = mField1d4;
        pos.z += cConfigManagerUnnamedB90(offset);
    }

    if (mEnabled) {
        mLocalXform.InverseTransformPoint(&pos);
        mWorldXform.InverseTransformPoint(&pos);
    }
    io->mPosition = pos;
    return true;
}

} // namespace s00aa9050_ns

// ---- slice s00aa9b70: per-mode basis-colour / normal builder ----
namespace s00aa9b70_ns {

struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) { x = o.x; y = o.y; z = o.z; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct VecXform { unsigned char data[0x38]; void Apply(float* v); };  // 0xa7d6b0
struct BasisData {
    unsigned char pad00[0x5c];
    V3 defaultBasis;                                       // +0x5c
    V3 caseBasis;                                          // +0x68
    V3 defaultNormal;                                      // +0x74
    unsigned char pad80[0x74];
    V3 caseNormal;                                         // +0xf4
};
struct EffectParams {
    unsigned char pad00[0x2c];
    V3 vecA;                                               // +0x2c
    V3 vecB;                                               // +0x38
    unsigned char pad44[0xee];
    unsigned char countX, countY, mode;                    // +0x132
    unsigned char pad135[0x4b];
    unsigned char colorA, colorB, colorC, colorD;          // +0x180
};
struct BasisSource {
    unsigned char pad00[0x30];
    BasisData* data;                                       // +0x30
    unsigned char pad34[0x94];
    VecXform transform0;                                   // +0xc8
    VecXform transform1;                                   // +0x100
};
extern V3 kUp;
V3 DAT_016794a0[2];
struct EffectOutput {
    V3 basis;                           // +0x00
    V3 normal;                          // +0x0c
    float color0, color1, color2, color3; // +0x18
    bool modeFlags;                     // +0x28
    unsigned char pad29[3];
    float invCountX, invCountY;         // +0x2c
    int countX, countY, levels;         // +0x34
};
static __forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline V3 operator*(const V3& v, float s) { return V3(v.x * s, v.y * s, v.z * s); }
static __forceinline V3 operator/(V3 v, float s)
{
    const float inv = 1.0f / s;
    return V3(v.x * inv, v.y * inv, v.z * inv);
}
static __forceinline V3 Cross(const V3& a, const V3& b)
{
    V3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
// The same product with the first vector taken by value and built from its components.
static __forceinline V3 CrossValue(V3 a, const V3& b)
{
    const float x = a.y * b.z - a.z * b.y;
    const float y = a.z * b.x - a.x * b.z;
    const float z = a.x * b.y - a.y * b.x;
    return V3(x, y, z);
}
static __forceinline float Length(const V3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline void Normalize(V3& v)
{
    const float inv = 1.0f / (Length(v) + 0.1f);
    for (int i = 0; i < 3; ++i)
        v[i] = inv * v[i];
}
static __forceinline void StoreVector(V3* __restrict to, V3 from) { *to = from; }
// The direction across the averaged vector, moved into place for mode 1.
static __forceinline V3 SideOf(BasisSource* source, EffectParams* params)
{
    V3 v = (params->vecB + params->vecA) * 0.5f;
    if (params->mode == 1) {
        source->transform0.Apply(&v.x);
        source->transform1.Apply(&v.x);
    }
    return Cross(v, kUp);
}

// @ 0x00aa9b70
void StreamerSetup(BasisSource* source, EffectParams* params, EffectOutput* out)
{
    switch (params->mode) {
    case 1:
    case 5: {
        V3 side;
        side = SideOf(source, params);
        const float len = Length(side);
        if (len > 0.0001f) {
            StoreVector(&out->basis, side / len);
            const V3 normal = CrossValue(kUp, out->basis);
            V3* __restrict outNormal = &out->normal;
            *outNormal = normal;
        } else {
            out->basis = DAT_016794a0[0];
            out->normal = DAT_016794a0[1];
        }
        if (params->mode == 5) {
            source->transform0.Apply(&out->basis.x);
            source->transform0.Apply(&out->normal.x);
            source->transform1.Apply(&out->basis.x);
            source->transform1.Apply(&out->normal.x);
        }
        break;
    }
    case 6:
        out->normal = kUp;
        source->transform0.Apply(&out->normal.x);
        source->transform1.Apply(&out->normal.x);
        out->basis = source->data->caseBasis;
        out->basis = Cross(out->basis, out->normal);
        Normalize(out->basis);
        break;
    case 7:
        out->normal = source->data->caseNormal;
        out->basis = source->data->caseBasis;
        out->basis = Cross(out->basis, out->normal);
        Normalize(out->basis);
        break;
    default:
        out->basis = source->data->defaultBasis;
        out->normal = source->data->defaultNormal;
        break;
    }

    if (params->colorA | params->colorC) {
        out->color0 = (float)params->colorB * 0.003921569f;
        out->color1 = (float)params->colorA * 0.0627451f;
        out->color2 = (float)params->colorD * 0.003921569f;
        out->color3 = (float)params->colorC * 0.0627451f;
    }
    out->modeFlags = params->countX > 1 || params->countY > 1;
    out->invCountX = 1.0f / (float)params->countX;
    out->invCountY = 1.0f / (float)params->countY;
    out->countX = params->countX - 1;
    out->countY = params->countY - 1;
    out->levels = 0;
    for (int n = params->countX; n > 1; ++out->levels)
        n >>= 1;
}
} // namespace s00aa9b70_ns

// ---- slice s00aabc20: EA::Swarm particle quad streamers (namespaced stand-ins) ----
namespace s00aabc20_ns {

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

struct Vector3_s00aabc20 { float x, y, z; };
struct Matrix33_s00aabc20 { float m[3][3]; };
struct Matrix44_s00aabc20 { float m[4][4]; };

template <typename T>
struct SPVector_s00aabc20 {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    u32 mAllocator[2];
    int  size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};

struct cWiggle_s00aabc20 {
    float   mTimeRate;
    Vector3_s00aabc20 mRateDir;
    Vector3_s00aabc20 mWiggleDir;
};

struct cParticle_s00aabc20 {
    cParticle_s00aabc20* mpNext;
    cParticle_s00aabc20* mpPrev;
    float      mAge;
    float      mLife;
    Vector3_s00aabc20    mPosition;
    Vector3_s00aabc20    mVelocity;
    float      mOverallSize;
    float      mOverallAspect;
    float      mOverallRotation;
    float      mOverallAlpha;
    Vector3_s00aabc20    mOverallColor;
    u8         mFrame;
    u8         mUnused[3];
};

struct cTransform_s00aabc20 {
    u16      mFlags;
    u16      mModificationCount;
    Vector3_s00aabc20  mTranslation;
    float    mScale;
    Matrix33_s00aabc20 mRotation;
};

struct cBoundingBox_s00aabc20 {
    Vector3_s00aabc20 mMin;
    Vector3_s00aabc20 mMax;
};

struct cParticlesDescription_s00aabc20 {
    void*                 vftable;
    u32                   pad004;
    u32                   mFlags;
    u32                   pad00c[(0x7c - 0x0c) / 4];
    float                 mRateCurveTime;
    u32                   pad080[2];
    SPVector_s00aabc20<float>       mSizeCurve;
    float                 mSizeVary;
    SPVector_s00aabc20<float>       mAspectCurve;
    float                 mAspectVary;
    SPVector_s00aabc20<float>       mRotationCurve;
    float                 mRotationVary;
    float                 mRotationOffset;
    SPVector_s00aabc20<Vector3_s00aabc20> mColorCurve;
    Vector3_s00aabc20     mColorVary;
    SPVector_s00aabc20<float>       mAlphaCurve;
    u32                   pad108[(0x134 - 0x108) / 4];
    u8                    mAlignMode;
    u8                    mFrameStart;
    u8                    mFrameCount;
    u8                    mFrameRandom;
    float                 mFrameSpeed;
    u32                   pad13c[(0x164 - 0x13c) / 4];
    float                 mVelocityStretch;
    float                 mScrewRate;
    SPVector_s00aabc20<cWiggle_s00aabc20> mWiggles;
    u8                    mScreenBloomAlphaRate;
    u8                    mScreenBloomAlphaBase;
    u8                    mScreenBloomSizeRate;
    u8                    mScreenBloomSizeBase;
    SPVector_s00aabc20<Vector3_s00aabc20> mLoopBoxColorCurve;
    SPVector_s00aabc20<float>       mLoopBoxAlphaCurve;
    enum { kFlagScrewCylindrical = 29, kFlagLoopBox = 30 };
    bool IsSet(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};

struct cITextureParticleRenderer_s00aabc20 {
    virtual int  GetBuffer(int count, u8** buffer, int* stride);
    virtual void GetVertexAndIndexBuffer();
    virtual void ReleaseAndDrawBuffer();
};

struct cParticlesEffect_s00aabc20 {
    u32                    pad000[0x18 / 4];
    cParticle_s00aabc20*             mParticlesFirst;
    cParticle_s00aabc20*             mParticlesLast;
    int                    mParticleCount;
    cParticlesDescription_s00aabc20* mDesc;
    int                    mCollectionIndex;
    void*                  mWorld;
    EA::Swarm::cGlobalParams*        mGlobalParams;
    u32                    pad034;
    double                 mOverallTime;
    u32                    pad040[(0xc8 - 0x40) / 4];
    cTransform_s00aabc20             mSourceTransform;
    cTransform_s00aabc20             mRigidTransform;
    u32                    pad138[(0x198 - 0x138) / 4];
    float                  mCurrentSizeScale;
    float                  mCurrentAlphaScale;
    float                  mCurrentMapForceScale;
    Vector3_s00aabc20                mCurrentColorScale;
    u32                    pad1b0[(0x1c0 - 0x1b0) / 4];
    cBoundingBox_s00aabc20           mEmissionVolume;
};

extern float gSinCosTable[32];            // 16 {sin, cos} pairs
extern float       gSinCosInvStep;
extern float       gSinCosStep;
extern float       gDegToRad;

void WigglePoint_s00aabc20(float time, const SPVector_s00aabc20<cWiggle_s00aabc20>& wiggles,
                           const Vector3_s00aabc20& origin, Vector3_s00aabc20& point);

struct StreamerInfo_s00aabc20 {
    Vector3_s00aabc20 mAxis0;
    Vector3_s00aabc20 mAxis1;
    float   mBloomAlphaBase;
    float   mBloomAlphaRate;
    float   mBloomSizeBase;
    float   mBloomSizeRate;
    u8      mField28;
    float   mField2c;
    float   mField30;
    u32     mField34;
    u32     mField38;
    u32     mField3c;
};

void StreamerSetup_s00aabc20(cParticlesEffect_s00aabc20* effect, cParticlesDescription_s00aabc20* desc,
                             StreamerInfo_s00aabc20* info);

static __forceinline float Min(float a, float b)
{ return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static __forceinline float Max(float a, float b)
{ return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static __forceinline float Clamp(float v, float lo, float hi)
{ return Min(Max(lo, v), hi); }
static __forceinline int FloatToInt(float v)
{ return _mm_cvt_ss2si(_mm_set_ss(v)); }
static __forceinline int FloorToInt(float v)
{ return SseFloorToInt(v); }
static __forceinline const float& MaxRef(const float& a, const float& b)
{ return (a < b) ? b : a; }
static __forceinline const float& MinRef(const float& a, const float& b)
{ return (b < a) ? b : a; }

static __forceinline void FastSinCos(float angle, float& s, float& c)
{
    float k = angle * gSinCosInvStep + 12582912.0f;
    u32 bits = *(u32*)&k;
    u32 idx = (bits & 0xf) * 2;
    float r = angle - (float)(int)(bits - 0x4b400000) * gSinCosStep;
    s = (gSinCosTable[idx + 1] - gSinCosTable[idx] * r * 0.5f) * r + gSinCosTable[idx];
    c = gSinCosTable[idx + 1] - (gSinCosTable[idx + 1] * r * 0.5f + gSinCosTable[idx]) * r;
}

static __forceinline float SampleCurve(const float* curve, unsigned int last, float t)
{
    if (last == 0) return curve[0];
    float f = (float)last * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f) return (curve[i + 1] - curve[i]) * frac + curve[i];
    return curve[i];
}

static __forceinline Vector3_s00aabc20 SampleCurve(const Vector3_s00aabc20* curve, unsigned int last, float t)
{
    Vector3_s00aabc20 v;
    if (last == 0) {
        v.x = curve[0].x;
        v.y = curve[0].y;
        v.z = curve[0].z;
    } else {
        float f = (float)last * t;
        int i = (int)f;
        float frac = f - (float)i;
        const Vector3_s00aabc20& a = curve[i];
        if (frac > 0.0f) {
            const Vector3_s00aabc20& b = curve[i + 1];
            v.x = a.x + (b.x - a.x) * frac;
            v.y = a.y + (b.y - a.y) * frac;
            v.z = a.z + (b.z - a.z) * frac;
        } else {
            v.x = a.x;
            v.y = a.y;
            v.z = a.z;
        }
    }
    return v;
}

static __forceinline Vector3_s00aabc20 Rotate(const Vector3_s00aabc20& v, const Matrix33_s00aabc20& m)
{
    Vector3_s00aabc20 r;
    r.x = m.m[2][0] * v.z + m.m[1][0] * v.y + m.m[0][0] * v.x;
    r.y = m.m[2][1] * v.z + m.m[1][1] * v.y + m.m[0][1] * v.x;
    r.z = m.m[2][2] * v.z + m.m[1][2] * v.y + m.m[0][2] * v.x;
    return r;
}

static __forceinline u8 ColorToByte(float v)
{ return SseSaturate255ToByte(v); }

static __forceinline Vector3_s00aabc20 operator*(const Vector3_s00aabc20& v, float s)
{ Vector3_s00aabc20 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline Vector3_s00aabc20 operator*(const Vector3_s00aabc20& a, const Vector3_s00aabc20& b)
{ Vector3_s00aabc20 r; r.x = a.x * b.x; r.y = a.y * b.y; r.z = a.z * b.z; return r; }
static __forceinline Vector3_s00aabc20 operator/(const Vector3_s00aabc20& a, const Vector3_s00aabc20& b)
{ Vector3_s00aabc20 r; r.x = a.x / b.x; r.y = a.y / b.y; r.z = a.z / b.z; return r; }
static __forceinline Vector3_s00aabc20 operator+(const Vector3_s00aabc20& a, const Vector3_s00aabc20& b)
{ Vector3_s00aabc20 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vector3_s00aabc20 operator-(const Vector3_s00aabc20& a, const Vector3_s00aabc20& b)
{ Vector3_s00aabc20 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }

struct Vec4_s00aabc20 { float x, y, z, w; };
static __forceinline Vec4_s00aabc20 Transform(const rw::math::fpu::Matrix44Template<float, 0>& m, const Vector3_s00aabc20& pos)
{
    Vec4_s00aabc20 r;
    r.x = m.zAxis.x * pos.z + m.yAxis.x * pos.y + m.xAxis.x * pos.x + m.wAxis.x;
    r.y = m.zAxis.y * pos.z + m.yAxis.y * pos.y + m.xAxis.y * pos.x + m.wAxis.y;
    r.w = m.zAxis.w * pos.z + m.yAxis.w * pos.y + m.xAxis.w * pos.x + m.wAxis.w;
    return r;
}

static __forceinline void ApplyLoopBox(cParticlesEffect_s00aabc20* effect, cParticlesDescription_s00aabc20* desc,
                                       Vector3_s00aabc20& pos, Vector3_s00aabc20& color, float& alpha)
{
    const Vector3_s00aabc20& origin = effect->mSourceTransform.mTranslation;
    const cBoundingBox_s00aabc20& box = effect->mEmissionVolume;
    const Vector3_s00aabc20 boxSize = box.mMax - box.mMin;
    const Vector3_s00aabc20 u = (pos - origin - box.mMin) / boxSize;
    Vector3_s00aabc20 frac;
    frac.x = u.x - (float)FloorToInt(u.x);
    frac.y = u.y - (float)FloorToInt(u.y);
    frac.z = u.z - (float)FloorToInt(u.z);
    const Matrix33_s00aabc20& rot = effect->mSourceTransform.mRotation;
    float t = rot.m[1][2] * (frac.z - 0.5f) + rot.m[1][1] * (frac.y - 0.5f)
            + rot.m[1][0] * (frac.x - 0.5f) + 0.5f;
    t = SseClamp01(t);
    if (!desc->mLoopBoxColorCurve.empty()) {
        Vector3_s00aabc20 c = SampleCurve(desc->mLoopBoxColorCurve.mpBegin,
                                          desc->mLoopBoxColorCurve.size() - 1, t);
        color = c * color;
    }
    if (!desc->mLoopBoxAlphaCurve.empty())
        alpha = SampleCurve(desc->mLoopBoxAlphaCurve.mpBegin,
                            desc->mLoopBoxAlphaCurve.size() - 1, t) * alpha;
    Vector3_s00aabc20 wrapped = boxSize * frac + box.mMin;
    wrapped.x += origin.x;
    wrapped.y += origin.y;
    wrapped.z += origin.z;
    pos = wrapped;
}

struct CurveLimits_s00aabc20 {
    unsigned int color;
    unsigned int alpha;
    unsigned int size;
    unsigned int aspect;
    unsigned int rotation;
};

struct QuadParticle_s00aabc20 {
    Vector3_s00aabc20 pos;
    float   t;
    Vector3_s00aabc20 axis;
    float   size;
    u32     color;
};

static __forceinline void ComputeQuadParticle(cParticlesEffect_s00aabc20* effect, cParticlesDescription_s00aabc20* desc,
                                              const StreamerInfo_s00aabc20& info, const CurveLimits_s00aabc20& lim,
                                              const cParticle_s00aabc20* particle, QuadParticle_s00aabc20& q)
{
    const float t = particle->mAge / particle->mLife;
    float aspect = SampleCurve(desc->mAspectCurve.mpBegin, lim.aspect, t);
    (void)aspect;
    float size = particle->mOverallSize * effect->mCurrentSizeScale
               * SampleCurve(desc->mSizeCurve.mpBegin, lim.size, t);
    float rotation = particle->mOverallRotation * SampleCurve(desc->mRotationCurve.mpBegin, lim.rotation, t)
                   + desc->mRotationOffset;
    Vector3_s00aabc20 c = SampleCurve(desc->mColorCurve.mpBegin, lim.color, t);
    Vector3_s00aabc20 color;
    color.x = effect->mCurrentColorScale.x * (c.x * particle->mOverallColor.x);
    color.y = effect->mCurrentColorScale.y * (particle->mOverallColor.y * c.y);
    color.z = effect->mCurrentColorScale.z * (particle->mOverallColor.z * c.z);
    float alpha = particle->mOverallAlpha * SampleCurve(desc->mAlphaCurve.mpBegin, lim.alpha, t)
                * effect->mCurrentAlphaScale;
    Vector3_s00aabc20 pos = particle->mPosition;
    const float screwRate = desc->mScrewRate;
    if (screwRate != 0.0f) {
        const Vector3_s00aabc20& origin = effect->mSourceTransform.mTranslation;
        float dx = pos.x - origin.x;
        float dy = pos.y - origin.y;
        float dz = pos.z - origin.z;
        float s, cs;
        if (desc->IsSet(cParticlesDescription_s00aabc20::kFlagScrewCylindrical)) {
            float angle = sqrtf(dx * dx + dy * dy) * screwRate;
            FastSinCos(angle, s, cs);
        } else {
            FastSinCos(screwRate * dz, s, cs);
        }
        pos.x = dx * cs - dy * s + origin.x;
        pos.y = dx * s + dy * cs + origin.y;
    }
    if (desc->mWiggles.mpBegin != desc->mWiggles.mpEnd)
        WigglePoint_s00aabc20((float)(desc->mRateCurveTime * effect->mOverallTime), desc->mWiggles,
                              effect->mSourceTransform.mTranslation, pos);
    if (desc->IsSet(cParticlesDescription_s00aabc20::kFlagLoopBox))
        ApplyLoopBox(effect, desc, pos, color, alpha);
    const cTransform_s00aabc20& rigid = effect->mRigidTransform;
    if (rigid.mFlags & 2)
        pos = Rotate(pos, rigid.mRotation);
    const float scale = rigid.mScale;
    pos.x = rigid.mTranslation.x + pos.x * scale;
    pos.y = rigid.mTranslation.y + pos.y * scale;
    pos.z = rigid.mTranslation.z + pos.z * scale;
    size = scale * size;
    if (desc->mScreenBloomAlphaRate || desc->mScreenBloomSizeRate) {
        const rw::math::fpu::Matrix44Template<float, 0>& m = effect->mGlobalParams->mProjectionMatrix;
        float sx = m.zAxis.x * pos.z + m.yAxis.x * pos.y + m.xAxis.x * pos.x + m.wAxis.x;
        float sy = m.zAxis.y * pos.z + m.yAxis.y * pos.y + m.xAxis.y * pos.x + m.wAxis.y;
        float sw = m.zAxis.w * pos.z + m.yAxis.w * pos.y + m.xAxis.w * pos.x + m.wAxis.w;
        float invW = 1.0f / sw;
        float ay = fabsf(invW * sy);
        float ax = fabsf(invW * sx);
        float d = 1.0f - MaxRef(ax, ay);
        float sizeFactor;
        if (d > 0.0f) {
            float one = 1.0f;
            float a = info.mBloomAlphaRate * d + info.mBloomAlphaBase;
            alpha = alpha * MinRef(a, one);
            float one2 = 1.0f;
            float b = info.mBloomSizeRate * d + info.mBloomSizeBase;
            sizeFactor = MinRef(b, one2);
        } else {
            alpha = info.mBloomAlphaBase * alpha;
            sizeFactor = info.mBloomSizeBase;
        }
        size = sizeFactor * size;
    }
    u8 r = ColorToByte(color.x);
    u8 g = ColorToByte(color.y);
    u8 b = ColorToByte(color.z);
    u8 a = ColorToByte(alpha);
    q.color = ((((u32)a << 8 | r) << 8 | g) << 8) | b;
    Vector3_s00aabc20 axis0 = info.mAxis0;
    Vector3_s00aabc20 axis1 = info.mAxis1;
    if (desc->mVelocityStretch != 0.0f) {
        Vector3_s00aabc20 vel = particle->mVelocity;
        if (rigid.mFlags & 2)
            vel = Rotate(vel, rigid.mRotation);
        float v1 = vel.x * info.mAxis1.x + vel.z * info.mAxis1.z + vel.y * info.mAxis1.y;
        float v0 = vel.x * info.mAxis0.x + vel.z * info.mAxis0.z + vel.y * info.mAxis0.y;
        float len = sqrtf(v0 * v0 + v1 * v1);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            float cs = inv * v0;
            float sn = inv * v1;
            axis1.x = info.mAxis1.x * sn + info.mAxis0.x * cs;
            axis1.y = info.mAxis1.y * sn + info.mAxis0.y * cs;
            axis1.z = info.mAxis1.z * sn + info.mAxis0.z * cs;
            axis0.x = info.mAxis0.x * sn - info.mAxis1.x * cs;
            axis0.y = info.mAxis0.y * sn - info.mAxis1.y * cs;
            axis0.z = info.mAxis0.z * sn - info.mAxis1.z * cs;
            if (len > desc->mVelocityStretch) {
                float stretch = len / desc->mVelocityStretch;
                axis1.x = axis1.x * stretch;
                axis1.y = stretch * axis1.y;
                axis1.z = stretch * axis1.z;
            }
        }
    }
    if (fabsf(rotation) > 1e-6f) {
        float s, cs;
        FastSinCos(gDegToRad * rotation, s, cs);
        axis1.x = axis1.x * cs - axis0.x * s;
        axis1.y = cs * axis1.y - s * axis0.y;
        axis1.z = cs * axis1.z - s * axis0.z;
    }
    q.pos = pos;
    q.t = t;
    q.axis = axis1;
    q.size = size;
}

static __forceinline void InitCurveLimits(const cParticlesDescription_s00aabc20* desc, CurveLimits_s00aabc20& lim)
{
    lim.color    = desc->mColorCurve.size() - 1;
    lim.alpha    = desc->mAlphaCurve.size() - 1;
    lim.aspect   = desc->mAspectCurve.size() - 1;
    lim.size     = desc->mSizeCurve.size() - 1;
    lim.rotation = desc->mRotationCurve.size() - 1;
}

struct V2F_s00aabc20 { float u, v; };

static __forceinline Vector3_s00aabc20 Cross(const Vector3_s00aabc20& a, const Vector3_s00aabc20& b)
{
    Vector3_s00aabc20 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}

static __forceinline Vector3_s00aabc20 Normalize(const Vector3_s00aabc20& v)
{
    const float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    Vector3_s00aabc20 r;
    r.x = v.x * inv;
    r.y = v.y * inv;
    r.z = v.z * inv;
    return r;
}

// @ 0x00aaa110
// cParticlesEffect's CPU-billboard streamer: V3F positions, C4B colour and T2F (flipbook) coordinates.
void Stream_Quad_V3F_C4B_T2F(cParticlesEffect_s00aabc20* effect, cITextureParticleRenderer_s00aabc20* renderer,
                             u8* offsets)
{
    cParticlesDescription_s00aabc20* desc = effect->mDesc;
    s00aa9b70_ns::EffectOutput info;
    s00aa9b70_ns::StreamerSetup(reinterpret_cast<s00aa9b70_ns::BasisSource*>(effect),
                                reinterpret_cast<s00aa9b70_ns::EffectParams*>(desc), &info);

    cParticle_s00aabc20* particle = effect->mParticlesFirst;
    CurveLimits_s00aabc20 lim;
    InitCurveLimits(desc, lim);
    const u32 positionOffset = offsets[0];
    const u32 colorOffset = offsets[1];
    const u32 texOffset = offsets[2];
    const bool alignToCamera = desc->mAlignMode == 8;

    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;

        if (count > 0) do {
            const float t = particle->mAge / particle->mLife;

            const float aspect = particle->mOverallAspect
                               * SampleCurve(desc->mAspectCurve.mpBegin, lim.aspect, t);
            float size = particle->mOverallSize * effect->mCurrentSizeScale
                       * SampleCurve(desc->mSizeCurve.mpBegin, lim.size, t);
            float rotation = particle->mOverallRotation * SampleCurve(desc->mRotationCurve.mpBegin, lim.rotation, t)
                           + desc->mRotationOffset;

            Vector3_s00aabc20 c = SampleCurve(desc->mColorCurve.mpBegin, lim.color, t);
            Vector3_s00aabc20 color = effect->mCurrentColorScale * (particle->mOverallColor * c);

            float alpha = particle->mOverallAlpha * SampleCurve(desc->mAlphaCurve.mpBegin, lim.alpha, t)
                        * effect->mCurrentAlphaScale;

            Vector3_s00aabc20 pos = particle->mPosition;

            // Screw: spin the particle about the effect's vertical axis.
            const float screwRate = desc->mScrewRate;
            if (screwRate != 0.0f) {
                const Vector3_s00aabc20& origin = effect->mSourceTransform.mTranslation;
                const Vector3_s00aabc20 rel = pos - origin;
                const float dx = rel.x, dy = rel.y, dz = rel.z;
                float s, cs;
                if (desc->IsSet(cParticlesDescription_s00aabc20::kFlagScrewCylindrical)) {
                    float angle = sqrtf(dx * dx + dy * dy) * screwRate;
                    FastSinCos(angle, s, cs);
                } else {
                    FastSinCos(screwRate * dz, s, cs);
                }
                pos.x = dx * cs - dy * s + origin.x;
                pos.y = dx * s + dy * cs + origin.y;
            }

            if (desc->mWiggles.mpBegin != desc->mWiggles.mpEnd)
                FUN_00a9aff0((float)(desc->mRateCurveTime * effect->mOverallTime),
                             reinterpret_cast<const cElemVec*>(&desc->mWiggles),
                             &effect->mSourceTransform.mTranslation.x, &pos.x);

            if (desc->IsSet(cParticlesDescription_s00aabc20::kFlagLoopBox))
                ApplyLoopBox(effect, desc, pos, color, alpha);

            // Rigid transform (rotation only when flagged, then scale + translation).
            const cTransform_s00aabc20& rigid = effect->mRigidTransform;
            if (rigid.mFlags & 2)
                pos = Rotate(pos, rigid.mRotation);
            const float scale = rigid.mScale;
            pos = pos * scale + rigid.mTranslation;
            size = scale * size;

            // Screen bloom: fade/shrink particles toward the screen edges.
            if (desc->mScreenBloomAlphaRate || desc->mScreenBloomSizeRate) {
                const Vec4_s00aabc20 proj = Transform(effect->mGlobalParams->mProjectionMatrix, pos);
                float sx = proj.x, sy = proj.y, sw = proj.w;
                const float invW = 1.0f / sw;
                Vector3_s00aabc20 screen;
                screen.x = invW * sx;
                screen.y = invW * sy;
                float ay = fabsf(screen.y);
                float ax = fabsf(screen.x);
                float d = 1.0f - MaxRef(ay, ax);
                float sizeFactor;
                if (d > 0.0f) {
                    float one = 1.0f;
                    float a = info.color1 * d + info.color0;
                    alpha = alpha * MinRef(a, one);
                    float one2 = 1.0f;
                    float b = info.color3 * d + info.color2;
                    sizeFactor = MinRef(b, one2);
                } else {
                    alpha = info.color0 * alpha;
                    sizeFactor = info.color2;
                }
                size = sizeFactor * size;
            }

            u8 r = ColorToByte(color.x);
            u8 g = ColorToByte(color.y);
            u8 b = ColorToByte(color.z);
            u8 a = ColorToByte(alpha);
            const u32 packedColor = ((((u32)a << 8 | r) << 8 | g) << 8) | b;

            Vector3_s00aabc20 axis1;
            axis1.x = info.normal.x; axis1.y = info.normal.y; axis1.z = info.normal.z;
            Vector3_s00aabc20 axis0;
            axis0.x = info.basis.x; axis0.y = info.basis.y; axis0.z = info.basis.z;

            if (alignToCamera) {
                const rw::math::fpu::Vector3Template<float, 0>& eye = effect->mGlobalParams->mCameraTranslation;
                Vector3_s00aabc20 toEye;
                toEye.x = pos.x - eye.x;
                toEye.y = pos.y - eye.y;
                toEye.z = pos.z - eye.z;
                axis0 = Normalize(Cross(toEye, axis1));
                axis1 = Normalize(Cross(axis0, toEye));
            }

            if (desc->mVelocityStretch != 0.0f) {
                const Vector3_s00aabc20 vel = (rigid.mFlags & 2) ? Rotate(particle->mVelocity, rigid.mRotation)
                                                                  : particle->mVelocity;
                float v1 = vel.x * axis1.x + vel.z * axis1.z + vel.y * axis1.y;
                float v0 = vel.x * axis0.x + vel.z * axis0.z + vel.y * axis0.y;
                float len = sqrtf(v0 * v0 + v1 * v1);
                if (len > 1e-6f) {
                    float inv = 1.0f / len;
                    float cs = inv * v0;
                    float sn = inv * v1;
                    const Vector3_s00aabc20 newAxis1 = axis1 * sn + axis0 * cs;
                    axis0 = axis0 * sn - axis1 * cs;
                    axis1 = newAxis1;
                    if (len > desc->mVelocityStretch) {
                        float stretch = len / desc->mVelocityStretch;
                        axis1.x = axis1.x * stretch;
                        axis1.y = stretch * axis1.y;
                        axis1.z = stretch * axis1.z;
                    }
                }
            }

            // Particle spin.
            if (fabsf(rotation) > 1e-6f) {
                float s, cs;
                FastSinCos(gDegToRad * rotation, s, cs);
                const Vector3_s00aabc20 newAxis1 = axis1 * cs - axis0 * s;
                axis0 = axis0 * cs + axis1 * s;
                axis1 = newAxis1;
            }

            const Vector3_s00aabc20 side = axis1 * size;
            const Vector3_s00aabc20 up = axis0 * (size * aspect);
            const Vector3_s00aabc20 half = (up + side) * 0.5f;
            const Vector3_s00aabc20 corner = pos - half;

            u8* p = buffer + positionOffset;
            const Vector3_s00aabc20 v0pos = corner + side;
            const Vector3_s00aabc20 v2pos = corner + up;
            const Vector3_s00aabc20 v3pos = v2pos + side;
            *reinterpret_cast<Vector3_s00aabc20*>(p) = v0pos;
            p += stride;
            *reinterpret_cast<Vector3_s00aabc20*>(p) = corner;
            p += stride;
            *reinterpret_cast<Vector3_s00aabc20*>(p) = v2pos;
            p += stride;
            *reinterpret_cast<Vector3_s00aabc20*>(p) = v3pos;

            V2F_s00aabc20* tex;
            u8* q = buffer + texOffset;
            if (info.modeFlags) {
                int frame = (int)(desc->mFrameSpeed * particle->mAge);
                if (desc->mFrameCount)
                    frame = (u32)frame % desc->mFrameCount;
                frame += particle->mFrame;
                const float u0 = (float)(u32)(frame & info.countX) * info.invCountX;
                const float v0 = (float)(((u32)frame >> info.levels) & info.countY) * info.invCountY;
                const float u1 = u0 + info.invCountX;
                const float v1 = v0 + info.invCountY;
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = u0; tex->v = v0; q += stride;
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = u0; tex->v = v1; q += stride;
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = u1; tex->v = v1; q += stride;
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = u1; tex->v = v0;
            } else {
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = 0.0f; tex->v = 0.0f; q += stride;
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = 0.0f; tex->v = 1.0f; q += stride;
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = 1.0f; tex->v = 1.0f; q += stride;
                tex = reinterpret_cast<V2F_s00aabc20*>(q);
                tex->u = 1.0f; tex->v = 0.0f;
            }

            u8* pColor = buffer + colorOffset;
            *reinterpret_cast<u32*>(pColor) = packedColor; pColor += stride;
            *reinterpret_cast<u32*>(pColor) = packedColor; pColor += stride;
            *reinterpret_cast<u32*>(pColor) = packedColor; pColor += stride;
            *reinterpret_cast<u32*>(pColor) = packedColor;

            buffer += stride * 4;
            particle = particle->mpNext;
        } while (--count);
        renderer->ReleaseAndDrawBuffer();
    }
}

struct V4F_s00aabc20 { float x, y, z, w; };
struct T2F_s00aabc20 { float u, v; };

// @ 0x00aabc20
void Stream_Quad_V4F_N4F_C4B_T2F(cParticlesEffect_s00aabc20* effect, cITextureParticleRenderer_s00aabc20* renderer,
                                 u8* offsets)
{
    cParticlesDescription_s00aabc20* desc = effect->mDesc;
    StreamerInfo_s00aabc20 info;
    StreamerSetup_s00aabc20(effect, desc, &info);
    cParticle_s00aabc20* particle = effect->mParticlesFirst;
    CurveLimits_s00aabc20 lim;
    InitCurveLimits(desc, lim);
    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;
        for (; count > 0; count--) {
            QuadParticle_s00aabc20 q;
            ComputeQuadParticle(effect, desc, info, lim, particle, q);
            u8* p = buffer + offsets[0];
            for (int i = 0; i < 4; i++) {
                V4F_s00aabc20& v = *(V4F_s00aabc20*)p;
                v.x = q.pos.x; v.y = q.pos.y; v.z = q.pos.z; v.w = q.t;
                p += stride;
            }
            p = buffer + offsets[1];
            for (int i = 0; i < 4; i++) {
                V4F_s00aabc20& v = *(V4F_s00aabc20*)p;
                v.x = q.axis.x * q.size; v.y = q.axis.y * q.size; v.z = q.axis.z * q.size; v.w = q.size;
                p += stride;
            }
            p = buffer + offsets[2];
            for (int i = 0; i < 4; i++) {
                *(u32*)p = q.color;
                p += stride;
            }
            p = buffer + offsets[3];
            ((T2F_s00aabc20*)p)->u = 0.0f; ((T2F_s00aabc20*)p)->v = 0.0f; p += stride;
            ((T2F_s00aabc20*)p)->u = 1.0f; ((T2F_s00aabc20*)p)->v = 0.0f; p += stride;
            ((T2F_s00aabc20*)p)->u = 1.0f; ((T2F_s00aabc20*)p)->v = 1.0f; p += stride;
            ((T2F_s00aabc20*)p)->u = 0.0f; ((T2F_s00aabc20*)p)->v = 1.0f;
            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00aad240
void Stream_Quad_V4F_N4F_C4B_T4B(cParticlesEffect_s00aabc20* effect, cITextureParticleRenderer_s00aabc20* renderer,
                                 u8* offsets)
{
    cParticlesDescription_s00aabc20* desc = effect->mDesc;
    StreamerInfo_s00aabc20 info;
    StreamerSetup_s00aabc20(effect, desc, &info);
    cParticle_s00aabc20* particle = effect->mParticlesFirst;
    CurveLimits_s00aabc20 lim;
    InitCurveLimits(desc, lim);
    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;
        for (; count > 0; count--) {
            QuadParticle_s00aabc20 q;
            ComputeQuadParticle(effect, desc, info, lim, particle, q);
            const u32 frame = (u32)particle->mFrame << 24;
            const u32 corner[4] = { frame, frame | 0xff0000, frame | 0xffff00, frame | 0xff00 };
            u8* pPos   = buffer + offsets[0];
            u8* pAxis  = buffer + offsets[1];
            u8* pColor = buffer + offsets[2];
            u8* pTex   = buffer + offsets[3];
            for (int i = 0; i < 4; i++) {
                V4F_s00aabc20& v = *(V4F_s00aabc20*)pPos;
                v.x = q.pos.x; v.y = q.pos.y; v.z = q.pos.z; v.w = q.t;
                pPos += stride;
                V4F_s00aabc20& n = *(V4F_s00aabc20*)pAxis;
                n.x = q.axis.x * q.size; n.y = q.axis.y * q.size; n.z = q.axis.z * q.size; n.w = q.size;
                pAxis += stride;
                *(u32*)pColor = q.color;
                pColor += stride;
                *(u32*)pTex = corner[i];
                pTex += stride;
            }
            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

} // namespace s00aabc20_ns

// ---- slice s00aaf700: particle-to-vertex writer + effect parameter setter ----
namespace s00aaf700_ns {

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef int            i32;

struct Vector3_s00aaf700 {
    float x, y, z;
    Vector3_s00aaf700() {}
    Vector3_s00aaf700(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3_s00aaf700(const Vector3_s00aaf700& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Matrix3_s00aaf700 {
    Vector3_s00aaf700 row[3];
    Matrix3_s00aaf700() {}
    Matrix3_s00aaf700(const Matrix3_s00aaf700& o)
    { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; }
};
struct RawMatrix3_s00aaf700 { float f[9]; };

// the identity matrix at 0x01679540, one float at a time
extern float g_IdentityXX, g_IdentityXY, g_IdentityXZ;
extern float g_IdentityYX, g_IdentityYY, g_IdentityYZ;
extern float g_IdentityZX, g_IdentityZY, g_IdentityZZ;
extern float g_RadiansScale_s00aaf700;

struct cTransform_s00aaf700 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00aaf700 mTranslation;
    float mScale;
    Matrix3_s00aaf700 mRotation;
    __forceinline void RotateZ(float angle) { ((::SP::cTransform*)this)->RotateZ(angle); }
    __forceinline void PostTransformBy(const cTransform_s00aaf700& parent) { ((::EA::Swarm::cTransform*)this)->PostTransformBy(*(const ::EA::Swarm::cTransform*)&parent); }
};

void __cdecl BuildBasisMode2_s00aaf700(const Vector3_s00aaf700* dir, Matrix3_s00aaf700* out);
void __cdecl BuildBasisMode3_s00aaf700(const Vector3_s00aaf700* dir, Matrix3_s00aaf700* out);
void __cdecl BuildBasisMode4_s00aaf700(const Vector3_s00aaf700* dir, Matrix3_s00aaf700* out);

struct FloatVec_s00aaf700 { float* mpBegin; float* mpEnd; float* mpCap; };
struct Vec3Vec_s00aaf700 { Vector3_s00aaf700* mpBegin; Vector3_s00aaf700* mpEnd; Vector3_s00aaf700* mpCap; };

struct VertexRow { Vector3_s00aaf700 mAxis; float mUnused; };   // one row of a vertex's 4x4 matrix, w is not written

struct Particle_s00aaf700 {
    Particle_s00aaf700* mpNext;
    uint32_t pad04;
    float mAge;
    float mLifetime;
    Vector3_s00aaf700 mPos;
    Vector3_s00aaf700 mDir;
    float mSize;
    uint32_t pad2c;
    float mSpin;
    float mAlpha;
    Vector3_s00aaf700 mColor;
};

struct EmitterInfo_s00aaf700 {
    uint32_t pad0[34];
    FloatVec_s00aaf700 mScaleCurve;
    uint32_t pad94[9];
    FloatVec_s00aaf700 mSpinCurve;
    uint32_t padc4[3];
    float mSpinBase;
    Vec3Vec_s00aaf700 mColorCurve;
    uint32_t padE0[5];
    FloatVec_s00aaf700 mAlphaCurve;
    uint32_t pad100[13];
    uint8_t mOrientMode;
};

struct IVertexStream_s00aaf700 {
    virtual int Acquire(int count, char** ppBuf, int* pStride);
    virtual void Commit();
};

static __forceinline Vector3_s00aaf700 operator-(const Vector3_s00aaf700& a, const Vector3_s00aaf700& b) { return Vector3_s00aaf700(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vector3_s00aaf700 operator*(const Vector3_s00aaf700& a, const float& s) { return Vector3_s00aaf700(a.x * s, a.y * s, a.z * s); }
static __forceinline Vector3_s00aaf700 operator*(const Vector3_s00aaf700& a, const Vector3_s00aaf700& b) { return Vector3_s00aaf700(a.x * b.x, a.y * b.y, a.z * b.z); }
static __forceinline Vector3_s00aaf700& operator/=(Vector3_s00aaf700& v, float s)
{
    const float inverse = 1.0f / s;
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
    return v;
}
static __forceinline float Length(const Vector3_s00aaf700& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline void SetIdentity(Matrix3_s00aaf700& m)
{
    m.row[0] = Vector3_s00aaf700(g_IdentityXX, g_IdentityXY, g_IdentityXZ);
    m.row[1] = Vector3_s00aaf700(g_IdentityYX, g_IdentityYY, g_IdentityYZ);
    m.row[2] = Vector3_s00aaf700(g_IdentityZX, g_IdentityZY, g_IdentityZZ);
}
static __forceinline float SampleCurve(const FloatVec_s00aaf700& v, uint32_t last, float t)
{
    if (last == 0)
        return v.mpBegin[0];
    t = (float)last * t;
    const int i = SseTruncToInt(t);
    const float frac = t - (float)i;
    if (frac > 0.0f) {
        const float a = v.mpBegin[i];
        return (v.mpBegin[i + 1] - a) * frac + a;
    }
    return v.mpBegin[i];
}
static __forceinline Vector3_s00aaf700 SampleColorCurve(const Vec3Vec_s00aaf700& v, uint32_t last, float t)
{
    if (last == 0)
        return Vector3_s00aaf700(v.mpBegin[0].x, v.mpBegin[0].y, v.mpBegin[0].z);
    t = (float)last * t;
    const int i = SseTruncToInt(t);
    const float frac = t - (float)i;
    if (frac > 0.0f) {
        const Vector3_s00aaf700 delta = v.mpBegin[i + 1] - v.mpBegin[i];
        const Vector3_s00aaf700* a = &v.mpBegin[i];
        const Vector3_s00aaf700 step(delta.x * frac, delta.y * frac, delta.z * frac);
        return Vector3_s00aaf700(a->x + step.x, a->y + step.y, a->z + step.z);
    }
    const Vector3_s00aaf700& a = v.mpBegin[i];
    return Vector3_s00aaf700(a.x, a.y, a.z);
}
static __forceinline float SampleCurve(const FloatVec_s00aaf700& v, float t)
{
    const uint32_t last = (v.mpEnd - v.mpBegin) - 1;
    if (last == 0)
        return v.mpBegin[0];
    const float f = (float)last * t;
    const int i = SseTruncToInt(f);
    const float frac = f - (float)i;
    if (frac > 0.0f)
        return v.mpBegin[i] + (v.mpBegin[i + 1] - v.mpBegin[i]) * frac;
    return v.mpBegin[i];
}

struct cSwarmWriter_s00aaf700 {
    uint32_t pad0[5];
    Particle_s00aaf700* mpHead;
    uint32_t pad18;
    int mRemaining;
    EmitterInfo_s00aaf700* mpInfo;
    uint32_t pad24[54];
    cTransform_s00aaf700 mWorld;
    uint32_t pad134[3];
    uint16_t mFrame;
    uint16_t pad142;
    uint32_t pad144[20];
    float mSizeMul;
    float mAlphaMul;
    uint32_t pad19c;
    Vector3_s00aaf700 mColorMul;
    uint32_t pad1ac[34];
    uint8_t mMatrixOffset;
    uint8_t mColorOffset;
    void Write(IVertexStream_s00aaf700* pStream);
};

// @ 0x00aaf700
void cSwarmWriter_s00aaf700::Write(IVertexStream_s00aaf700* s)
{
    Particle_s00aaf700* p = mpHead;
    const uint32_t lastColor = (mpInfo->mColorCurve.mpEnd - mpInfo->mColorCurve.mpBegin) - 1;
    const uint32_t lastAlpha = (mpInfo->mAlphaCurve.mpEnd - mpInfo->mAlphaCurve.mpBegin) - 1;
    const uint32_t lastScale = (mpInfo->mScaleCurve.mpEnd - mpInfo->mScaleCurve.mpBegin) - 1;
    const int matrixOffset = mMatrixOffset;
    const int colorOffset = mColorOffset;
    int remaining = mRemaining;
    while (remaining > 0) {
        char* buf;
        int stride;
        int n = s->Acquire(remaining, &buf, &stride);
        remaining -= n;
        for (int k = 0; k < n; ++k) {
            SseRoundToInt(p->mAge / p->mLifetime);
            const float t = p->mAge / p->mLifetime;
            const Vector3_s00aaf700 pos = p->mPos;
            const Vector3_s00aaf700 curve = SampleColorCurve(mpInfo->mColorCurve, lastColor, t);
            const Vector3_s00aaf700 color = p->mColor * curve * mColorMul;
            float alpha = SampleCurve(mpInfo->mAlphaCurve, lastAlpha, t);
            alpha = p->mAlpha * mAlphaMul * alpha;
            float scale = SampleCurve(mpInfo->mScaleCurve, lastScale, t);
            cTransform_s00aaf700 xf;
            SetIdentity(xf.mRotation);
            xf.mScale = p->mSize * mSizeMul * scale;
            xf.mTranslation = pos;
            xf.mFlags = 4;
            xf.mModificationCount = 2;
            if (mpInfo->mOrientMode >= 2 && mpInfo->mOrientMode <= 4) {
                Matrix3_s00aaf700 basis;
                SetIdentity(basis);
                Vector3_s00aaf700 dir = p->mDir;
                const float len = Length(dir);
                if (len > 0.0f)
                    dir /= len;
                switch (mpInfo->mOrientMode) {
                case 2: BuildBasisMode2_s00aaf700(&dir, &basis); break;
                case 3: BuildBasisMode3_s00aaf700(&dir, &basis); break;
                case 4: BuildBasisMode4_s00aaf700(&dir, &basis); break;
                }
                (RawMatrix3_s00aaf700&)xf.mRotation = (RawMatrix3_s00aaf700&)basis;
                xf.mFlags = 6;
                xf.mModificationCount = 3;
            }
            float spin = SampleCurve(mpInfo->mSpinCurve, t);
            xf.RotateZ((p->mSpin * spin + mpInfo->mSpinBase) * g_RadiansScale_s00aaf700);
            xf.PostTransformBy(mWorld);
            const float size = xf.mScale;
            VertexRow* out = (VertexRow*)(buf + matrixOffset);
            out++->mAxis = xf.mRotation.row[0] * size;
            out++->mAxis = xf.mRotation.row[1] * size;
            out++->mAxis = xf.mRotation.row[2] * size;
            out->mAxis = xf.mTranslation;
            *(Vector3_s00aaf700*)(buf + colorOffset) = color;
            *(float*)(buf + colorOffset + 12) = alpha;
            buf += stride;
            p = p->mpNext;
        }
        s->Commit();
    }
    ++mFrame;
}

struct SwarmVec3_s00aaf700 { float x, y, z; };

struct SwarmXform_s00aaf700 {
    u16 mFlags;
    u16 mModificationCount;
    SwarmVec3_s00aaf700 mTranslation;
    float mScale;
    float mRotation[9];
    __forceinline void InverseTransformPoint(SwarmVec3_s00aaf700& v) const   // 0x007cda70
    { reinterpret_cast<const EA::Swarm::cTransform*>(this)->BackTransformPoint(reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>&>(v)); }
};

struct cListLink {
    cListLink* mpNext;
    cListLink** mppPrev;
    u32 mPad08[2];
    SwarmVec3_s00aaf700 mField10;
    u32 mPad1C[7];
    SwarmVec3_s00aaf700 mField38;
    __forceinline cListLink* Unlink()
    {
        cListLink** const prev = mppPrev;
        cListLink* const next = mpNext;
        *prev = next;
        next->mppPrev = prev;
        mpNext = 0;
        mppPrev = 0;
        return next;
    }
};

struct cParticleList_s00aaf700 {
    cListLink* mpHead;
    cListLink* mpTail;
    // eastl's iterator, passed and returned by value
    struct iterator {
        cListLink* mpNode;
        iterator(cListLink* p) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
    };
    iterator erase(iterator i);   // 0x00aa8ea0
};

struct cParticlesDescription_s00aaf700 {
    u32 mPad00[2];
    u32 mField08;
    u8  mPad0C[0x44 - 0x0C];
    float mField44;
    u8  mPad48[0x131 - 0x48];
    u8  mByte131;
};

struct cParticleStream_s00aaf700;

struct cIEffectsWorld_s00aaf700 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1C() = 0;
    virtual cParticleStream_s00aaf700* GetStream() = 0;
};

struct cParticleStream_s00aaf700 {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0;
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C() = 0;
    virtual void v60() = 0; virtual void v64() = 0; virtual void v68() = 0; virtual void v6C() = 0;
    virtual void v70() = 0;
    virtual bool v74(int mode, int id, int zero, int count, const float* data) = 0;
};

struct cSwarmField {
    u32 mPad00[6];
    cParticleList_s00aaf700 mParticles;   // +0x18
    i32 mParticleCount;                   // +0x20
    __forceinline void AddParticle()
    {
        cListLink* const p = FUN_00aaf630();
        if (InitParticle(p)) AddNode(p);
    }
    __forceinline void RemoveParticle(cParticleList_s00aaf700::iterator& p)
    {
        cListLink* const particle = p.mpNode;
        p.mpNode = particle->Unlink();
        --mParticleCount;
        DestroyParticle(particle);
    }
    __forceinline void FreeParticle(cListLink* const particle)
    {
        --mParticleCount;
        DestroyParticle(particle);
    }
    cListLink* FUN_00aaf630();
    bool InitParticle(cListLink* p);
    void AddNode(cListLink* p);
    void DestroyParticle(cListLink* p);
    void SetPath(const float* data);
};

// The game emits this inline out of line too (0x0053c480).
inline float __cdecl Dot3_0053c480(const SwarmVec3_s00aaf700* a, const SwarmVec3_s00aaf700* b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}
SwarmXform_s00aaf700* __cdecl MultiplyTransforms_007d5590(SwarmXform_s00aaf700* out,
    const SwarmXform_s00aaf700* a, const SwarmXform_s00aaf700* b);
void __cdecl BuildPath_00a7ab40(int count, const SwarmVec3_s00aaf700* data, float speed,
    const void* opts, void* samples);

struct cParticlesEffectView_s00aaf700 {
    u32 mPad00[4];
    cParticleList_s00aaf700 mParticles;
    i32 mParticleCount;
    cParticlesDescription_s00aaf700* mDesc;
    u32 mPad20;
    cIEffectsWorld_s00aaf700* mWorld;
    u32 mPad28[(0x84 - 0x28) / 4];
    SwarmVec3_s00aaf700 mField84;
    float mField90;
    u32 mPad94[(0xB4 - 0x94) / 4];
    SwarmVec3_s00aaf700 mFieldB4;
    SwarmXform_s00aaf700 mXform0;
    SwarmXform_s00aaf700 mXform1;
    u32 mPad130[(0x140 - 0x130) / 4];
    float mField140, mField144, mField148, mField14C;
    float mField150, mField154, mField158, mField15C;
    float mField160, mField164, mField168;
    cSPVector3 mField16C;
    float mField178;
    u32 mPad17C;
    float mField180;
    float mField184;
    u32 mPad188[(0x1D8 - 0x188) / 4];
    const float* mField1D8;
    u32 mPad1DC[(0x20C - 0x1DC) / 4];
    u8 mSamples[0x1C];
    i32 mField228;
    i32 mField22C;
    cSwarmField* Core() { return (cSwarmField*)((char*)this - 8); }
    bool SetParameter(int opcode, const float* data, int count);
};

static __forceinline float Dotd_00aaffd0(const cSPVector3& a, const cSPVector3& b)
{
    double sum = (double)b.z * a.z;
    sum += (double)b.y * a.y;
    sum += (double)a.x * b.x;
    return (float)sum;
}

// @ 0x00aaffd0
// Takes one command for the emitter's particles; returns false for a command it does not know.
bool __thiscall cParticlesEffectView_s00aaf700::SetParameter(int opcode, const float* data, int count)
{
    switch (opcode)
    {
    case 0: {
        const float value = data[0];
        mField158 = value;
        return true;
    }
    case 1:
        if (count == 1) {
            const float value = data[0];
            mField164 = value;
        }
        return true;
    case 2: {
        const float value = data[0];
        mField160 = value;
        return true;
    }
    case 3: {
        const float value = data[0];
        mField15C = value;
        return true;
    }
    case 4: {
        const float value = data[0];
        mField168 = value;
        return true;
    }
    case 0x12: {
        const float value = data[0];
        mField178 = value;
        return true;
    }
    case 5:
        mField16C = cSPVector3(data[0], data[1], data[2]);
        return true;
    case 6: {
        const int target = count / 3;
        while (mParticleCount < target)
            Core()->AddParticle();
        cParticleList_s00aaf700::iterator it(mParticles.mpHead);
        while (mParticleCount > target)
            Core()->RemoveParticle(it);
        cListLink* p = mParticles.mpHead;
        const SwarmVec3_s00aaf700* const points = (const SwarmVec3_s00aaf700*)data;
        for (int i = 0; i < target; ++i) {
            cListLink* const particle = p;
            p = p->mpNext;
            particle->mField38 = points[i];
        }
        return true;
    }
    case 0x10:
        if (count == 2 || SseRoundToInt(data[2]) == mDesc->mByte131) {
            mField180 = data[0];
            mField184 = data[1];
            return true;
        }
        return false;
    case 7:
        mField1D8 = data;
        Core()->SetPath(data);
        return true;
    case 9: {
        const SwarmVec3_s00aaf700& point = *(const SwarmVec3_s00aaf700*)data;
        mField84 = point;
        return true;
    }
    case 0xA: {
        const float sign = data[0];
        mField90 = sign;
        return true;
    }
    case 0xB: {
        cSPVector3 step;
        step.x = step.y = step.z = 0.0f;
        float x, y, z;
        cSPVector3 offset;
        offset.x = mFieldB4.x - (x = data[0]);
        offset.y = mFieldB4.y - (y = data[1]);
        offset.z = mFieldB4.z - (z = data[2]);
        const cSPVector3& direction = *(const cSPVector3*)(data + 3);
        const float along = Dotd_00aaffd0(*(const cSPVector3*)(data + 3), offset);
        const float t = along / Dot3_0053c480((const SwarmVec3_s00aaf700*)&direction, (const SwarmVec3_s00aaf700*)&direction);
        step.x = direction.x * t;
        step.y = direction.y * t;
        step.z = direction.z * t;
        *(cSPVector3*)&mField84 = cSPVector3(x + step.x, y + step.y, z + step.z);
        mField90 = (float)(t >= 0.0f);
        mXform1.InverseTransformPoint(mField84);
        return true;
    }
    case 0xE:
        if (mField22C >= 0) {
            cParticleStream_s00aaf700* const stream = mWorld->GetStream();
            return stream->v74(0, mField22C, 0, count, data);
        }
        if (mField228 >= 0) {
            cParticleStream_s00aaf700* const stream = mWorld->GetStream();
            return stream->v74(1, mField228, 0, count, data);
        }
        return false;
    case 0xD: {
        const int target = count / 3;
        cParticlesDescription_s00aaf700* const desc = mDesc;
        if ((u8)(desc->mField08 >> 31) & 1) {
            SwarmXform_s00aaf700 xf;
            BuildPath_00a7ab40(target, (const SwarmVec3_s00aaf700*)data, desc->mField44,
                                MultiplyTransforms_007d5590(&xf, &mXform0, &mXform1), mSamples);
            return true;
        }
        while (mParticleCount < target)
            Core()->AddParticle();
        cParticleList_s00aaf700& particles = mParticles;
        cParticleList_s00aaf700::iterator it(particles.mpHead);
        while (mParticleCount > target) {
            cListLink* const particle = it.mpNode;
            it = particles.erase(it);
            Core()->FreeParticle(particle);
        }
        cListLink* p = particles.mpHead;
        const SwarmVec3_s00aaf700* const points = (const SwarmVec3_s00aaf700*)data;
        for (int i = 0; i < target; ++i) {
            cListLink* const particle = p;
            p = p->mpNext;
            particle->mField10 = points[i];
        }
        return true;
    }
    case 0x101:
        mField140 = data[0];
        mField148 = data[1];
        mField150 = data[2];
        mField144 = data[3];
        mField14C = data[4];
        mField154 = data[5];
        return true;
    }
    return false;
}

} // namespace s00aaf700_ns

// Globals this file owns
float g_01565620 = 3.402823466e+38f;   // 0x01565620
float gEmitR_s00aa2f00;   // 0x01679158
float gEmitG_s00aa2f00;   // 0x0167915c
float gEmitB_s00aa2f00;   // 0x01679160
void* DAT_016793a0[2];   // 0x016793a0
namespace s00aae8c0a_ns {
uint32_t g_SurfaceMask = 14u;   // 0x01565630
uint32_t g_SpawnMask[2];   // 0x0167946c
}
namespace s00aae8c0b_ns {
const float kMaxStep = 0.06666667f;   // 0x01459420
Particle* sFreeParticles;   // 0x01679490
}

// Globals this file owns
namespace s00aa9b70_ns {
V3 kUp;   // 0x01679444
}
