// Simulator::cSpatialObject -- written by hand (not generated): the part of the retail spatial object that its
// effect-list helpers in src/game/SPGonzago/SPSpatialObjectView.cpp use, so other files can call them by name.
// Retail keeps the effect list in the spatial object itself (+0xc0, 0x3c-byte elements); the development build moved it
// to SP::cSpatialObjectView (tEffectInfo, mEffects), which is where the dev names of these helpers come from
// (symbols/pdb_names.json: DestroyEffect 0x00c8ad30, EffectIsRunning 0x00c88940, StartEffect 0x00c88980,
// CreateEffectInternal 0x00c8ae20, DestroyAllEffects 0x00c8b0a0). The generated SP/cSpatialObject.h has the dev layout
// (0x84 bytes) and lacks these members, so this header holds the retail one until that header is re-laid.
#ifndef GAME_SIMULATOR_CSPATIALOBJECT_H
#define GAME_SIMULATOR_CSPATIALOBJECT_H
#include "game/types.h"

namespace Simulator {

struct XformMsg;

// The effect a tEffectInfo owns (an EA::Swarm::cIVisualEffect; slots as the helpers call them).
struct SpatialEffect {
    virtual void e00();                 // +0x00  AddRef
    virtual void e04();                 // +0x04  Release
    virtual void e08(int);              // +0x08  Start
    virtual void e0c(int);              // +0x0c  Stop
    virtual char e10();                 // +0x10  IsRunning
    virtual void e14();
    virtual void e18(XformMsg*);        // +0x18  SetSourceTransform
    virtual void e1c();
    virtual void e20();
    virtual void e24();
    virtual void e28();
    virtual void e2c();
    virtual void e30();
    virtual void e34();
    virtual void e38();
    virtual void e3c();
    virtual void e40();
    virtual void e44(int, void*, int);  // +0x44  SetFloatParams
};

// One entry of the effect list (retail 0x3c bytes).
struct tEffectInfo {
    int     mId;                  // +0x00
    int     mOwner;               // +0x04
    uint8_t mFlag8;               // +0x08  running
    uint8_t mFlag9;               // +0x09  looping
    uint8_t mFlagA;               // +0x0a  force run
    uint8_t mPad0b;               // +0x0b
    float   mF0c;                 // +0x0c  active distance
    uint8_t mFlag10;              // +0x10
    uint8_t mPad11;               // +0x11
    uint8_t mPad12;               // +0x12
    uint8_t mPad13;               // +0x13
    float   mF14;                 // +0x14  scale
    float   mF18;                 // +0x18
    int     mI1c, mI20, mI24;     // +0x1c
    uint8_t mFlag28;              // +0x28
    uint8_t mPad29;               // +0x29
    uint8_t mPad2a;               // +0x2a
    uint8_t mPad2b;               // +0x2b
    int     mPad2c;               // +0x2c
    int     mPad30;               // +0x30
    int     mPad34;               // +0x34
    SpatialEffect* mpEffect;             // +0x38

    tEffectInfo& operator=(const tEffectInfo& other);  // 0x00c88c30 (field copies + mpEffect refcount swap)
};

inline void EffectVecMove(tEffectInfo* first, tEffectInfo* last, tEffectInfo* dest) {
    while (first != last) {
        *dest = *first;
        ++first;
        ++dest;
    }
}

// eastl::vector<tEffectInfo> as the helpers use it.
struct SpatialEffectVector {
    tEffectInfo* pBegin;          // +0x00
    tEffectInfo* pEnd;            // +0x04
    tEffectInfo* pCap;            // +0x08
    void DoInsertValue(tEffectInfo* pPos, const tEffectInfo& value);  // 0x00c8a910
    void push_back_default();                                         // 0x00c8add0

    // eastl::vector::erase(position): shift the tail down one element, drop the end, and destroy the stale last
    // element (releases its mpEffect).
    tEffectInfo* erase(tEffectInfo* position) {
        tEffectInfo* destPosition = position;
        if ((position + 1) < pEnd)
            EffectVecMove(destPosition + 1, pEnd, destPosition);
        --pEnd;
        SpatialEffect* de = pEnd->mpEffect;
        if (de) de->e04();
        return destPosition;
    }
};

class cSpatialObject {
public:
    void**    mpVtbl;             // +0x000
    char      pad_04[0xbc];       // +0x004
    SpatialEffectVector mEffects;           // +0x0c0

    SpatialEffect* FindEntry(int id);                                                // 0x00c888e0
    bool    HasEffect(int id);                                                // 0x00c88910
    int     EffectIsRunning(int id);                                          // 0x00c88940
    void    StartEffect(int id, int b);                                       // 0x00c88980
    void    UpdateEffects();                                                  // 0x00c8aa60
    void    DestroyEffect(int id, int transition);                            // 0x00c8ad30
    void    SetEffectFloat(int id, float value);                              // 0x00c88a00
    __declspec(noinline) SpatialEffect* CreateEffectInternal(void* p2, int p3, void* p4, int p5);  // 0x00c8ae20
    void    CreateEffect4(void* a, void* b, void* c, void* d);                // 0x00c8b040
    void    CreateEffect3(void* a, void* b, void* c);                         // 0x00c8b060
    void    CreateEffect1(void* a);                                           // 0x00c8b080
    void    DestroyAllEffects(int param);                                     // 0x00c8b0a0
    SpatialEffect* CreateAndStartEffect(void* p2, int p3, void* p4);                 // 0x00c8b130
    void    F00(int id, float v);                                             // 0x00c88a00
    void    sub_b1a0(void* p);                                                // 0x00c8b1a0
    void    sub_b210(void* p);                                                // 0x00c8b210
    SpatialEffect* sub_b1b0(void* p2, int p3, void* p4);                             // 0x00c8b1b0
    bool    sub_b220(int param2, int id, char create, void** out);            // 0x00c8b220
    void    sub_b2e0();                                                       // 0x00c8b2e0
};

}  // namespace Simulator

#endif  // GAME_SIMULATOR_CSPATIALOBJECT_H
