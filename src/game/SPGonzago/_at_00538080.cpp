// Swarm skin-paint particle effect update (built without optimization).
#include "game/types.h"
#include "cSPVector3.h"
#include "nSPSkinner/cPaintSystem.h"
#include "EA/Random/RandomLinearCongruential.h"

int GetSetting8();                                              // 0x00401080 (returns the paint system)

extern EA::Random::RandomLinearCongruential sRandom;            // 0x016778dc

struct Base0_s00538080 { char pad0[8]; };
struct Base8_s00538080 { char pad8[0xb4 - 8]; };
struct EffectComp_s00538080 : Base0_s00538080, Base8_s00538080 { int mB4; };   // object reached through +0x48
template<class T> struct ValBase_s00538080 { T mv; operator T() const { return mv; } };
struct CompVal_s00538080 : ValBase_s00538080<EffectComp_s00538080*> {};

struct EffectObj_s00538080 {
    char pad0[0x10];
    cSPVector3 mVec;                                            // +0x10
    char pad1[0x44 - 0x1c];
    unsigned char mReady;                                       // +0x44
    char pad2[3];
    EffectComp_s00538080* mpComp;                               // +0x48
    int m4c;                                                    // +0x4c
    void Update(int a, int b, int c);
    EffectComp_s00538080* GetComp() { return mpComp; }
};

// @ 0x00538080
void EffectObj_s00538080::Update(int, int, int)
{
    nSPSkinner::cPaintSystem* ps = (nSPSkinner::cPaintSystem*)GetSetting8();
    if (!mReady) {
        GetComp()->mB4 = m4c;
        ps->AddParticle((nSPSkinner::cPaintBrushDescription*)(Base8_s00538080*)(EffectComp_s00538080*)*(CompVal_s00538080*)&mpComp,
                        mVec, sRandom.RandomUint32Uniform());
        mReady = 1;
    }
}
