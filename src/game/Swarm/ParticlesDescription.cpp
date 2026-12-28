// src/game/Swarm/ParticlesDescription.cpp -- migrated from slice(s) s00aa3a30, s00aa2f00, s00aa5940, s00a9a630, s00a99640, s00a987c0, s00aa7470, s00aa4a10 by tools/migrate/rewrite.py
// Object file: Swarm/ParticlesDescription.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/FixedAllocatorBase.h"
#include "game/types.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include <intrin.h>
#include <new>
#include <string.h>
#include <math.h>
#include <xmmintrin.h>

static inline float FastSqrtf(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }


void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);         // 0x00f473a0

#include "sse_helpers.h"
#include "types.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct SwarmElem { SwarmElem(const SwarmElem&); };                        // 0x00a87280
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { struct cArgScriptParser; }}
namespace EA { namespace Swarm { struct cParticlesDescription; }}
namespace EA { namespace Swarm { void PolarAnglesFromVector(const rw::math::fpu::Vector3Template<float, 0>& v, float* theta, float* phi); }}   // 0x00a78fd0
void ParseParticleState(EA::ArgScript::cArguments *, EA::Swarm::cParticlesDescription *, EA::ArgScript::cArgScriptParser *);
namespace EA { namespace ArgScript { class cBlockCommandBase; }}
namespace EA { namespace Swarm { void RegisterPathCommand(EA::ArgScript::cBlockCommandBase *, int, bool *, int); }}
struct Vec3Vec;
void ScaleVec3Vec(float, Vec3Vec *);
struct Vec28 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    Vec28* Construct(int, int);  // 0x00a05830
};
struct FloatVec {  // defined in UTFSpore_Win32/instantiate.cpp
    FloatVec& operator=(FloatVec const&);  // 0x0050d4e0
};
struct Vec0C {  // defined in SPEngine/_at_006f0000.cpp
    Vec0C& Assign(Vec0C const*);  // 0x006f5cd0
};
struct SimVector58 {  // defined in Swarm/_at_00a80000.cpp
    SimVector58* Assign(SimVector58*);  // 0x00a87b90
};
struct cSampleRange {  // defined in Swarm/_at_00a90000.cpp
    void Erase(rw::math::fpu::Vector3Template<float, 0> const&);  // 0x00a93c60
};
void operator delete[](void*);  // 0x00f47380
struct S5 {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    void m9910(float);  // 0x006e9910
};
static inline uint8_t ClampUnitFloatToByte(float v) { return SseSaturate255ToByte(v); }

struct cElem {
    float w;                                        // +0x00
    rw::math::fpu::Vector3Template<float, 0> m;     // +0x04
    rw::math::fpu::Vector3Template<float, 0> v;     // +0x10
};

struct cElemVec {
    cElem* m_begin;                                 // +0x00
    cElem* m_end;                                   // +0x04
    cElem* m_cap;                                   // +0x08

    // 0x00a9a630, not in this file yet.  noalias promises more than Insert keeps (it allocates and writes through
    // m_begin).  It is here only so cl treats the pushed element as not escaping, which we think retail's cl knew
    // from Insert's body earlier in this object.  Remove it when that body is here.
    __declspec(noalias) void Insert(cElem* pos, const cElem* v);
    void push_back(const cElem* v);
};

// Retail EA::ArgScript::cIParser slots: one more than the dev PDB from slot 19 (+0x4c) on, as in
// EA/ArgScript/cIParser.h; this interface matches the retail vtable layout.
namespace EA {
namespace ArgScript {

class cBlockCommandBase;

struct cArgScriptParser {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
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
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void StartBlock(cBlockCommandBase* block);              // +0x8c (slot 35)
    virtual void Slot36();
    virtual void Slot37();
    virtual float ParseFloat(const char* text);                     // +0x98 (slot 38)
    virtual int ParseInt(const char* text);                         // +0x9c (slot 39)
    virtual unsigned ParseUInt(const char* text);                   // +0xa0 (slot 40)
    virtual float* ParseVector2(float* out, const char* text);      // +0xa4 (slot 41)
    virtual float* ParseVector3(float* out, const char* text);      // +0xa8 (slot 42)
    virtual void Slot43();
    virtual float* ParseRGB(float* out, const char* text);          // +0xb0 (slot 44)
};

static inline cArgScriptParser* RetailParser(cIParser* parser)
{
    union {
        cIParser* dev;
        cArgScriptParser* retail;
    } view;
    view.dev = parser;
    return view.retail;
}

class cBlockCommandBase : public cICommand {
 public:
    cIParser* mParser;                                              // +0x04
    int mRefCount;                                                  // +0x08
    cState* mChildState;                                            // +0x0c
    uint32_t mCommands[8];                                          // +0x10 hash map
    void OnRegister(cIParser* parser, cState* state);               // 0x0083c780
    void SetChildState(cState* state);                              // 0x00fd9450
    virtual ~cBlockCommandBase();                                   // +0x14 (slot 5)
    virtual void AddCommand(const char* name, cICommand* command);  // +0x18 (slot 6)
};

template <typename T>
class cCommandT : public cCommandStateT<T, cCommandBase> {
 public:
    cCommandT() {}
};

template <typename T>
class cBlockCommandT : public cCommandStateT<T, cBlockCommandBase> {
 public:
    cBlockCommandT() {}
};

}  // namespace ArgScript
}  // namespace EA


namespace EA {
namespace Swarm {

typedef rw::math::fpu::Vector2Template<float, 0> Vec2;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3;

Vec3 gDefaultVector;              // 0x016792c4
extern float gEmitR;                     // 0x01679158
extern float gEmitG;                     // 0x0167915c
extern float gEmitB;                     // 0x01679160
extern const float kFloat2 = 2.0f;              // 0x01470f1c
static const float kFloat1 = 1.0f;              // 0x01485720
static const float kFloatMinus1 = -1.0f;         // 0x013eb1bc
static const float kFloatHundredth = 0.01f;      // 0x013eb960
extern const float kFloat30 = 30.0f;             // 0x014853bc
extern const float kFloatNeg1e9 = -1e+09f;         // 0x01457d54
extern const float kFloatNeg1e4 = -10000.0f;         // 0x01418f90
extern const float kFloatPos1e4 = 10000.0f;         // 0x013f0620
static const float kFloat5 = 5.0f;              // 0x01486110
extern const float kFloatQuarter = 0.25f;        // 0x013eb8a0

struct cSurfaceElementTail {
    int a, b, c, d, e, f;
};

struct cSurfaceElement {
    unsigned flags;                      // +0x00
    unsigned reserved04;                 // +0x04
    unsigned shape;                      // +0x08
    unsigned kind;                       // +0x0c
    float bounce;                        // +0x10
    float frameBounce;                   // +0x14
    float slide;                         // +0x18
    float radius;                        // +0x1c
    float death;                         // +0x20
    float scout;                         // +0x24
    float vertical;                      // +0x28
    float killHeight;                    // +0x2c
    float heightRange;                   // +0x30
    float lifetime;                      // +0x34
    unsigned surfaceOffset;              // +0x38 (collideEffect)
    unsigned surfaceStrength;            // +0x3c (deathEffect)
    int* offsetX;                        // +0x40
    unsigned offsetY;                    // +0x44
    unsigned effect;                     // +0x48
    unsigned reserved4c;                 // +0x4c
    unsigned reserved50;                 // +0x50
    unsigned reserved54;                 // +0x54

    void CopyFrom(const cSurfaceElement* src)                       // 0x00a87280
    {
        ((::SwarmElem*)this)->SwarmElem::SwarmElem(*(const ::SwarmElem*)src);
    }
};

struct SimpleVectorF {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    void* mpAllocData[2];

    SimpleVectorF() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(nothrow) ~SimpleVectorF();
    void push_back(float value);
    __forceinline void PushBack(const float& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) float(value);
        else
            GrowNoThrow(mpEnd, value);
    }
    void DoInsertValue(float* pEnd, const float& value);
    void GrowNoThrow(float* pEnd, const float& value) throw();           // 0x00455660
    void Assign(const SimpleVectorF& rhs);                          // 0x0050d4e0
    void resize(int count);                                         // 0x004afc80
    void clear()
    {
        erase(mpBegin, mpEnd);
    }
    float* erase(float* first, float* last)
    {
        memcpy(first, last, (size_t)(reinterpret_cast<char*>(mpEnd) - reinterpret_cast<char*>(last)));
        mpEnd -= (last - first);
        return first;
    }
};

SimpleVectorF::~SimpleVectorF()
{
    if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}

void SimpleVectorF::push_back(float value)
{
    if (mpEnd < mpCapacity) {
        float* p = mpEnd;
        mpEnd = p + 1;
        if (p)
            *p = value;
    } else {
        DoInsertValue(mpEnd, value);
    }
}

struct SimpleVectorV3 {
    Vec3* mpBegin;
    Vec3* mpEnd;
    Vec3* mpCapacity;
    void* mpAllocData[2];

    SimpleVectorV3() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(nothrow) ~SimpleVectorV3();
    void push_back(const Vec3& value);
    __forceinline void PushBack(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cSPVector3(value);
        else
            GrowNoThrow(mpEnd, value);
    }
    void Insert(Vec3* pEnd, const Vec3& value);
    __declspec(noalias) void GrowNoThrow(Vec3* pEnd, const Vec3& value) throw();   // 0x007ed1b0
    void* erase(void* first, void* last);                           // 0x009e0480
};

SimpleVectorV3::~SimpleVectorV3()
{
    if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}

void SimpleVectorV3::push_back(const Vec3& value)
{
    if (mpEnd < mpCapacity) {
        Vec3* p = mpEnd;
        mpEnd = p + 1;
        if (p)
            *p = value;
    } else {
        Insert(mpEnd, value);
    }
}

struct SimpleVectorW : ::cElemVec {
    void* mpAllocData[2];

    SimpleVectorW() { m_begin = 0; m_end = 0; m_cap = 0; }
    __declspec(nothrow) ~SimpleVectorW();
    void Assign(const SimpleVectorW& rhs);                          // 0x00a9a3d0
};

SimpleVectorW::~SimpleVectorW()
{
    if (m_begin && reinterpret_cast<int*>(m_begin)[-1] != 0)
        operator delete[](m_begin);
}

struct cSurfaceVector {
    cSurfaceElement* mpBegin;
    cSurfaceElement* mpEnd;
    cSurfaceElement* mpCapacity;
    void* mpAllocData[2];

    cSurfaceVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void FreeRange(cSurfaceElement* pBegin, cSurfaceElement* pEnd); // 0x00a87300
    void GrowInsert(cSurfaceElement* end, const cSurfaceElement* src); // 0x00a87d20
    __declspec(nothrow) ~cSurfaceVector();

    void push_back(const cSurfaceElement& elem)
    {
        cSurfaceElement* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e != 0)
                e->CopyFrom(&elem);
        } else {
            GrowInsert(e, &elem);
        }
    }
};

// The C-linkage definition at 0x00a87300 is also spelled as this member by callers.
// Reinterpret its address as the member pointer so the call keeps its thiscall shape.
extern "C" void __stdcall FUN_00a87300(cSurfaceElement*, cSurfaceElement*) throw(...); // 0x00a87300
union FreeRangePtr {
    void (__stdcall* c)(cSurfaceElement*, cSurfaceElement*);
    void (cSurfaceVector::*m)(cSurfaceElement*, cSurfaceElement*);
};

cSurfaceVector::~cSurfaceVector()
{
    const FreeRangePtr p = { FUN_00a87300 };
    (this->*p.m)(mpBegin, mpEnd);
    if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}

struct SimpleVectorTail {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mpAllocData[2];

    SimpleVectorTail() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(nothrow) ~SimpleVectorTail();
    void AssignMove(const SimpleVectorTail& rhs);                   // 0x00a9a500
};

SimpleVectorTail::~SimpleVectorTail()
{
    if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}

struct GmeRefCount {
    virtual void Cast();
    GmeRefCount() : mRefCount(0) {}
    __declspec(nothrow) ~GmeRefCount() {}
    int mRefCount;
};

static inline Vec3 Vec3Of(float x, float y, float z) { Vec3 v; v.x = x; v.y = y; v.z = z; return v; }
struct cEffectRange : Vec2 {
    cEffectRange(float first, float second) { x = first; y = second; }
};
static inline Vec2 MakePair(float x, float y) { Vec2 v; v.x = x; v.y = y; return v; }

// a vector that is copied one float at a time
struct cPoint3 : Vec3 {
    cPoint3()
    {
        x = gDefaultVector.x;
        y = gDefaultVector.y;
        z = gDefaultVector.z;
        // Finish the default point copy before initializing the attractor curve.
        _ReadWriteBarrier();
    }
    cPoint3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};

struct cParticleBBox {
    Vec3 mMin;
    Vec3 mMax;
    inline void Inflate3(float dx, float dy, float dz, float s);
    inline void Inflate2(const Vec2& e, float s, float& dy_ref);
    cParticleBBox() {}
    cParticleBBox(float ax, float ay, float az, float bx, float by, float bz)
    { mMin.x = ax; mMin.y = ay; mMin.z = az; mMax.x = bx; mMax.y = by; mMax.z = bz; }
    inline void Translate(const Vec3& __restrict v, float s);
    void ExpandToMin();                                             // helper slot
    void SetToPoint(const Vec3& v) { mMin = v; mMax = v; }
    inline void Inflate(const Vec3& e, float s);
};

struct ParticleDrawInfo {
    uint64_t mTexture;
    uint8_t mFormat, mDrawMode, mDrawFlags, mBuffer;
    uint16_t mLayer;
    float mSortOffset;
    uint64_t mMaterial;
    ParticleDrawInfo()
        : mTexture(0xffffffffffffffffULL), mFormat(0), mDrawMode(0), mDrawFlags(0), mBuffer(0),
          mLayer(0), mSortOffset(0.0f), mMaterial(0xffffffffffffffffULL) {}
};

struct cParticlesDescription : GmeRefCount {
    uint32_t         mFlags;                // +0x008
    uint32_t         mFlags2;               // +0x00c
    cEffectRange     mLife;                 // +0x010
    float            mPreroll;              // +0x018
    cEffectRange     mEmitDelay;            // +0x01c
    cEffectRange     mTrigger;              // +0x024
    cParticleBBox    mDirBox;
    cEffectRange     mSpeed;                // +0x044
    cParticleBBox    mShapeBox;
    float            mRingThickness;        // +0x064
    SimpleVectorF    mRateCurve;            // +0x068
    float            mLoopTime;             // +0x07c
    uint16_t         mLoopMode;             // +0x080
    float            mSpeedScale;           // +0x084
    SimpleVectorF    mSizeCurve;            // +0x088
    float            mSizeVary;             // +0x09c
    SimpleVectorF    mAspectCurve;          // +0x0a0
    float            mAspectVary;           // +0x0b4
    SimpleVectorF    mRotationCurve;        // +0x0b8
    float            mRotationVary;         // +0x0cc
    float            mRotationOffset;       // +0x0d0
    SimpleVectorV3   mColorCurve;           // +0x0d4
    cPoint3          mColorVary;            // +0x0e8
    SimpleVectorF    mAlphaCurve;           // +0x0f4
    float            mAlphaVary;            // +0x108
    ParticleDrawInfo mDrawInfo;             // +0x110
    uint8_t          mB130;                 // +0x130
    uint8_t          mOverrideSet;          // +0x131
    uint8_t          mTileX;                // +0x132
    uint8_t          mTileY;                // +0x133
    uint8_t          mB134;                 // +0x134
    uint8_t          mStart;                // +0x135
    uint8_t          mCount;                // +0x136
    uint8_t          mRandom;               // +0x137
    float            mRateSpeed;            // +0x138
    cPoint3          mForceVec;             // +0x13c
    float            mWorldWind;            // +0x148
    float            mWorldGravity;         // +0x14c
    float            mBombStrength;         // +0x150
    cPoint3          mBombOffset;           // +0x154
    float            mDrag;                 // +0x160
    float            mf164;                 // +0x164
    float            mScrew;                // +0x168
    SimpleVectorW    mWiggles;              // +0x16c
    uint8_t          mBloomAlphaMin;        // +0x180
    uint8_t          mBloomAlphaMax;        // +0x181
    uint8_t          mBloomSizeMin;         // +0x182
    uint8_t          mBloomSizeMax;         // +0x183
    SimpleVectorV3   mLoopBoxColorCurve;    // +0x184
    SimpleVectorF    mLoopBoxAlphaCurve;    // +0x198
    cSurfaceVector   mSurfaces;             // +0x1ac
    float            mBounce;               // +0x1c0
    float            mInterval;             // +0x1c4
    float            mStrength;             // +0x1c8
    float            mScout;                // +0x1cc
    float            mVertical;             // +0x1d0
    float            mKillHeight;           // +0x1d4
    float            mDeath;                // +0x1d8
    cEffectRange     mHeightRange;          // +0x1dc
    int64_t          mPinToMapID;           // +0x1e8 (natural 8-byte align)
    uint64_t         mSurface;              // +0x1f0
    int64_t          mMapID;                // +0x1f8
    cEffectRange     mWalkDelay;
    union {
        struct {
            float            mWalkStrengthMin;      // +0x208
            float            mWalkStrengthMax;      // +0x20c
        };
        Vec2             mWalkStrength;     // +0x208
    };
    float            mWalkTurnMin;          // +0x210
    float            mWalkTurnMax;          // +0x214
    float            mWalkMix;              // +0x218
    SimpleVectorF    mWalkCurve;            // +0x21c
    uint8_t          mWalkMode;             // +0x230
    cPoint3          mAttractorPos;         // +0x234 (natural 4-byte align)
    SimpleVectorF    mAttractorCurve;       // +0x240
    float            mAttractorRange;       // +0x254
    float            mKillRange;            // +0x258
    SimpleVectorTail mCurve25c;             // +0x25c

    cParticlesDescription();
    virtual ~cParticlesDescription();
    cParticlesDescription& operator=(const cParticlesDescription& other);
};

struct cEffectsParserBase {
    uint32_t mHeader[3];                    // +0x00..+0x0c
};

struct cEffectsParser : cEffectsParserBase, EA::ArgScript::cState {
    unsigned long long GetResourceInstance(int kind, const char* name);
    unsigned long long LookupSurface(const char* name);
    void ParseDrawInfoOptions(EA::ArgScript::cArguments& args,
                              EA::ArgScript::cArgScriptParser* parser,
                              unsigned long long* pResource);
    int64_t EffectsMapID(const char* name);                         // 0x00a6e600
    cParticlesDescription* GetInheritedDescription(const char* const* args, int count,
                                                   void* extra);    // 0x00a6f090
};

struct cParticleParseState {
    EA::ArgScript::cState mState;           // +0x00
    uint32_t              mStateExtra;      // +0x04 (retail cState is 8 bytes)
    cParticlesDescription mDesc;            // +0x08..+0x278
    cEffectsParser*       mpParser;         // +0x278
};

struct cGroupParticlesCommand : EA::ArgScript::cCommandBase {
    cEffectsParser* mpEffectsParser;
    int             mFlags;
    cGroupParticlesCommand(int flags) : mFlags(flags) {}
};

extern "C" void ParseSurfaceOptions(const char* arg0, EA::ArgScript::cArguments* args,
                                    cSurfaceElement* opts, cEffectsParser* parser); // 0x00a7d280
extern "C" cSurfaceElement* __cdecl CopySurfaceRange(cSurfaceElement* first, cSurfaceElement* last,
                                                     cSurfaceElement* dst); // 0x00a87470

}  // namespace Swarm
}  // namespace EA

using namespace EA::Swarm;

const char* kKeywordParticleColor = "color";           // 0x015654d0
const char* kKeywordParticleColor255 = "color255";        // 0x015654d8
const char* kKeywordParticleColour = "colour";          // 0x015654d4
const char* kKeywordParticleColour255 = "colour255";       // 0x015654dc
const char* kKeywordParticleAlpha = "alpha";           // 0x015654e0
const char* kKeywordParticleAlpha255 = "alpha255";        // 0x015654e4
const char* kKeywordParticleSize = "size";            // 0x015654e8
const char* kKeywordParticleAspect = "aspect";          // 0x015654ec
const char* kKeywordParticleRotate = "rotate";          // 0x015654f0
const char* kKeywordParticleSource = "source";          // 0x015654f4
const char* kKeywordParticleEmit = "emit";            // 0x015654f8
const char* kKeywordParticleForce = "force";           // 0x015654fc
const char* kKeywordParticleWarp = "warp";            // 0x01565500
const char* kKeywordParticleDirectedWalk = "directedWalk";    // 0x01565504
const char* kKeywordParticleRandomWalk = "randomWalk";      // 0x01565508
const char* kKeywordParticleStretch = "stretch";         // 0x0156550c
const char* kKeywordParticleLife = "life";            // 0x01565510
const char* kKeywordParticleRate = "rate";            // 0x01565514
const char* kKeywordParticleInject = "inject";          // 0x01565518
const char* kKeywordParticleMaintain = "maintain";        // 0x0156551c
const char* kKeywordParticleTexture = "texture";         // 0x01565520
const char* kKeywordParticleModel = "model";           // 0x01565524
const char* kKeywordParticleMaterial = "material";        // 0x01565528
const char* kKeywordParticleFrames = "frames";          // 0x0156552c
const char* kKeywordParticleAlignment = "align";       // 0x01565530
const char* kKeywordParticleLoopBoxColor = "loopBoxColor";    // 0x01565534
const char* kKeywordParticleLoopBoxAlpha = "loopBoxAlpha";    // 0x01565538
const char* kKeywordParticleLoopBoxColor255 = "loopBoxColor255"; // 0x0156553c
const char* kKeywordParticleLoopBoxAlpha255 = "loopBoxAlpha255"; // 0x01565540
const char* kKeywordParticleSurface = "surface";         // 0x01565544
const char* kKeywordParticleMapEmit = "mapEmit";         // 0x01565548
const char* kKeywordParticleMapEmitColor = "mapEmitColor";    // 0x0156554c
const char* kKeywordParticleMapEmitColour = "mapEmitColour";   // 0x01565550
const char* kKeywordParticleMapCollide = "mapCollide";      // 0x01565554
const char* kKeywordParticleMapRepel = "mapRepel";        // 0x01565558
const char* kKeywordParticleMapAdvect = "mapAdvect";       // 0x0156555c
const char* kKeywordParticleMapForce = "mapForce";        // 0x01565560
const char* kKeywordParticlePhysics = "physics";         // 0x01565564

static const char kResetFlagLiteral[] = "reset";              // 0x014119cc ("reset")
static const float HK_REAL_ONE = 1.0f;                     // 0x01485720

extern "C" float __cdecl ParseRangedFloat(void* parser, const char* text, float lo, float hi); // 0x00840d50
extern "C" float* __cdecl ParseRangedVector3(float* out, void* parser, const char* text,
                                             float lo, float hi);   // 0x00840e10
void __stdcall ScaleCurve(void* dst, const void* src);              // 0x007ed1b0

float kPiOver180 = 0.017453292f;                    // 0x01679348
float kTimeScale = 1.0f;                            // 0x016792c0
float sSinTable[32];                                // 0x01677840 (16-entry sin/cos pairs)
float kWigglePhaseScale = 0.0f;                     // 0x0167935c (scales the 0..1 random wiggle phase)
float kDefaultGravity[3] = {0.0f, 0.0f, -1.0f};     // 0x016792c4

struct cEastlString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mpAlloc;
    void assign(const char* begin, const char* end);                // 0x00454cb0
};

struct cVec3AssignHelper {
    Vec3 mVec;
    void From(const Vec3& v);                                       // 0x00a93c60
};

namespace {

template <int N>
struct cParticleCmdT : EA::ArgScript::cCommandT<EA::Swarm::cEffectsParser> {
    cParticleCmdT() {}
    virtual void Execute(EA::ArgScript::cArguments& args);
};

struct cParticleEffectCommand : EA::ArgScript::cBlockCommandT<EA::Swarm::cEffectsParser> {
    void*                   mUserData;              // +0x34
    cParticleParseState     mChildState;            // +0x38..+0x2b8 (mDesc at +0x40, mpParser at +0x2b0)
    cEastlString            mName;                  // +0x2b8..+0x2c8
    char                    mPathFlagA;             // +0x2c8
    char                    mPathFlagB;             // +0x2c9

    void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);
    void Execute(EA::ArgScript::cArguments& args);
};

struct cParticleCommandBase : EA::ArgScript::cCommandT<EA::Swarm::cParticleParseState> {
    EA::ArgScript::cArgScriptParser* Parser() const
    {
        return EA::ArgScript::RetailParser(mParser);
    }
};

struct cParticleRandomWalkCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleMaterialCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleTextureCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleModelCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleFramesCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleMaintainCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleSurfaceCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleMapEmitCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleMapCollideCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleMapAdvectCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleMapForceCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleColorCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleAlphaCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleSizeCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleAspectCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleRotateCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleForceCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleWarpCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleDirectedWalkCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticlePhysicsCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};

}  // namespace

struct cParticleSourceCommand : cParticleCommandBase {
    virtual void Execute(EA::ArgScript::cArguments& args);
};


struct cParticleEmitCommand : EA::ArgScript::cCommandT<EA::Swarm::cParticleParseState> {
    EA::ArgScript::cArgScriptParser* Parser() const
    {
        return EA::ArgScript::RetailParser(mParser);
    }
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleLifeCommand : EA::ArgScript::cCommandT<EA::Swarm::cParticleParseState> {
    EA::ArgScript::cArgScriptParser* Parser() const
    {
        return EA::ArgScript::RetailParser(mParser);
    }
    virtual void Execute(EA::ArgScript::cArguments& args);
};
struct cParticleMapRepelCommand : EA::ArgScript::cCommandT<EA::Swarm::cParticleParseState> {
    EA::ArgScript::cArgScriptParser* Parser() const
    {
        return EA::ArgScript::RetailParser(mParser);
    }
    virtual void Execute(EA::ArgScript::cArguments& args);
};

struct Elem1C {
    float w[7];
};

static float kBoxSentinel = 3.402823466e+38f;       // 0x015655c0

inline void EA::Swarm::cParticleBBox::Inflate(const Vec3& e, float s)
{
    if (mMin.x != s && mMin.x != -s) {
        mMin[0] -= e[0];
        mMin[1] -= e[1];
        mMin[2] -= e[2];
        mMax[0] += e[0];
        mMax[1] += e[1];
        mMax[2] += e[2];
    }
}

float gSentinel_15653e0 = 3.402823466e+38f;                     // 0x015653e0

inline void EA::Swarm::cParticleBBox::Inflate2(const Vec2& e, float s, float& dy_ref)
{
    if (mMin.x != s && mMin.x != -s) {
        float ly = mMin.y;
        float lx = mMin.x;
        float dx = e.x;
        _ReadWriteBarrier();
        mMin.x = lx - dx;
        dy_ref = e.y;
        _ReadWriteBarrier();
        mMin.y = ly - dy_ref;
        float lz = mMin.z;
        _ReadWriteBarrier();
        mMin.z = lz;
        float hx = mMax.x;
        _ReadWriteBarrier();
        mMax.x = hx + dx;
        float hy = mMax.y;
        mMax.y = hy + dy_ref;
        float hz = mMax.z;
        _ReadWriteBarrier();
        mMax.z = hz;
    }
}

inline void EA::Swarm::cParticleBBox::Inflate3(float dx, float dy, float dz, float s)
{
    if (mMin.x != s && mMin.x != -s) {
        float lx = mMin.x;
        float* pfx = &dx;
        float*& rpfx = pfx;
        float fx = *rpfx;
        _ReadWriteBarrier();
        mMin.x = lx - fx;
        _ReadWriteBarrier();
        mMin.y -= fx;
        float lz = mMin.z;
        _ReadWriteBarrier();
        mMin.z = lz - dz;
        float hx = mMax.x;
        _ReadWriteBarrier();
        mMax.x = hx + fx;
        float hy = mMax.y;
        _ReadWriteBarrier();
        mMax.y = hy + fx;
        float hz = mMax.z;
        _ReadWriteBarrier();
        mMax.z = hz + dz;
    }
}

inline void EA::Swarm::cParticleBBox::Translate(const Vec3& __restrict v, float s)
{
    if (mMin.x != s && mMin.x != -s) {
        float vx = v.x;
        mMin.x = vx + mMin.x;
        float hx = vx + mMax.x;
        float vy = v.y;
        mMin.y = vy + mMin.y;
        float hy = vy + mMax.y;
        float vz = v.z;
        mMin.z = vz + mMin.z;
        float hz = vz + mMax.z;
        mMax.x = hx;
        mMax.y = hy;
        mMax.z = hz;
    }
}

struct Rec7 {
    uint32_t w0, w1, w2, w3, w4, w5, w6;            // 0x00..0x18
};

extern "C" Rec7* __cdecl MoveRec7(Rec7* first, Rec7* last, Rec7* out); // 0x00a7a930
extern "C" Rec7 __cdecl RotateCopy(const Rec7* first, const Rec7* last, Rec7* dst,
                                   const Rec7* dstEnd);                // 0x00a99350
extern "C" Rec7 __cdecl RotateCopy2(const Rec7* first, const Rec7* last, Rec7* dst); // 0x00a993b0
// The same two helpers as eastl::uninitialized_copy_impl / uninitialized_move_impl see them from vector::operator=:
// generic_iterator by value, hidden return, a has_trivial_relocate tag.
struct R7Tag_Rec7V { R7Tag_Rec7V() {} };
template <class P> struct R7It_Rec7V {
    P mIterator;
    explicit R7It_Rec7V(P p) : mIterator(p) {}
};
template <typename T> struct CopyIterator;
struct ScaledSpan; struct SpanScaled; struct UninitCopyTag;
CopyIterator<ScaledSpan*> Elem1C_ctor_range(CopyIterator<const ScaledSpan*> first, CopyIterator<const ScaledSpan*> last,
        CopyIterator<ScaledSpan*> dest, UninitCopyTag);      // 0x00a99350
CopyIterator<SpanScaled*> Elem1C_ctor_range_off14(CopyIterator<const SpanScaled*> first, CopyIterator<const SpanScaled*> last,
        CopyIterator<SpanScaled*> dest, UninitCopyTag);      // 0x00a993b0
typedef R7It_Rec7V<Rec7*> (__cdecl *R7Fn)(R7It_Rec7V<const Rec7*>, R7It_Rec7V<const Rec7*>, R7It_Rec7V<Rec7*>, R7Tag_Rec7V);
inline Rec7* R7UCP_Rec7V(const Rec7* first, const Rec7* last, Rec7* result)
{
    const R7It_Rec7V<Rec7*> i(((R7Fn)(void*)Elem1C_ctor_range)(R7It_Rec7V<const Rec7*>(first), R7It_Rec7V<const Rec7*>(last),
                                                   R7It_Rec7V<Rec7*>(result), R7Tag_Rec7V()));
    return i.mIterator;
}
inline Rec7* R7UMP_Rec7V(const Rec7* first, const Rec7* last, Rec7* result)
{
    const R7It_Rec7V<Rec7*> i(((R7Fn)(void*)Elem1C_ctor_range_off14)(R7It_Rec7V<const Rec7*>(first), R7It_Rec7V<const Rec7*>(last),
                                                   R7It_Rec7V<Rec7*>(result), R7Tag_Rec7V()));
    return i.mIterator;
}

struct RecVec {
    Rec7* mpBegin;                                  // 0x00
    Rec7* mpEnd;                                    // 0x04
    Rec7* mpCap;                                    // 0x08

    uint32_t size() const { return static_cast<uint32_t>(mpEnd - mpBegin); }
    uint32_t capacity() const { return static_cast<uint32_t>(mpCap - mpBegin); }

    void    UninitialisedFill(Rec7* out, uint32_t n, const Rec7* v);   // 0x00a99410
    Rec7*   AllocCopyN(uint32_t n, const Rec7* first, const Rec7* last); // 0x00a9a250
    Rec7*   AllocMoveN(uint32_t n, const Rec7* first, const Rec7* last); // 0x00a9a2b0

    void    insert(Rec7* pos, uint32_t n, const Rec7& v);              // @ 0x00a99640
    void    resize(uint32_t n);                                        // @ 0x00a99a10
    void    resizeZero(uint32_t n);                                    // @ 0x00a99a90
    RecVec* reserveFill(const RecVec* src);                            // @ 0x00a9a310
    RecVec* reserveFill2(const RecVec* src);                           // @ 0x00a9a370
    RecVec* assign(const RecVec& src);                                 // @ 0x00a9a3d0
    RecVec* assignMove(const RecVec& src);                             // @ 0x00a9a500
};

static inline void FreeCounted(void* p)
{
    if (p) {
        if (reinterpret_cast<int*>(p)[-1] != 0)
            operator delete[](p);
    }
}

struct Float6 {
    float v[6];
    void Shift(float dx, float dy, float dz);                          // 0x00a9a1c0 (proved equiv)
};

namespace SP {
struct cSPEditorPart;
template <class T> struct evector {
    evector(uint32_t n, const uint32_t& allocator);  // 0x004aa350, defined in SPBake/SPEditorManipulationUtilities.cpp
};
}
extern "C" float* __cdecl CopyFloatRange(float* dst, const float* src,
                                         unsigned bytes);              // 0x011e0744

#pragma intrinsic(sqrt)
#pragma intrinsic(fabs)

struct cElemVector {
    cElem     m_elem;                               // +0x00
    float*    m_begin;                              // +0x1c
    float*    m_end;                                // +0x20
    float*    m_cap;                                // +0x24
    void*     m_alloc;                              // +0x28
    void*     m_allocExtra;                         // +0x2c
    uint8_t   m_30;                                 // +0x30

    cElemVector* operator=(const cElemVector* src);
};

#define FLT_MAX 3.402823466e+38f

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// eastl::uninitialized_copy_impl and the iterator it takes, for elements copied member by member.
struct UninitCopyTag { UninitCopyTag() {} };
template <typename T>
struct CopyIterator {
    T mIterator;
    CopyIterator() {}
    CopyIterator(const CopyIterator& x) : mIterator(x.mIterator) {}
    CopyIterator& operator++() { ++mIterator; return *this; }
    bool operator!=(const CopyIterator& x) const { return mIterator != x.mIterator; }
};
struct CopyVec3 { float x, y, z; CopyVec3(const CopyVec3& o) : x(o.x), y(o.y), z(o.z) {} };

struct ScaledSpan {
    float mScale;
    CopyVec3 mStart;
    CopyVec3 mEnd;
};
// @ 0x00a99350
CopyIterator<ScaledSpan*> Elem1C_ctor_range(CopyIterator<const ScaledSpan*> first, CopyIterator<const ScaledSpan*> last,
        CopyIterator<ScaledSpan*> dest, UninitCopyTag)
{
    CopyIterator<ScaledSpan*> current = dest;
    for (; first != last; ++first, ++current)
        ::new ((void*)current.mIterator) ScaledSpan(*first.mIterator);
    return current;
}

struct SpanScaled {
    CopyVec3 mStart;
    CopyVec3 mEnd;
    float mScale;
};
// @ 0x00a993b0
CopyIterator<SpanScaled*> Elem1C_ctor_range_off14(CopyIterator<const SpanScaled*> first, CopyIterator<const SpanScaled*> last,
        CopyIterator<SpanScaled*> dest, UninitCopyTag)
{
    CopyIterator<SpanScaled*> current = dest;
    for (; first != last; ++first, ++current)
        ::new ((void*)current.mIterator) SpanScaled(*first.mIterator);
    return current;
}

// @ 0x00a9a1c0
void Float6::Shift(float dx, float dy, float dz)
{
    EA::Swarm::cParticleBBox& box = *(EA::Swarm::cParticleBBox*)this;
    const float x = box.mMin[0];
    const float s = gSentinel_15653e0;
    if (x != s && x != -s) {
        box.mMin[0] -= dx;
        box.mMin[1] -= dy;
        box.mMin[2] -= dz;
        box.mMax[0] += dx;
        box.mMax[1] += dy;
        box.mMax[2] += dz;
    }
}

// @ 0x00a9a310
RecVec* RecVec::reserveFill(const RecVec* src)
{
    RecVec* self = this;
    uint32_t n = src->size();
    ((::Vec28*)self)->Construct(n, (int)((char*)src + 0xc));
    void* out;
    struct Tag { Tag() {} };
    struct Iter { void* p; Iter(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, Iter, Iter, Iter, Tag);
    Fn fn = (Fn)(void* (__cdecl *)(void*, void*, void*, void*, void*))Elem1C_ctor_range;
    fn(&out, Iter(src->mpBegin), Iter(src->mpEnd), Iter(self->mpBegin), Tag());
    self->mpEnd = (Rec7*)out;
    return self;
}

// @ 0x00a9a370
RecVec* RecVec::reserveFill2(const RecVec* src)
{
    RecVec* self = this;
    uint32_t n = src->size();
    ((::Vec28*)self)->Construct(n, (int)((char*)src + 0xc));
    void* out;
    struct Tag { Tag() {} };
    struct Iter { void* p; Iter(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, Iter, Iter, Iter, Tag);
    Fn fn = (Fn)(void* (__cdecl *)(void*, void*, void*, void*, void*))Elem1C_ctor_range_off14;
    fn(&out, Iter(src->mpBegin), Iter(src->mpEnd), Iter(self->mpBegin), Tag());
    self->mpEnd = (Rec7*)out;
    return self;
}

// @ 0x00a9a3d0
RecVec* RecVec::assign(const RecVec& src)
{
    if (&src != this) {
        const uint32_t n = (uint32_t)(src.mpEnd - src.mpBegin);
        if (n > (uint32_t)(mpCap - mpBegin)) {
            Rec7* const pNewData = AllocCopyN(n, src.mpBegin, src.mpEnd);
            FreeCounted(mpBegin);
            mpBegin = pNewData;
            mpCap = mpBegin + n;
        } else if (n > (uint32_t)(mpEnd - mpBegin)) {
            MoveRec7(src.mpBegin, src.mpBegin + (mpEnd - mpBegin), mpBegin);
            R7UCP_Rec7V(src.mpBegin + (mpEnd - mpBegin), src.mpEnd, mpEnd);
        } else {
            MoveRec7(src.mpBegin, src.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// @ 0x00a9a500
RecVec* RecVec::assignMove(const RecVec& src)
{
    if (&src != this) {
        const uint32_t n = (uint32_t)(src.mpEnd - src.mpBegin);
        if (n > (uint32_t)(mpCap - mpBegin)) {
            Rec7* const pNewData = AllocMoveN(n, src.mpBegin, src.mpEnd);
            FreeCounted(mpBegin);
            mpBegin = pNewData;
            mpCap = mpBegin + n;
        } else if (n > (uint32_t)(mpEnd - mpBegin)) {
            MoveRec7(src.mpBegin, src.mpBegin + (mpEnd - mpBegin), mpBegin);
            R7UMP_Rec7V(src.mpBegin + (mpEnd - mpBegin), src.mpEnd, mpEnd);
        } else {
            MoveRec7(src.mpBegin, src.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// @ 0x00a9a7a0
void cElemVec::push_back(const cElem* v)
{
    cElem* p = m_end;
    if (p < m_cap) {
        m_end = p + 1;
        if (p != 0) {
            p->w = v->w;
            p->m.x = v->m.x;
            p->m.y = v->m.y;
            p->m.z = v->m.z;
            p->v.x = v->v.x;
            p->v.y = v->v.y;
            p->v.z = v->v.z;
        }
        return;
    }
    Insert(p, v);
}
namespace EA { namespace Swarm { class cIVisualEffect; } }
struct PtrVec { EA::Swarm::cIVisualEffect ** erase(EA::Swarm::cIVisualEffect **, EA::Swarm::cIVisualEffect **); };

struct C_004aa350_s00a9a7f0 { void FUN_004aa350(unsigned int, unsigned int); };
// @ 0x00a9a7f0
cElemVector* cElemVector::operator=(const cElemVector* src)
{
    int t1006 = (int)this;
    *(float*)t1006 = (float)(*(float*)(char*)src);
    *(float*)((char*)t1006 + 4) = (float)(*(float*)((char*)src + 4));
    int t1008 = t1006 + 28;
    *(float*)((char*)t1006 + 8) = (float)(*(float*)((char*)src + 8));
    *(float*)((char*)t1006 + 12) = (float)(*(float*)((char*)src + 12));
    *(float*)((char*)t1006 + 16) = (float)(*(float*)((char*)src + 16));
    *(float*)((char*)t1006 + 20) = (float)(*(float*)((char*)src + 20));
    *(float*)((char*)t1006 + 24) = (float)(*(float*)((char*)src + 24));
    ((C_004aa350_s00a9a7f0*)t1008)->FUN_004aa350((unsigned int)((*(int*)((char*)src + 32) - *(int*)((char*)src + 28)) >> 2), (unsigned int)((int)src + 40));
    int t1016 = *(int*)((char*)src + 28);
    int t1018 = *(int*)t1008;
    int t1019 = *(int*)((char*)src + 32) - t1016;
    int t1020 = (int)memcpy((void*)t1018, (const void*)t1016, t1019);
    int t1024 = t1020 + ((t1019 >> 2) * 4);
    int& t1024_r = t1024;
    *(int*)((char*)t1008 + 4) = (int)t1024_r;
    *(unsigned char*)((char*)t1006 + 48) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)src + 48));
    return (cElemVector*)t1006;
}

// Declarations the functions below use (from _at_00aa0000.cpp).
extern "C" const float  g_axis_x[3];

extern "C" const float  g_axis_y[3];

extern "C" const float g_one;

extern "C" const float  g_vec_a[3];

extern "C" const float  g_vec_b[3];

static const float g_minf = 10000.0f;

static const float g_maxf = -10000.0f;


static const double g_neg_one = -1.0;

// ---- items of slice s00aa0030 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char uchar;

typedef unsigned short ushort;

struct GObj;

struct RefNode {
    RefNode* next;      // 0x00
    RefNode* prev;      // 0x04
};

struct MatDst   { void assign(const void* src); };

extern "C" const float  g_axis_x[3];

extern "C" const float  g_axis_y[3];

extern "C" const float  g_vec_a[3];

extern "C" const float  g_vec_b[3];

// 0x13f0620
// 0x1418f90
extern "C" const uchar  g_ident_mat[0x30];


// 0x1454410
struct GObj {
    // 0x000 vtable ptr
    // 0x004 vtable ptr (second base)
    // 0x008..0x023 scalars
    RefNode     head;       // 0x024 (next/prev), count at 0x02c

    void  dtor();
    void  compact();
    void  node_destroy(void* e);
    void  clear_list();
    void* pool_alloc();
    void  set_target(int t);
    void  bind_cfg(void* mgr);
    void  on_msg(void* m);
};

inline char* op(GObj* o, int off) { return (char*)o + off; }

template<class T> inline T& at(void* p, int off) { return *(T*)((char*)p + off); }

template<class T> inline T& at(int p, int off) { return *(T*)((char*)(long)p + off); }

inline char* op(int o, int off) { return (char*)(long)o + off; }

extern "C" const uchar  g_ident_mat[0x30];

// ---- items of slice s00aa1f40 end

// The base classes and members the constructor 0x00aa0030 builds, in retail's order; names are ours.
struct MetaVector3 {
    float x, y, z;
    MetaVector3() {}
    MetaVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    MetaVector3(const MetaVector3& other) : x(other.x), y(other.y), z(other.z) {}
};
struct MetaVector2 {
    float x, y;
    MetaVector2(const MetaVector2& other) : x(other.x), y(other.y) {}
};
struct MetaRotation {
    float m[9];
    __forceinline MetaRotation(const MetaRotation& other)          // 0x0041cb40
    {
        typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
        reinterpret_cast<Matrix33*>(this)->Assign(reinterpret_cast<const Matrix33&>(other));
    }
};
#define gMetaZeroVector (reinterpret_cast<const MetaVector3&>(g_axis_x))
#define gMetaUnitVector (reinterpret_cast<const MetaVector3&>(g_vec_a))
#define gMetaUnitPair (reinterpret_cast<const MetaVector2&>(g_vec_b))
#define gMetaIdentity (reinterpret_cast<const MetaRotation&>(g_ident_mat))
struct MetaTransform {
    unsigned short mFlags;                 // +0x00
    unsigned short mModificationCount;     // +0x02
    MetaVector3 mTranslation;              // +0x04
    float mScale;                          // +0x10
    MetaRotation mRotation;                // +0x14
    MetaTransform()
        : mFlags(0), mModificationCount(0), mTranslation(gMetaZeroVector), mScale(kFloat1), mRotation(gMetaIdentity) {}
};
static float kMaxFloat = 3.402823466e+38f;       // 0x01565420
struct MetaBounds {
    MetaVector3 mMin;
    MetaVector3 mMax;
    MetaBounds() { MakeEmpty(); }
    void MakeEmpty()
    {
        float big = kMaxFloat;
        mMin = MetaVector3(big, big, big);
        mMax = MetaVector3(-big, -big, -big);
    }
};
struct MetaRange {
    float mMin;
    float mMax;
    MetaRange(float low, float high) : mMin(low), mMax(high) {}
};
struct MetaArray {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    unsigned int mAllocator[2];
    MetaArray() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct MetaFlaggedArray {
    MetaArray mArray;
    bool mbSet;
    MetaFlaggedArray() : mbSet(false) {}
};
struct MetaListNode {
    MetaListNode* mpNext;
    MetaListNode* mpPrev;
    MetaListNode()
    {
        mpPrev = this;
        mpNext = this;
    }
};
struct MetaReference {
    void* mpObject;
    MetaReference() : mpObject(0) {}
};
struct MetaComponent {
    virtual void Init(void* world, void* manager, void* params);
};
struct MetaRefCount {
    int mnRefCount;
    MetaRefCount() : mnRefCount(0) {}
    virtual ~MetaRefCount() {}
};
struct MetaParticlesEffect_00aa0030 : MetaComponent, MetaRefCount {
    void* mDesc;                           // +0x00c
    void* mOwner;                          // +0x010
    void* mWorld;                          // +0x014
    void* mManager;                        // +0x018
    void* mGlobalParams;                   // +0x01c
    bool mStarted;                         // +0x020
    bool mDelayedStopActive;               // +0x021
    bool mIsVisible;                       // +0x022
    MetaListNode mParticles;               // +0x024
    int mParticleCount;                    // +0x02c
    MetaTransform mSourceTransform;        // +0x030
    MetaTransform mRigidTransform;         // +0x068
    double mOverallTime;                   // +0x0a0
    bool mPreroll;                         // +0x0a8
    double mParticleSystemTime;            // +0x0b0
    int mCurrentCycle;                     // +0x0b8
    double mInverseRateCurveTime;          // +0x0c0
    float mParticlesToGenerate;            // +0x0c8
    MetaVector3 mDirectionalForcesSum;     // +0x0cc
    int m0d8[12];                          // +0x0d8 (not set by the constructor)
    bool mHasDirection;                    // +0x108
    float m10c;                            // +0x10c
    float m110;                            // +0x110
    MetaVector3 mAttractorLocation;        // +0x114
    float m120;                            // +0x120
    int m124;                              // +0x124
    int m128;                              // +0x128
    float mRetriggerTime;                  // +0x12c
    MetaVector3 mLastEmitLocation;         // +0x130
    float m13c, m140, m144, m148, m14c;    // +0x13c .. +0x14c
    MetaVector3 mColorScale;               // +0x150
    MetaRange m15c;                        // +0x15c
    MetaVector2 mLODEmitScale;             // +0x164
    MetaVector2 mLODSizeScale;             // +0x16c
    MetaVector2 mLODAlphaScale;            // +0x174
    float m17c, m180, m184;                // +0x17c .. +0x184
    MetaVector3 mCurrentColorScale;        // +0x188
    MetaReference m194;                    // +0x194
    MetaReference m198;                    // +0x198
    MetaReference m19c;                    // +0x19c
    bool m1a0, m1a1, m1a2;                 // +0x1a0 .. +0x1a2
    MetaBounds mBoundingBox;               // +0x1a4
    MetaArray m1bc;                        // +0x1bc
    bool m1d0;                             // +0x1d0
    MetaArray m1d4;                        // +0x1d4
    MetaArray mElementData;                // +0x1e8
    int mElementSize;                      // +0x1fc
    MetaArray mFreeElements;               // +0x200
    bool m214;                             // +0x214
    MetaFlaggedArray m218;                 // +0x218
    MetaReference m230;                    // +0x230
    int m234, m238, m23c, m240, m244;      // +0x234 .. +0x244 (-1: none)
    MetaReference m248;                    // +0x248
    bool m24c;                             // +0x24c
    int m250, m254, m258;                  // +0x250 .. +0x258
    MetaParticlesEffect_00aa0030(void* description, void* owner);
    virtual ~MetaParticlesEffect_00aa0030();
    virtual void Init(void* world, void* manager, void* params);
};

// @ 0x00aa0030
MetaParticlesEffect_00aa0030::MetaParticlesEffect_00aa0030(void* description, void* owner)
    : mDesc(description), mOwner(owner), mWorld(0), mManager(0), mGlobalParams(0), mStarted(false),
      mDelayedStopActive(false), mIsVisible(true), mParticleCount(0), mOverallTime(0.0), mPreroll(false),
      mParticleSystemTime(0.0), mCurrentCycle(0), mInverseRateCurveTime(-1.0), mParticlesToGenerate(0.0f),
      mDirectionalForcesSum(gMetaZeroVector), mHasDirection(false), m10c(0.0f), m110(0.0f),
      mAttractorLocation(gMetaZeroVector), m120(0.0f), m124(1), m128(1), mRetriggerTime(0.0f),
      mLastEmitLocation(gMetaZeroVector), m13c(kFloat1), m140(kFloat1), m144(kFloat1), m148(kFloat1), m14c(kFloat1),
      mColorScale(gMetaUnitVector), m15c(-10000.0f, 10000.0f), mLODEmitScale(gMetaUnitPair),
      mLODSizeScale(gMetaUnitPair), mLODAlphaScale(gMetaUnitPair), m17c(kFloat1), m180(kFloat1), m184(kFloat1),
      mCurrentColorScale(gMetaUnitVector), m1a0(false), m1a1(false), m1a2(false), m1d0(false), mElementSize(0),
      m214(false), m234(-1), m238(-1), m23c(-1), m240(-1), m244(-1), m24c(false), m250(0), m254(0), m258(0)
{
}

// Declarations the functions below use (from _at_00aa0000.cpp).
// Object file: Swarm/_at_00aa0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char kRefCountBaseVtbl[];

extern "C" char g_13f21d4[];

extern "C" char g_1458c38[];

extern "C" char g_1458c3c[];

typedef void (__thiscall* VFn)(void*);

namespace eastl {
struct StoredList_00a66170 {
    void* mpNext; void* mpPrev; int mCount;
    ~StoredList_00a66170();                  // 0x00620230
};
}
using eastl::StoredList_00a66170;

struct RefVecObj   { void FUN_004b5440(); void destroy() { FUN_004b5440(); } void erase(void* a, void* b); };

struct SpVec    { void destroy(); void clear(int a, int b); };


// @ 0x00aa04a0
void GObj::dtor()
{
    at<int>(this, 0) = (int)g_1458c3c;
    at<int>(this, 4) = (int)g_1458c38;
    ((RefVecObj*)op(this, 0x250))->destroy();
    void* p;
    p = at<void*>(this, 0x248);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[0x38 / 4])(p);
    p = at<void*>(this, 0x230);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    p = at<void*>(this, 0x218);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    p = at<void*>(this, 0x200);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    p = at<void*>(this, 0x1e8);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    p = at<void*>(this, 0x1d4);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    ((SpVec*)op(this, 0x1bc))->destroy();
    p = at<void*>(this, 0x19c);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    p = at<void*>(this, 0x198);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    p = at<void*>(this, 0x194);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    ((StoredList_00a66170*)op(this, 0x24))->~StoredList_00a66170();
    at<int>(this, 0) = (int)g_13f21d4;
    at<int>(this, 4) = (int)kRefCountBaseVtbl;
}

struct il2c_vc0_s00aa0600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00aa0600 {
    virtual void s0();
};
struct il2c_vc2_s00aa0600 {
    virtual void s0(); virtual void s1();
};
struct il2c_vr_s00aa0600 { __forceinline int d4_s00aa0600() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00aa0600() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00aa0600
void GObj::compact()
{
    int t1001, t1034;
    int t1002 = ((il2c_vr_s00aa0600*)((char*)this + 592))->d4_s00aa0600();
    int t1004 = (int)this + 592;
    int t1027 = 0;
    int t15 = 0;
    if ((unsigned int)(t1002 >> 2) > 0) {
        do {
            if ((unsigned char)((int)((il2c_vc0_s00aa0600*)*(int*)((char*)*(int*)t1004 + t15*4))->s4()) != (unsigned char)0) {
                if ((unsigned int)t15 > t1027) {
                    int t1018 = *(int*)t1004;
                    int t1019 = *(int*)((char*)t1018 + t15*4);
                    int t1020 = *(int*)((char*)t1018 + t1027*4);
                    if (t1019 != t1020) {
                        if (t1019 != 0) {
                            ((il2c_vc1_s00aa0600*)t1019)->s0();
                        }
                        *(int*)((char*)t1018 + t1027*4) = t1019;
                        if (t1020 != 0) {
                            ((il2c_vc2_s00aa0600*)t1020)->s1();
                        }
                    }
                }
                t1027 = t1027 + 1;
            }
            t15 = t15 + 1;
        } while ((unsigned int)t15 < (unsigned int)((((il2c_vr_s00aa0600*)(char*)t1004)->d4_s00aa0600()) >> 2));
    }
    ((PtrVec*)t1004)->erase((EA::Swarm::cIVisualEffect **)(*(int*)t1004 + (t1027 * 4)), (EA::Swarm::cIVisualEffect **)((unsigned int)*(int*)((char*)this + 596)));
}

// Declarations the functions below use (from _at_00aa0000.cpp).
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};

// unnamed retail callees and globals (address in the comment)

extern "C" void* g_free_list;

typedef unsigned int uint;

struct PoolAlloc{ int add(void* a, uint b); };


extern "C" uchar g_alloc_pool[0x40];

extern "C" void* g_free_list;

// ---- items of slice s00aa0030 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" uchar g_alloc_pool[0x40];

extern "C" {
extern uchar g_alloc_pool[64];
}

struct ParticlePoolNode { ParticlePoolNode* mpNext; };

struct ParticleRecord {
    char mState[0x90];
    int mElementIndex;        // +0x90
    char mRest[0xc];
};

// the vectors of GObj that hand out element indices
struct ParticleFloatVector {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    void resize(int n) { ((D_004c0410*)this)->FUN_004c0410(n); }
};
struct ParticleIndexVector {
    int* mpBegin; int* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    int& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
};
inline ParticleFloatVector& ElementData(GObj* pOwner) { return at<ParticleFloatVector>(pOwner, 0x1e8); }
inline int& ElementSize(GObj* pOwner) { return at<int>(pOwner, 0x1fc); }
inline ParticleIndexVector& FreeElements(GObj* pOwner) { return at<ParticleIndexVector>(pOwner, 0x200); }

inline void* AllocateParticle()
{
    EA::Allocator::FixedAllocatorBase& pool = *(EA::Allocator::FixedAllocatorBase*)g_alloc_pool;
    do {
        if (pool.mpHeadChunk) {
            void* const pChunk = pool.mpHeadChunk;
            pool.mpHeadChunk = pool.mpHeadChunk->mpNext;
            return pChunk;
        }
    } while (pool.AddCore(0, 0));
    return 0;
}

// @ 0x00aa09e0
void* GObj::pool_alloc()
{
    ParticleRecord* pParticle = (ParticleRecord*)AllocateParticle();
    memset(pParticle, 0, sizeof(ParticleRecord));
    const int elementSize = ElementSize(this);
    if (elementSize != 0) {
        if (!FreeElements(this).empty()) {
            pParticle->mElementIndex = FreeElements(this).back();
            FreeElements(this).pop_back();
        } else {
            pParticle->mElementIndex = ElementData(this).size() / elementSize;
            ElementData(this).resize(ElementData(this).size() + ElementSize(this));
        }
    }
    return pParticle;
}

// Declarations the functions below use (from _at_00aa0000.cpp).
extern "C" void __cdecl spherical_dir(const void* v, float* out1, float* out2);

extern "C" void __cdecl ins_vec(int begin, int end, int count);

extern "C" void __cdecl build_tables(void* mgr, void* src, void* vec, void* out,
                                     void* p1fc, void* p214);

extern "C" void __cdecl spherical_dir(const void* v, float* out1, float* out2);

extern "C" void __cdecl ins_vec(int begin, int end, int count);

extern "C" void __cdecl build_tables(void* mgr, void* src, void* vec, void* out,
                                     void* p1fc, void* p214);

// The particle effect's description, parameter and factory types as this function reads them.
struct cVec3_s00aa0ba0 {
    float x, y, z;
    bool operator!=(const cVec3_s00aa0ba0& o) const { return x != o.x || y != o.y || z != o.z; }
};

struct cIParam_s00aa0ba0 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual bool IsReady();
};
struct cParamFactory_s00aa0ba0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual cIParam_s00aa0ba0* CreateParam(uint32_t idA, uint32_t idB);   // +0x8c
};
struct cSurfaceParam_s00aa0ba0;

// A parameter's 64-bit id; all ones means "not bound".
struct cParamID_s00aa0ba0 {
    uint32_t mIdA, mIdB;
    cParamID_s00aa0ba0(uint32_t idA, uint32_t idB) : mIdA(idA), mIdB(idB) {}
    bool IsNull() const { return (mIdA & mIdB) == 0xffffffff; }
};
struct cParamVector_s00aa0ba0 {
    cSurfaceParam_s00aa0ba0* mpBegin;
    cSurfaceParam_s00aa0ba0* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
};
struct cDesc_s00aa0ba0 {
    char pad0[0x4c];
    cVec3_s00aa0ba0 mColorParams[2];          // +0x4c
    char pad64[0x7c - 0x64];
    float mRateCurveTime;                     // +0x7c
    char pad80[0x1b0 - 0x80];
    cParamVector_s00aa0ba0 mSurfaceParams;    // +0x1b0
    char pad1b8[0x1e0 - 0x1b8];
    int mField1e0;                            // +0x1e0
    int mField1e4;                            // +0x1e4
    uint32_t mParamMask0A, mParamMask0B;      // +0x1e8
    uint32_t mParamMask1A, mParamMask1B;      // +0x1f0
    uint32_t mParamMask2A, mParamMask2B;      // +0x1f8
    char pad200[0x268 - 0x200];
    cVec3_s00aa0ba0 mDirection;               // +0x268
};
struct cRef_s00aa0ba0;
struct cRefVector_s00aa0ba0 {
    cRef_s00aa0ba0* mpBegin;
    cRef_s00aa0ba0* mpEnd;
    int mAllocator[3];
    bool mSurfaceStateDataValid;              // +0x14 (+0x1d0)
    cRef_s00aa0ba0* erase(cRef_s00aa0ba0* first, cRef_s00aa0ba0* last);   // 0x00a8d020
};
struct cByteVector_s00aa0ba0 {
    char* mpBegin;
    char* mpEnd;
    int mAllocator[3];
    char* erase(char* first, char* last)
    {
        memcpy(first, last, (size_t)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void resize(uint32_t n) { ((D_004c0410*)this)->FUN_004c0410(n); }   // 0x004c0410
};
void __cdecl BuildSurfaceRecs_00a7fc10(cParamFactory_s00aa0ba0* mgr, cParamVector_s00aa0ba0* params,
                                       cRefVector_s00aa0ba0* recs, int* size0, int* size1, bool* dirty);  // 0x00a7fc10

struct cTimedState {
    char pad0[0xc];
    cDesc_s00aa0ba0* mDesc;                   // +0x0c
    char pad10[0xc0 - 0x10];
    double mRateCurveTimeInv;                 // +0xc0
    char padc8[0x108 - 0xc8];
    bool mHasDirection;                       // +0x108
    float mDirectionTheta;                    // +0x10c
    float mDirectionPhi;                      // +0x110
    char pad114[0x15c - 0x114];
    int mPhysicsField15c;                     // +0x15c
    int mPhysicsField160;                     // +0x160
    char pad164[0x194 - 0x164];
    cIParam_s00aa0ba0* mParam0;               // +0x194
    cIParam_s00aa0ba0* mParamA;               // +0x198
    cIParam_s00aa0ba0* mParamB;               // +0x19c
    bool mParam0Ready;                        // +0x1a0
    bool mParamAReady;                        // +0x1a1
    bool mParamBReady;                        // +0x1a2
    cVec3_s00aa0ba0 mColorParams[2];          // +0x1a4
    cRefVector_s00aa0ba0 mSurfaceRecs;        // +0x1bc
    cByteVector_s00aa0ba0 mSurfaceStateData;  // +0x1d4
    cByteVector_s00aa0ba0 mStateBytes;        // +0x1e8
    int mStateSize;                           // +0x1fc
    char pad200[0x214 - 0x200];
    bool mStateDirty;                         // +0x214

    void BindDescription(cParamFactory_s00aa0ba0* mgr);
};

// Looks a parameter up and stores a counted reference to it. An unbound id leaves the slot alone.
static __forceinline void AssignParam_s00aa0ba0(cIParam_s00aa0ba0*& slot, cParamFactory_s00aa0ba0* mgr, uint32_t idA, uint32_t idB)
{
    const cParamID_s00aa0ba0 id(idA, idB);
    if (id.IsNull())
        return;
    cIParam_s00aa0ba0* p = mgr->CreateParam(id.mIdA, id.mIdB);
    cIParam_s00aa0ba0* old = slot;
    if (p == old)
        return;
    if (p)
        p->AddRef();
    slot = p;
    if (old)
        old->Release();
}

// @ 0x00aa0ba0
void cTimedState::BindDescription(cParamFactory_s00aa0ba0* mgr)
{
    const float minRate = 1.0f / 1000000.0f;
    const float& rate = mDesc->mRateCurveTime > minRate ? mDesc->mRateCurveTime : minRate;
    mRateCurveTimeInv = kFloat1 / rate;

    cVec3_s00aa0ba0* col = mColorParams;
    const cVec3_s00aa0ba0* dsc = mDesc->mColorParams;
    col[1] = dsc[1];
    col[0] = dsc[0];

    mHasDirection = mDesc->mDirection != *(const cVec3_s00aa0ba0*)g_axis_x;   // 0x01678f44
    if (mHasDirection)
        ::EA::Swarm::PolarAnglesFromVector(*(const rw::math::fpu::Vector3Template<float, 0>*)&mDesc->mDirection, &mDirectionTheta, &mDirectionPhi);

    AssignParam_s00aa0ba0(mParam0, mgr, mDesc->mParamMask0A, mDesc->mParamMask0B);
    AssignParam_s00aa0ba0(mParamA, mgr, mDesc->mParamMask1A, mDesc->mParamMask1B);
    AssignParam_s00aa0ba0(mParamB, mgr, mDesc->mParamMask2A, mDesc->mParamMask2B);

    mPhysicsField15c = mDesc->mField1e0;
    mPhysicsField160 = mDesc->mField1e4;

    if (mParam0) {
        mParam0->v08();
        mParam0Ready = mParam0->IsReady();
    }
    if (mParamA) {
        mParamA->v08();
        mParamAReady = mParamA->IsReady();
    }
    if (mParamB) {
        mParamB->v08();
        mParamBReady = mParamB->IsReady();
    }

    mSurfaceRecs.erase(mSurfaceRecs.mpBegin, mSurfaceRecs.mpEnd);
    mSurfaceStateData.clear();
    mStateSize = 0;
    mStateBytes.clear();

    mStateDirty = false;
    if (!mDesc->mSurfaceParams.empty()) {
        int size0 = 0;
        mStateSize = 0;
        BuildSurfaceRecs_00a7fc10(mgr, &mDesc->mSurfaceParams, &mSurfaceRecs, &size0, &mStateSize, &mStateDirty);
        mSurfaceRecs.mSurfaceStateDataValid = false;
        mSurfaceStateData.resize((uint32_t)size0);
    }
}

// @ 0x00aa2fe0
__declspec(noinline) float* ParseVector2(float* out, EA::ArgScript::cArgScriptParser* evaluator,
                                         const char* const** pArgs, int argCount)
{
    out[0] = evaluator->ParseFloat((*pArgs)[0]);
    if (argCount > 1)
        out[1] = evaluator->ParseFloat((*pArgs)[1]);
    else
        out[1] = out[0];
    return out;
}

// @ 0x00aa3040
void ParseParticleState(EA::ArgScript::cArguments* args, cParticlesDescription* state,
                        EA::ArgScript::cArgScriptParser* evaluator)
{
    int argCount;
    const char* const* argv;

    if ((argv = args->OptionArguments("loop", &argCount, 1, 2)) != 0)
    {
        state->mLoopTime = evaluator->ParseFloat(argv[0]);
        if (argCount > 1) state->mLoopMode = evaluator->ParseUInt(argv[1]); else state->mLoopMode = 0;
    }
    else if ((argv = args->OptionArguments("single", &argCount, 0, 1)) != 0)
    {
        if (argCount > 0)
            state->mLoopTime = evaluator->ParseFloat(argv[0]);
        else
            state->mLoopTime = kFloatHundredth;
        state->mLoopMode = 1;
    }
    else if ((argv = args->OptionArguments("sustain", &argCount, 1, 2)) != 0)
    {
        state->mFlags |= 4;
        state->mLoopTime = evaluator->ParseFloat(argv[0]);
        if (argCount > 1) state->mLoopMode = evaluator->ParseUInt(argv[1]); else state->mLoopMode = 1;
    }
    else if ((argv = args->OptionArguments("hold", &argCount, 1, 2)) != 0)
    {
        state->mFlags |= 0x10000000;
        state->mLoopTime = evaluator->ParseFloat(argv[0]);
        if (argCount > 1) state->mLoopMode = evaluator->ParseUInt(argv[1]); else state->mLoopMode = 1;
    }
    else if ((argv = args->OptionArguments("kill", &argCount, 1, 2)) != 0)
    {
        state->mFlags  |= 0x08000000;
        state->mFlags2 |= 1;
        state->mLoopTime = evaluator->ParseFloat(argv[0]);
        if (argCount > 1) state->mLoopMode = evaluator->ParseUInt(argv[1]); else state->mLoopMode = 1;
    }

    if (args->HasFlag("sizeScale"))
        state->mFlags |= 0x100;
    if (args->HasFlag("areaScale"))
        state->mFlags |= 0x200;
    if (args->HasFlag("volumeScale"))
        state->mFlags |= 0x400;

    if ((argv = args->OptionArguments("speedScale", 1)) != 0)
        state->mSpeedScale = evaluator->ParseFloat(argv[0]);

    if ((argv = args->OptionArguments("delay", &argCount, 1, 0x7fffffff)) != 0)
    {
        Vec2 v;
        reinterpret_cast<Vec2&>(state->mEmitDelay) = *reinterpret_cast<Vec2*>(ParseVector2(&v.x, evaluator, &argv, argCount));
    }
    if ((argv = args->OptionArguments("trigger", &argCount, 1, 0x7fffffff)) != 0)
    {
        Vec2 v;
        reinterpret_cast<Vec2&>(state->mTrigger) = *reinterpret_cast<Vec2*>(ParseVector2(&v.x, evaluator, &argv, argCount));
    }
}

// @ 0x00aa32b0
void* CreateParticlesEffectCommand(int flags)
{
    cGroupParticlesCommand* cmd = new ("ArgScript/GroupParticles", 0, 0, 0, 0)
        cGroupParticlesCommand(flags);
    if (cmd)
        return cmd;
    return 0;
}



// @ 0x00aa32f0
extern "C" int __fastcall FUN_00aa32f0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t1032;
    int t1036;
    int t1040;
    int t1044;
    int t1048;
    int t1052;
    int t1056;
    int t1060;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 604));
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
            operator delete[]((void*)(t1003));
        }
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 576));
    if (t1007 != (int)0) {
        if ((int)*(int*)((char*)(t1007) - 4) != (int)0) {
            operator delete[]((void*)(t1007));
        }
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 540));
    if (t1011 != (int)0) {
        if ((int)*(int*)((char*)(t1011) - 4) != (int)0) {
            operator delete[]((void*)(t1011));
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 432));
    t1016 = (int)(*(int*)((char*)(t1002) + 428));
    t1018 = (int)(t1002 + (int)428);
    t1019 = (int)(t1018);
    const FreeRangePtr freeRange = { FUN_00a87300 };
    (((cSurfaceVector*)(t1019))->*freeRange.m)((cSurfaceElement*)(t1016), (cSurfaceElement*)(t1015));
    t1023 = (int)(*(int*)((char*)(t1018)));
    if (t1023 != (int)0) {
        if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
            operator delete[]((void*)(t1023));
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 408));
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            operator delete[]((void*)(t1027));
        }
    }
    t1032 = (int)(*(int*)((char*)(t1002) + 388));
    if (t1032 != (int)0) {
        if ((int)*(int*)((char*)(t1032) - 4) != (int)0) {
            operator delete[]((void*)(t1032));
        }
    }
    t1036 = (int)(*(int*)((char*)(t1002) + 364));
    if (t1036 != (int)0) {
        if ((int)*(int*)((char*)(t1036) - 4) != (int)0) {
            operator delete[]((void*)(t1036));
        }
    }
    t1040 = (int)(*(int*)((char*)(t1002) + 244));
    if (t1040 != (int)0) {
        if ((int)*(int*)((char*)(t1040) - 4) != (int)0) {
            operator delete[]((void*)(t1040));
        }
    }
    t1044 = (int)(*(int*)((char*)(t1002) + 212));
    if (t1044 != (int)0) {
        if ((int)*(int*)((char*)(t1044) - 4) != (int)0) {
            operator delete[]((void*)(t1044));
        }
    }
    t1048 = (int)(*(int*)((char*)(t1002) + 184));
    if (t1048 != (int)0) {
        if ((int)*(int*)((char*)(t1048) - 4) != (int)0) {
            operator delete[]((void*)(t1048));
        }
    }
    t1052 = (int)(*(int*)((char*)(t1002) + 160));
    if (t1052 != (int)0) {
        if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
            operator delete[]((void*)(t1052));
        }
    }
    t1056 = (int)(*(int*)((char*)(t1002) + 136));
    if (t1056 != (int)0) {
        if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
            operator delete[]((void*)(t1056));
        }
    }
    t1060 = (int)(*(int*)((char*)(t1002) + 104));
    if (t1060 != (int)0) {
        if ((int)*(int*)((char*)(t1060) - 4) != (int)0) {
            t1060 = ((int (__cdecl *)(unsigned int))(void (__cdecl *)(void*))operator delete[])((unsigned int)(t1060));
        }
    }
    *(int*)((char*)(t1002)) = (int)((int)kRefCountBaseVtbl);
    return (int)(t1060);
}

// @ 0x00aa3460
cParticlesDescription::cParticlesDescription()
    : mFlags(0), mFlags2(0), mLife(2.0f, 2.0f), mPreroll(0.0f),
      mEmitDelay(-1.0f, -1.0f), mTrigger(-1.0f, -1.0f),
      mDirBox(0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f),
      mSpeed(0.0f, 0.0f),
      mShapeBox(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f),
      mRingThickness(-1.0f), mLoopTime(1.0f), mLoopMode(0), mSpeedScale(0.0f), mSizeVary(0.0f), mAspectVary(0.0f),
      mRotationVary(0.0f), mRotationOffset(0.0f), mColorVary(gDefaultVector), mAlphaVary(0.0f),
      mB130(0), mOverrideSet(0), mTileX(1), mTileY(1), mB134(0),
      mStart(0), mCount(0), mRandom(0), mRateSpeed(0.0f), mForceVec(gDefaultVector), mWorldWind(0.0f),
      mWorldGravity(0.0f), mBombStrength(0.0f), mBombOffset(gDefaultVector), mDrag(0.0f), mf164(0.0f),
      mScrew(0.0f), mBloomAlphaMin(0), mBloomAlphaMax(0xff), mBloomSizeMin(0), mBloomSizeMax(0xff),
      mBounce(1.0f), mInterval(0.0f), mStrength(0.0f), mScout(0.0f), mVertical(0.0f), mKillHeight(-1.0e9f),
      mDeath(0.0f), mHeightRange(-10000.0f, 10000.0f), mPinToMapID(-1),
      mSurface(0xffffffffffffffffULL), mMapID(-1), mWalkDelay(5.0f, 5.0f), mWalkStrengthMin(0.0f), mWalkStrengthMax(0.0f),
      mWalkTurnMin(0.25f), mWalkTurnMax(0.0f), mWalkMix(0.0f), mWalkMode(2),
      mAttractorRange(1.0f), mKillRange(0.0f)
{
    mRateCurve.PushBack(30.0f);
    mColorCurve.PushBack(cSPVector3(1.0f, 1.0f, 1.0f));
    mAlphaCurve.PushBack(1.0f);
    mSizeCurve.PushBack(1.0f);
    mAspectCurve.PushBack(1.0f);
    mRotationCurve.PushBack(0.0f);
}

// @ 0x00aa3a30
namespace {

struct BoxWrap4_3a30 {
    cParticleBBox* b;
    BoxWrap4_3a30() {}
    BoxWrap4_3a30(cParticleBBox* p) : b(p) {}
    BoxWrap4_3a30(const BoxWrap4_3a30& o) : b(o.b) {}
};
struct StoreShape4_3a30 {
    void operator()(cParticleBBox& __restrict dst, BoxWrap4_3a30 src, BoxWrap4_3a30) const {
        const cParticleBBox* __restrict sb = src.b;
        dst.mMax = sb->mMax;
        dst.mMin = sb->mMin;
    }
};

}  // namespace

void cParticleSourceCommand::Execute(EA::ArgScript::cArguments& args)
{
    args.MainArguments(0);

    float dy_top = 0.0f;
    cParticleBBox box;
    float x0 = kDefaultGravity[0];
    float y0 = kDefaultGravity[1];
    float z0 = kDefaultGravity[2];
    mState->mDesc.mFlags &= ~0x10u;
    box.mMin.x = x0;
    box.mMin.y = y0;
    box.mMin.z = z0;
    box.mMax.x = x0;
    box.mMax.y = y0;
    box.mMax.z = z0;

    if (!args.HasFlag("point")) {
        const char* const* a;
        if ((a = args.OptionArguments("square", 1)) != 0) {
            float f = Parser()->ParseFloat(a[0]);
            box.Inflate3(f, f, 0.0f, kBoxSentinel);
        } else if ((a = args.OptionArguments("quad", 1)) != 0) {
            Vec2 q;
            Parser()->ParseVector2(&q.x, a[0]);
            box.Inflate2(q, kBoxSentinel, dy_top);
        } else if ((a = args.OptionArguments("cube", 1)) != 0) {
            float f = Parser()->ParseFloat(a[0]);
            ((S5*)&box)->m9910(f);
        } else {
            Vec3 tmp;
            bool doFrom = true;
            bool doParseV3 = false;
            if ((a = args.OptionArguments("box", 1)) != 0) {
                doParseV3 = true;
            } else if ((a = args.OptionArguments("circle", 1)) != 0) {
                mState->mDesc.mFlags |= 0x10u;
                float f = Parser()->ParseFloat(a[0]);
                ((Float6*)&box)->Shift(f, f, 0.0f);
                doFrom = false;
            } else if ((a = args.OptionArguments("sphere", 1)) != 0) {
                mState->mDesc.mFlags |= 0x10u;
                float f = Parser()->ParseFloat(a[0]);
                ((S5*)&box)->m9910(f);
                doFrom = false;
            } else if ((a = args.OptionArguments("ellipse", 1)) != 0) {
                mState->mDesc.mFlags |= 0x10u;
                doParseV3 = true;
            } else if ((a = args.OptionArguments("ellipsoid", 1)) != 0) {
                mState->mDesc.mFlags |= 0x10u;
                doParseV3 = true;
            } else if ((a = args.OptionArguments("ring", 2)) != 0) {
                float f = Parser()->ParseFloat(a[0]);
                mState->mDesc.mRingThickness = ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
                ((Float6*)&box)->Shift(f, f, 0.0f);
                doFrom = false;
            } else if ((a = args.OptionArguments("torus", 2)) != 0) {
                Parser()->ParseVector3(&tmp.x, a[0]);
                mState->mDesc.mRingThickness = ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
            } else {
                doFrom = false;
            }
            if (doParseV3)
                Parser()->ParseVector3(&tmp.x, a[0]);
            if (doFrom)
                ((cSampleRange*)&box)->Erase(tmp);
        }
    }

    const char* const* off = args.OptionArguments("offset", 1);
    if (off != 0) {
        Vec3 o;
        const Vec3* __restrict po = reinterpret_cast<const Vec3*>(Parser()->ParseVector3(&o.x, off[0]));
        box.Translate(*po, kBoxSentinel);
    }

    {
        StoreShape4_3a30 storeShape;
        cParticleBBox* __restrict pDst = &mState->mDesc.mShapeBox;
        storeShape(*pDst, BoxWrap4_3a30(&box), BoxWrap4_3a30(&box));
    }

    if (args.HasFlag("scaleParticles"))
        mState->mDesc.mFlags |= 0x800u;
    if (args.HasFlag("resetIncoming"))
        mState->mDesc.mFlags |= 0x4000000u;
}

static inline Vec2 MakeEmitRange(float v, float w)
{
    Vec2 r;
    r.x = v - w;
    r.y = v + w;
    return r;
}

// @ 0x00aa3f30
void cParticleEmitCommand::Execute(EA::ArgScript::cArguments& args)
{
    args.MainArguments(0);

    int n;
    const char* const* a = args.OptionArguments("speed", &n, 1, 0x7fffffff);
    if (a != 0) {
        float v = 0.0f;
        float w = 0.0f;
        v = mParser->ParseFloat(a[0]);
        if (1 < n)
            w = mParser->ParseFloat(a[1]);
        reinterpret_cast<Vec2&>(mState->mDesc.mSpeed) = MakeEmitRange(v, w);
    }

    a = args.OptionArguments("dir", &n, 1, 2);
    if (a != 0) {
        Vec3 d = mParser->ParseVector3(a[0]);
        Vec3 e;
        e.x = kDefaultGravity[0];
        e.y = kDefaultGravity[1];
        e.z = kDefaultGravity[2];
        if (n > 1)
            e = mParser->ParseVector3(a[1]);

        float len = 1.0f / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z + 1e-8f);
        Vec3 norm;
        norm.x = d.x * len;
        norm.y = d.y * len;
        norm.z = d.z * len;
        float s = kBoxSentinel;
        mState->mDesc.mDirBox.SetToPoint(norm);
        mState->mDesc.mDirBox.Inflate(e, s);
    }

    if (args.HasFlag("base"))
        mState->mDesc.mFlags |= 0x8u;
    if (args.HasFlag("scaleExisting"))
        mState->mDesc.mFlags |= 0x2000000u;
}

namespace {
static inline Vec2 MakeRange(float v, float w)
{
    Vec2 r;
    r.x = v - w;
    r.y = v + w;
    return r;
}

// @ 0x00aa4180
void cParticleRandomWalkCommand::Execute(EA::ArgScript::cArguments& args)
{
    args.MainArguments(0);
    mState->mDesc.mFlags |= 0x80000u;

    int n;
    const char* const* a = args.OptionArguments("delay", &n, 1, 2);
    if (a != 0) {
        float v = Parser()->ParseFloat(a[0]);
        float w = 0.0f;
        if (n > 1)
            w = Parser()->ParseFloat(a[1]);
        reinterpret_cast<Vec2&>(mState->mDesc.mWalkDelay) = MakeRange(v, w);
    }

    a = args.OptionArguments("strength", &n, 1, 2);
    if (a != 0) {
        float v = Parser()->ParseFloat(a[0]);
        float w = 0.0f;
        if (n > 1)
            w = Parser()->ParseFloat(a[1]);
        reinterpret_cast<Vec2&>(mState->mDesc.mWalkStrength) = MakeRange(v, w);
    }

    a = args.OptionArguments("turn", &n, 1, 0x7fffffff);
    if (a != 0) {
        mState->mDesc.mWalkTurnMin = ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);
        if (n > 1)
            mState->mDesc.mWalkTurnMax = ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
        else
            mState->mDesc.mWalkTurnMax = 0.0f;
    }

    a = args.OptionArguments("mix", 1);
    if (a != 0)
        mState->mDesc.mWalkMix = ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);

    if (args.HasFlag("wait"))
        mState->mDesc.mFlags |= 0x100000u;
}

static inline const float& MaxFloat(const float& a, const float& b)
{
    return (a > b) ? a : b;
}

static inline void SetBit32(uint32_t* words, int bit, bool value)
{
    if (value)
        words[1] |= (1u << bit);
    else
        words[1] &= ~(1u << bit);
}

}  // namespace

// @ 0x00aa43c0
void cParticleLifeCommand::Execute(EA::ArgScript::cArguments& args)
{
    int n;
    const char* const* a = args.MainArguments(&n, 1, 0x7fffffff);
    float w = 0.0f;
    float v = Parser()->ParseFloat(a[0]);
    if (n > 1)
        w = Parser()->ParseFloat(a[1]);
    {
        cParticleParseState* state = mState;
        mState->mDesc.mLife.x = v - w;
        state->mDesc.mLife.y = v + w;
    }

    const char* const* p = args.OptionArguments("preroll", 1);
    if (p != 0) {
        mState->mDesc.mPreroll = Parser()->ParseFloat(p[0]);
    } else {
        mState->mDesc.mPreroll = MaxFloat(v, 0.5f);
    }

    SetBit32(&mState->mDesc.mFlags, 0, args.HasFlag("propagateAlways"));
    SetBit32(&mState->mDesc.mFlags, 1, args.HasFlag("propagateIfKilled"));
}

namespace {

// @ 0x00aa44f0
void cParticleMaterialCommand::Execute(EA::ArgScript::cArguments& args)
{
    mState->mDesc.mDrawInfo.mDrawMode = 0xf;
    mState->mDesc.mFlags &= ~0x200000u;

    int n;
    const char* const* a = args.MainArguments(&n, 0, 1);
    if (n > 0)
        mState->mDesc.mDrawInfo.mTexture = mState->mpParser->GetResourceInstance(1, a[0]);

    const char* const* p = args.OptionArguments("overrideSet", 1);
    if (p != 0)
        mState->mDesc.mOverrideSet = Parser()->ParseUInt(p[0]);
    else
        mState->mDesc.mOverrideSet = 0;

    mState->mpParser->ParseDrawInfoOptions(args, Parser(), &mState->mDesc.mDrawInfo.mTexture);
}

// @ 0x00aa45a0
void cParticleTextureCommand::Execute(EA::ArgScript::cArguments& args)
{
    mState->mDesc.mDrawInfo.mDrawMode = 0;
    mState->mDesc.mFlags &= ~0x200000u;

    int n;
    const char* const* a = args.MainArguments(&n, 0, 1);
    if (n > 0)
        mState->mDesc.mDrawInfo.mTexture = mState->mpParser->GetResourceInstance(0, a[0]);

    const char* const* t = args.OptionArguments("tile", &n, 1, 2);
    if (t != 0) {
        mState->mDesc.mTileX = Parser()->ParseUInt(t[0]);
        if (n > 1)
            mState->mDesc.mTileY = Parser()->ParseUInt(t[1]);
        else
            mState->mDesc.mTileY = 1;
    }

    mState->mpParser->ParseDrawInfoOptions(args, Parser(), &mState->mDesc.mDrawInfo.mTexture);

    const char* const* p = args.OptionArguments("overrideSet", 1);
    if (p != 0)
        mState->mDesc.mOverrideSet = Parser()->ParseUInt(p[0]);
    else
        mState->mDesc.mOverrideSet = 0;

    bool composite = args.HasFlag("acceptComposite");
    unsigned* flags = &mState->mDesc.mFlags;
    if (composite)
        *flags |= 0x400000u;
    else
        *flags &= ~0x400000u;
}

// @ 0x00aa46e0
void cParticleModelCommand::Execute(EA::ArgScript::cArguments& args)
{
    mState->mDesc.mDrawInfo.mDrawMode = 0;
    mState->mDesc.mFlags |= 0x200000u;

    int n;
    const char* const* a = args.MainArguments(&n, 0, 1);
    if (n > 0)
        mState->mDesc.mDrawInfo.mTexture = mState->mpParser->GetResourceInstance(2, a[0]);

    const char* const* p = args.OptionArguments("material", 1);
    if (p != 0) {
        mState->mDesc.mDrawInfo.mMaterial = mState->mpParser->GetResourceInstance(1, p[0]);
        mState->mDesc.mDrawInfo.mDrawMode = 0xf;
    }

    const char* const* q = args.OptionArguments("overrideSet", 1);
    if (q != 0)
        mState->mDesc.mOverrideSet = Parser()->ParseUInt(q[0]);
    else
        mState->mDesc.mOverrideSet = 0;

    mState->mDesc.mDrawInfo.mDrawFlags |= 8;
    mState->mpParser->ParseDrawInfoOptions(args, Parser(), &mState->mDesc.mDrawInfo.mTexture);
}

// @ 0x00aa47e0
void cParticleFramesCommand::Execute(EA::ArgScript::cArguments& args)
{
    args.MainArguments(0);

    const char* const* p = args.OptionArguments("speed", 1);
    if (p != 0)
        mState->mDesc.mRateSpeed = Parser()->ParseFloat(p[0]);

    p = args.OptionArguments("count", 1);
    if (p != 0)
        mState->mDesc.mCount = Parser()->ParseUInt(p[0]);

    p = args.OptionArguments("start", 1);
    if (p != 0)
        mState->mDesc.mStart = Parser()->ParseUInt(p[0]);

    p = args.OptionArguments("random", 1);
    if (p != 0)
        mState->mDesc.mRandom = Parser()->ParseUInt(p[0]);
}

struct il2c_vc0_s00aa48e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc1_s00aa48e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc2_s00aa48e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc3_s00aa48e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
extern "C" unsigned char g_0145620c[];
extern "C" unsigned char g_014581ec[];
extern "C" unsigned char g_01458274[];
extern "C" unsigned char g_01458284[];
extern "C" unsigned char g_01458290[];
struct C_008380b0_s00aa48e0 { int FUN_008380b0(unsigned int); };
// @ 0x00aa48e0
void cParticleSurfaceCommand::Execute(EA::ArgScript::cArguments& args)
{
    int t1006, t1007, t1008, t1011, t1012;
    __int64 t5;
    int t1014;
    __int64 t6;
    int t1016, t1017, t1018, t1019, t1022, t1023, t1024, t1027, t1031, t1033;
    float t16;
    int t1037, t1038, t1045, t1047;
    float t23;
    int t1051, t1052, t1055, t1060, t1062;
    float t30;
    int t1069, t1071;
    float t33;
    int t1075, t1076, t1079;
    t1006 = (int)(this);
    t1007 = (int)((int)&args);
    t1008 = (int)((EA::ArgScript::cArguments*)(t1007))->MainArguments(1);
    t1011 = *(int*)t1008;
    t1012 = *(int*)&mState;
    t5 = (__int64)((EA::Swarm::cEffectsParser*)(((int)(*(int*)((char*)t1012 + 632)))))->EffectsMapID((char const *)t1011);
    t1017 = *(int*)&mState;
    *(__int64*)((char*)t1017 + 504) = t5;
    t1018 = (int)((int)&args);
    t1019 = (int)((EA::ArgScript::cArguments*)((C_008380b0_s00aa48e0*)(t1018)))->HasFlag((char const *)g_01458274);
    if ((unsigned char)(t1019) != (unsigned char)0) {
        t1022 = *(int*)&mState;
        *(int*)((char*)t1022 + 16) |= 32;
    }
    t1023 = (int)((int)&args);
    t1024 = (int)((EA::ArgScript::cArguments*)(t1023))->OptionArguments((char const *)g_01458290, 1);
    if (t1024 != 0) {
        t1027 = *(int*)&mState;
        *(int*)((char*)t1027 + 16) |= 64;
        t1031 = *(int*)&mState;
        t1033 = t1031 + 488;
        t16 = (float)((il2c_vc0_s00aa48e0*)(((int)(mParser))))->s38((int)(((int)(*(int*)t1024))));
        *(float*)t1033 = (float)(t16);
    }
    t1037 = (int)((int)&args);
    t1038 = (int)((EA::ArgScript::cArguments*)(t1037))->OptionArguments((char const *)g_01458284, 1);
    if (t1038 != 0) {
        *(int*)((char*)(((int)(mState))) + 16) |= 64;
        t1045 = *(int*)&mState;
        t1047 = t1045 + 484;
        t23 = (float)((il2c_vc1_s00aa48e0*)(((int)(mParser))))->s38((int)(((int)(*(int*)t1038))));
        *(float*)t1047 = (float)(t23);
    }
    t1051 = (int)((int)&args);
    t1052 = (int)((EA::ArgScript::cArguments*)(t1051))->OptionArguments((char const *)g_0145620c, 2);
    t1055 = t1052;
    if (t1055 != 0) {
        *(int*)((char*)(((int)(mState))) + 16) |= 64;
        t1060 = *(int*)&mState;
        t1062 = t1060 + 484;
        t30 = (float)((il2c_vc2_s00aa48e0*)(((int)(mParser))))->s38((int)(((int)(*(int*)t1055))));
        *(float*)t1062 = (float)(t30);
        t1069 = *(int*)&mState;
        t1071 = t1069 + 488;
        t33 = (float)((il2c_vc3_s00aa48e0*)(((int)(mParser))))->s38((int)(((int)(*(int*)((char*)t1055 + 4)))));
        *(float*)t1071 = (float)(t33);
    }
    t1075 = (int)((int)&args);
    t1076 = (int)((EA::ArgScript::cArguments*)((C_008380b0_s00aa48e0*)(t1075)))->HasFlag((char const *)g_014581ec);
    if ((unsigned char)(t1076) != (unsigned char)0) {
        t1079 = *(int*)&mState;
        *(int*)((char*)t1079 + 16) |= 128;
    }
    return;
}

// @ 0x00aa4a10
void cParticleMapEmitCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    mState->mDesc.mMapID = mState->mpParser->EffectsMapID(argv[0]);
}

// @ 0x00aa4a50
void cParticleMapCollideCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 0, 1);
    if (count > 0)
        mState->mDesc.mPinToMapID = mState->mpParser->EffectsMapID(argv[0]);
    else
        mState->mDesc.mPinToMapID = 0;
    mState->mDesc.mFlags |= 0x2000;
    if (args.HasFlag("pinToMap")) {
        mState->mDesc.mFlags |= 0x40000;
        mState->mDesc.mBounce = 0.0f;
    } else {
        const char* const* bounce = args.OptionArguments("bounce", 1);
        if (bounce)
            mState->mDesc.mBounce = Parser()->ParseFloat(bounce[0]);
    }
    if (args.HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
    const char* const* death = args.OptionArguments("death", 1);
    if (death)
        mState->mDesc.mDeath = ParseRangedFloat(mParser, death[0], 0.0f, 1.0f);
}

}  // namespace

// @ 0x00aa4b60
void cParticleMapRepelCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 2, 3);
    if (count > 2) {
        mState->mDesc.mPinToMapID = mState->mpParser->EffectsMapID(argv[0]);
        mState->mDesc.mInterval = Parser()->ParseFloat(argv[1]);
        mState->mDesc.mStrength = Parser()->ParseFloat(argv[2]);
    } else {
        mState->mDesc.mPinToMapID = 0;
        mState->mDesc.mInterval = Parser()->ParseFloat(argv[0]);
        mState->mDesc.mStrength = Parser()->ParseFloat(argv[1]);
    }
    mState->mDesc.mFlags |= 0x2000;
    mState->mDesc.mFlags |= 0x4000;
    const char* const* scout = args.OptionArguments("scout", 1);
    if (scout)
        mState->mDesc.mScout = Parser()->ParseFloat(scout[0]);
    const char* const* vertical = args.OptionArguments("vertical", 1);
    if (vertical)
        mState->mDesc.mVertical = Parser()->ParseFloat(vertical[0]);
    const char* const* killHeight = args.OptionArguments("killHeight", 1);
    if (killHeight)
        mState->mDesc.mKillHeight = Parser()->ParseFloat(killHeight[0]);
    if (args.HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
}

namespace {

// @ 0x00aa4cc0
void cParticleMapAdvectCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mPinToMapID = mState->mpParser->EffectsMapID(argv[0]);
    mState->mDesc.mFlags |= 0x2000;
    mState->mDesc.mFlags |= 0x8000;
    const char* const* strength = args.OptionArguments("strength", 1);
    if (strength)
        mState->mDesc.mStrength = Parser()->ParseFloat(strength[0]);
    else
        mState->mDesc.mStrength = HK_REAL_ONE;
    if (args.HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
}

// @ 0x00aa4d70
void cParticleMapForceCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mPinToMapID = mState->mpParser->EffectsMapID(argv[0]);
    mState->mDesc.mFlags |= 0x2000;
    mState->mDesc.mFlags |= 0x10000;
    const char* const* strength = args.OptionArguments("strength", 1);
    if (strength)
        mState->mDesc.mStrength = Parser()->ParseFloat(strength[0]);
    else
        mState->mDesc.mStrength = HK_REAL_ONE;
    if (args.HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
}

// @ 0x00aa4e50
void cParticleEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = static_cast<EA::Swarm::cEffectsParser*>(state);
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
    SetChildState(&mChildState.mState);
    mChildState.mpParser = mState;
    AddCommand(kKeywordParticleColor, new ("ArgScript/ParticleColor", 0, 0, 0, 0) cParticleColorCommand);
    AddCommand(kKeywordParticleColor255, new ("ArgScript/ParticleColor255", 0, 0, 0, 0) cParticleColorCommand);
    AddCommand(kKeywordParticleColour, new ("ArgScript/ParticleColour", 0, 0, 0, 0) cParticleColorCommand);
    AddCommand(kKeywordParticleColour255, new ("ArgScript/ParticleColour255", 0, 0, 0, 0) cParticleColorCommand);
    AddCommand(kKeywordParticleAlpha, new ("ArgScript/ParticleAlpha", 0, 0, 0, 0) cParticleAlphaCommand);
    AddCommand(kKeywordParticleAlpha255, new ("ArgScript/ParticleAlpha255", 0, 0, 0, 0) cParticleAlphaCommand);
    AddCommand(kKeywordParticleSize, new ("ArgScript/ParticleSize", 0, 0, 0, 0) cParticleSizeCommand);
    AddCommand(kKeywordParticleAspect, new ("ArgScript/ParticleAspect", 0, 0, 0, 0) cParticleAspectCommand);
    AddCommand(kKeywordParticleRotate, new ("ArgScript/ParticleRotate", 0, 0, 0, 0) cParticleRotateCommand);
    AddCommand(kKeywordParticleSource, new ("ArgScript/ParticleSource", 0, 0, 0, 0) cParticleSourceCommand);
    AddCommand(kKeywordParticleEmit, new ("ArgScript/ParticleEmit", 0, 0, 0, 0) cParticleEmitCommand);
    AddCommand(kKeywordParticleForce, new ("ArgScript/ParticleForce", 0, 0, 0, 0) cParticleForceCommand);
    AddCommand(kKeywordParticleWarp, new ("ArgScript/ParticleWarp", 0, 0, 0, 0) cParticleWarpCommand);
    AddCommand(kKeywordParticleDirectedWalk, new ("ArgScript/ParticleDirectedWalk", 0, 0, 0, 0) cParticleDirectedWalkCommand);
    AddCommand(kKeywordParticleRandomWalk, new ("ArgScript/ParticleRandomWalk", 0, 0, 0, 0) cParticleRandomWalkCommand);
    AddCommand(kKeywordParticleStretch, new ("ArgScript/ParticleStretch", 0, 0, 0, 0) cParticleCmdT<11>());
    AddCommand(kKeywordParticleLife, new ("ArgScript/ParticleLife", 0, 0, 0, 0) cParticleLifeCommand);
    AddCommand(kKeywordParticleRate, new ("ArgScript/ParticleRate", 0, 0, 0, 0) cParticleCmdT<13>());
    AddCommand(kKeywordParticleInject, new ("ArgScript/ParticleInject", 0, 0, 0, 0) cParticleCmdT<14>());
    AddCommand(kKeywordParticleMaintain, new ("ArgScript/ParticleMaintain", 0, 0, 0, 0) cParticleMaintainCommand);
    AddCommand(kKeywordParticleMaterial, new ("ArgScript/ParticleMaterial", 0, 0, 0, 0) cParticleMaterialCommand);
    AddCommand(kKeywordParticleTexture, new ("ArgScript/ParticleTexture", 0, 0, 0, 0) cParticleTextureCommand);
    AddCommand(kKeywordParticleModel, new ("ArgScript/ParticleModel", 0, 0, 0, 0) cParticleModelCommand);
    AddCommand(kKeywordParticleFrames, new ("ArgScript/ParticleFrames", 0, 0, 0, 0) cParticleFramesCommand);
    AddCommand(kKeywordParticleAlignment, new ("ArgScript/ParticleAlignment", 0, 0, 0, 0) cParticleCmdT<20>());
    AddCommand(kKeywordParticleLoopBoxColor, new ("ArgScript/ParticleLoopBoxColor", 0, 0, 0, 0) cParticleCmdT<21>());
    AddCommand(kKeywordParticleLoopBoxColor255, new ("ArgScript/ParticleLoopBoxColor255", 0, 0, 0, 0) cParticleCmdT<21>());
    AddCommand(kKeywordParticleLoopBoxAlpha, new ("ArgScript/ParticleLoopBoxAlpha", 0, 0, 0, 0) cParticleCmdT<22>());
    AddCommand(kKeywordParticleLoopBoxAlpha255, new ("ArgScript/ParticleLoopBoxAlpha255", 0, 0, 0, 0) cParticleCmdT<22>());
    AddCommand(kKeywordParticleSurface, new ("ArgScript/ParticleSurface", 0, 0, 0, 0) cParticleSurfaceCommand);
    AddCommand(kKeywordParticleMapEmit, new ("ArgScript/ParticleMapEmit", 0, 0, 0, 0) cParticleMapEmitCommand);
    AddCommand(kKeywordParticleMapEmitColor, new ("ArgScript/ParticleMapEmitColor", 0, 0, 0, 0) cParticleCmdT<25>());
    AddCommand(kKeywordParticleMapEmitColour, new ("ArgScript/ParticleMapEmitColour", 0, 0, 0, 0) cParticleCmdT<25>());
    AddCommand(kKeywordParticleMapCollide, new ("ArgScript/ParticleMapCollide", 0, 0, 0, 0) cParticleMapCollideCommand);
    AddCommand(kKeywordParticleMapRepel, new ("ArgScript/ParticleMapRepel", 0, 0, 0, 0) cParticleMapRepelCommand);
    AddCommand(kKeywordParticleMapAdvect, new ("ArgScript/ParticleMapAdvect", 0, 0, 0, 0) cParticleMapAdvectCommand);
    AddCommand(kKeywordParticleMapForce, new ("ArgScript/ParticleMapForce", 0, 0, 0, 0) cParticleMapForceCommand);
    AddCommand(kKeywordParticlePhysics, new ("ArgScript/ParticlePhysics", 0, 0, 0, 0) cParticlePhysicsCommand);
    EA::Swarm::RegisterPathCommand(this, (int)&mPathFlagA, (bool *)&mPathFlagB, (int)&mChildState.mDesc.mCurve25c);
}

static __forceinline void ClearColorCurve(SimpleVectorV3* vec)
{
    vec->erase(vec->mpBegin, vec->mpEnd);
}

static __forceinline void PushColor(SimpleVectorV3* vec, const float* src)
{
    Vec3* end = vec->mpEnd;
    if (end < vec->mpCapacity) {
        vec->mpEnd = end + 1;
        if (end) {
            end->x = src[0];
            end->y = src[1];
            end->z = src[2];
        }
    } else {
        ScaleCurve(end, src);
    }
}

// @ 0x00aa5810
void cParticleColorCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 1, 0x7fffffff);
    ClearColorCurve(&mState->mDesc.mColorCurve);
    for (int i = 0; i < count; ++i) {
        float curve[3];
        float* src = Parser()->ParseRGB(curve, argv[i]);
        PushColor(&mState->mDesc.mColorCurve, src);
    }
    const char* const* vary = args.OptionArguments("vary", 1);
    if (vary) {
        float range[3];
        float* src = ParseRangedVector3(range, mParser, vary[0], 0.0f, 1.0f);
        reinterpret_cast<Vec3&>(mState->mDesc.mColorVary) = *reinterpret_cast<Vec3*>(src);
    }
    const char* name = args[0];
    if (strstr(name, "255"))
        ScaleVec3Vec(0.0039215689f, (Vec3Vec *)&mState->mDesc.mColorCurve);
}

static __forceinline void ClearFloatCurve(SimpleVectorF* vec)
{
    float* begin = vec->mpBegin;
    float* end   = vec->mpEnd;
    memcpy(begin, end, (size_t)(static_cast<int>(reinterpret_cast<const char*>(vec->mpEnd) - reinterpret_cast<const char*>(end))));
    vec->mpEnd -= (end - begin);
}

static __forceinline void PushFloatCurve(SimpleVectorF* vec, const float& value)
{
    float* p = vec->mpEnd;
    if (p < vec->mpCapacity) {
        vec->mpEnd = p + 1;
        if (p)
            *p = value;
    } else {
        vec->DoInsertValue(p, value);
    }
}

static __forceinline void ScaleFloatCurve(SimpleVectorF* vec, float scale)
{
    for (size_t i = 0; i < static_cast<size_t>(vec->mpEnd - vec->mpBegin); ++i)
        vec->mpBegin[i] *= scale;
}

// @ 0x00aa5940
void cParticleAlphaCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* mainArgs = args.MainArguments(&count, 1, 0x7fffffff);

    ClearFloatCurve(&mState->mDesc.mAlphaCurve);

    for (int i = 0; i < count; ++i)
        PushFloatCurve(&mState->mDesc.mAlphaCurve, Parser()->ParseFloat(mainArgs[i]));

    const char* const* opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mDesc.mAlphaVary = ParseRangedFloat(mParser, *opt, 0.0f, 1.0f);

    const char* name = args[0];
    if (strstr(name, "255"))
        ScaleFloatCurve(&mState->mDesc.mAlphaCurve, 0.0039215689f);
}

// @ 0x00aa5ab0
void cParticleSizeCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* mainArgs = args.MainArguments(&count, 1, 0x7fffffff);

    ClearFloatCurve(&mState->mDesc.mSizeCurve);

    for (int i = 0; i < count; ++i)
        PushFloatCurve(&mState->mDesc.mSizeCurve, Parser()->ParseFloat(mainArgs[i]));

    const char* const* opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mDesc.mSizeVary = ParseRangedFloat(mParser, *opt, 0.0f, 1.0f);
}

// @ 0x00aa5bb0
void cParticleAspectCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* mainArgs = args.MainArguments(&count, 1, 0x7fffffff);

    mState->mDesc.mAspectCurve.clear();

    for (int i = 0; i < count; ++i)
        mState->mDesc.mAspectCurve.push_back(Parser()->ParseFloat(mainArgs[i]));

    const char* const* opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mDesc.mAspectVary = ParseRangedFloat(mParser, *opt, 0.0f, 1.0f);
}

// @ 0x00aa5cb0
void cParticleRotateCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* mainArgs = args.MainArguments(&count, 1, 0x7fffffff);

    mState->mDesc.mRotationCurve.clear();

    for (int i = 0; i < count; ++i)
        mState->mDesc.mRotationCurve.push_back(Parser()->ParseFloat(mainArgs[i]));

    const char* const* opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mDesc.mRotationVary = ParseRangedFloat(mParser, *opt, 0.0f, 1.0f);

    const char* const* off = args.OptionArguments("offset", 2);
    if (off)
        mState->mDesc.mRotationOffset = Parser()->ParseFloat(*off);
}

static inline Vec3& AddVec3(Vec3& dst, const Vec3& rhs)
{
    dst.x += rhs.x;
    dst.y += rhs.y;
    dst.z += rhs.z;
    return dst;
}

// @ 0x00aa5de0
void cParticleForceCommand::Execute(EA::ArgScript::cArguments& args)
{
    args.MainArguments(0);

    if (args.HasFlag("reset"))
        reinterpret_cast<Vec3&>(mState->mDesc.mForceVec) = gDefaultVector;

    {
        const char* const* g = args.OptionArguments("gravity", 1);
        if (g) {
            Vec3 gv;
            gv.x = 0.0f;
            gv.y = 0.0f;
            gv.z = -Parser()->ParseFloat(*g);
            AddVec3(reinterpret_cast<Vec3&>(mState->mDesc.mForceVec), gv);
        }
    }

    int cnt;
    {
        const char* const* dir = args.OptionArguments("wind", &cnt, 1, 0x7fffffff);
        if (dir) {
            float tmp[3];
            float* v = Parser()->ParseVector3(tmp, *dir);
            int za2 = (int)(size_t)this;
            int za3 = (int)(size_t)this;
            float inv = 1.0f / sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + 1e-08f);
            float w[3];
            float* v0p = (float*)((char*)v + ((za2 + za3) - 2 * (int)(size_t)this));
            w[0] = v0p[0] * inv;
            w[1] = v[1] * inv;
            w[2] = v[2] * inv;
            if (cnt > 1) {
                float s = ((cParticleForceCommand*)za3)->Parser()->ParseFloat(dir[1]);
                w[0] *= s;
                w[1] *= s;
                w[2] *= s;
            }
            int d0 = cnt;
            Vec3* fv = reinterpret_cast<Vec3*>(&((cParticleForceCommand*)za2)->mState->mDesc.mForceVec);
            fv->x = w[0] + fv->x;
            fv->y = w[1] + fv->y;
            fv->z = w[2] + fv->z;
        }
    }

    {
        const char* const* ww = args.OptionArguments("worldWind", 1);
        if (ww)
            mState->mDesc.mWorldWind = Parser()->ParseFloat(*ww);
    }
    {
        const char* const* wg = args.OptionArguments("worldGravity", 1);
        if (wg)
            mState->mDesc.mWorldGravity = Parser()->ParseFloat(*wg);
    }
    {
        const char* const* air = args.OptionArguments("bomb", &cnt, 1, 2);
        if (air) {
            mState->mDesc.mBombStrength = Parser()->ParseFloat(*air);
            if (cnt > 1)
                reinterpret_cast<Vec3&>(mState->mDesc.mBombOffset) = mParser->ParseVector3(air[1]);
        }
    }
    {
        const char* const* bf = args.OptionArguments("drag", 1);
        if (bf)
            mState->mDesc.mDrag = Parser()->ParseFloat(*bf);
    }

    bool hasAttractor = false;
    const char* const* rest = args.OptionArguments("attractor", &cnt, 3, 0x7fffffff);
    if (rest) {
        reinterpret_cast<Vec3&>(mState->mDesc.mAttractorPos) = mParser->ParseVector3(*rest);
        --cnt;
        ++rest;
        hasAttractor = true;
    }
    if (!rest) {
        rest = args.OptionArguments("presetAttractor", &cnt, 2, 0x7fffffff);
        if (!rest)
            return;
    }

    mState->mDesc.mAttractorRange = Parser()->ParseFloat(*rest);
    mState->mDesc.mAttractorCurve.clear();

    for (int i = 1; i < cnt; ++i)
        mState->mDesc.mAttractorCurve.push_back(Parser()->ParseFloat(rest[i]));

    mState->mDesc.mFlags |= 0x800000;
    uint32_t& flags = mState->mDesc.mFlags;
    if (hasAttractor)
        flags |= 0x1000000;
    else
        flags &= ~0x1000000u;

    {
        const char* const* kr = args.OptionArguments("killRange", 1);
        if (kr)
            mState->mDesc.mKillRange = Parser()->ParseFloat(*kr);
    }
}

// Both table-interpolated results are built before either is stored, so cl computes the sine and cosine together.
struct SinCosPair {
    float s, c;
    __forceinline SinCosPair(float s_, float c_) : s(s_), c(c_) {}
};

// @ 0x00aa61c0
void cParticleWarpCommand::Execute(EA::ArgScript::cArguments& args)
{
    int cnt;
    args.MainArguments(0);

    {
        const char* const* s = args.OptionArguments("screw", 1);
        if (s)
            mState->mDesc.mScrew = Parser()->ParseFloat(*s);
    }
    {
        const char* const* sp = args.OptionArguments("spiral", 1);
        if (sp) {
            mState->mDesc.mScrew = Parser()->ParseFloat(*sp);
            mState->mDesc.mFlags |= 0x20000000;
        }
    }
    cElem wig;
    {
        const char* const* w = args.OptionArguments("wiggle", 4);
        if (w) {
            Vec3 ampVec;
            ampVec.x = 0.0f;
            ampVec.y = 0.0f;
            ampVec.z = Parser()->ParseFloat(w[0]);

            wig.m = ampVec;
            wig.w = Parser()->ParseFloat(w[1]);
            float phase = Parser()->ParseFloat(w[2]);
            float rnd = ParseRangedFloat(mParser, w[3], 0.0f, 1.0f);

            float theta = kWigglePhaseScale * rnd;
            union { float f; int i; } bits;
            bits.f = kTimeScale * theta + 12582912.0f;
            uint32_t idx = (bits.i & 0xf) * 2;
            float frac = theta - (bits.i - 0x4b400000) * kPiOver180;
            float sc = sSinTable[idx];
            float cc = sSinTable[idx + 1];

            SinCosPair p((cc - (sc * frac) * 0.5f) * frac + sc, cc - ((cc * frac) * 0.5f + sc) * frac);
            wig.v.y = -(p.s * phase);
            wig.v.x = p.c * phase;
            wig.v.z = 0.0f;
            mState->mDesc.mWiggles.push_back(&wig);
        }
    }
    {
        const char* const* wd = args.OptionArguments("wiggleDir", &cnt, 2, 3);
        if (wd) {
            wig.w = Parser()->ParseFloat(wd[0]);
            wig.v = mParser->ParseVector3(wd[1]);
            if (cnt > 2)
                wig.m = mParser->ParseVector3(wd[2]);
            else
                wig.m = gDefaultVector;
            mState->mDesc.mWiggles.push_back(&wig);
        }
    }
    {
        const char* const* ba = args.OptionArguments("bloomAlpha", 2);
        if (ba) {
            mState->mDesc.mBloomAlphaMax = ClampUnitFloatToByte(Parser()->ParseFloat(ba[0]));
            mState->mDesc.mBloomAlphaMin = ClampUnitFloatToByte(Parser()->ParseFloat(ba[1]) * 0.0625f);
        }
    }
    {
        const char* const* bs = args.OptionArguments("bloomSize", 2);
        if (bs) {
            mState->mDesc.mBloomSizeMax = ClampUnitFloatToByte(Parser()->ParseFloat(bs[0]));
            mState->mDesc.mBloomSizeMin = ClampUnitFloatToByte(Parser()->ParseFloat(bs[1]) * 0.0625f);
        }
    }
}

// @ 0x00aa6590
void cParticleDirectedWalkCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* mainArgs = args.MainArguments(&count, 0, 0x7fffffff);

    for (uint16_t i = 0; i < count; ++i)
        mState->mDesc.mWalkCurve.push_back(ParseRangedFloat(mParser, mainArgs[i], -1.0f, 1.0f));

    mState->mDesc.mFlags |= 0x80000;

    {
        const char* const* dl = args.OptionArguments("delay", &count, 1, 2);
        if (dl) {
            float lo = Parser()->ParseFloat(dl[0]);
            float hi = 0.0f;
            if (count > 1)
                hi = Parser()->ParseFloat(dl[1]);
            Vec2 v;
            v.x = lo - hi;
            v.y = lo + hi;
            reinterpret_cast<Vec2&>(mState->mDesc.mWalkDelay) = v;
        }
    }
    {
        const char* const* st = args.OptionArguments("strength", &count, 1, 2);
        if (st) {
            float lo = Parser()->ParseFloat(st[0]);
            float hi = 0.0f;
            if (count > 1)
                hi = Parser()->ParseFloat(st[1]);
            Vec2 v;
            v.x = lo - hi;
            v.y = lo + hi;
            reinterpret_cast<Vec2&>(mState->mDesc.mWalkStrength) = v;
        }
    }
    {
        const char* const* rt = args.OptionArguments("randomTurn", &count, 1, 0x7fffffff);
        if (rt) {
            mState->mDesc.mWalkTurnMin = ParseRangedFloat(mParser, rt[0], 0.0f, 1.0f);
            if (count > 1)
                mState->mDesc.mWalkTurnMax = ParseRangedFloat(mParser, rt[1], 0.0f, 1.0f);
            else
                mState->mDesc.mWalkTurnMax = 0.0f;
        } else {
            mState->mDesc.mWalkTurnMin = 0.0f;
            mState->mDesc.mWalkTurnMax = 0.0f;
        }
    }

    mState->mDesc.mWalkMode = 2;
    if (args.HasFlag("sustain"))
        mState->mDesc.mWalkMode = 1;
    if (args.HasFlag("loop"))
        mState->mDesc.mWalkMode = 0;

    {
        const char* const* ir = args.OptionArguments("mix", 1);
        if (ir)
            mState->mDesc.mWalkMix = ParseRangedFloat(mParser, *ir, 0.0f, 1.0f);
    }

    if (args.HasFlag("wait"))
        mState->mDesc.mFlags |= 0x100000;
}

}  // namespace

// ---- moved from match/slices/s00aa6880/s00aa6880.cpp --------------------------------
struct LoopBoxColor {
  float r, g, b;
  LoopBoxColor(const LoopBoxColor& other) : r(other.r), g(other.g), b(other.b) {}
};

struct SliceArgEval {
  virtual void e00(); virtual void e01(); virtual void e02(); virtual void e03();
  virtual void e04(); virtual void e05(); virtual void e06(); virtual void e07();
  virtual void e08(); virtual void e09(); virtual void e10(); virtual void e11();
  virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15();
  virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19();
  virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23();
  virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27();
  virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31();
  virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35();
  virtual void e36(); virtual void e37();
  virtual float  Evaluate(const char* text);
  virtual void   e39(); virtual void e40(); virtual void e41();
  virtual float* EvaluateVector(float* out, const char* text);
  virtual void   e43();
  virtual LoopBoxColor EvaluateColor(const char* text);
};

template <class T> struct SpVector {
  T*  mpBegin;
  T*  mpEnd;
  T*  mpCapacity;
  void resize(int n);
  void DoInsertValue(T* end, const T& v) { (void)end; (void)v; }
};

void FUN_004aa350(int n, int vec);
void FUN_004afc80(int n);
void FUN_007ecc30(uint32_t scale, int vec);
struct DescInstaller { void InstallA(const char* name, int index, int arg); };
uint32_t g_descKeep1 = 0xff1e599d;   // 0x01679394
uint32_t g_descKeep2 = 0xff1a579e;   // 0x01679398
void FUN_006f50f0(void*);
void FUN_00a87920(void*);
void FUN_00a9a310(void*);
void FUN_00a9a370(void*);
void FUN_00a9a7f0(void*);
void* FUN_00aa2fe0(void* out, void* eval, void* a, void* b);

struct Desc {
  uint8_t p[0x2d0];
  template <class T> T& at(unsigned off) { return *(T*)(p + off); }
  void pushFloat(unsigned endOff, unsigned capOff, float v)
  {
    float* end = at<float*>(endOff);
    if (end < at<float*>(capOff)) {
      at<float*>(endOff) = end + 1;
      if (end) *end = v;
    } else {
      SpVector<float> vec;
      vec.mpBegin = at<float*>(endOff - 4);
      vec.mpEnd = end;
      vec.mpCapacity = at<float*>(capOff);
      vec.DoInsertValue(end, v);
    }
  }
  void clearFloat(unsigned off)
  {
    uint8_t* b = p + off;
    float* begin = *(float**)(b + 0);
    float* end   = *(float**)(b + 4);
    memcpy(begin, end, (size_t)0);
    int n = (int)end - (int)begin;
    *(int*)(b + 4) = (int)end + (-((n >> 2) * 4));
  }
};

struct SliceArgsAccess : EA::ArgScript::cArguments {
  const char* const* MainArgumentsMin(const char** a, int minArgs);
};

struct cCommand {
  uint8_t   pad00[0x04];
  SliceArgEval* mEval;
  uint8_t   pad08[0x04];
  Desc*     mDesc;
  void ExecuteColorList(EA::ArgScript::cArguments* args);
  void ExecuteLoopBoxColor(EA::ArgScript::cArguments* args);
  void ExecuteMetaLoopBoxColor(EA::ArgScript::cArguments* args);
  void ExecuteSingleColor(EA::ArgScript::cArguments* args);
  void BuildDescription(bool force);
};

struct FloatCurve
{
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  void DoInsertValue(float* position, const float& value);
  __forceinline void erase(float* first, float* last)
  {
    memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
    mpEnd += -(last - first);
  }
  __forceinline void push_back(const float& value)
  {
    float* end = mpEnd;
    if (end < mpCapacity) { mpEnd = end + 1; if (end) *end = value; }
    else DoInsertValue(end, value);
  }
};

// @ 0x00aa6880
void cCommand::ExecuteColorList(EA::ArgScript::cArguments* args)
{
  int count;
  const char* const* main = args->MainArguments(&count, 0, 0x7fffffff);
  if (count > 0)
  {
    FloatCurve* curve = (FloatCurve*)(mDesc->p + 0x70);
    curve->erase(curve->mpBegin, curve->mpEnd);
    for (int i = 0; i < count; ++i)
    {
      float value = mEval->Evaluate(main[i]);
      ((FloatCurve*)(mDesc->p + 0x70))->push_back(value);
    }
  }
  ParseParticleState(args, (EA::Swarm::cParticlesDescription *)((int)(mDesc->p + 8)), (EA::ArgScript::cArgScriptParser *)mEval);
}

struct LoopBoxColorCurve
{
  LoopBoxColor* begin;
  LoopBoxColor* end;
  LoopBoxColor* capacity;
  LoopBoxColor* erase(LoopBoxColor* first, LoopBoxColor* last);
  void Insert(LoopBoxColor* position, const LoopBoxColor& value);
  __forceinline void push_back(const LoopBoxColor& value)
  {
    LoopBoxColor* p = end;
    if (p < capacity) { end = p + 1; if (p) new (p) LoopBoxColor(value); }
    else Insert(p, value);
  }
};
extern float kByteToUnitFloat; // 0x013eecd4: 1.0f / 255.0f

// @ 0x00aa6960
void cCommand::ExecuteLoopBoxColor(EA::ArgScript::cArguments* args)
{
  int count;
  const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
  LoopBoxColorCurve* curve = (LoopBoxColorCurve*)(mDesc->p + 0x18c);
  curve->erase(curve->begin, curve->end);
  for (int i = 0; i < count; ++i)
    ((LoopBoxColorCurve*)(mDesc->p + 0x18c))->push_back(mEval->EvaluateColor(main[i]));
  const char* text = (*args)[0];
  if (strstr(text, "255"))
    ScaleVec3Vec(kByteToUnitFloat, (Vec3Vec *)((LoopBoxColorCurve*)(mDesc->p + 0x18c)));
  mDesc->at<uint32_t>(0x10) |= 0x40000000;
  args->HasFlag("orient");
}

struct il2c_vc0_s00aa6a60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
extern "C" unsigned char g_013cc538[];
extern "C" unsigned char g_01414598[];
extern "C" unsigned char g_01457fe4[];
struct C_00455660_s00aa6a60 { void FUN_00455660(unsigned int, unsigned int); };
// @ 0x00aa6a60
// Meta-particle loop-box colour: colour list at +0x1a0, optional 1/255 rescale,
// flag 0x40000000, "orient".
void cCommand::ExecuteMetaLoopBoxColor(EA::ArgScript::cArguments* args)
{
    char* il2c_e0;
    int v_l8[2];
    int t1006 = (int)this;
    int t1008 = (int)((EA::ArgScript::cArguments*)(int)args)->MainArguments((int *)((int)&v_l8), 1, 2147483647);
    int t1014 = (*(int*)&mDesc) + 416;
    il2c_e0 = (char*)t1014 + 0;
    int t1012 = *(int*)(il2c_e0 + 4);
    int t1013 = *(int*)il2c_e0;
    int t1016 = *(int*)((char*)t1014 + 4) - t1012;
    (v_l8[1]) = t1008;
    memcpy((void*)t1013, (const void*)t1012, t1016);
    int t1022 = -((t1012 - t1013) >> 2);
    int t1023 = t1022 + t1022;
    *(int*)((char*)t1014 + 4) += (t1023 + t1023);
    int t1025 = 0;
    if ((v_l8[0]) > t1025) {
        do {
            float v_l12 = (float)((float)((il2c_vc0_s00aa6a60*)(*(int*)&mEval))->s38((int)((int)(*(int*)((char*)(v_l8[1]) + t1025*4)))));
            int t1036 = (*(int*)&mDesc) + 416;
            int t1035 = *(int*)((char*)t1036 + 4);
            if ((unsigned int)t1035 < (unsigned int)*(int*)((char*)t1036 + 8)) {
                *(int*)((char*)t1036 + 4) = (t1035 + 4);
                if (t1035 != 0) {
                    *(float*)t1035 = (float)v_l12;
                }
            } else {
                ((C_00455660_s00aa6a60*)t1036)->FUN_00455660(t1035, (unsigned int)((int)((int)&v_l12)));
            }
            t1025 = t1025 + 1;
        } while (t1025 < (v_l8[0]));
    }
    int t1045 = (int)((EA::ArgScript::cArguments*)args)->operator[](0);
    if ((int)((int (__cdecl*)(...))(*(int*)g_013cc538))(t1045, (int)g_01414598) != 0) {
        int t1054 = (*(int*)&mDesc) + 416;
        int t1052 = *(int*)t1054;
        int t1057 = 0;
        if ((unsigned int)((*(int*)((char*)t1054 + 4) - t1052) >> 2) > 0) {
            do {
                *(float*)((char*)t1052 + t1057*4) = (float)(*(float*)((char*)t1052 + t1057*4) * (float)(0.003921569f));
                t1052 = *(int*)t1054;
                t1057 = t1057 + 1;
            } while ((unsigned int)t1057 < (unsigned int)((*(int*)((char*)t1054 + 4) - t1052) >> 2));
        }
    }
    *(int*)((char*)(*(int*)&mDesc) + 16) |= 1073741824;
    ((EA::ArgScript::cArguments*)args)->HasFlag((char const *)g_01457fe4);
}

extern "C" char g_1458dfc[];      // 0x01458dfc ParticleEffect command vftable
extern wchar_t gEmptyString16[];
extern char gEmptyString16Cap[];  // 0x01667bad (sentinel + 1)
// @ 0x00aa6bf0
struct AppPropsFields { char m[0x34]; AppPropsFields(); };
struct Mid38 { uint32_t tag38; char gap3c[4]; };
struct Sub40 { char m[0x2b8 - 0x40]; void Ctor(); };
struct ParticleEffectCommand : AppPropsFields {
  uint32_t pad34;
  Mid38    mid38;
  Sub40    sub40;
  uint32_t tag2b8;
  uint32_t tag2bc;
  uint32_t tag2c0;
};
void* CreateParticlesDescriptionCommand(void* param_1)
{
  ParticleEffectCommand* p = (ParticleEffectCommand*)operator new[](0x2d0, "ArgScript/ParticleEffect", 0, 0, 0, 0);
  if (p) {
    p->AppPropsFields::AppPropsFields();
    *(void**)p = g_1458dfc;
    p->pad34 = (uint32_t)(unsigned)param_1;
    _ReadWriteBarrier();
    p->mid38.tag38 = 0xeba93c76;
    p->sub40.Ctor();
    uint32_t tag = (uint32_t)(char*)gEmptyString16;
    p->tag2b8 = tag;
    p->tag2bc = tag;
    p->tag2c0 = (uint32_t)gEmptyString16Cap;
    return p;
  }
  return 0;
}

// @ 0x00aa6c60
extern "C" char g_1458df8[];                           // 0x01458df8 vtbl_Swarm::ParticlesDescription
struct PDVec4 {
  unsigned* mpBegin;
  unsigned* mpEnd;
  unsigned* mpCapacity;
  unsigned  mAlloc;
  PDVec4* Construct(unsigned n, const unsigned& a);
};
struct PDBlock32 { unsigned m[8]; };
struct PDVec12 {
  unsigned m[5];
  PDVec12* CopyFrom(const PDVec12* src);
};
struct PDRecVec1 : RecVec {
  unsigned mAllocator[2];
};
struct PDRecVec2 : RecVec {
  unsigned mAllocator[2];
};
struct PDVecAssigner {
  unsigned m[5];
  PDVecAssigner* Assign(const PDVecAssigner* src);
};
struct PDElemVector {
  unsigned m[13];
  PDElemVector* Assign(const PDElemVector* src);
};
// eastl::uninitialized_copy_ptr of trivial elements: the range goes by value as iterators, memcpy's result gives the end.
static inline R7It_Rec7V<unsigned*> PDUninitializedCopy(R7It_Rec7V<const unsigned*> first, R7It_Rec7V<const unsigned*> last,
                                                        R7It_Rec7V<unsigned*> dest)
{
  size_t bytes = (size_t)((const char*)last.mIterator - (const char*)first.mIterator);
  return R7It_Rec7V<unsigned*>((unsigned*)memcpy(dest.mIterator, first.mIterator, bytes) + (last.mIterator - first.mIterator));
}
static inline void PDCopyVec4(PDVec4& d, const PDVec4& s)
{
  d.Construct((unsigned)(s.mpEnd - s.mpBegin), s.mAlloc);
  d.mpEnd = PDUninitializedCopy(R7It_Rec7V<const unsigned*>(s.mpBegin), R7It_Rec7V<const unsigned*>(s.mpEnd),
                                R7It_Rec7V<unsigned*>(d.mpBegin)).mIterator;
}
// A vector and the two floats after it, copied as one member (retail addresses all three from the member's start).
struct PDVecAndFloats {
  PDVec4   mVec;
  unsigned mPad10;
  float    mFloat14, mFloat18;
  void CopyFrom(const PDVecAndFloats& src)
  {
    PDCopyVec4(mVec, src.mVec);
    mFloat14 = src.mFloat14;
    mFloat18 = src.mFloat18;
  }
};
struct ParticlesDescription {
  void*    mpVtbl;
  unsigned mRef;
  unsigned m08, m0c;
  float    f10[22];
  PDVec4   v68;
  unsigned m78;
  float    f7c;
  unsigned short s80;
  unsigned short pad82;
  float    f84;
  PDVec4   v88;
  unsigned m98;
  float    f9c;
  PDVec4   va0;
  unsigned mb0;
  float    fb4;
  PDVec4   vb8;
  unsigned mc8;
  float    fcc, fd0;
  PDVec12  vd4;
  float    fe8, fec, ff0;
  PDVec4   vf4;
  unsigned m104;
  float    f108;
  unsigned m10c;
  PDBlock32 blk110;
  unsigned char b130[8];
  float    f138[13];
  PDRecVec1 r16c;
  unsigned char b180[4];
  PDVec12  v184;
  PDVec4   v198;
  unsigned m1a8;
  PDVecAssigner a1ac;
  float    f1c0[9];
  unsigned m1e4;
  unsigned d1e8[6];
  PDElemVector e200;
  float    f234, f238, f23c;
  PDVecAndFloats v240;
  PDRecVec2 r25c;
  ParticlesDescription(const ParticlesDescription& src);
};
typedef char PD_size_check[(sizeof(ParticlesDescription) == 0x270) ? 1 : -1];
typedef char PD_vec_check[(sizeof(PDVec4) == 0x10 && sizeof(PDRecVec2) == 0x14) ? 1 : -1];

ParticlesDescription::ParticlesDescription(const ParticlesDescription& src)
{
  mRef = 0;
  mpVtbl = (void*)g_1458df8;
  m08 = src.m08;
  m0c = src.m0c;
  f10[0] = src.f10[0]; f10[1] = src.f10[1]; f10[2] = src.f10[2]; f10[3] = src.f10[3];
  f10[4] = src.f10[4]; f10[5] = src.f10[5]; f10[6] = src.f10[6]; f10[7] = src.f10[7];
  f10[8] = src.f10[8]; f10[9] = src.f10[9]; f10[10] = src.f10[10]; f10[11] = src.f10[11];
  f10[12] = src.f10[12]; f10[13] = src.f10[13]; f10[14] = src.f10[14]; f10[15] = src.f10[15];
  f10[16] = src.f10[16]; f10[17] = src.f10[17]; f10[18] = src.f10[18]; f10[19] = src.f10[19];
  f10[20] = src.f10[20]; f10[21] = src.f10[21];
  PDCopyVec4(v68, src.v68);
  f7c = src.f7c;
  s80 = src.s80;
  f84 = src.f84;
  PDCopyVec4(v88, src.v88);
  f9c = src.f9c;
  PDCopyVec4(va0, src.va0);
  fb4 = src.fb4;
  PDCopyVec4(vb8, src.vb8);
  fcc = src.fcc;
  fd0 = src.fd0;
  vd4.CopyFrom(&src.vd4);
  fe8 = src.fe8;
  fec = src.fec;
  ff0 = src.ff0;
  PDCopyVec4(vf4, src.vf4);
  f108 = src.f108;
  blk110 = src.blk110;
  b130[0] = src.b130[0]; b130[1] = src.b130[1]; b130[2] = src.b130[2]; b130[3] = src.b130[3];
  b130[4] = src.b130[4]; b130[5] = src.b130[5]; b130[6] = src.b130[6]; b130[7] = src.b130[7];
  f138[0] = src.f138[0]; f138[1] = src.f138[1]; f138[2] = src.f138[2]; f138[3] = src.f138[3];
  f138[4] = src.f138[4]; f138[5] = src.f138[5]; f138[6] = src.f138[6]; f138[7] = src.f138[7];
  f138[8] = src.f138[8]; f138[9] = src.f138[9]; f138[10] = src.f138[10]; f138[11] = src.f138[11];
  f138[12] = src.f138[12];
  r16c.reserveFill(&src.r16c);
  b180[0] = src.b180[0]; b180[1] = src.b180[1]; b180[2] = src.b180[2]; b180[3] = src.b180[3];
  v184.CopyFrom(&src.v184);
  PDCopyVec4(v198, src.v198);
  a1ac.Assign(&src.a1ac);
  f1c0[0] = src.f1c0[0]; f1c0[1] = src.f1c0[1]; f1c0[2] = src.f1c0[2]; f1c0[3] = src.f1c0[3];
  f1c0[4] = src.f1c0[4]; f1c0[5] = src.f1c0[5]; f1c0[6] = src.f1c0[6]; f1c0[7] = src.f1c0[7];
  f1c0[8] = src.f1c0[8];
  d1e8[0] = src.d1e8[0]; d1e8[1] = src.d1e8[1]; d1e8[2] = src.d1e8[2];
  d1e8[3] = src.d1e8[3]; d1e8[4] = src.d1e8[4]; d1e8[5] = src.d1e8[5];
  e200.Assign(&src.e200);
  f234 = src.f234;
  f238 = src.f238;
  f23c = src.f23c;
  v240.CopyFrom(src.v240);
  r25c.reserveFill2(&src.r25c);
}

// @ 0x00aa7220
void cCommand::ExecuteSingleColor(EA::ArgScript::cArguments* args)
{
  const char* const* main = args->MainArguments(1);
  ((SpVector<float>*)(mDesc->p + 0x70))->resize(1);
  float* dst = mDesc->at<float*>(0x70);
  *dst = mEval->Evaluate(main[0]);
  mDesc->at<uint32_t>(0x10) |= 1;
  mDesc->at<float>(0x84) = 0.01f;
  _ReadWriteBarrier();
  mDesc->at<uint16_t>(0x88) = 1;
  ParseParticleState(args, (EA::Swarm::cParticlesDescription *)((int)(mDesc->p + 8)), (EA::ArgScript::cArgScriptParser *)mEval);
}

// The pair of floats an option like "delay 1 0.5" gives; returned in memory.
struct FloatPair {
  float mLow, mHigh;
  FloatPair() {}
  FloatPair(const FloatPair& other) : mLow(other.mLow), mHigh(other.mHigh) {}
};


// @ 0x00aa72a0
void cParticleMaintainCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    mState->mDesc.mRateCurve.resize(1);
    float* curve = mState->mDesc.mRateCurve.mpBegin;
    curve[0] = Parser()->ParseFloat(argv[0]);
    mState->mDesc.mFlags |= 2;

    int count;
    const char* const* delay = args.OptionArguments("delay", &count, 1, 2);
    if (delay)
        {
            FloatPair range;
            reinterpret_cast<FloatPair&>(mState->mDesc.mEmitDelay) = *reinterpret_cast<FloatPair*>(
                ParseVector2(&range.mLow, reinterpret_cast<EA::ArgScript::cArgScriptParser*>(mParser), (const char* const**)&delay, count));
        }

    const char* const* hold = args.OptionArguments("hold", &count, 1, 0x7fffffff);
    if (hold) {
        mState->mDesc.mFlags |= 0x10000000;
        mState->mDesc.mLoopTime = Parser()->ParseFloat(hold[0]);
        mState->mDesc.mLoopMode = 1;
    } else {
        const char* const* kill = args.OptionArguments("kill", &count, 1, 2);
        if (kill) {
            mState->mDesc.mFlags |= 0x8000000;
            mState->mDesc.mFlags2 |= 1;
            mState->mDesc.mLoopTime = Parser()->ParseFloat(kill[0]);
            mState->mDesc.mLoopMode = 1;
        }
    }
}

// The flag words of a description, eastl::bitset<64>.
struct ParticleFlags {
  uint32_t mWord[2];
  ParticleFlags() {}
  ParticleFlags(const ParticleFlags& o) { mWord[0] = o.mWord[0]; mWord[1] = o.mWord[1]; }
  ParticleFlags& operator&=(const ParticleFlags& o) { mWord[0] &= o.mWord[0]; mWord[1] &= o.mWord[1]; return *this; }
  bool any() const { return (mWord[0] | mWord[1]) != 0; }
  ParticleFlags& set(unsigned bit) { mWord[bit >> 5] |= 1u << (bit & 31); return *this; }
};
inline ParticleFlags operator&(const ParticleFlags& a, const ParticleFlags& b) { ParticleFlags r(a); r &= b; return r; }

// The particles command while its block is parsed.
struct ParticlesCommandState {
  uint8_t              mPad000[0x30];
  DescInstaller*       mpCollection;          // +0x030
  int                  mComponentType;        // +0x034
  uint8_t              mPad038[0x08];
  ParticlesDescription mDesc;                 // +0x040
  uint8_t              mPad2b0[0x08];
  char*                mNameBegin;            // +0x2b8
  char*                mNameEnd;              // +0x2bc
  uint8_t              mPad2c0[0x08];
  bool                 mbLocked;              // +0x2c8
};

// @ 0x00aa73b0
void cCommand::BuildDescription(bool force)
{
  ParticlesCommandState* self = (ParticlesCommandState*)this;
  if (!force) {
    if (self->mbLocked)
      ((ParticleFlags*)&self->mDesc.m08)->set(31);
    if (self->mDesc.b130[0] == 0) {
      if (self->mbLocked)
        self->mDesc.b130[0] = 2;
      else if ((*(const ParticleFlags*)&self->mDesc.m08 & *(const ParticleFlags*)&g_descKeep1).any())
        self->mDesc.b130[0] = 1;
    }
    ParticlesDescription* desc = (ParticlesDescription*)operator new[](0x270, "Swarm/ParticlesDescription", 0, 0, 0, 0);
    desc = ::new (desc) ParticlesDescription(self->mDesc);
    self->mpCollection->InstallA(self->mNameBegin, self->mComponentType, (int)desc);
  }
  if (self->mNameBegin != self->mNameEnd) {
    *self->mNameBegin = 0;
    self->mNameEnd = self->mNameBegin;
  }
}


// @ 0x00aa7470
extern "C" int __fastcall FUN_00aa7470(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    unsigned short t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1064;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1084;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1097;
    int t1098;
    int t1102;
    int t1103;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    int t1117;
    int t1118;
    int t1119;
    int t1120;
    int t1124;
    int t1125;
    int t1126;
    int t1127;
    int t1128;
    int t1129;
    int t1130;
    int t1134;
    int t1135;
    int t1141;
    t1002 = (int)((int)(self));
    int& t1002_r = t1002;
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    *(int*)((char*)(t1002_r) + 8) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1004) + 12));
    *(int*)((char*)(t1002_r) + 12) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1002_r) + 16) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1004) + 20));
    *(int*)((char*)(t1002_r) + 20) = (int)(t1008);
    *(float*)((char*)(t1002_r) + 24) = (float)(*(float*)((char*)(t1004) + 24));
    t1009 = (int)(*(int*)((char*)(t1004) + 28));
    *(int*)((char*)(t1002_r) + 28) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1004) + 32));
    *(int*)((char*)(t1002_r) + 32) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1004) + 36));
    *(int*)((char*)(t1002_r) + 36) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1004) + 40));
    *(int*)((char*)(t1002_r) + 40) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1004) + 56));
    *(int*)((char*)(t1002_r) + 56) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1004) + 60));
    *(int*)((char*)(t1002_r) + 60) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1004) + 64));
    *(int*)((char*)(t1002_r) + 64) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1004) + 44));
    *(int*)((char*)(t1002_r) + 44) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1004) + 48));
    *(int*)((char*)(t1002_r) + 48) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1004) + 52));
    *(int*)((char*)(t1002_r) + 52) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)(t1004) + 68));
    *(int*)((char*)(t1002_r) + 68) = (int)(t1019);
    t1020 = (int)(*(int*)((char*)(t1004) + 72));
    *(int*)((char*)(t1002_r) + 72) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1004) + 88));
    *(int*)((char*)(t1002_r) + 88) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1004) + 92));
    *(int*)((char*)(t1002_r) + 92) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)(t1004) + 96));
    *(int*)((char*)(t1002_r) + 96) = (int)(t1023);
    t1024 = (int)(*(int*)((char*)(t1004) + 76));
    *(int*)((char*)(t1002_r) + 76) = (int)(t1024);
    t1025 = (int)(*(int*)((char*)(t1004) + 80));
    *(int*)((char*)(t1002_r) + 80) = (int)(t1025);
    t1026 = (int)(*(int*)((char*)(t1004) + 84));
    *(int*)((char*)(t1002_r) + 84) = (int)(t1026);
    t1029 = (int)(t1004 + (int)104);
    *(float*)((char*)(t1002_r) + 100) = (float)(*(float*)((char*)(t1004) + 100));
    t1030 = (int)(t1002_r + (int)104);
    ((FloatVec*)(t1030))->operator=(*(const FloatVec*)(t1029));
    *(float*)((char*)(t1002_r) + 124) = (float)(*(float*)((char*)(t1004) + 124));
    t1034 = (unsigned short)(*(unsigned short*)((char*)(t1004) + 128));
    *(unsigned short*)((char*)(t1002_r) + 128) = (unsigned short)(t1034);
    t1035 = (int)(t1004 + (int)136);
    *(float*)((char*)(t1002_r) + 132) = (float)(*(float*)((char*)(t1004) + 132));
    t1036 = (int)(t1002_r + (int)136);
    ((FloatVec*)(t1036))->operator=(*(const FloatVec*)(t1035));
    t1040 = (int)(t1004 + (int)160);
    *(float*)((char*)(t1002_r) + 156) = (float)(*(float*)((char*)(t1004) + 156));
    t1041 = (int)(t1002_r + (int)160);
    ((FloatVec*)(t1041))->operator=(*(const FloatVec*)(t1040));
    t1045 = (int)(t1004 + (int)184);
    *(float*)((char*)(t1002_r) + 180) = (float)(*(float*)((char*)(t1004) + 180));
    t1046 = (int)(t1002_r + (int)184);
    ((FloatVec*)(t1046))->operator=(*(const FloatVec*)(t1045));
    *(float*)((char*)(t1002_r) + 204) = (float)(*(float*)((char*)(t1004) + 204));
    t1050 = (int)(t1004 + (int)212);
    t1051 = (int)(t1002_r + (int)212);
    *(float*)((char*)(t1002_r) + 208) = (float)(*(float*)((char*)(t1004) + 208));
    ((Vec0C*)(t1051))->Assign((const Vec0C*)(t1050));
    t1055 = (int)(*(int*)((char*)(t1004) + 232));
    *(int*)((char*)(t1002_r) + 232) = (int)(t1055);
    t1056 = (int)(*(int*)((char*)(t1004) + 236));
    *(int*)((char*)(t1002_r) + 236) = (int)(t1056);
    t1057 = (int)(*(int*)((char*)(t1004) + 240));
    t1058 = (int)(t1004 + (int)244);
    t1059 = (int)(t1002_r + (int)244);
    *(int*)((char*)(t1002_r) + 240) = (int)(t1057);
    ((FloatVec*)(t1059))->operator=(*(const FloatVec*)(t1058));
    *(float*)((char*)(t1002_r) + 264) = (float)(*(float*)((char*)(t1004) + 264));
    t1063 = (int)(t1004 + (int)272);
    t1064 = (int)(t1002_r + (int)272);
    memcpy((void*)(t1064), (const void*)(t1063), (unsigned int)((int)32));
    t1069 = (int)(*(unsigned char*)((char*)(t1004) + 304));
    *(unsigned char*)((char*)(t1002_r) + 304) = (unsigned char)((unsigned char)(t1069));
    t1070 = (int)(*(unsigned char*)((char*)(t1004) + 305));
    *(unsigned char*)((char*)(t1002_r) + 305) = (unsigned char)((unsigned char)(t1070));
    t1071 = (int)(*(unsigned char*)((char*)(t1004) + 306));
    *(unsigned char*)((char*)(t1002_r) + 306) = (unsigned char)((unsigned char)(t1071));
    t1072 = (int)(*(unsigned char*)((char*)(t1004) + 307));
    *(unsigned char*)((char*)(t1002_r) + 307) = (unsigned char)((unsigned char)(t1072));
    t1073 = (int)(*(unsigned char*)((char*)(t1004) + 308));
    *(unsigned char*)((char*)(t1002_r) + 308) = (unsigned char)((unsigned char)(t1073));
    t1074 = (int)(*(unsigned char*)((char*)(t1004) + 309));
    *(unsigned char*)((char*)(t1002_r) + 309) = (unsigned char)((unsigned char)(t1074));
    t1075 = (int)(*(unsigned char*)((char*)(t1004) + 310));
    *(unsigned char*)((char*)(t1002_r) + 310) = (unsigned char)((unsigned char)(t1075));
    t1076 = (int)(*(unsigned char*)((char*)(t1004) + 311));
    *(unsigned char*)((char*)(t1002_r) + 311) = (unsigned char)((unsigned char)(t1076));
    *(float*)((char*)(t1002_r) + 312) = (float)(*(float*)((char*)(t1004) + 312));
    t1077 = (int)(*(int*)((char*)(t1004) + 316));
    *(int*)((char*)(t1002_r) + 316) = (int)(t1077);
    t1078 = (int)(*(int*)((char*)(t1004) + 320));
    *(int*)((char*)(t1002_r) + 320) = (int)(t1078);
    t1079 = (int)(*(int*)((char*)(t1004) + 324));
    *(int*)((char*)(t1002_r) + 324) = (int)(t1079);
    *(float*)((char*)(t1002_r) + 328) = (float)(*(float*)((char*)(t1004) + 328));
    *(float*)((char*)(t1002_r) + 332) = (float)(*(float*)((char*)(t1004) + 332));
    *(float*)((char*)(t1002_r) + 336) = (float)(*(float*)((char*)(t1004) + 336));
    t1080 = (int)(*(int*)((char*)(t1004) + 340));
    *(int*)((char*)(t1002_r) + 340) = (int)(t1080);
    t1081 = (int)(*(int*)((char*)(t1004) + 344));
    *(int*)((char*)(t1002_r) + 344) = (int)(t1081);
    t1082 = (int)(*(int*)((char*)(t1004) + 348));
    *(int*)((char*)(t1002_r) + 348) = (int)(t1082);
    *(float*)((char*)(t1002_r) + 352) = (float)(*(float*)((char*)(t1004) + 352));
    t1083 = (int)(t1004 + (int)364);
    *(float*)((char*)(t1002_r) + 356) = (float)(*(float*)((char*)(t1004) + 356));
    t1084 = (int)(t1002_r + (int)364);
    *(float*)((char*)(t1002_r) + 360) = (float)(*(float*)((char*)(t1004) + 360));
    ((RecVec*)(t1084))->assign(*(const RecVec*)(t1083));
    t1088 = (int)(*(unsigned char*)((char*)(t1004) + 384));
    *(unsigned char*)((char*)(t1002_r) + 384) = (unsigned char)((unsigned char)(t1088));
    t1089 = (int)(*(unsigned char*)((char*)(t1004) + 385));
    *(unsigned char*)((char*)(t1002_r) + 385) = (unsigned char)((unsigned char)(t1089));
    t1090 = (int)(*(unsigned char*)((char*)(t1004) + 386));
    *(unsigned char*)((char*)(t1002_r) + 386) = (unsigned char)((unsigned char)(t1090));
    t1091 = (int)(*(unsigned char*)((char*)(t1004) + 387));
    t1092 = (int)(t1004 + (int)388);
    t1093 = (int)(t1002_r + (int)388);
    *(unsigned char*)((char*)(t1002_r) + 387) = (unsigned char)((unsigned char)(t1091));
    ((Vec0C*)(t1093))->Assign((const Vec0C*)(t1092));
    t1097 = (int)(t1004 + (int)408);
    t1098 = (int)(t1002_r + (int)408);
    ((FloatVec*)(t1098))->operator=(*(const FloatVec*)(t1097));
    t1102 = (int)(t1004 + (int)428);
    t1103 = (int)(t1002_r + (int)428);
    ((SimVector58*)(t1103))->Assign((SimVector58*)(t1102));
    *(float*)((char*)(t1002_r) + 448) = (float)(*(float*)((char*)(t1004) + 448));
    *(float*)((char*)(t1002_r) + 452) = (float)(*(float*)((char*)(t1004) + 452));
    *(float*)((char*)(t1002_r) + 456) = (float)(*(float*)((char*)(t1004) + 456));
    *(float*)((char*)(t1002_r) + 460) = (float)(*(float*)((char*)(t1004) + 460));
    *(float*)((char*)(t1002_r) + 464) = (float)(*(float*)((char*)(t1004) + 464));
    *(float*)((char*)(t1002_r) + 468) = (float)(*(float*)((char*)(t1004) + 468));
    *(float*)((char*)(t1002_r) + 472) = (float)(*(float*)((char*)(t1004) + 472));
    t1107 = (int)(*(int*)((char*)(t1004) + 476));
    *(int*)((char*)(t1002_r) + 476) = (int)(t1107);
    t1108 = (int)(*(int*)((char*)(t1004) + 480));
    *(int*)((char*)(t1002_r) + 480) = (int)(t1108);
    t1109 = (int)(*(int*)((char*)(t1004) + 488));
    *(int*)((char*)(t1002_r) + 488) = (int)(t1109);
    t1110 = (int)(*(int*)((char*)(t1004) + 492));
    *(int*)((char*)(t1002_r) + 492) = (int)(t1110);
    t1111 = (int)(*(int*)((char*)(t1004) + 496));
    *(int*)((char*)(t1002_r) + 496) = (int)(t1111);
    t1112 = (int)(*(int*)((char*)(t1004) + 500));
    *(int*)((char*)(t1002_r) + 500) = (int)(t1112);
    t1113 = (int)(*(int*)((char*)(t1004) + 504));
    *(int*)((char*)(t1002_r) + 504) = (int)(t1113);
    t1114 = (int)(*(int*)((char*)(t1004) + 508));
    *(int*)((char*)(t1002_r) + 508) = (int)(t1114);
    t1115 = (int)(*(int*)((char*)(t1004) + 512));
    *(int*)((char*)(t1002_r) + 512) = (int)(t1115);
    t1116 = (int)(*(int*)((char*)(t1004) + 516));
    *(int*)((char*)(t1002_r) + 516) = (int)(t1116);
    t1117 = (int)(*(int*)((char*)(t1004) + 520));
    *(int*)((char*)(t1002_r) + 520) = (int)(t1117);
    t1118 = (int)(*(int*)((char*)(t1004) + 524));
    *(int*)((char*)(t1002_r) + 524) = (int)(t1118);
    *(float*)((char*)(t1002_r) + 528) = (float)(*(float*)((char*)(t1004) + 528));
    t1119 = (int)(t1004 + (int)540);
    *(float*)((char*)(t1002_r) + 532) = (float)(*(float*)((char*)(t1004) + 532));
    t1120 = (int)(t1002_r + (int)540);
    *(float*)((char*)(t1002_r) + 536) = (float)(*(float*)((char*)(t1004) + 536));
    ((FloatVec*)(t1120))->operator=(*(const FloatVec*)(t1119));
    t1124 = (int)(*(unsigned char*)((char*)(t1004) + 560));
    *(unsigned char*)((char*)(t1002_r) + 560) = (unsigned char)((unsigned char)(t1124));
    t1125 = (int)(*(int*)((char*)(t1004) + 564));
    *(int*)((char*)(t1002_r) + 564) = (int)(t1125);
    t1126 = (int)(*(int*)((char*)(t1004) + 568));
    *(int*)((char*)(t1002_r) + 568) = (int)(t1126);
    t1127 = (int)(*(int*)((char*)(t1004) + 572));
    *(int*)((char*)(t1002_r) + 572) = (int)(t1127);
    t1128 = (int)(t1004 + (int)576);
    t1129 = (int)(t1002_r + (int)576);
    t1130 = (int)(t1129);
    ((FloatVec*)(t1130))->operator=(*(const FloatVec*)(t1128));
    t1134 = (int)(t1004 + (int)604);
    *(float*)((char*)(t1129) + 20) = (float)(*(float*)((char*)(t1128) + 20));
    t1135 = (int)(t1002_r + (int)604);
    *(float*)((char*)(t1129) + 24) = (float)(*(float*)((char*)(t1128) + 24));
    ((RecVec*)(t1135))->assignMove(*(const RecVec*)(t1134));
    t1141 = (int)(t1002_r);
    return (int)(t1141);
}

namespace {

// @ 0x00aa7910
void cParticlePhysicsCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* mainArgs = args.MainArguments(1);
    cSurfaceElement opts;
    opts.flags = 0;
    opts.shape = 0xffffffffu;
    opts.kind = 0xffffffffu;
    opts.bounce = 1.0f;
    opts.frameBounce = 1.0f;
    opts.slide = 0.0f;
    opts.radius = 0.0f;
    opts.death = 0.0f;
    opts.scout = 1.0f;
    opts.vertical = 0.0f;
    opts.killHeight = 0.0f;
    opts.heightRange = 0.0f;
    opts.lifetime = -1.0e8f;
    opts.surfaceOffset = 0xffffffffu;
    opts.surfaceStrength = 0xffffffffu;
    opts.offsetX = 0;
    opts.offsetY = 0;
    opts.effect = 0;

    if (args.HasFlag(kResetFlagLiteral) != 0) {
        cSurfaceVector& surfaces = mState->mDesc.mSurfaces;
        cSurfaceElement* end = surfaces.mpEnd;
        cSurfaceElement* begin = surfaces.mpBegin;
        cSurfaceElement* r = CopySurfaceRange(end, end, begin);
        const FreeRangePtr p = { FUN_00a87300 };
        (surfaces.*p.m)(r, surfaces.mpEnd);
        surfaces.mpEnd -= end - begin;
    }

    ParseSurfaceOptions(mainArgs[0], &args, &opts, mState->mpParser);

    mState->mDesc.mSurfaces.push_back(opts);
    mState->mDesc.mFlags |= 0x1000u;

    if (opts.offsetX != 0 && opts.offsetX[-1] != 0)
        operator delete[](opts.offsetX);
}

// @ 0x00aa7a80
void cParticleEffectCommand::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* mainArgs = args.MainArguments(&count, 1, 3);

    const char* nameStart = mainArgs[0];
    mName.assign(nameStart, nameStart + strlen(nameStart));

    mChildState.mDesc = cParticlesDescription();

    mPathFlagA = 0;
    mPathFlagB = 0;

    if (count > 1) {
        cParticlesDescription* inherited = mState->GetInheritedDescription(mainArgs, count, mUserData);
        if (inherited != 0)
            mChildState.mDesc = *inherited;
    }

    EA::ArgScript::RetailParser(mParser)->StartBlock(this);
}

}  // namespace

// Declarations the functions below use (from _at_00aa83b0.cpp).
struct NodeIter10 {
    int* p;
    NodeIter10(int* q) : p(q) {}
};

// Declarations the functions below use (from _at_00aa7470_b.cpp).
extern int         DAT_015655dc[];

// @ 0x00aa7fa0
extern "C" void __cdecl FUN_00aa7fa0(int index, int value) throw(...)
{
    DAT_015655dc[index] = value;
}

// @ 0x00aa8ea0
NodeIter10 __stdcall FUN_00aa8ea0(NodeIter10 param_2)
{
    int* prev = (int*)param_2.p[1];
    int* next = (int*)*param_2.p;
    *prev = (int)next;
    next[1] = (int)prev;
    *param_2.p = 0;
    param_2.p[1] = 0;
    return NodeIter10(next);
}

// Declarations the functions below use (from _at_00ab0000.cpp).
namespace SP {
// ---- items of slice s00ab0720 begin ----
}
namespace s00aae8c0b_ns { struct Particle; struct ParticleEffectB { void KillParticle(Particle* p); }; }   // 0x00aaf670
namespace SP {
}

namespace SP {
// @ 0x00ab0720
extern "C" int __fastcall FUN_00ab0720(char* self, int edx_unused)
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
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)24);
    t1006 = (int)(*(int*)((char*)(t1004)));
    if (t1006 != t1004) {
        do {
            t1008 = (int)(*(int*)((char*)(t1006) + 4));
            t1009 = (int)(*(int*)((char*)(t1006)));
            *(int*)((char*)(t1008)) = (int)(t1009);
            t1010 = (int)(t1006);
            *(int*)((char*)(t1009) + 4) = (int)(t1008);
            *(int*)((char*)(t1006)) = (int)((int)0);
            *(int*)((char*)(t1006) + 4) = (int)((int)0);
            *(int*)((char*)(t1003) + 32) -= (int)1;
            t1011 = (int)(t1003);
            t1006 = (int)(t1009);
            ((::s00aae8c0b_ns::ParticleEffectB*)(t1011))->KillParticle((::s00aae8c0b_ns::Particle*)(t1010));
        } while (t1009 != t1004);
    }
    t1016 = (int)(*(int*)((char*)(t1004)));
    if (t1016 != t1004) {
        do {
            t1019 = (int)(*(int*)((char*)(t1016)));
            *(int*)((char*)(t1016) + 4) = (int)((int)0);
            *(int*)((char*)(t1016)) = (int)((int)0);
            t1016 = (int)(t1019);
        } while (t1019 != t1004);
    }
    *(int*)((char*)(t1004)) = (int)(t1004);
    *(int*)((char*)(t1004) + 4) = (int)(t1004);
    return (int)(t1016);
}
}

// Declarations the functions below use (from _at_00ab0000.cpp).
namespace EA {
namespace Swarm {
extern void* gParticleEffectBase0Table[];
}}

namespace EA {
namespace Swarm {
extern void* gParticleEffectBase1Table[];
}}

namespace EA {
namespace Swarm {
extern void* gParticleEffectComponentTable[];
}}

namespace EA {
namespace Swarm {
extern void* gParticleEffectRefCountTable[];
}}

namespace EA {
namespace Swarm {
extern void* gComponentBaseTable[];
}}

namespace EA {
namespace Swarm {
}}

namespace EA {
namespace Swarm {
struct Vector3_s00ab0590 {
    float x, y, z;
    Vector3_s00ab0590() {}
    Vector3_s00ab0590(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00ab0590(const Vector3_s00ab0590& v) : x(v.x), y(v.y), z(v.z) {}
};
}}

namespace EA {
namespace Swarm {
struct Vector2_s00ab0590 {
    float x, y;
    Vector2_s00ab0590() {}
    Vector2_s00ab0590(const Vector2_s00ab0590& v) : x(v.x), y(v.y) {}
};
}}

namespace EA {
namespace Swarm {
struct Matrix3_s00ab0590 {
    float m[9];
    Matrix3_s00ab0590& operator=(const Matrix3_s00ab0590& o);   // 0x0041cb40
};
}}

namespace EA {
namespace Swarm {
struct IRefCounted_s00ab0590 {
    virtual void r0();
    virtual void Release();                     // +0x04
};
}}

namespace EA {
namespace Swarm {
struct ParticleSegmentRef_s00ab0590 {
    IRefCounted_s00ab0590* mpObject;
    ParticleSegmentRef_s00ab0590& operator=(IRefCounted_s00ab0590* value) { mpObject = value; return *this; }
    ~ParticleSegmentRef_s00ab0590() { if (mpObject) mpObject->Release(); }
};
}}

namespace EA {
namespace Swarm {
struct CountedParticleBuffer_s00ab0590 {
    void* mpData;
    CountedParticleBuffer_s00ab0590& operator=(void* value) { mpData = value; return *this; }
    ~CountedParticleBuffer_s00ab0590() { if (mpData && ((int*)mpData)[-1]) operator delete(mpData); }
};
}}

namespace EA {
namespace Swarm {
}}
namespace EA { namespace Swarm { using eastl::StoredList_00a66170;
}}

namespace EA {
namespace Swarm {
struct RefVertex;
}}

namespace EA {
namespace Swarm {
template <class T>
struct SpVector_s00ab0590 {
    T*   mpBegin; T* mpEnd; T* mpCapacity;
    char mAllocator[12];
    ~SpVector_s00ab0590();                      // 0x00a8c440
};
}}

namespace EA {
namespace Swarm {
struct CEffectBase0 { virtual void b0s0(); };
}}

namespace EA {
namespace Swarm {
struct CEffectBase1 { virtual void b1s0(); };
}}

namespace EA {
namespace Swarm {
struct IStopSink_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2();
    virtual void OnStop(int nStop);
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void pv8(); virtual void pv9(); virtual void pv10(); virtual void pv11();
    virtual void pv12(); virtual void pv13();
    virtual void Release();                     // +0x38
};
}}

namespace EA {
namespace Swarm {
struct StopSinkHolder_s00ab0590 {
    char pad00[8];
    IStopSink_s00ab0590 mSink;                  // +0x08
};
}}

namespace EA {
namespace Swarm {
struct IAudioHandle_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void pv8();
    virtual void StopFirst(int nID, int nFlags);   // +0x24
    virtual void pv10(); virtual void pv11(); virtual void pv12(); virtual void pv13();
    virtual void StopSecond(int nID, int nFlags);  // +0x38
};
}}

namespace EA {
namespace Swarm {
struct IAudioSource_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual IAudioHandle_s00ab0590* GetHandle();   // +0x20
};
}}

namespace EA {
namespace Swarm {
struct IStoppable {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void Stop(int nStop);
    void* mpRefCountTable;
    int   mRefCount;
    ~IStoppable() {
        *(void***)this = gComponentBaseTable;
        mpRefCountTable = kRefCountBaseVtbl;
    }
};
}}

namespace EA {
namespace Swarm {
struct FloatVector_s00ab0590 {
    float* mpBegin; float* mpEnd;
};
}}

namespace EA {
namespace Swarm {
struct cParticlesDescription_s00ab0590 {
    unsigned mPad0[2];
    unsigned mFlags;                            // +0x08
    unsigned mPad0c[6];
    float    mRetriggerMin;                     // +0x24
    float    mRetriggerMax;                     // +0x28
    unsigned mPad2c[15];
    FloatVector_s00ab0590 mRate;                // +0x68
    unsigned mPad70[3];
    float    mRateLoop;                         // +0x7c
    unsigned short mRateCurveCycles;            // +0x80
    unsigned short mPad82;
    float    mRateSpeedScale;                   // +0x84
    unsigned mPad88[(0x130 - 0x88) / 4];
    unsigned char mPhysicsType;                 // +0x130
    unsigned char mPad131[3];
    unsigned mPad134[(0x160 - 0x134) / 4];
    float    mDrag;                             // +0x160
};
}}

namespace EA {
namespace Swarm {
class cParticlesEffect : public CEffectBase0, public CEffectBase1, public IStoppable {
public:
    bool                   mStarted;                        // +0x14
    bool                   mDelayedStopActive;              // +0x15
    unsigned char          mPad16[2];
    StoredList_00a66170 mParticles;                      // +0x18
    cParticlesDescription_s00ab0590* mDesc;                 // +0x24
    void*                  mpOwner;                         // +0x28
    IAudioSource_s00ab0590* mpAudioSource;                  // +0x2c
    unsigned               mPad30, mPad34;
    double                 mTime38;                         // +0x38
    bool                   mFlag40;                         // +0x40
    unsigned char          mPad41[7];
    double                 mParticleSystemTime;             // +0x48
    int                    mCurrentCycle;                   // +0x50
    unsigned               mPad54;
    double                 mInverseRateCurveTime;           // +0x58
    float                  mParticlesToGenerate;            // +0x60
    Vector3_s00ab0590      mDirectionalForcesSum;           // +0x64
    unsigned               m70, m74, m78, m7c, m80, m84;    // +0x70 .. +0x84
    float                  m88;                             // +0x88
    Vector3_s00ab0590      m8c;                             // +0x8c
    float                  m98;                             // +0x98
    float                  mRetriggerTime;                  // +0x9c
    Vector3_s00ab0590      mBoundsMin;                      // +0xa0
    Vector3_s00ab0590      mBoundsMax;                      // +0xac
    float                  mb8;                             // +0xb8
    Vector3_s00ab0590      mbc;                             // +0xbc
    unsigned short         mc8, mca;                        // +0xc8, +0xca
    Vector3_s00ab0590      mLocation;                       // +0xcc
    float                  mScale;                          // +0xd8
    Matrix3_s00ab0590      mMatrixDC;                       // +0xdc
    unsigned short         m100, m102;                      // +0x100, +0x102
    Vector3_s00ab0590      m104;                            // +0x104
    float                  m110;                            // +0x110
    Matrix3_s00ab0590      mMatrix114;                      // +0x114
    Vector3_s00ab0590      mLastEmitLocation;               // +0x138
    unsigned short         m144, m146;                      // +0x144, +0x146
    Vector2_s00ab0590      m148, m150, m158;                // +0x148 .. +0x15c
    float                  m160, m164, m168, m16c, m170;    // +0x160 .. +0x170
    Vector3_s00ab0590      m174;                            // +0x174
    float                  m180;                            // +0x180
    unsigned               m184;                            // +0x184
    float                  m188, m18c;                      // +0x188, +0x18c
    float                  mCurrentEmitRateScale;           // +0x190
    float                  m194, m198, m19c;                // +0x194 .. +0x19c
    unsigned               mPad1a0;                         // +0x1a0
    Vector3_s00ab0590      m1a4;                            // +0x1a4
    ParticleSegmentRef_s00ab0590 mpSegmentA;                // +0x1b0
    ParticleSegmentRef_s00ab0590 mpSegmentB;                // +0x1b4
    ParticleSegmentRef_s00ab0590 mpSegmentC;                // +0x1b8
    bool                   m1bc, m1bd, m1be;                // +0x1bc .. +0x1be
    unsigned char          mPad1bf;
    float                  m1c0, m1c4, m1c8, m1cc, m1d0, m1d4;   // +0x1c0 .. +0x1d4
    int                    m1d8, m1dc;                      // +0x1d8, +0x1dc
    unsigned               m1e0;                            // +0x1e0
    SpVector_s00ab0590<RefVertex> mVertices;                 // +0x1e4
    CountedParticleBuffer_s00ab0590 mpBufferA;               // +0x1fc
    unsigned               m200, m204;                      // +0x200, +0x204
    unsigned               mPad208[2];
    bool                   m210;                            // +0x210
    unsigned char          mPad211[3];
    CountedParticleBuffer_s00ab0590 mpBufferB;               // +0x214
    unsigned               m218, m21c;                      // +0x218, +0x21c
    unsigned               mPad220[2];
    StopSinkHolder_s00ab0590* mpStopSlot;                    // +0x228
    bool                   m22c;                            // +0x22c
    unsigned char          mPad22d[3];
    int                    mSoundIndex2;                    // +0x230
    int                    mSoundIndex;                     // +0x234
    unsigned               mPad238;
    bool                   m23c;                            // +0x23c
    ~cParticlesEffect();                                    // 0x00ab0c30
    void StepFrame();                                       // 0x00ab0720
};
}}

namespace EA {
namespace Swarm {
// @ 0x00ab0c30
cParticlesEffect::~cParticlesEffect()
{
    *(void***)this = gParticleEffectBase0Table;
    *(void***)((char*)this + 4) = gParticleEffectBase1Table;
    *(void***)((char*)this + 8) = gParticleEffectComponentTable;
    mpRefCountTable = gParticleEffectRefCountTable;
    _ReadWriteBarrier();
    if (mpStopSlot)
        mpStopSlot->mSink.Release();
}
}}

namespace EA {
namespace Swarm {
// @ 0x00ab0cf0
void IStoppable::Stop(int nStop)
{
#define PE (*((cParticlesEffect*)((char*)this - 8)))
    if (!PE.mStarted)
        return;
    if (PE.mpStopSlot && PE.mParticles.mCount == 0)
        PE.mpStopSlot->mSink.OnStop(nStop);
    PE.mDelayedStopActive = (nStop == 0);
    if (PE.mDelayedStopActive)
        return;
    PE.mStarted = false;
    PE.StepFrame();
    if (PE.mSoundIndex >= 0) {
        IAudioHandle_s00ab0590* pHandle = PE.mpAudioSource->GetHandle();
        pHandle->StopFirst(PE.mSoundIndex, 0);
        return;
    }
    if (PE.mSoundIndex2 >= 0) {
        IAudioHandle_s00ab0590* pHandle = PE.mpAudioSource->GetHandle();
        pHandle->StopSecond(PE.mSoundIndex2, 0);
    }
#undef PE
}
}}

// Declarations the functions below use (from _at_00ab0000.cpp).
namespace EA {
namespace Swarm {
extern "C" char g_13f1fdc[];
}}

namespace EA {
namespace Swarm {
struct Vector2_s00ab1400 { float x, y; };
}}

namespace EA {
namespace Swarm {
struct Flags_s00ab1400 { unsigned mWord[2]; };
}}

namespace EA {
namespace Swarm {
struct cParticlesDescription_s00ab1400 {
    unsigned pad_00[2];
    Flags_s00ab1400 mDescFlags;                      // +0x08
    Vector2_s00ab1400 mParticleLifetime;             // +0x10
    float    mPrerollTime;                           // +0x18
    char     mPad1c[0x240 - 0x1c];
};
}}

namespace EA {
namespace Swarm {
struct cITextureParticleStreamer_s00ab1400 { virtual void StreamTextureParticles(); };
}}

namespace EA {
namespace Swarm {
struct cIModelParticleStreamer_s00ab1400 { virtual void StreamModelParticles(); };
}}

namespace EA {
namespace Swarm {
struct cStats_s00ab1400;
}}

namespace EA {
namespace Swarm {
struct cIComponent_s00ab1400 {
    virtual void c00(); virtual void c04(); virtual void c08();
    virtual bool Stop(bool hard);
    virtual void ApplyEffect(float, float, cStats_s00ab1400*);
};
}}

namespace EA {
namespace Swarm {
struct cComponentBase_s00ab1400 : cIComponent_s00ab1400 { unsigned mRefCountBase[2]; };
}}

namespace EA {
namespace Swarm {
class cParticlesEffect_s00ab1400 : public cITextureParticleStreamer_s00ab1400,
                                    public cIModelParticleStreamer_s00ab1400,
                                    public cComponentBase_s00ab1400 {
public:
    char pad14[0x24 - 0x14];
    cParticlesDescription_s00ab1400* mDesc;          // +0x24
    char  pad28[0x9c - 0x28];
    float mRetriggerTime;                            // +0x9c
    cParticlesEffect_s00ab1400* ConstructInPlace(unsigned, unsigned);   // 0x00ab0790
    void  Emit(float);                               // 0x00ab0590
    void  AddRateCurveParticles(float);              // 0x00ab1400
    void  Update(float);                             // 0x00ab0d90
    void  GenerateNewParticles(float);               // 0x00ab1840
};
}}

namespace EA {
namespace Swarm {
}}

namespace EA {
namespace Swarm {
// @ 0x00ab17e0
cComponentBase_s00ab1400* __cdecl CreateRibbonComponent(unsigned a, unsigned b)
{
    cParticlesEffect_s00ab1400* pEffect =
        (cParticlesEffect_s00ab1400*)operator new[](0x240, (const char*)g_13f1fdc, 0, 0, 0, 0);
    if (pEffect != 0) {
        pEffect = pEffect->ConstructInPlace(a, b);
        if (pEffect != 0)
            return static_cast<cComponentBase_s00ab1400*>(pEffect);
    }
    return 0;
}
}}

// Declarations the functions below use (from _at_00ab0000.cpp).
namespace EA {
namespace Swarm {
extern "C" char g_13eb960[];
}}

namespace EA {
namespace Swarm {
// @ 0x00ab1840
void cParticlesEffect_s00ab1400::GenerateNewParticles(float deltaTime)
{
    if (mRetriggerTime > 0.0f) {
        mRetriggerTime -= deltaTime;
        if (mRetriggerTime > 0.0f)
            return;
        deltaTime = -mRetriggerTime;
    }

    if (this->mDesc->mPrerollTime > *(const float*)g_13eb960) {
        float preroll = this->mDesc->mPrerollTime - *(const float*)g_13eb960;
        if (preroll < deltaTime)
            deltaTime = preroll;
    }

    unsigned flags = this->mDesc->mDescFlags.mWord[0];
    unsigned char lodEmit = (unsigned char)(flags >> 1);
    if (lodEmit & 1)
        this->Emit(deltaTime);
    else if (flags & 1)
        this->AddRateCurveParticles(deltaTime);
    else
        this->Update(deltaTime);
}
}}

// Declarations the functions below use (from _at_00ab0000.cpp).
namespace SP {
struct IRes {
    virtual void AddRef();
    virtual void Release();
    virtual void Init();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool Query();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual IRes* Lookup(uint32_t a, uint32_t b);   // 0x8c
};
}

namespace SP {
template <class T, int Off>
static inline int vcallR_s00ab22f0(T* p) {
    typedef int (T::*PMF)();
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    return (p->*f)();
}
}

namespace SP {
struct IObj_s00ab22f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void Cmd(int a, int b);
    virtual void v28(); virtual void v2c();
    virtual int  Query();
};
}

namespace SP {
struct Vector3_s00ab22f0 {
    float x, y, z;
    Vector3_s00ab22f0() {}
    Vector3_s00ab22f0(const Vector3_s00ab22f0& o) : x(o.x), y(o.y), z(o.z) {}
};
}

namespace SP {
struct Vector2_s00ab22f0 {
    float x, y;
    Vector2_s00ab22f0(const Vector2_s00ab22f0& o) : x(o.x), y(o.y) {}
};
}

namespace SP {
struct BoundingBox_s00ab22f0 {
    Vector3_s00ab22f0 lower;
    Vector3_s00ab22f0 upper;
};
}

namespace SP {
struct Transform_s00ab22f0 {   // size 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00ab22f0 mOffset;
    float mfScale;
    float mRotation[9];
    void InverseTransformPoint(Vector3_s00ab22f0& v) const;   // 0x007cda70
};
}

namespace SP {
struct FloatVector_s00ab22f0 {
    float* mpBegin; float* mpEnd; float* mpCapacity;
    uint32_t mAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
}

namespace SP {
struct cEffectEntry_s00ab22f0;
}

namespace SP {
struct EffectListVector_s00ab22f0 {
    cEffectEntry_s00ab22f0* mpBegin;
    cEffectEntry_s00ab22f0* mpEnd;
    cEffectEntry_s00ab22f0* mpCapacity;
    uint32_t mAllocator[2];
};
}

namespace SP {
struct cSurfaceRec_s00ab22f0;
}

namespace SP {
struct SurfaceRecVector_s00ab22f0 {
    cSurfaceRec_s00ab22f0* mpBegin;
    cSurfaceRec_s00ab22f0* mpEnd;
    cSurfaceRec_s00ab22f0* mpCapacity;
    uint32_t mAllocator[2];
    cSurfaceRec_s00ab22f0* erase(cSurfaceRec_s00ab22f0* first, cSurfaceRec_s00ab22f0* last);  // 0x00a8d020
};
}

namespace SP {
struct ByteVector_s00ab22f0 {
    unsigned char* mpBegin; unsigned char* mpEnd; unsigned char* mpCapacity;
    uint32_t mAllocator[2];
    void DoInsertValues(unsigned char* pos, unsigned n, const bool* value);   // 0x004c10e0
    unsigned char* erase(unsigned char* first, unsigned char* last)
    {
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned count)
    {
        if (count > (unsigned)(mpEnd - mpBegin)) {
            bool value = false;
            DoInsertValues(mpEnd, count - (unsigned)(mpEnd - mpBegin), &value);
        } else {
            erase(mpBegin + count, mpEnd);
        }
    }
};
}

namespace SP {
struct MapID_s00ab22f0 { uint32_t mIdA; uint32_t mIdB; };
}

namespace SP {
struct cRibbonDescription_s00ab22f0 {
    uint32_t pad00[2];
    uint32_t mFlags;                                    // +0x08
    uint32_t pad0c[16];
    BoundingBox_s00ab22f0 mEmitVolume;                  // +0x4c
    uint32_t pad64[6];
    float    mRateCurveTime;                            // +0x7c
    uint32_t pad80[2];
    FloatVector_s00ab22f0 mSizeCurve;                   // +0x88
    uint8_t  pad9c[0x135 - 0x9c];
    uint8_t  mFrameStart;                               // +0x135
    uint8_t  pad136[0x1ac - 0x136];
    EffectListVector_s00ab22f0 mEffectList;             // +0x1ac
    uint32_t pad1c0[7];
    Vector2_s00ab22f0 mAltitudeRange;                   // +0x1dc
    uint32_t pad1e4;
    MapID_s00ab22f0 mForceMapID;                        // +0x1e8
    MapID_s00ab22f0 mEmitRateMapID;                     // +0x1f0
    MapID_s00ab22f0 mEmitColorMapID;                    // +0x1f8
    uint32_t pad200[13];
    Vector3_s00ab22f0 mDirection;                       // +0x234
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
}

namespace SP {
struct RibbonBase_s00ab22f0 {
    uint32_t pad00[9];
    cRibbonDescription_s00ab22f0* mpDesc;                // +0x024
    uint32_t pad28[12];
    double   mdInvRateCurveTime;                         // +0x058
    uint32_t pad60[11];
    Vector3_s00ab22f0 mDirection;                        // +0x08c
    float    mfDirectionW;                               // +0x098
    uint32_t pad9c[7];
    float    mfMaxParticleSize;                          // +0x0b8
    uint32_t padbc[17];
    Transform_s00ab22f0 mWorldTransform;                 // +0x100
    uint32_t pad138[19];
    int      mFrameStart;                                // +0x184
    Vector2_s00ab22f0 mParamAltitudeRange;               // +0x188
    uint32_t pad190[8];
    IRes*    mpForceMap;                                 // +0x1b0
    IRes*    mpEmitRateMap;                              // +0x1b4
    IRes*    mpEmitColorMap;                             // +0x1b8
    bool     mbForceMapInWorldSpace;                     // +0x1bc
    bool     mbEmitMapInWorldSpace;                      // +0x1bd
    bool     mbEmitColorMapInWorldSpace;                 // +0x1be
    BoundingBox_s00ab22f0 mEmissionVolume;               // +0x1c0
    uint32_t pad1d8[3];
    SurfaceRecVector_s00ab22f0 mSurfaceRecs;             // +0x1e4
    bool     mbAttached;                                 // +0x1f8
    ByteVector_s00ab22f0 mSurfaceStateData;              // +0x1fc
    bool     mbHaveSurfacePin;                           // +0x210
    void FUN_00ab22f0(IRes* ctx);  // 0x00ab22f0
};
}

namespace SP {
struct Notice_s00ab22f0 {
    void*  vtbl;          // +0x00
    uint8_t pad04[0x24 - 4];
    IObj_s00ab22f0*  mObj;          // +0x24
    void NotifySet(int value);   // 0x00ab2890
};
}

namespace SP {
// @ 0x00ab2890
void Notice_s00ab22f0::NotifySet(int value)
{
    IObj_s00ab22f0* p;
    int   idx;
    *(int*)((char*)this + 0x1c) = value;
    p = this->mObj;
    idx = vcallR_s00ab22f0<IObj_s00ab22f0, 0x30>(p);
    ((RibbonBase_s00ab22f0*)((char*)this - 8))->FUN_00ab22f0((IRes*)idx);
}
}
