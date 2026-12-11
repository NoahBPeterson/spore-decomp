#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include "SP/cGameData.h"
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
struct WorldMapStorage {  // defined in Spui/SPUILayout.cpp
    void DoNukeSubtree(eastl::rbtree_node_base*);  // 0x009a9600
};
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

extern "C" void BaseCivTokenTranslatorCtor();                // 0x00b32470
extern "C" float gMassScale;                                 // 0x0150c8f8
extern "C" float gMassHalf = 0.5f;                                  // 0x01471064
extern "C" float gMassThreshold;                             // 0x015d9930
}

extern "C" char g_1477a60[];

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

// @ 0x00ce6610
extern "C" void* __fastcall TribeTokenTranslatorCtor(SP::cTokenTranslatorFields* self) throw(...)
{
    ((void (__thiscall*)(void*))SP::BaseCivTokenTranslatorCtor)(self);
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
