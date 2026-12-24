#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <new>
#include "SP/cGameData.h"
#include "SP/SPUILayoutHelpers.h"
#include "sse_helpers.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "EA/IO/StreamAdapter.h"
extern float const kOne;
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
void ScaleColorForKind(int, float, float, float, float *, float *, float *);
void __stdcall drainNouns_7a40_s6b90(void *);
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
using SP::cGameData;

namespace SP {
struct cMassArg;

struct cTribeTokenTranslator {
    uint8_t mPad00[0x0c];                                    // +0x00 .. +0x0b
    float   mValue0c;                                        // +0x0c
    uint8_t mPad10[0x178];                                   // +0x10 .. +0x187
    float   mValues188[5];                                   // +0x188 .. +0x19b
    float   mValues19c[1];                                   // +0x19c .. +0x19f

    double GetValue188(int index);
    double GetValue19c(int index);
    double ComputeMass(struct cMassArg* arg);   // 0x00ce6a40
    double ComputeDensity(struct cMassArg* arg);   // 0x00ce6960, thiscall ret 4
};

struct cTokenTranslatorFields {
    void*     mpVtable0;                                     // +0x00
    uint32_t  mPad04;                                        // +0x04
    uint32_t  mPad08;                                        // +0x08
    uint32_t  mValue0c;                                      // +0x0c
    uint32_t  mValue10;                                      // +0x10
    uint32_t  mValue14;                                      // +0x14
    uint32_t  mValue18;                                      // +0x18
};

struct cMassArg {
    uint8_t mPad00[0x554];                                   // +0x00 .. +0x553
    float   mValue554;                                       // +0x554
    float   mValue558;                                       // +0x558
};

extern "C" float gMassScale;                                 // 0x0150c8f8
extern "C" float gMassHalf = 0.5f;                                  // 0x01471064
extern "C" float gMassThreshold;                             // 0x015d9930
}

extern "C" char g_1477a60[];

// The retail ctor is defined in MoreSmallFunctions.cpp as ??0C_00b32470@@QAE@XZ.
struct CommSingletonBase { CommSingletonBase(); };

typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
void* __cdecl FUN_0067ddd0();                        // 0x0067ddd0 SP::EffectsManager


char g_emptyString[2];                  // 0x01667bac ?gEmptyString16@eastl@@3PA_WA
class cTuningString {
public:
    char* mpBegin;                              // +0x00
    char* mpEnd;                                // +0x04
    char* mpEndAlloc;                           // +0x08

    cTuningString()
    {
        mpBegin = g_emptyString;
        mpEnd = g_emptyString;
        mpEndAlloc = g_emptyString + 1;
    }
    ~cTuningString()
    {
        if ((int32_t)mpEndAlloc - (int32_t)mpBegin > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
namespace SP {
class cBuildingTuning {
public:
    uint8_t       mPad000[0x1c];                // +0x000 .. +0x01b
    cTuningString kSleepBuildingName;           // +0x01c
    uint8_t       mPad028[0x20];                // +0x028 .. +0x047
    cTuningString kEntertainmentBuildingName;   // +0x048
    uint8_t       mPad054[0x14];                // +0x054 .. +0x067
    cTuningString kCulturalBuildingName;        // +0x068
    uint8_t       mPad074[0x24];                // +0x074 .. +0x097
    cTuningString kIndustryBuildingName;        // +0x098
    uint8_t       mPad0a4[0x1c];                // +0x0a4 .. +0x0bf
    cTuningString kFoodBuildingName;            // +0x0c0
    uint8_t       mPad0cc[0x14];                // +0x0cc .. +0x0df
    cTuningString kDiplomaticBuildingName;      // +0x0e0
    uint8_t       mPad0ec[0x3c];                // +0x0ec .. +0x127
    cTuningString kMilitaryBuildingName;        // +0x128
    uint8_t       mPad134[0x0c];                // +0x134 .. +0x13f
    cTuningString kDefenseBuildingName;         // +0x140
    uint8_t       mPad14c[0x08];                // +0x14c .. +0x153
    cTuningString kMissionBuildingName;         // +0x154

    cBuildingTuning();                                                  // 0x00cece70
    ~cBuildingTuning();                                                 // 0x00cecd50
};
}

// ---- items of slice s00ce6a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IFace {
    virtual void AddRef();
    virtual void Release();
};
struct Sub {
    char mPad[0xc];
    int mCount;          // +0x0c, object +0xa8
};
struct Obj {
    char mPad00[0x80];
    IFace* mp80;         // +0x80
    IFace* mp84;         // +0x84
    IFace* mp88;         // +0x88
    IFace* mp8c;         // +0x8c
    char mPad90[0x9c - 0x90];
    Sub mSub;            // +0x9c
    void FUN_00ce6a90();
};
// ---- items of slice s00ce6a90 end

// ---- items moved from slice s00ce6960
extern "C" float g_1471064;   // 0x01471064  (0.5)
extern "C" float g_1477aac;   // 0x01477aac  speed threshold


struct Mover_s00ce6960 {
    char  pad[0x554];
    float vx, vy, vz;         // +0x554
};

struct cScaleContext {
    float mLow;               // +0
    float mHigh;              // +4
    float mHorizontalMax;     // +8
    float GetCreatorScaleModifier(const Mover_s00ce6960* m);
};

// ---- items moved from slice s00cedff0
extern "C" void  FUN_00ac7ab0();


extern "C" char  g_dat015816b8;             // 0x015816b8
extern "C" char  g_1478220[];               // 0x01478220
extern "C" double FUN_009360d0();
extern "C" double pow(double, double);
extern "C" double sin(double);
extern "C" float g_169cc10;  extern "C" float g_169cc14;  extern "C" float g_169cc18;
extern "C" float g_169cc1c;  extern "C" float g_169cc24;  extern "C" float g_169cc28;
extern "C" float g_169cc2c;  extern "C" float g_169cc30;  extern "C" float g_169cc34;
extern "C" float g_169cc38;  extern "C" float g_169cc3c;  extern "C" float g_1488874;
extern "C" float g_13eb960;
extern "C" void *FUN_00b25ca0();
extern "C" char  FUN_007f2240();
extern "C" float g_169cc0c;  extern "C" float g_169cc58;

struct BundleObj_s00cee2c0 {
    u8     m_pad00[0x18];
    void  *m_owner18; // +0x18
    u32    m_field1c; // +0x1c
    float  m_field20; // +0x20
};

namespace SP {
struct cGameBundle_s00cee330 { void *mpObject; };
struct AutoRefCount_s00cee330 {
    cGameBundle_s00cee330* mpObject;
    operator cGameBundle_s00cee330*() const { return mpObject; }
    cGameBundle_s00cee330* operator->() const { return mpObject; }
};
struct BundleList_s00cee330 {
    AutoRefCount_s00cee330* mpBegin;
    AutoRefCount_s00cee330* mpEnd;
    AutoRefCount_s00cee330* mpCap;
    void* mAllocator;
    u32   mAllocatorReserved;
    bool empty() const { return mpBegin == mpEnd; }
    AutoRefCount_s00cee330& front() const { return *mpBegin; }
};
struct cGameBundleContainer_s00cee330 {
    void** m_vtbl00;
    BundleList_s00cee330 mBundleList;
    cGameBundle_s00cee330* GetBundle() const;
};
}

struct VecObj_s00cee340 {
    u32    m_field00;
    void **mpBegin;   // +0x04
    void **mpEnd;     // +0x08
};

struct Obj290_s00cee290 {
    u8  m_pad00[0x1c];
    int m_field1c;    // +0x1c
    float m_field20;  // +0x20
};

namespace SP {
struct cGameBundle_s00cee380 {
    char  mPad[0x134];
    float mAmountInBundle;  // +0x134
};
struct AutoRefCount_s00cee380 {
    cGameBundle_s00cee380* mpObject;
    operator cGameBundle_s00cee380*() const { return mpObject; }
    cGameBundle_s00cee380* operator->() const { return mpObject; }
};
struct BundleList_s00cee380 {
    AutoRefCount_s00cee380* mpBegin;
    AutoRefCount_s00cee380* mpEnd;
    AutoRefCount_s00cee380* mpCap;
    void* mAllocator;
    u32   mAllocatorReserved;
    bool empty() const { return mpBegin == mpEnd; }
    typedef const AutoRefCount_s00cee380* const_iterator;
    const_iterator begin() const { return mpBegin; }
    const_iterator end() const { return mpEnd; }
};
struct EngSub34 {
    void** m_vtbl00;
    BundleList_s00cee380 mBundleList;
    float GetTotalAmount() const;
};
}

// Stand-ins for FUN_00cee540 / RemoveItem: the slice's cGameBundle/cSpatialObject layouts.
namespace SP {
struct cSPVector3_s00cee540 { float x, y, z; };
struct cSpatialObject_s00cee540 {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10();
    virtual const cSPVector3_s00cee540& GetPosition() const;
};
struct cGameBundle_s00cee540 {
    char mPad00[0x34];                            // +0x00 .. +0x33
    cSpatialObject_s00cee540 mSpatialObject;      // +0x34
    char mPad38[0xe8];                            // +0x38 .. +0x11f
    int  mField120;                               // +0x120
    int  mField124;                               // +0x124
    void* mpContainer;                            // +0x128
    int  mType;                                   // +0x12c
    int  mDisplayType;                            // +0x130
    float mAmountInBundle;                        // +0x134
};
struct BundleList_s00cee540 {
    cGameBundle_s00cee540** mpBegin;
    cGameBundle_s00cee540** mpEnd;
    cGameBundle_s00cee540** mpCap;
    void* mAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
    typedef cGameBundle_s00cee540* const* const_iterator;
    const_iterator begin() const { return mpBegin; }
    const_iterator end() const { return mpEnd; }
    cGameBundle_s00cee540* front() const { return *mpBegin; }
};
struct cGameBundleContainer_s00cee540 {
    void** m_vtbl00;
    BundleList_s00cee540 mBundleList;
    cGameBundle_s00cee540* FUN_00cee540(const cSPVector3_s00cee540& position, float minAmount) const;
};
}

// Stand-in for RemoveItem (0x00cee650): the slice's cGameBundle/AutoRefCount/vector layouts.
extern "C" void FUN_006782c0();
namespace SP {
struct cGameData_s00cee650 { virtual int AddRef(); virtual int Release(); };
struct cGameBundle_s00cee650 : cGameData_s00cee650 {
    char mPad04[0x130 - 0x04];                    // +0x04 .. +0x12f
    float mAmountInBundle;                        // +0x134
    void FUN_00c36270();
};
struct AutoRefCount_s00cee650 {
    cGameBundle_s00cee650* mpObject;
    ~AutoRefCount_s00cee650() { if (mpObject) mpObject->Release(); }
    operator cGameBundle_s00cee650*() const { return mpObject; }
    cGameBundle_s00cee650* operator->() const { return mpObject; }
};
struct BundleList_s00cee650 {
    AutoRefCount_s00cee650* mpBegin;
    AutoRefCount_s00cee650* mpEnd;
    AutoRefCount_s00cee650* mpCap;
    void* mAllocator;
    u32   mAllocatorReserved;
    bool empty() const { return mpBegin == mpEnd; }
    typedef AutoRefCount_s00cee650* iterator;
    iterator begin() const { return mpBegin; }
    iterator end() const { return mpEnd; }
    AutoRefCount_s00cee650& front() const { return *mpBegin; }
    void erase(iterator position)
    {
        if (position + 1 < mpEnd)
            ((void(__cdecl *)(iterator, iterator, iterator))FUN_006782c0)(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~AutoRefCount_s00cee650();
    }
};
struct Cee650_s6b90 {
    void** m_vtbl00;
    BundleList_s00cee650 mBundleList;
    void RemoveItem(cGameBundle_s00cee650* bundle);
};
}

struct SerT_s00cee3d0 {
    void FUN_00692f90(void* self, void* list, u32 sig);
    char FUN_00692900(void* stream);
};
struct cVarListSerializer_s00cee3d0 { u8 m_data[0xa14]; };
struct Frame3d0_s00cee3d0 {
    u32 m_signature;
    cVarListSerializer_s00cee3d0 m_ser;
};

struct Vec3_s00cee630 {
    void **mpBegin;   // +0x04
    void **mpEnd;     // +0x08
    void **mpCap;     // +0x0c
};
struct VecObj18_s00cee630 {
    void **m_vtbl00;  // +0x00
    Vec3_s00cee630 m_vec;  // +0x04
    u32    m_field10; // +0x10
    u32    m_field14; // +0x14
    void  *m_owner18; // +0x18
};

namespace SP {
struct BundleList_s00cee7a0 {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void* mAllocator;
    u32   mAllocatorReserved;
    ~BundleList_s00cee7a0();
    bool empty() const { return mpBegin == mpEnd; }
    void** begin() const { return mpBegin; }
    void** end() const { return mpEnd; }
    void erase(void** first, void** last);
};
struct AutoRefCountData_s00cee7a0 {
    void* mpObject;
    ~AutoRefCountData_s00cee7a0()
    {
        if (mpObject)
            ((int(__thiscall *)(void *))(*(void ***)mpObject)[1])(mpObject);
    }
};
// @ 0x00cee890 is the compiler-generated scalar deleting destructor (??_G) of this class
struct cGameBundleContainer_s00cee7a0 {
    BundleList_s00cee7a0 mBundleList;       // +0x04 (after the virtual's vptr at +0x00)
    AutoRefCountData_s00cee7a0 mpOwner;     // +0x18
    int mContainerCapacity;                 // +0x1c
    float mBundleCapacity;                  // +0x20
    virtual ~cGameBundleContainer_s00cee7a0();
};
}

struct Vec3_s00cee7e0 {
    void **mpBegin;   // +0x04
    void **mpEnd;     // +0x08
    void **mpCap;     // +0x0c
    void FUN_00e25bd0(void** first, void** last);
    void FUN_00aea5d0(void** pos, void** val);
};
struct VecObj18_s00cee7e0 {
    void **m_vtbl00;  // +0x00
    Vec3_s00cee7e0 m_vec;  // +0x04
    u32    m_field10; // +0x10
    u32    m_field14; // +0x14
    void  *m_owner18; // +0x18
};

struct RefT_s00cee820 { void FUN_00c36230(void* o); };

struct ObjT_s00cee920 { double FUN_00bd7d00(); };
struct ObjT_s00ceed50 { double FUN_00bd7d00(); };

struct RelBook {
    int GetRelLevel(unsigned int a, unsigned int b, int c);
    double GetRel(u32 a, u32 b, u32 c);
};
struct CityT_s00ceee30 { void* FUN_00bd9bf0(); };
struct cCivilization_s00be_eb70 { bool IsTimer108Elapsed(); };

// @ 0x00ce6610
extern "C" void* __fastcall TribeTokenTranslatorCtor(SP::cTokenTranslatorFields* self) throw(...)
{
    __assume(self != 0);
    new (self) CommSingletonBase();
    self->mValue0c = 0;
    self->mValue10 = 0;
    self->mValue14 = 0;
    self->mValue18 = 0;
    self->mpVtable0 = (void*)g_1477a60;
    return self;
}

// @ 0x00ce68f0
double SP::cTribeTokenTranslator::GetValue188(int index)
{
    return mValues188[index];
}

// @ 0x00ce6910
double SP::cTribeTokenTranslator::GetValue19c(int index)
{
    return mValues19c[index];
}

// @ 0x00ce6960
float cScaleContext::GetCreatorScaleModifier(const Mover_s00ce6960* m)
{
    float scale = kOne;
    float x = m->vx;
    float y = m->vy;
    float z = m->vz;
    float xx = x * x;
    float yy = y * y;
    float speed = sqrtf(xx + yy + z * z) * g_1471064;
    if (speed > g_1477aac) {
        if (mLow > speed)
            scale = mLow / speed;
        else if (speed > mHigh)
            scale = mHigh / speed;
    }
    float scaled = sqrtf(xx + yy) * scale;
    float horizontal = scaled * g_1471064;
    if (horizontal > mHorizontalMax)
        scale = scale * (mHorizontalMax / horizontal);
    return scale;
}

// @ 0x00ce6a40
// The original was built as one /GL module with its cdecl callee ComputeDensity and linked with /LTCG, which
// lets it keep `this` in ecx and `arg` in edx across that call (the callee provably leaves both alone). A
// single-object compile must preserve both across a cdecl call, so it spills them to esi/edi and cannot be
// byte-exact here; the logic below is the original's.
double SP::cTribeTokenTranslator::ComputeMass(SP::cMassArg* arg)
{
    double density = ComputeDensity(arg);
    const float* pValue = &mValue0c;
    if (SP::gMassThreshold > mValue0c)
        pValue = &SP::gMassThreshold;
    float a = arg->mValue554;
    float b = arg->mValue558;
    double radial = sqrt(a * a + b * b);
    return ((density * SP::gMassScale) * *pValue) * radial * SP::gMassHalf;
}

// @ 0x00ce6a90
void Obj::FUN_00ce6a90()
{
    Sub* sub = &mSub;
    int count = sub->mCount;
    ((WorldMapStorage*)sub)->DoNukeSubtree((eastl::rbtree_node_base*)count);
    IFace* p8c = mp8c;
    if (p8c)
        p8c->Release();
    IFace* p88 = mp88;
    if (p88)
        p88->Release();
    IFace* p84 = mp84;
    if (p84)
        p84->Release();
    IFace* p80 = mp80;
    if (p80)
        p80->Release();
}

// @ 0x00cecd50
namespace SP {
cBuildingTuning::~cBuildingTuning()
{
}
}  // namespace SP

// @ 0x00cece70
namespace SP {
cBuildingTuning::cBuildingTuning()
{
}
}  // namespace SP
extern "C" float gMassThreshold = 0.0f;  // 0x015d9930

// @ 0x00cee270
void __stdcall FUN_00cee270(void *p)
{
    u8 *base = (u8 *)p;
    u8 *o = *(u8 **)(base + 0x34);
    void **fn;

    base += 0x34;
    fn = *(void ***)(o + 0x84);
    ((void(__thiscall *)(void *))fn)(base);
}

// @ 0x00cee290
float __fastcall FUN_00cee290(Obj290_s00cee290 *o, void *edx)
{
    (void)edx;
    return (float)((float)o->m_field1c * o->m_field20);
}

// @ 0x00cee2c0
void __fastcall FUN_00cee2c0(BundleObj_s00cee2c0 *o, void *edx, void *obj, u32 a, float b, float c, u32 d)
{
    void *old;
    (void)edx;

    old = o->m_owner18;
    if (obj != old) {
        if (obj)
            ((void(__thiscall *)(void *))(*(void ***)obj)[0])(obj);
        o->m_owner18 = obj;
        if (old)
            ((void(__thiscall *)(void *))(*(void ***)old)[1])(old);
    }
    o->m_field20 = b;
    o->m_field1c = a;
    if (c > 0.0f) {
        ((void(__thiscall *)(void *, float, BundleObj_s00cee2c0 *, u32))FUN_00ac7ab0)(SP::BundleManager(), c, o, d);
    }
}

// @ 0x00cee330
SP::cGameBundle_s00cee330* SP::cGameBundleContainer_s00cee330::GetBundle() const
{
    if (!mBundleList.empty())
        return mBundleList.front();
    return 0;
}

// @ 0x00cee340
void *__fastcall FUN_00cee340(VecObj_s00cee340 *v, void *edx)
{
    u32 i;
    (void)edx;

    if (v->mpBegin != v->mpEnd) {
        i = ((EA::Random::RandomLinearCongruential*)(&SP::sMathRandom))->RandomUint32Uniform((u32)(((u8 *)v->mpEnd - (u8 *)v->mpBegin) >> 2));
        return v->mpBegin[i];
    }
    return 0;
}

// @ 0x00cee380
float SP::EngSub34::GetTotalAmount() const
{
    float total = 0.0f;
    if (!mBundleList.empty()) {
        for (BundleList_s00cee380::const_iterator it = mBundleList.begin(), end = mBundleList.end(); it != end; ++it)
            total += (*it)->mAmountInBundle;
    }
    return total;
}

// @ 0x00cee3d0
void __fastcall FUN_00cee3d0(void *self, void *edx, void *stream)
{
    void *a;
    void *b;
    Frame3d0_s00cee3d0 frame;
    (void)edx;

    a = ((void *(__thiscall *)(void *))(*(void ***)stream)[0x20 / 4])(stream);
    frame.m_signature = 0x135b1e8;
    b = ((void *(__thiscall *)(void *))(*(void ***)a)[0x18 / 4])(a);
    ((char(__cdecl *)(void *, u32 *, u32, u32))EA::IO::WriteUint32)(b, &frame.m_signature, 1, 0);
    ((SerT_s00cee3d0*)(&frame.m_ser))->FUN_00692f90(self, &g_dat015816b8, 0x1a80d26);
    ((SerT_s00cee3d0*)(&frame.m_ser))->FUN_00692900(stream);
}

// @ 0x00cee4a0
void *__fastcall FUN_00cee4a0(VecObj_s00cee340 *v, void *edx, float *p)
{
    void *best = 0;
    float bestDist = 3.402823466e+38f;
    void **it;
    void **end;
    (void)edx;

    it = v->mpBegin;
    end = v->mpEnd;
    while (it != end) {
        void *obj = *it;
        float *pos = ((float *(__thiscall *)(void *))(*(void ***)((u8 *)obj + 0x34))[0x2c / 4])
                        ((u8 *)obj + 0x34);
        float d = ((p[0] - pos[0]) * (p[0] - pos[0]) +
                   (p[1] - pos[1]) * (p[1] - pos[1])) +
                  (p[2] - pos[2]) * (p[2] - pos[2]);
        if (!best || d < bestDist) {
            best = obj;
            bestDist = d;
        }
        ++it;
    }
    return best;
}

// @ 0x00cee540
// The closest bundle with mField120 == 0, or failing that the closest one holding more than minAmount.
SP::cGameBundle_s00cee540* SP::cGameBundleContainer_s00cee540::FUN_00cee540(const cSPVector3_s00cee540& position, float minAmount) const
{
    float closestDistance = 3.402823466e+38f;
    float fallbackDistance = 3.402823466e+38f;
    cGameBundle_s00cee540* closest = 0;
    cGameBundle_s00cee540* fallback = 0;
    for (BundleList_s00cee540::const_iterator it = mBundleList.begin(); it != mBundleList.end(); ++it) {
        cGameBundle_s00cee540* bundle = *it;
        const cSPVector3_s00cee540& p = bundle->mSpatialObject.GetPosition();
        float dx = position.x - p.x;
        float dy = position.y - p.y;
        float dz = position.z - p.z;
        float distance = dx * dx + dy * dy + dz * dz;
        if (bundle->mField120) {
            if (bundle->mAmountInBundle > minAmount && (!fallback || distance < fallbackDistance)) {
                fallback = bundle;
                fallbackDistance = distance;
            }
        } else if (!closest || distance < closestDistance) {
            closest = bundle;
            closestDistance = distance;
        }
    }
    return closest ? closest : fallback;
}

// @ 0x00cee630
void *__fastcall FUN_00cee630(VecObj18_s00cee630 *o, void *edx)
{
    (void)edx;
    o->m_vtbl00 = (void **)g_1478220;
    o->m_vec.mpBegin = 0;
    o->m_vec.mpEnd = 0;
    o->m_vec.mpCap = 0;
    o->m_owner18 = 0;
    return o;
}

// @ 0x00cee650
void SP::Cee650_s6b90::RemoveItem(cGameBundle_s00cee650* bundle)
{
    if (mBundleList.empty())
        return;
    if (bundle) {
        bundle->FUN_00c36270();
        for (BundleList_s00cee650::iterator it = mBundleList.begin(); it != mBundleList.end(); ++it) {
            if (*it == bundle) {
                mBundleList.erase(it);
                return;
            }
        }
    } else {
        mBundleList.front()->FUN_00c36270();
        mBundleList.erase(mBundleList.begin());
    }
}

// @ 0x00cee7a0
SP::cGameBundleContainer_s00cee7a0::~cGameBundleContainer_s00cee7a0()
{
    BundleList_s00cee7a0& list = mBundleList;
    if (!mBundleList.empty())
        list.erase(list.begin(), list.end());
}

// @ 0x00cee7e0
void __fastcall FUN_00cee7e0(VecObj18_s00cee7e0 *o, void *edx)
{
    void *r;
    (void)edx;

    r = SP::BundleManager();
    ((void(__thiscall *)(void *, void *))drainNouns_7a40_s6b90)(r, o);
    if (o->m_owner18) {
        void *p = o->m_owner18;
        o->m_owner18 = 0;
        ((void(__thiscall *)(void *))(*(void ***)p)[1])(p);
    }
    o->m_vec.FUN_00e25bd0(o->m_vec.mpBegin, o->m_vec.mpEnd);
}

// @ 0x00cee820
void __fastcall FUN_00cee820(VecObj18_s00cee7e0 *o, void *edx, void *value)
{
    void *v;
    void **end;
    (void)edx;

    ((RefT_s00cee820*)value)->FUN_00c36230(o);
    v = value;
    if (v)
        ((void(__thiscall *)(void *))(*(void ***)v)[0])(v);

    end = o->m_vec.mpEnd;
    if (end < o->m_vec.mpCap) {
        o->m_vec.mpEnd = end + 1;
        if (end) {
            *end = v;
            if (v)
                ((void(__thiscall *)(void *))(*(void ***)v)[0])(v);
        }
    } else {
        o->m_vec.FUN_00aea5d0(end, &v);
    }

    if (v)
        ((void(__thiscall *)(void *))(*(void ***)v)[1])(v);
}

// @ 0x00cee8e0
void __stdcall FUN_00cee8e0(float a, int b, float *out)
{
    *out = ((a + 1.0f) * g_169cc10 + (float)b * g_169cc14) + g_169cc18;
}

// @ 0x00cee920
void __stdcall FUN_00cee920(void *obj, void *arg2, float c, void *arg4, float *out)
{
    float f;
    float v;
    (void)arg2;
    (void)arg4;

    f = (float)(((ObjT_s00cee920*)obj)->FUN_00bd7d00() * g_13eb960 - g_1471064);
    v = (c - f * 0.5f) - g_169cc1c;
    *out = v;
    v = *out * g_169cc1c;
    *out = v;
    if (v > 1.0f)
        *out = 1.0f;
    else if (v >= 0.0f && v < 0.05f)
        *out = 0.05f;
    else if (v <= 0.0f && v > -0.05f)
        *out = -0.05f;
    else if (v < -1.0f)
        *out = -1.0f;
}

// @ 0x00cee9c0
void __stdcall FUN_00cee9c0(float a, float b, float *out)
{
    if (a < 0.0f)
        *out = (float)sin((float)pow((double)(a * -1.0f), 0.5)) * 0.5f + b;
    else
        *out = (float)sin((float)pow((double)a, 0.5)) * 0.5f + b;
}

// @ 0x00ceea20
void __stdcall FUN_00ceea20(float a, float *p2, float *p3)
{
    *p2 = 0.0f;
    *p3 = 0.0f;
    if (a > 0.3f) {
        *p3 = 1.0f;
        return;
    }
    if (a > -0.3f) {
        float t = a + 0.7f;
        *p3 = t;
        *p2 = 1.0f - t;
        return;
    }
    *p2 = 1.0f;
}

// @ 0x00ceea90
void __stdcall FUN_00ceea90(float a, float *out)
{
    float v;
    float t;
    *out = 0.0f;
    t = (a - g_169cc24) * g_169cc28;
    t = -t;
    v = t + g_169cc2c;
    *out = v;
    if (v <= 0.0f)
        *out = 0.0f;
}

// @ 0x00ceead0
float __stdcall FUN_00ceead0(void *a, int b, float c)
{
    float r = ((float)pow((double)b, 0.5) * 0.5f + c * 5.0f) * 30.0f;
    if (r < 1.0f)
        r = 1.0f;
    return r;
}

// @ 0x00ceeb20
float __stdcall FUN_00ceeb20(void *a, int b, float c)
{
    float v;
    (void)a;

    v = (((c + 0.5f) * 600.0f) / ((float)b + 40.0f)) * 2.0f + 1.0f;
    if (v < 1.0f)
        v = 1.0f;
    return v;
}

// @ 0x00ceeb80
float __stdcall FUN_00ceeb80(float a, float b, float c)
{
    float v;

    v = ((g_169cc0c * b) * (c + 3.0f)) * 0.2f;
    if (c == 1.0f)
        v = (v * 2.0f) * 0.33333334f;
    if (a > 4000.0f)
        a = 4000.0f;
    v = v - a;
    if (v < 2000.0f)
        v = 2000.0f;
    else if (v > 16000.0f)
        v = 16000.0f;
    return v;
}

// @ 0x00ceec10
void __stdcall FUN_00ceec10(u32 a1, float a2, float a3, float a4, u32 a5, u32 a6, u32 a7)
{
    ((void(__cdecl *)(u32, float, float, float, u32, u32, u32))ScaleColorForKind)
            (a1, a2, a3, a4, a5, a6, a7);
}

// @ 0x00ceec50
int __stdcall FUN_00ceec50(void *unused)
{
    (void)unused;
    return SseRoundToInt(g_169cc58);
}

// @ 0x00ceed50
void __fastcall FUN_00ceed50(void *self, void *edx, void *a, int *out)
{
    float x = (float)((ObjT_s00ceed50*)a)->FUN_00bd7d00() * 0.01f;
    float r = ((float(__thiscall *)(void *))FUN_009360d0)(&SP::sMathRandom);
    if (r < pow((double)x, 3.0) + 0.2)
        *out = 1;
    else
        *out = 0;
}

// @ 0x00ceedb0
void __stdcall FUN_00ceedb0(float a, int *out)
{
    float v;

    if (a > 0.0f)
        v = g_169cc30 + a;
    else
        v = (a + 1.0f) * g_169cc30;

    if (v > 0.0f) {
        v = (float)(g_1488874 + (double)v);
        double r = ((double(__thiscall *)(void *))FUN_009360d0)(&SP::sMathRandom);
        if (r < (double)v) {
            *out = 1;
            return;
        }
    }
    *out = 0;
}

// @ 0x00ceee30
double __stdcall FUN_00ceee30(void *city, void *b)
{
    if (*(u8 *)((u8 *)b + 0x89) == 0) {
        u32 u4 = ((u32(__thiscall *)(void *))(*(void ***)city)[0x4c / 4])(city);
        u32 u5 = ((u32(__thiscall *)(void *))(*(void ***)b)[0x4c / 4])(b);
        void *rm = SP::RelationshipManager();
        int r = ((RelBook*)rm)->GetRelLevel(u5, u4, 1);
        if (r <= 1)
            return 0.0;
    }

    {
        u8 *sub = (u8 *)city + 0x120;
        char c = ((char(__thiscall *)(void *))(*(void ***)sub)[0x58 / 4])(sub);
        if (c != 0) {
            if (!((cCivilization_s00be_eb70*)b)->IsTimer108Elapsed())
                return 0.0;
            return 1.0;
        }
    }

    {
        int r = ((RelBook*)(SP::RelationshipManager()))->GetRelLevel(((u32(__thiscall *)(void *))(*(void ***)city)[0x4c / 4])(city), ((u32(__thiscall *)(void *))(*(void ***)b)[0x4c / 4])(b), 1);
        if (r >= 3)
            return 1.0;
        if (*(u8 *)((u8 *)b + 0x89) == 0 || r != 2)
            return 0.0;

        {
            void *civ = ((CityT_s00ceee30*)city)->FUN_00bd9bf0();
            if (*(u8 *)((u8 *)civ + 0x8a) != 0)
                return 0.0;
        }

        {
            float f = ((RelBook*)(SP::RelationshipManager()))->GetRel(((u32(__thiscall *)(void *))(*(void ***)city)[0x4c / 4])(city), ((u32(__thiscall *)(void *))(*(void ***)b)[0x4c / 4])(b), 1);

            void *nm = SP::NounManager();
            void **list = (void **)((void *(__thiscall *)(void *))FUN_00b25ca0)(nm);
            void **begin = (void **)list[0];
            void **end = (void **)list[1];
            int count = (int)(end - begin);
            int i;

            for (i = 0; i < count; ++i) {
                void *pi = begin[i];
                u32 a = ((u32(__thiscall *)(void *))(*(void ***)city)[0x4c / 4])(city);
                u32 bb = ((u32(__thiscall *)(void *))(*(void ***)pi)[0x4c / 4])(pi);
                if (bb != a && pi != b && *(u8 *)((u8 *)pi + 0x8a) == 0) {
                    double f2 = ((RelBook*)(SP::RelationshipManager()))->GetRel(((u32(__thiscall *)(void *))(*(void ***)pi)[0x4c / 4])(pi), ((u32(__thiscall *)(void *))(*(void ***)b)[0x4c / 4])(b), 1);
                    if ((double)f < f2)
                        return 0.0;
                }
            }
        }
        return 1.0;
    }
}

// @ 0x00ceefd0
void __stdcall FUN_00ceefd0(float a, float *p2, float *p3)
{
    int i = (int)a;
    float v;
    float *src;
    float w;

    if (i < 100)
        i = (i / 10 + 1) * 10;
    v = ((float)i * g_169cc38) * 0.01f;
    *p3 = v;
    if (g_169cc34 > v)
        src = &g_169cc34;
    else
        src = p3;
    *p3 = *src;
    w = a - g_169cc3c;
    *p2 = w;
    if (w < 0.0f)
        *p2 = 0.0f;
}

// Globals this file owns
extern "C" float g_1477aac = 1.5258789e-05f;   // 0x01477aac
extern "C" float g_169cc0c = 0;   // 0x0169cc0c
extern "C" float g_169cc10 = 0;   // 0x0169cc10
extern "C" float g_169cc14 = 0;   // 0x0169cc14
extern "C" float g_169cc18 = 0;   // 0x0169cc18
extern "C" float g_169cc1c = 0;   // 0x0169cc1c
extern "C" float g_169cc24 = 0;   // 0x0169cc24
extern "C" float g_169cc28 = 0;   // 0x0169cc28
extern "C" float g_169cc2c = 0;   // 0x0169cc2c
extern "C" float g_169cc30 = 0;   // 0x0169cc30
extern "C" float g_169cc34 = 0;   // 0x0169cc34
extern "C" float g_169cc38 = 0;   // 0x0169cc38
extern "C" float g_169cc3c = 0;   // 0x0169cc3c
extern "C" float g_169cc58 = 0;   // 0x0169cc58
