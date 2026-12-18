// src/game/Swarm/ParticlesDescription.cpp -- migrated from slice(s) s00aa3a30, s00aa2f00, s00aa5940, s00a9a630, s00a99640, s00a987c0, s00aa7470, s00aa4a10 by tools/migrate/rewrite.py
// Object file: Swarm/ParticlesDescription.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cState.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <intrin.h>
#include <new>
#include <string.h>
#include <math.h>
#include <xmmintrin.h>

static inline float FastSqrtf(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }


void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);         // 0x00f473a0

#include "sse_helpers.h"
struct Vec28 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    Vec28* Construct(int, int);  // 0x00a05830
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

namespace SP {
void BitDoInsertFloat(float* begin, float* end, int count);         // 0x011e0744
}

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

    void CopyFrom(const cSurfaceElement* src);                      // 0x00a87280
};

struct SimpleVectorF {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    void* mpAllocData[2];

    SimpleVectorF() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(nothrow) ~SimpleVectorF();
    void push_back(float value);
    void DoInsertValue(float* pEnd, const float& value);
    void Assign(const SimpleVectorF& rhs);                          // 0x0050d4e0
    void clear()
    {
        erase(mpBegin, mpEnd);
    }
    float* erase(float* first, float* last)
    {
        SP::BitDoInsertFloat(first, last, reinterpret_cast<char*>(mpEnd) - reinterpret_cast<char*>(last));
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
    void Insert(Vec3* pEnd, const Vec3& value);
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

struct cParticleBBox {
    Vec3 mMin;
    Vec3 mMax;
    inline void Inflate3(float dx, float dy, float dz, float s);
    inline void Inflate2(const Vec2& e, float s, float& dy_ref);
    inline void Translate(const Vec3& __restrict v, float s);
    void ExpandToMin();                                             // helper slot
    void SetToPoint(const Vec3& v) { mMin = v; mMax = v; }
    inline void Inflate(const Vec3& e, float s);
};

struct cParticlesDescription : GmeRefCount {
    uint32_t         mFlags;                // +0x008
    uint32_t         mFlags2;               // +0x00c
    float            mLifeMin;              // +0x010
    float            mLifeMax;              // +0x014
    float            mPreroll;              // +0x018
    Vec2             mEmitDelay;            // +0x01c
    Vec2             mTrigger;              // +0x024
    union {
        float            mDir[6];               // +0x02c
        cParticleBBox    mDirBox;               // +0x02c
    };
    union {
        struct {
            float            mSpeedMin;             // +0x044
            float            mSpeedMax;             // +0x048
        };
        Vec2             mSpeed;                // +0x044
    };
    union {
        float            mShape[6];             // +0x04c
        cParticleBBox    mShapeBox;             // +0x04c
    };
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
    Vec3             mColorVary;            // +0x0e8
    SimpleVectorF    mAlphaCurve;           // +0x0f4
    float            mAlphaVary;            // +0x108
    uint64_t         mTexture;              // +0x110 (natural 8-byte align)
    uint8_t          mField118;             // +0x118
    uint8_t          mDrawInfoType;         // +0x119
    uint8_t          mField11a;             // +0x11a
    uint8_t          mField11b;             // +0x11b
    uint16_t         mW11c;                 // +0x11c
    float            mf120;                 // +0x120
    uint64_t         mMaterial;             // +0x128 (natural 8-byte align)
    uint8_t          mB130;                 // +0x130
    uint8_t          mOverrideSet;          // +0x131
    uint8_t          mTileX;                // +0x132
    uint8_t          mTileY;                // +0x133
    uint8_t          mB134;                 // +0x134
    uint8_t          mStart;                // +0x135
    uint8_t          mCount;                // +0x136
    uint8_t          mRandom;               // +0x137
    float            mRateSpeed;            // +0x138
    Vec3             mForceVec;             // +0x13c
    float            mWorldWind;            // +0x148
    float            mWorldGravity;         // +0x14c
    float            mBombStrength;         // +0x150
    Vec3             mBombOffset;           // +0x154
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
    float            mAboveHeight;          // +0x1dc
    float            mBelowHeight;          // +0x1e0
    int64_t          mPinToMapID;           // +0x1e8 (natural 8-byte align)
    uint64_t         mSurface;              // +0x1f0
    int64_t          mMapID;                // +0x1f8
    union {
        struct {
            float            mWalkDelayMin;         // +0x200
            float            mWalkDelayMax;         // +0x204
        };
        Vec2             mWalkDelay;        // +0x200
    };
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
    Vec3             mAttractorPos;         // +0x234 (natural 4-byte align)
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

void RegisterPathCommand(void* owner, void* a, void* b, void* c);   // 0x00a7a8d0, cdecl
extern "C" void ParseSurfaceOptions(const char* arg0, EA::ArgScript::cArguments* args,
                                    cSurfaceElement* opts, cEffectsParser* parser); // 0x00a7d280
extern "C" cSurfaceElement* __cdecl CopySurfaceRange(cSurfaceElement* first, cSurfaceElement* last,
                                                     cSurfaceElement* dst); // 0x00a87470

}  // namespace Swarm
}  // namespace EA

using namespace EA::Swarm;

extern const char* kKeywordParticleColor;           // 0x015654d0
extern const char* kKeywordParticleColor255;        // 0x015654d8
extern const char* kKeywordParticleColour;          // 0x015654d4
extern const char* kKeywordParticleColour255;       // 0x015654dc
extern const char* kKeywordParticleAlpha;           // 0x015654e0
extern const char* kKeywordParticleAlpha255;        // 0x015654e4
extern const char* kKeywordParticleSize;            // 0x015654e8
extern const char* kKeywordParticleAspect;          // 0x015654ec
extern const char* kKeywordParticleRotate;          // 0x015654f0
extern const char* kKeywordParticleSource;          // 0x015654f4
extern const char* kKeywordParticleEmit;            // 0x015654f8
extern const char* kKeywordParticleForce;           // 0x015654fc
extern const char* kKeywordParticleWarp;            // 0x01565500
extern const char* kKeywordParticleDirectedWalk;    // 0x01565504
extern const char* kKeywordParticleRandomWalk;      // 0x01565508
extern const char* kKeywordParticleStretch;         // 0x0156550c
extern const char* kKeywordParticleLife;            // 0x01565510
extern const char* kKeywordParticleRate;            // 0x01565514
extern const char* kKeywordParticleInject;          // 0x01565518
extern const char* kKeywordParticleMaintain;        // 0x0156551c
extern const char* kKeywordParticleTexture;         // 0x01565520
extern const char* kKeywordParticleModel;           // 0x01565524
extern const char* kKeywordParticleMaterial;        // 0x01565528
extern const char* kKeywordParticleFrames;          // 0x0156552c
extern const char* kKeywordParticleAlignment;       // 0x01565530
extern const char* kKeywordParticleLoopBoxColor;    // 0x01565534
extern const char* kKeywordParticleLoopBoxAlpha;    // 0x01565538
extern const char* kKeywordParticleLoopBoxColor255; // 0x0156553c
extern const char* kKeywordParticleLoopBoxAlpha255; // 0x01565540
extern const char* kKeywordParticleSurface;         // 0x01565544
extern const char* kKeywordParticleMapEmit;         // 0x01565548
extern const char* kKeywordParticleMapEmitColor;    // 0x0156554c
extern const char* kKeywordParticleMapEmitColour;   // 0x01565550
extern const char* kKeywordParticleMapCollide;      // 0x01565554
extern const char* kKeywordParticleMapRepel;        // 0x01565558
extern const char* kKeywordParticleMapAdvect;       // 0x0156555c
extern const char* kKeywordParticleMapForce;        // 0x01565560
extern const char* kKeywordParticlePhysics;         // 0x01565564

static const char kResetFlagLiteral[] = "reset";              // 0x014119cc ("reset")
static const float HK_REAL_ONE = 1.0f;                     // 0x01485720
extern const float gShapeDefault[3];                // 0x016792c4

extern "C" float __cdecl ParseRangedFloat(void* parser, const char* text, float lo, float hi); // 0x00840d50
extern "C" float* __cdecl ParseRangedVector3(float* out, void* parser, const char* text,
                                             float lo, float hi);   // 0x00840e10
void __stdcall ScaleCurve(void* dst, const void* src);              // 0x007ed1b0
void __cdecl ScaleVec3Vec(float scale, SimpleVectorV3* curves);     // 0x007ecc30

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
        float lx = mMin.x;
        _ReadWriteBarrier();
        mMin.x = lx - e.x;
        mMin.y -= e.y;
        mMin.z -= e.z;
        float mx = mMax.x;
        _ReadWriteBarrier();
        mMax.x = mx + e.x;
        float my = mMax.y;
        _ReadWriteBarrier();
        mMax.y = my + e.y;
        float mz = mMax.z;
        _ReadWriteBarrier();
        mMax.z = mz + e.z;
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
R7It_Rec7V<Rec7*> __cdecl R7UninitCopy_Rec7V(R7It_Rec7V<const Rec7*> first, R7It_Rec7V<const Rec7*> last,
                                               R7It_Rec7V<Rec7*> dest, R7Tag_Rec7V);   // 0x00a99350
R7It_Rec7V<Rec7*> __cdecl R7UninitMove_Rec7V(R7It_Rec7V<const Rec7*> first, R7It_Rec7V<const Rec7*> last,
                                               R7It_Rec7V<Rec7*> dest, R7Tag_Rec7V);   // 0x00a993b0
inline Rec7* R7UCP_Rec7V(const Rec7* first, const Rec7* last, Rec7* result)
{
    const R7It_Rec7V<Rec7*> i(R7UninitCopy_Rec7V(R7It_Rec7V<const Rec7*>(first), R7It_Rec7V<const Rec7*>(last),
                                                   R7It_Rec7V<Rec7*>(result), R7Tag_Rec7V()));
    return i.mIterator;
}
inline Rec7* R7UMP_Rec7V(const Rec7* first, const Rec7* last, Rec7* result)
{
    const R7It_Rec7V<Rec7*> i(R7UninitMove_Rec7V(R7It_Rec7V<const Rec7*>(first), R7It_Rec7V<const Rec7*>(last),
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
struct Elem1CIter {
    Elem1C* p;
    Elem1CIter(Elem1C* q) : p(q) {}
};
struct Sub4_50 { float a, b, c, d; void Copy(const Sub4_50& r) { a = r.a; b = r.b; c = r.c; d = r.d; } };
struct Sub2_50 { float a, b; void Copy(const Sub2_50& r) { a = r.a; b = r.b; } };
struct Rec_50 {
    float w0;
    Sub4_50 s1;
    Sub2_50 s2;
    void Copy(const Rec_50& r) { w0 = r.w0; s1.Copy(r.s1); s2.Copy(r.s2); }
};

// @ 0x00a99350
Elem1CIter Elem1C_ctor_range(Elem1CIter first, Elem1CIter last, Elem1C* dst)
{
    Elem1CIter out(dst);
    Elem1C* s = first.p;
    if (s != last.p) {
        Elem1C* d = dst;
        do {
            if (d) {
                ((Rec_50*)d)->Copy(*(const Rec_50*)s);
                _ReadWriteBarrier();
                s = *(Elem1C* volatile*)&first.p;
            }
            ++s;
            ++d;
            *(Elem1C* volatile*)&first.p = s;
        } while (s != last.p);
        out.p = d;
    }
    return out;
}

struct Elem1CIter_b0 {
    Elem1C* p;
    Elem1CIter_b0(Elem1C* q) : p(q) {}
};

// @ 0x00a993b0
Elem1CIter_b0 Elem1C_ctor_range_off14(Elem1CIter_b0 first, Elem1CIter_b0 last, Elem1C* dst)
{
    Elem1CIter_b0 out(dst);
    Elem1C* s = first.p;
    if (s != last.p) {
        Elem1C* d = dst;
        do {
            if (d) {
                float* b = &d->w[3];
                d->w[0] = s->w[0];
                d->w[1] = s->w[1];
                d->w[2] = s->w[2];
                b[0] = s->w[3];
                b[1] = s->w[4];
                b[2] = s->w[5];
                b[3] = s->w[6];
                _ReadWriteBarrier();
                s = *(Elem1C* volatile*)&first.p;
            }
            ++s;
            ++d;
            *(Elem1C* volatile*)&first.p = s;
        } while (s != last.p);
        out.p = d;
    }
    return out;
}

// @ 0x00a9a1c0
void Float6::Shift(float dx, float dy, float dz)
{
    const float s = gSentinel_15653e0;
    if (v[0] == s || v[0] == -s)
        return;
    v[0] -= dx; v[1] -= dy; v[2] -= dz;
    v[3] += dx; v[4] += dy; v[5] += dz;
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

// @ 0x00a9a7f0
cElemVector* cElemVector::operator=(const cElemVector* src)
{
    m_elem = src->m_elem;
    int count = src->m_end - src->m_begin;
    ::new (src->m_alloc) SP::evector<SP::cSPEditorPart*>(count, *reinterpret_cast<const uint32_t*>(src->m_alloc));
    unsigned bytes = count * sizeof(float);
    float* p = CopyFloatRange(m_begin, src->m_begin, bytes);
    m_end = p + count;
    m_30 = src->m_30;
    return this;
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
        state->mEmitDelay = *reinterpret_cast<Vec2*>(ParseVector2(&v.x, evaluator, &argv, argCount));
    }
    if ((argv = args->OptionArguments("trigger", &argCount, 1, 0x7fffffff)) != 0)
    {
        Vec2 v;
        state->mTrigger = *reinterpret_cast<Vec2*>(ParseVector2(&v.x, evaluator, &argv, argCount));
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

// 0x00aa32f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00aa32f0/s00aa32f0.cpp
cParticlesDescription::~cParticlesDescription()
{
}

// @ 0x00aa3460
cParticlesDescription::cParticlesDescription()
{
    mFlags          = 0;
    mFlags2         = 0;
    mLifeMin        = kFloat2;
    mLifeMax        = kFloat2;
    mPreroll        = 0.0f;
    mEmitDelay.x    = kFloatMinus1;
    mEmitDelay.y    = kFloatMinus1;
    mTrigger.x      = kFloatMinus1;
    mTrigger.y      = kFloatMinus1;
    mDir[0]         = 0.0f;
    mDir[1]         = 0.0f;
    mDir[2]         = kFloat1;
    mDir[3]         = 0.0f;
    mDir[4]         = 0.0f;
    mDir[5]         = kFloat1;
    mSpeedMin       = 0.0f;
    mSpeedMax       = 0.0f;
    mShape[0]       = 0.0f;
    mShape[1]       = 0.0f;
    mShape[2]       = 0.0f;
    mShape[3]       = 0.0f;
    mShape[4]       = 0.0f;
    mShape[5]       = 0.0f;
    mRingThickness  = kFloatMinus1;
    mLoopTime       = kFloat1;
    mLoopMode       = 0;
    mSpeedScale     = 0.0f;
    mSizeVary       = 0.0f;
    mAspectVary     = 0.0f;
    mRotationVary   = 0.0f;
    mRotationOffset = 0.0f;
    mColorVary      = gDefaultVector;
    mAlphaVary      = 0.0f;
    mTexture        = 0xffffffffffffffffULL;
    mField118       = 0;
    mDrawInfoType   = 0;
    mField11a       = 0;
    mField11b       = 0;
    mW11c           = 0;
    mf120           = 0.0f;
    mMaterial       = 0xffffffffffffffffULL;
    mB130           = 0;
    mOverrideSet    = 0;
    mTileX          = 1;
    mTileY          = 1;
    mB134           = 0;
    mStart          = 0;
    mCount          = 0;
    mRandom         = 0;
    mRateSpeed      = 0.0f;
    mForceVec       = gDefaultVector;
    mWorldWind      = 0.0f;
    mWorldGravity   = 0.0f;
    mBombStrength   = 0.0f;
    mBombOffset     = gDefaultVector;
    mDrag           = 0.0f;
    mf164           = 0.0f;
    mScrew          = 0.0f;
    mBloomAlphaMin  = 0;
    mBloomAlphaMax  = 0xff;
    mBloomSizeMin   = 0;
    mBloomSizeMax   = 0xff;
    mBounce         = kFloat1;
    mInterval       = 0.0f;
    mStrength       = 0.0f;
    mScout          = 0.0f;
    mVertical       = 0.0f;
    mKillHeight     = kFloatNeg1e9;
    mDeath          = 0.0f;
    mAboveHeight    = kFloatNeg1e4;
    mBelowHeight    = kFloatPos1e4;
    mPinToMapID     = -1;
    mSurface        = 0xffffffffffffffffULL;
    mMapID          = -1;
    mWalkDelayMin   = kFloat5;
    mWalkDelayMax   = kFloat5;
    mWalkStrengthMin = 0.0f;
    mWalkStrengthMax = 0.0f;
    mWalkTurnMin    = kFloatQuarter;
    mWalkTurnMax    = 0.0f;
    mWalkMix        = 0.0f;
    mWalkMode       = 2;
    mAttractorPos   = gDefaultVector;
    mAttractorRange = kFloat1;
    mKillRange      = 0.0f;

    mRateCurve.push_back(kFloat30);
    mColorCurve.push_back(gDefaultVector);
    mAlphaCurve.push_back(kFloat1);
    mSizeCurve.push_back(kFloat1);
    mAspectCurve.push_back(kFloat1);
    mRotationCurve.push_back(0.0f);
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
    float x0 = gShapeDefault[0];
    float y0 = gShapeDefault[1];
    float z0 = gShapeDefault[2];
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
        if (n > 1)
            w = mParser->ParseFloat(a[1]);
        mState->mDesc.mSpeed = MakeEmitRange(v, w);
    }

    a = args.OptionArguments("dir", &n, 1, 2);
    if (a != 0) {
        Vec3 d = mParser->ParseVector3(a[0]);
        Vec3 e;
        e.x = gShapeDefault[0];
        e.y = gShapeDefault[1];
        e.z = gShapeDefault[2];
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
        mState->mDesc.mWalkDelay = MakeRange(v, w);
    }

    a = args.OptionArguments("strength", &n, 1, 2);
    if (a != 0) {
        float v = Parser()->ParseFloat(a[0]);
        float w = 0.0f;
        if (n > 1)
            w = Parser()->ParseFloat(a[1]);
        mState->mDesc.mWalkStrength = MakeRange(v, w);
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
        mState->mDesc.mLifeMin = v - w;
        state->mDesc.mLifeMax = v + w;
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
    mState->mDesc.mDrawInfoType = 0xf;
    mState->mDesc.mFlags &= ~0x200000u;

    int n;
    const char* const* a = args.MainArguments(&n, 0, 1);
    if (n > 0)
        mState->mDesc.mTexture = mState->mpParser->GetResourceInstance(1, a[0]);

    const char* const* p = args.OptionArguments("overrideSet", 1);
    if (p != 0)
        mState->mDesc.mOverrideSet = Parser()->ParseUInt(p[0]);
    else
        mState->mDesc.mOverrideSet = 0;

    mState->mpParser->ParseDrawInfoOptions(args, Parser(), &mState->mDesc.mTexture);
}

// @ 0x00aa45a0
void cParticleTextureCommand::Execute(EA::ArgScript::cArguments& args)
{
    mState->mDesc.mDrawInfoType = 0;
    mState->mDesc.mFlags &= ~0x200000u;

    int n;
    const char* const* a = args.MainArguments(&n, 0, 1);
    if (n > 0)
        mState->mDesc.mTexture = mState->mpParser->GetResourceInstance(0, a[0]);

    const char* const* t = args.OptionArguments("tile", &n, 1, 2);
    if (t != 0) {
        mState->mDesc.mTileX = Parser()->ParseUInt(t[0]);
        if (n > 1)
            mState->mDesc.mTileY = Parser()->ParseUInt(t[1]);
        else
            mState->mDesc.mTileY = 1;
    }

    mState->mpParser->ParseDrawInfoOptions(args, Parser(), &mState->mDesc.mTexture);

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
    mState->mDesc.mDrawInfoType = 0;
    mState->mDesc.mFlags |= 0x200000u;

    int n;
    const char* const* a = args.MainArguments(&n, 0, 1);
    if (n > 0)
        mState->mDesc.mTexture = mState->mpParser->GetResourceInstance(2, a[0]);

    const char* const* p = args.OptionArguments("material", 1);
    if (p != 0) {
        mState->mDesc.mMaterial = mState->mpParser->GetResourceInstance(1, p[0]);
        mState->mDesc.mDrawInfoType = 0xf;
    }

    const char* const* q = args.OptionArguments("overrideSet", 1);
    if (q != 0)
        mState->mDesc.mOverrideSet = Parser()->ParseUInt(q[0]);
    else
        mState->mDesc.mOverrideSet = 0;

    mState->mDesc.mField11a |= 8;
    mState->mpParser->ParseDrawInfoOptions(args, Parser(), &mState->mDesc.mTexture);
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

// @ 0x00aa48e0
void cParticleSurfaceCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* a = args.MainArguments(1);
    cParticlesDescription& desc = mState->mDesc;
    desc.mSurface = mState->mpParser->LookupSurface(a[0]);

    if (args.HasFlag("pinToSurface"))
        desc.mFlags |= 0x20u;

    const char* const* p = args.OptionArguments("belowHeight", 1);
    if (p != 0) {
        desc.mFlags |= 0x40u;
        desc.mBelowHeight = Parser()->ParseFloat(p[0]);
    }

    p = args.OptionArguments("aboveHeight", 1);
    if (p != 0) {
        desc.mFlags |= 0x40u;
        desc.mAboveHeight = Parser()->ParseFloat(p[0]);
    }

    const char* const* q = args.OptionArguments("heightRange", 2);
    if (q != 0) {
        desc.mFlags |= 0x40u;
        desc.mAboveHeight = Parser()->ParseFloat(q[0]);
        desc.mBelowHeight = Parser()->ParseFloat(q[1]);
    }

    if (args.HasFlag("density"))
        desc.mFlags |= 0x80u;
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
    const char* strength;
    if (count > 2) {
        mState->mDesc.mPinToMapID = mState->mpParser->EffectsMapID(argv[0]);
        mState->mDesc.mInterval = Parser()->ParseFloat(argv[1]);
        strength = argv[2];
    } else {
        mState->mDesc.mPinToMapID = 0;
        mState->mDesc.mInterval = Parser()->ParseFloat(argv[0]);
        strength = argv[1];
    }
    mState->mDesc.mStrength = Parser()->ParseFloat(strength);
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
    AddCommand(kKeywordParticleColor, new ("ArgScript/ParticleColor", 0, 0, 0, 0) cParticleCmdT<0>());
    AddCommand(kKeywordParticleColor255, new ("ArgScript/ParticleColor255", 0, 0, 0, 0) cParticleCmdT<0>());
    AddCommand(kKeywordParticleColour, new ("ArgScript/ParticleColour", 0, 0, 0, 0) cParticleCmdT<0>());
    AddCommand(kKeywordParticleColour255, new ("ArgScript/ParticleColour255", 0, 0, 0, 0) cParticleCmdT<0>());
    AddCommand(kKeywordParticleAlpha, new ("ArgScript/ParticleAlpha", 0, 0, 0, 0) cParticleCmdT<1>());
    AddCommand(kKeywordParticleAlpha255, new ("ArgScript/ParticleAlpha255", 0, 0, 0, 0) cParticleCmdT<1>());
    AddCommand(kKeywordParticleSize, new ("ArgScript/ParticleSize", 0, 0, 0, 0) cParticleCmdT<2>());
    AddCommand(kKeywordParticleAspect, new ("ArgScript/ParticleAspect", 0, 0, 0, 0) cParticleCmdT<3>());
    AddCommand(kKeywordParticleRotate, new ("ArgScript/ParticleRotate", 0, 0, 0, 0) cParticleCmdT<4>());
    AddCommand(kKeywordParticleSource, new ("ArgScript/ParticleSource", 0, 0, 0, 0) cParticleCmdT<5>());
    AddCommand(kKeywordParticleEmit, new ("ArgScript/ParticleEmit", 0, 0, 0, 0) cParticleCmdT<6>());
    AddCommand(kKeywordParticleForce, new ("ArgScript/ParticleForce", 0, 0, 0, 0) cParticleCmdT<7>());
    AddCommand(kKeywordParticleWarp, new ("ArgScript/ParticleWarp", 0, 0, 0, 0) cParticleCmdT<8>());
    AddCommand(kKeywordParticleDirectedWalk, new ("ArgScript/ParticleDirectedWalk", 0, 0, 0, 0) cParticleCmdT<9>());
    AddCommand(kKeywordParticleRandomWalk, new ("ArgScript/ParticleRandomWalk", 0, 0, 0, 0) cParticleCmdT<10>());
    AddCommand(kKeywordParticleStretch, new ("ArgScript/ParticleStretch", 0, 0, 0, 0) cParticleCmdT<11>());
    AddCommand(kKeywordParticleLife, new ("ArgScript/ParticleLife", 0, 0, 0, 0) cParticleCmdT<12>());
    AddCommand(kKeywordParticleRate, new ("ArgScript/ParticleRate", 0, 0, 0, 0) cParticleCmdT<13>());
    AddCommand(kKeywordParticleInject, new ("ArgScript/ParticleInject", 0, 0, 0, 0) cParticleCmdT<14>());
    AddCommand(kKeywordParticleMaintain, new ("ArgScript/ParticleMaintain", 0, 0, 0, 0) cParticleCmdT<15>());
    AddCommand(kKeywordParticleMaterial, new ("ArgScript/ParticleMaterial", 0, 0, 0, 0) cParticleCmdT<16>());
    AddCommand(kKeywordParticleTexture, new ("ArgScript/ParticleTexture", 0, 0, 0, 0) cParticleCmdT<17>());
    AddCommand(kKeywordParticleModel, new ("ArgScript/ParticleModel", 0, 0, 0, 0) cParticleCmdT<18>());
    AddCommand(kKeywordParticleFrames, new ("ArgScript/ParticleFrames", 0, 0, 0, 0) cParticleCmdT<19>());
    AddCommand(kKeywordParticleAlignment, new ("ArgScript/ParticleAlignment", 0, 0, 0, 0) cParticleCmdT<20>());
    AddCommand(kKeywordParticleLoopBoxColor, new ("ArgScript/ParticleLoopBoxColor", 0, 0, 0, 0) cParticleCmdT<21>());
    AddCommand(kKeywordParticleLoopBoxColor255, new ("ArgScript/ParticleLoopBoxColor255", 0, 0, 0, 0) cParticleCmdT<21>());
    AddCommand(kKeywordParticleLoopBoxAlpha, new ("ArgScript/ParticleLoopBoxAlpha", 0, 0, 0, 0) cParticleCmdT<22>());
    AddCommand(kKeywordParticleLoopBoxAlpha255, new ("ArgScript/ParticleLoopBoxAlpha255", 0, 0, 0, 0) cParticleCmdT<22>());
    AddCommand(kKeywordParticleSurface, new ("ArgScript/ParticleSurface", 0, 0, 0, 0) cParticleCmdT<23>());
    AddCommand(kKeywordParticleMapEmit, new ("ArgScript/ParticleMapEmit", 0, 0, 0, 0) cParticleCmdT<24>());
    AddCommand(kKeywordParticleMapEmitColor, new ("ArgScript/ParticleMapEmitColor", 0, 0, 0, 0) cParticleCmdT<25>());
    AddCommand(kKeywordParticleMapEmitColour, new ("ArgScript/ParticleMapEmitColour", 0, 0, 0, 0) cParticleCmdT<25>());
    AddCommand(kKeywordParticleMapCollide, new ("ArgScript/ParticleMapCollide", 0, 0, 0, 0) cParticleCmdT<26>());
    AddCommand(kKeywordParticleMapRepel, new ("ArgScript/ParticleMapRepel", 0, 0, 0, 0) cParticleCmdT<27>());
    AddCommand(kKeywordParticleMapAdvect, new ("ArgScript/ParticleMapAdvect", 0, 0, 0, 0) cParticleCmdT<28>());
    AddCommand(kKeywordParticleMapForce, new ("ArgScript/ParticleMapForce", 0, 0, 0, 0) cParticleCmdT<29>());
    AddCommand(kKeywordParticlePhysics, new ("ArgScript/ParticlePhysics", 0, 0, 0, 0) cParticleCmdT<30>());
    EA::Swarm::RegisterPathCommand(this, &mPathFlagA, &mPathFlagB, &mChildState.mDesc.mCurve25c);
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
        mState->mDesc.mColorVary = *reinterpret_cast<Vec3*>(src);
    }
    const char* name = args[0];
    if (strstr(name, "255"))
        ScaleVec3Vec(0.0039215689f, &mState->mDesc.mColorCurve);
}

static __forceinline void ClearFloatCurve(SimpleVectorF* vec)
{
    float* begin = vec->mpBegin;
    float* end   = vec->mpEnd;
    SP::BitDoInsertFloat(begin, end, static_cast<int>(reinterpret_cast<const char*>(vec->mpEnd) - reinterpret_cast<const char*>(end)));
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
        mState->mDesc.mForceVec = gDefaultVector;

    {
        const char* const* g = args.OptionArguments("gravity", 1);
        if (g) {
            Vec3 gv;
            gv.x = 0.0f;
            gv.y = 0.0f;
            gv.z = -Parser()->ParseFloat(*g);
            AddVec3(mState->mDesc.mForceVec, gv);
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
            Vec3* fv = &((cParticleForceCommand*)za2)->mState->mDesc.mForceVec;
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
                mState->mDesc.mBombOffset = mParser->ParseVector3(air[1]);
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
        mState->mDesc.mAttractorPos = mParser->ParseVector3(*rest);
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
            mState->mDesc.mWalkDelay = v;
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
            mState->mDesc.mWalkStrength = v;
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

// 0x00aa7470: not byte-exact; the byte-exact version is the lifted one in match/slices/s00aa7470/s00aa7470_lifted.cpp
cParticlesDescription& cParticlesDescription::operator=(const cParticlesDescription& other)
{
    mFlags           = other.mFlags;
    mFlags2          = other.mFlags2;
    mLifeMin         = other.mLifeMin;
    mLifeMax         = other.mLifeMax;
    mPreroll         = other.mPreroll;
    mEmitDelay       = other.mEmitDelay;
    mTrigger         = other.mTrigger;
    for (int i = 0; i < 6; ++i)
        mDir[i]      = other.mDir[i];
    mSpeedMin        = other.mSpeedMin;
    mSpeedMax        = other.mSpeedMax;
    for (int i = 0; i < 6; ++i)
        mShape[i]    = other.mShape[i];
    mRingThickness   = other.mRingThickness;
    mRateCurve.Assign(other.mRateCurve);
    mLoopTime        = other.mLoopTime;
    mLoopMode        = other.mLoopMode;
    mSpeedScale      = other.mSpeedScale;
    mSizeCurve.Assign(other.mSizeCurve);
    mSizeVary        = other.mSizeVary;
    mAspectCurve.Assign(other.mAspectCurve);
    mAspectVary      = other.mAspectVary;
    mRotationCurve.Assign(other.mRotationCurve);
    mRotationVary    = other.mRotationVary;
    mRotationOffset  = other.mRotationOffset;
    ((::Vec0C*)&mColorCurve)->Assign((Vec0C const*)&(other.mColorCurve));
    mColorVary       = other.mColorVary;
    mAlphaCurve.Assign(other.mAlphaCurve);
    mAlphaVary       = other.mAlphaVary;
    mTexture         = other.mTexture;
    mField118        = other.mField118;
    mDrawInfoType    = other.mDrawInfoType;
    mField11a        = other.mField11a;
    mField11b        = other.mField11b;
    mW11c            = other.mW11c;
    mf120            = other.mf120;
    mMaterial        = other.mMaterial;
    mB130            = other.mB130;
    mOverrideSet     = other.mOverrideSet;
    mTileX           = other.mTileX;
    mTileY           = other.mTileY;
    mB134            = other.mB134;
    mStart           = other.mStart;
    mCount           = other.mCount;
    mRandom          = other.mRandom;
    mRateSpeed       = other.mRateSpeed;
    mForceVec        = other.mForceVec;
    mWorldWind       = other.mWorldWind;
    mWorldGravity    = other.mWorldGravity;
    mBombStrength    = other.mBombStrength;
    mBombOffset      = other.mBombOffset;
    mDrag            = other.mDrag;
    mf164            = other.mf164;
    mScrew           = other.mScrew;
    mWiggles.Assign(other.mWiggles);
    mBloomAlphaMin   = other.mBloomAlphaMin;
    mBloomAlphaMax   = other.mBloomAlphaMax;
    mBloomSizeMin    = other.mBloomSizeMin;
    mBloomSizeMax    = other.mBloomSizeMax;
    ((::Vec0C*)&mLoopBoxColorCurve)->Assign((Vec0C const*)&(other.mLoopBoxColorCurve));
    mLoopBoxAlphaCurve.Assign(other.mLoopBoxAlphaCurve);
    ((::SimVector58*)&mSurfaces)->Assign((SimVector58*)&(other.mSurfaces));
    mBounce          = other.mBounce;
    mInterval        = other.mInterval;
    mStrength        = other.mStrength;
    mScout           = other.mScout;
    mVertical        = other.mVertical;
    mKillHeight      = other.mKillHeight;
    mDeath           = other.mDeath;
    mAboveHeight     = other.mAboveHeight;
    mBelowHeight     = other.mBelowHeight;
    mPinToMapID      = other.mPinToMapID;
    mSurface         = other.mSurface;
    mMapID           = other.mMapID;
    mWalkDelayMin    = other.mWalkDelayMin;
    mWalkDelayMax    = other.mWalkDelayMax;
    mWalkStrengthMin = other.mWalkStrengthMin;
    mWalkStrengthMax = other.mWalkStrengthMax;
    mWalkTurnMin     = other.mWalkTurnMin;
    mWalkTurnMax     = other.mWalkTurnMax;
    mWalkMix         = other.mWalkMix;
    mWalkCurve.Assign(other.mWalkCurve);
    mWalkMode        = other.mWalkMode;
    mAttractorPos    = other.mAttractorPos;
    mAttractorCurve.Assign(other.mAttractorCurve);
    mAttractorRange  = other.mAttractorRange;
    mKillRange       = other.mKillRange;
    mCurve25c.AssignMove(other.mCurve25c);
    return *this;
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
