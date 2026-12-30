#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <new>
#include "SP/cCity.h"
#include "SP/cGameData.h"
#include "SP/cGameBundleContainer.h"
#include "SP/SPUILayoutHelpers.h"
#include "sse_helpers.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cVarListSerializer.h"
extern float const kOne;
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
struct cStarRecordVector_s00ae_6970 { void Destroy(); };  // 0x00ae6970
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
    __declspec(noinline) float GetCreatorScaleModifier(const Mover_s00ce6960* m);
};

// ---- items moved from slice s00cedff0
struct COrder { int FUN_00ac7ab0(float a, COrder* b, int c); };  // 0x00ac7ab0


extern "C" void* g_p15816b8;                // 0x015816b8
extern "C" char  g_1478220[];               // 0x01478220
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


namespace SP {
struct BundleList_s00cee7a0 {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void* mAllocator;
    u32   mAllocatorReserved;
    ~BundleList_s00cee7a0() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }  // 0x00ae6970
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
    cGameBundleContainer_s00cee7a0();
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

struct City_s00bd_7d00 { float GetHappiness(); };

struct RelBook {
    int GetRelLevel(unsigned int a, unsigned int b, int c);
    float GetRel(u32 a, u32 b, int flag);
};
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
__declspec(noinline) float cScaleContext::GetCreatorScaleModifier(const Mover_s00ce6960* m)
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
double SP::cTribeTokenTranslator::ComputeMass(SP::cMassArg* arg)
{
    float density = ((cScaleContext*)this)->GetCreatorScaleModifier((const Mover_s00ce6960*)arg);
    const float* pValue = &mValue0c;
    if (SP::gMassThreshold > mValue0c)
        pValue = &SP::gMassThreshold;
    float a = arg->mValue554;
    float b = arg->mValue558;
    float aa = a * a;
    double radial = sqrt(aa + b * b);
    return radial * (*pValue * (density * SP::gMassScale)) * SP::gMassHalf;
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
        ((COrder*)SP::BundleManager())->FUN_00ac7ab0(c, (COrder*)o, d);
    }
}

// @ 0x00cee330
SP::cGameBundle* SP::cGameBundleContainer::GetBundle() const
{
    if (!mBundleList.empty())
        return mBundleList[0];
    return 0;
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager * RelationshipManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }

extern "C" unsigned char g_01601760[];
// @ 0x00cee340
void *__fastcall FUN_00cee340(VecObj_s00cee340 *v, void *edx)
{
    int t1002 = (int)v;
    if ((*(int*)&v->mpBegin) != (int)v->mpEnd) {
        int t1007 = (((int)(*(volatile int*)&v->mpEnd)) - (int)v->mpBegin) >> 2;
        return (void *)*(int*)((char*)(((int)(v->mpBegin))) + ((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform((unsigned int)t1007))*4);
    }
    return (void *)0;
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

extern "C" void __cdecl FUN_0135b1e8(...);
struct il2c_vc0_s00cee3d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00cee3d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_015816b8[];
// @ 0x00cee3d0
void __fastcall FUN_00cee3d0(void *self, void *edx, void *stream)
{
    int v_l2580[645];
    int t1008 = (int)((il2c_vc0_s00cee3d0*)stream)->s8();
    int t1012 = t1008;
    il2c_vc1_s00cee3d0* __restrict rq1 = (il2c_vc1_s00cee3d0*)t1008;
    int v_l2584 = (int)((int)&FUN_0135b1e8);
    int t1014 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1014, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)self, (SP::cDataSerializerGeneric *)g_015816b8, 27790630);
    ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

struct il2c_vc0_s00cee4a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
// @ 0x00cee4a0
void *__fastcall FUN_00cee4a0(VecObj_s00cee340 *v, void *edx, float *p)
{
    float t1029;
    int t1003 = *(int*)&v->mpBegin;
    int t1005 = 0;
    float v_l8 = (float)(float)(3.402823466e38f);
    if (t1003 != (int)v->mpEnd) {
        do {
            int t1009 = *(int*)t1003;
            int t1013 = (int)((il2c_vc0_s00cee4a0*)((t1009 + 52)))->s11();
            float t1017 = *(float*)((char*)p + 4) - *(float*)((char*)t1013 + 4);
            float t1019 = *(float*)(char*)p - *(float*)t1013;
            float t1021 = *(float*)((char*)p + 8) - *(float*)((char*)t1013 + 8);
            float t1028 = ((t1019 * t1019) + (t1017 * t1017)) + (t1021 * t1021);
            if (t1005 == 0 || (t1029 = (float)v_l8, t1029 > t1028)) {
                t1005 = t1009;
                v_l8 = (float)t1028;
            }
            t1003 = t1003 + 4;
        } while (t1003 != *(int*)((char*)v + 8));
    }
    return (void *)t1005;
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
SP::cGameBundleContainer_s00cee7a0::cGameBundleContainer_s00cee7a0()
{
    mBundleList.mpBegin = 0;
    mBundleList.mpEnd = 0;
    mBundleList.mpCap = 0;
    mpOwner.mpObject = 0;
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

struct il2c_vc0_s00cee820 {
    virtual void s0();
};
struct il2c_vc1_s00cee820 {
    virtual void s0();
};
struct il2c_vc2_s00cee820 {
    virtual void s0(); virtual void s1();
};
struct C_00aea5d0_s00cee820 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00c36230_s00cee820 { void FUN_00c36230(unsigned int); };
struct il2c_m1_00cee820 {
    __forceinline int f_s00cee820(int& x4, int t1001) {
        int t1015;
        int t1017;
        int t1020;
        int t1024;
        int t1030;
        t1015 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1015) < (unsigned int)*(int*)((char*)this + 8)) {
                t1017 = (int)(t1015 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1017);
                if (t1015 != (int)0) {
                    *(int*)((char*)(t1015)) = (int)(t1001);
                    if (t1001 == (int)0) {
                        break;
                    }
                    t1020 = (int)(t1001);
                    ((il2c_vc1_s00cee820*)(t1020))->s0();
                }
            } else {
                t1024 = (int)((int)&x4);
                ((C_00aea5d0_s00cee820*)((int)this))->FUN_00aea5d0((unsigned int)(t1015), (unsigned int)(t1024));
                t1001 = (int)((int)(x4));
            }
            if (t1001 != (int)0) {
                t1030 = (int)(t1001);
                ((il2c_vc2_s00cee820*)(t1030))->s1();
            }
        } while (0);
        return t1001;
    }
};
// @ 0x00cee820
void __fastcall FUN_00cee820(VecObj18_s00cee7e0 *o, void *edx, void *value)
{
    int x4;
    int t1001 = (int)value;
    ((C_00c36230_s00cee820*)t1001)->FUN_00c36230((unsigned int)o);
    *(int*)&(x4) = t1001;
    if (t1001 != 0) {
        ((il2c_vc0_s00cee820*)t1001)->s0();
    }
    t1001 = ((il2c_m1_00cee820*)((int)((int)o + 4)))->f_s00cee820(x4, t1001);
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

    f = (float)(((City_s00bd_7d00*)obj)->GetHappiness() * g_13eb960 - g_1471064);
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

// The pacing formulas of the civilization stage; an empty class with one static object (0x0169c252).
struct cCityPacing { int GetSecondsToNextCity(int cityCount); };
cCityPacing g_CityPacing;   // 0x0169c252

// @ 0x00ceec50
int cCityPacing::GetSecondsToNextCity(int)
{
    return SseRoundToInt(g_169cc58);
}

// @ 0x00ceed50
void __fastcall FUN_00ceed50(void *self, void *edx, void *a, int *out)
{
    float x = (float)((City_s00bd_7d00*)a)->GetHappiness() * 0.01f;
    float r = (float)SP::sMathRandom.RandomDoubleUniform();
    if (r < pow((double)x, 3.0) + 0.2)
        *out = 1;
    else
        *out = 0;
}

extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_0169cc30[];
// @ 0x00ceedb0
void __stdcall FUN_00ceedb0(float a, int *out)
{
    float t1004;
    if ((float)a > (float)0) {
        t1004 = (float)(*(float*)g_0169cc30) + (float)a;
    } else {
        t1004 = (((float)a + (float)(1.0f)) * (float)(*(float*)g_0169cc30));
    }
    *(float*)&(a) = (float)t1004;
    if (t1004 > (float)0) {
        *(float*)&(a) = (float)(((float)a + (float)(0.1f)));
        if ((float)a > ((float)(((EA::Random::RandomLinearCongruential*)g_01601760)->*reinterpret_cast<float (EA::Random::RandomLinearCongruential::*)()>(static_cast<double (EA::Random::RandomLinearCongruential::*)()>(&EA::Random::RandomLinearCongruential::RandomDoubleUniform)))())) {
            *(int*)(char*)out = 1;
            return;
        }
    }
    *(int*)(char*)out = 0;
}

struct il2c_vc0_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_gm2_s00ceee30 { int m(); };
typedef int (il2c_gm2_s00ceee30::*il2c_gp2_s00ceee30)();
struct il2c_vc3_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc4_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc5_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc6_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc7_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc8_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc9_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc10_s00ceee30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
// @ 0x00ceee30
double __stdcall FUN_00ceee30(void *city, void *b)
{
    if (*(unsigned char*)((char*)b + 137) == 0) {
        int t1010 = (int)((il2c_vc0_s00ceee30*)city)->s19();
        int t1017 = (int)((il2c_vc1_s00ceee30*)b)->s19();
        int t1021 = (int)SP::RelationshipManager();
        if (((int)((RelBook*)t1021)->GetRelLevel((unsigned int)t1017, (unsigned int)t1010, 1)) <= 1) {
            return (double)((float)0);
        }
    }
    int t1036 = (int)(((il2c_gm2_s00ceee30*)(((int)((int)city + 288))))->*(*(il2c_gp2_s00ceee30*)&(*(int*)((char*)(((int)(*(int*)((char*)city + 288)))) + 88))))();
    int t1039 = (int)b;
    if ((unsigned char)t1036 == (unsigned char)0) {
        int t1055 = (int)((RelBook*)((int)SP::RelationshipManager()))->GetRelLevel((unsigned int)(((il2c_vc4_s00ceee30*)city)->s19()), (unsigned int)(((il2c_vc3_s00ceee30*)t1039)->s19()), 1);
        if (t1055 >= 3) {
            return (double)((float)1);
        }
        if (*(unsigned char*)((char*)b + 137) == 0) {
            return (double)((float)0);
        }
        if (t1055 != 2) {
            return (double)((float)0);
        }
        int t1059 = (int)((SP::cCity*)city)->GetCivilization();
        if (*(unsigned char*)((char*)t1059 + 138) != 0) {
            return (double)((float)0);
        }
        float t28 = (float)((RelBook*)((int)SP::RelationshipManager()))->GetRel((unsigned int)(((il2c_vc6_s00ceee30*)city)->s19()), (unsigned int)(((il2c_vc5_s00ceee30*)b)->s19()), (int)1);
        float t48 = t28;
        int t1125 = (int)((int (__fastcall*)(void*))&FUN_00b25ca0)((void*)(((int)(((int)SP::NounManager())))));
        int t1088 = *(int*)t1125;
        int t1127 = 0;
        if (((int)(((int)(((int)(*(int*)((char*)t1125 + 4))) - t1088)) & (-4))) <= 0) {
            return (double)((float)1);
        }
        do {
            int t1092 = *(int*)((char*)t1088 + t1127*4);
            if ((int)((il2c_vc8_s00ceee30*)t1092)->s19() != (int)((il2c_vc7_s00ceee30*)city)->s19()) {
                if (t1092 != (int)b) {
                    if (*(unsigned char*)((char*)t1092 + 138) == 0) {
                        float t43 = (float)((RelBook*)((int)SP::RelationshipManager()))->GetRel((unsigned int)(((il2c_vc10_s00ceee30*)t1092)->s19()), (unsigned int)(((il2c_vc9_s00ceee30*)b)->s19()), (int)1);
                        if (t43 > t48) {
                            return (double)((float)0);
                        }
                    }
                }
            }
            t1088 = *(int*)t1125;
            t1127 = t1127 + 1;
        } while (t1127 < ((int)(((int)(((int)(*(int*)((char*)t1125 + 4))) - t1088)) >> 2)));
        return (double)((float)1);
    }
    if ((unsigned char)((int)((cCivilization_s00be_eb70*)t1039)->IsTimer108Elapsed()) == (unsigned char)0) {
        return (double)((float)0);
    }
    return (double)((float)1);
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
