// Creature-AI behaviour-tree deciders near 0x00ec0000 whose own source file is not known yet.
#include <stddef.h>
#include "nSPBehaviorTree/Stimuli.h"
#include "EA/Random/RandomLinearCongruential.h"

typedef unsigned int   uint32;
typedef unsigned char  uint8;

extern "C" char g_13eeda0[];
extern "C" char g_1488f74[];
extern "C" char g_1488f98[];
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

// Callees defined in other src/game files (their classes are local to those files).
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* GetStimulusCreature(cStimulusContext* pContext);                // 0x00d99a10
void* GetExtinguishAnchor(cSPCreatureBase* pCreature);                           // 0x00d998f0
struct CCM { bool e0c0(int animId); void* e370(); };                             // 0x00c0e0c0, 0x00c0e370
struct CCM_s00c0_ddb0 { bool e070(int animId); };                                // 0x00c0e070
struct CreatureBase { int PlayAnimation(uint32 id, bool stopCurrent, int slotArg); };   // 0x00c12190
class cSPCreatureBase_s00c1_2310 { public: unsigned int InterruptAnimation(unsigned int animID, int slotArg, char pausePlayback); };   // 0x00c12310
struct CLocoObject { bool IsNearGoal(); };                                       // 0x00c42e20
void FUN_00c12400();                                                             // 0x00c12400 (animation finished test)
float FUN_00ec0270(int* a, int* b);                                              // 0x00ec0270

// Two-slot animation state of the "play and wait" deciders.
struct AnimState {
    int tag;   // +0x00
    int anim;  // +0x04
};

// The creature's stimulus container sits at +8 of the object at creature+0xb4c.
// @ 0x00ec0110
int FUN_00ec0110(int o)
{
    void* v = ((Stimuli*)(*(int*)(o + 0xb4c) + 8))->Find(0x400, 0);
    if (v != 0 && *(int*)((char*)v + 0xc) != 3) {
        v = GetExtinguishAnchor(GetStimulusCreature((cStimulusContext*)v));
        if (v != 0)
            return (int)v;
        ((Stimuli*)(*(int*)(o + 0xb4c) + 8))->ClearAll(0x400, 0);
    }
    return 0;
}

// @ 0x00ec0160
char FUN_00ec0160(int obj, int a, int b, int c, int d, AnimState* st)
{
    if (((CLocoObject*)(obj + 0xc0))->IsNearGoal()) {
        if (st->anim == 0) {
            st->anim = ((cSPCreatureBase_s00c1_2310*)obj)->InterruptAnimation(st->tag, -1, 0);
        } else {
            if (((CCM_s00c0_ddb0*)obj)->e070(st->anim) && (int)((CCM*)obj)->e370() <= 0)
                return 1;
            return 0;
        }
    }
    return 1;
}

// @ 0x00ec01b0
char FUN_00ec01b0(int obj, int a, int b, int c, int d, AnimState* st)
{
    int tag;

    if (st != 0) {
        st->tag  = 0;
        st->anim = 0;
    }
    if (*(int*)(obj + 0x698) != 3)
        tag = 0x7ccb8cc;
    else
        tag = *(int*)((int)g_1488f74 + *(int*)(obj + 0x69c) * 4);
    st->tag = tag;

    (*(void (__thiscall**)(int))((*(int*)(obj + 0xc0)) + 0xec))(obj + 0xc0);
    st->anim = ((cSPCreatureBase_s00c1_2310*)obj)->InterruptAnimation(st->tag, -1, 0);
    return 1;
}

// @ 0x00ec0220
char FUN_00ec0220(int obj, int a, int b, int c, int d, int* st)
{
    if (((char (__thiscall*)(int, int))&FUN_00c12400)(obj, st[1]) != 0)
        st[1] = ((CreatureBase*)obj)->PlayAnimation(st[0], true, -1);
    return 1;
}

// @ 0x00ec02e0
void FUN_00ec02e0(int obj)
{
    if ((*(uint8*)(obj + 0x330) & 1) == 0)
        return;
    {
        char found = 0;
        int* p;
        for (p = (int*)g_1488f98; (int)p < (int)((char*)&g_1488f98 + 0xc); p++) {
            if (((CCM*)obj)->e0c0(*p) != 0)
                found = 1;
        }
        if (found == 0) {
            int n = SP::sMathRandom.RandomUint32Uniform(3);
            ((cSPCreatureBase_s00c1_2310*)obj)->InterruptAnimation(*(int*)((int)g_1488f98 + n * 4), -1, 0);
        }
    }
}

struct CastObj_ec0340 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* Cast(unsigned int typeID);   // +0x0c
};

// @ 0x00ec0340
bool FUN_00ec0340(CastObj_ec0340* obj)
{
    if (obj) {
        if (char* v = (char*)obj->Cast(0xd0036e08))
            return (*(unsigned __int64*)(*(char**)(v + 0xb4c) + 0x1c8) & 0x4000000000000ULL) != 0;
        if (char* v = (char*)obj->Cast(0x137e8e0))
            return (*(unsigned __int64*)(*(char**)(v + 0xaf0) + 0x1c8) & 0x8000) != 0;
    }
    return false;
}

// @ 0x00ec0740
float FUN_00ec0740(int obj)
{
    struct MaskQueryOwnerPrefix { uint32 mUnknown00[2]; Stimuli mQueryInterface_08; };
    struct CreaturePrimaryPrefix { uint32 mUnknown00[0xc0 / 4]; };
    struct SpatialBasePrefix { int mVtable; };
    struct DistanceCreaturePrefix : CreaturePrimaryPrefix, SpatialBasePrefix {
        uint32 mUnknownC4[(0xb4c - 0xc4) / 4];
        MaskQueryOwnerPrefix* mMaskQueryOwner_b4c;
    };
    struct TargetPrefix { uint32 mUnknown00[5]; int mQueryInterface_14; };
    struct QueryPrefix { int (__thiscall** mVtable)(int, int); };


    // Minimal retail views: the spatial interface is the secondary base at +0xc0.
    typedef char SpatialOffset[(offsetof(DistanceCreaturePrefix, mVtable) == 0xc0) ? 1 : -1];
    typedef char QueryOwnerOffset[(offsetof(DistanceCreaturePrefix, mMaskQueryOwner_b4c) == 0xb4c) ? 1 : -1];
    typedef char CreaturePrefixSize[(sizeof(DistanceCreaturePrefix) == 0xb50) ? 1 : -1];
    typedef char QueryInterfaceOffset[(offsetof(TargetPrefix, mQueryInterface_14) == 0x14) ? 1 : -1];
    typedef char QueryOwnerInterfaceOffset[(offsetof(MaskQueryOwnerPrefix, mQueryInterface_08) == 8) ? 1 : -1];

    int v = (int)((DistanceCreaturePrefix*)obj)->mMaskQueryOwner_b4c->mQueryInterface_08.Find(0, 0x40000);
    if (v != 0 && ((TargetPrefix*)v)->mQueryInterface_14 != 0) {
        int p = ((TargetPrefix*)v)->mQueryInterface_14;
        int o = ((QueryPrefix*)p)->mVtable[3](p, 0x1186577);
        if (o != 0) {
            float d = FUN_00ec0270((int*)o, (int*)static_cast<SpatialBasePrefix*>((DistanceCreaturePrefix*)obj));
            if (d > *(float*)g_13eeda0)
                return 1.0f;
        }
    }
    return 0.0f;
}
