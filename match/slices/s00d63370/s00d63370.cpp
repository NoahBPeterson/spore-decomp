// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "game/types.h"
#include "cSPVector3.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlanetModel.h"
#include "SP/GonzagoSystems.h"

namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

typedef rw::math::fpu::Vector3Template<float, 0> Vec3;

// the locomotive sub-object embedded in a creature at +0xc0
class Loco
{
public:
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual const Vec3* GetPosition();      // +0x2c

    bool IsNearGoal();                      // 0x00c42e20
};

struct BehaviorTreeData
{
    char pad[0x1d0];
    unsigned mKey1d0;                       // +0x1d0
    char pad1d4[4];
    unsigned mKey1d8;                       // +0x1d8
};

class Herd;

class BabyCreature
{
public:
    char pad00[0xc0];
    Loco mLoco;                             // +0xc0
    char padc4[0xb4c - 0xc4];
    BehaviorTreeData* mpBehaviorTree;       // +0xb4c
    char padb50[0xf90 - 0xb50];
    bool mFlagF90;                          // +0xf90

    Herd* GetHerd();                                                  // 0x00c04590
    bool AnimationFinished(void* pAnim);                              // 0x00c12400
    void* PlayAnimation(unsigned id, int loops, int flags);           // 0x00c12190
    void MoveToPointAtSpeed(int speed, const cSPVector3& pos, float radius, float arrival);   // 0x00c1c1d0
};

class Herd
{
public:
    char pad00[0x164];
    BabyCreature* mpLeader;                 // +0x164

    const Vec3* GetPosition();              // 0x00c6acc0
};

struct BabyState
{
    int mState;                             // +0x00
    void* mpAnim;                           // +0x04
};

int FUN_00d99500(BabyCreature* c);          // 0x00d99500

template <class T>
static __forceinline T* Load(T* const& m)
{
    return m ? m : (T*)0;
}

// @ 0x00d63370
bool BabyStayNearLeader_Tick(BabyCreature* self, int, int, unsigned flags, int, BabyState* st)
{
    Herd* herd = self->GetHerd();
    const Vec3* leaderPos;
    if (FUN_00d99500(Load(herd->mpLeader))) {
        Loco* leaderLoco = &herd->mpLeader->mLoco;
        const Vec3* p = self->mLoco.GetPosition();
        const Vec3* q = leaderLoco->GetPosition();
        float dx = q->x - p->x;
        float dy = q->y - p->y;
        float dz = q->z - p->z;
        if (dz * dz + dy * dy + dx * dx > 25.0f)
            return false;
        if (self->mpBehaviorTree->mKey1d0 == 0xf3e481f8 && herd->mpLeader->mpBehaviorTree->mKey1d8 != 0x2d852f3)
            return false;
        leaderPos = herd->mpLeader->mLoco.GetPosition();
    } else {
        leaderPos = herd->GetPosition();
    }
    cSPVector3 pos;
    static_cast<Vec3&>(pos) = *leaderPos;

    if (!self->mFlagF90 && !(flags & 0x100000))
        return true;

    switch (st->mState) {
    case 0:
        if (self->AnimationFinished(st->mpAnim)) {
            self->MoveToPointAtSpeed(2, SP::PlanetModel()->MakeRandomWorldPosition(pos, 3.0f, 5.0f), 1.0f, 3.0f);
            st->mState = 1;
        }
        break;
    case 1:
        if (self->mLoco.IsNearGoal()) {
            int roll = SP::sMathRandom.RandomUint32Uniform(1000);
            if (roll < 350)
                st->mpAnim = self->PlayAnimation(0x315be650, 1, -1);
            else if (roll < 700)
                st->mpAnim = self->PlayAnimation(0x315be65a, 1, -1);
            else
                st->mpAnim = self->PlayAnimation(0x715be665, 1, -1);
            st->mState = 0;
        }
        break;
    }
    return true;
}
