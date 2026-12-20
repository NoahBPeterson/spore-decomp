// Slice s00d92d90 -- SP::CitizenTree run-from-danger tick: while the citizen flees, pass the scare on
// to nearby citizens and keep choosing new destinations until the timer runs out.
// Flags: /O2 /Ob2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
#include "game/types.h"

static float g_1593308 = 12.0f;                            // 0x01593308 time between two scares

struct Vec3 { float x, y, z; };

namespace EA { namespace Random {
class RandomLinearCongruential {
public:
    double RandomDoubleUniform();                          // 0x009360d0
};
} }
extern EA::Random::RandomLinearCongruential sMathRandom;   // 0x01601760

uint32_t GetCurrentGameMode();                             // 0x00b5b800

struct AnimState {
    uint8_t  mPad00[0x0c];
    Vec3     mPoint;                                       // +0x0c
    float    mf18;                                         // +0x18
    uint32_t mi1c;                                         // +0x1c
};
struct AnimPlayer {
    AnimState* Play(uint32_t anim, int a);                 // 0x00bc96a0
    AnimState* Add(uint32_t anim, int a, float timeout, void* target);   // 0x00bc97f0
    void       ClearAll(uint32_t anim, int a);             // 0x00bc98f0
};
struct AnimComponent {
    uint8_t    mPad000[8];
    AnimPlayer mPlayer;                                    // +0x08
    uint8_t    mPad009[0x1c8 - 9];
    uint64_t   mActive;                                    // +0x1c8
};
struct SpatialRef { void* mpObject; };
struct SpatialList { SpatialRef* mpBegin; SpatialRef* mpEnd; };
struct Locomotion {
    bool         IsNearGoal();                             // 0x00c42e20
    SpatialList* GetNearbyList();                          // 0x00c420d0
};
struct City;
struct Creature {
    uint8_t        mPad000[0xc0];
    Locomotion     mLoco;                                  // +0xc0
    uint8_t        mPad0C1[0xb4c - 0xc1];
    AnimComponent* mAnim;                                  // +0xb4c
    City* GetCity();                                       // 0x00c23e40
    void MoveToPointAtSpeed(int mode, const Vec3* pos, float speed, float turn);   // 0x00c1c1d0
};
Creature* ToCitizen(const SpatialRef& ref);                        // 0x00c9f000
void RunFromDanger_ChooseDestination(Creature* c, Vec3* cached, Vec3* dest);   // 0x00d92990

struct DangerState {
    float    mf0;                                          // +0x00
    float    mTimer;                                       // +0x04
    Vec3     mCached;                                      // +0x08
    uint32_t mEmpire;                                      // +0x14
};

// @ 0x00d92d90
bool RunFromDanger_Tick(Creature* c, int, int, int, int, DangerState* st, int, float dt)
{
    bool spaceGame = GetCurrentGameMode() == 0x1654c05;
    bool nearGoal = c->mLoco.IsNearGoal();

    if ((spaceGame || !nearGoal) && (c->mAnim->mActive & 4) != 0 && !(st->mTimer <= 0.0f)) {
        st->mTimer -= dt;
        if (spaceGame) {
            if (c->GetCity() != 0 && st->mTimer < g_1593308 + 0.2f && st->mTimer > g_1593308) {
                SpatialList* list = c->mLoco.GetNearbyList();
                SpatialRef* it = list->mpBegin;
                SpatialRef* end = list->mpEnd;
                for (; it != end; ++it) {
                    Creature* other = ToCitizen(*it);
                    if (other != 0 && other->mAnim->mPlayer.Play(4, 0) == 0) {
                        if ((float)sMathRandom.RandomDoubleUniform() < 0.5f) {
                            AnimState* s = other->mAnim->mPlayer.Add(4, 0, 15.0f, 0);
                            if (s != 0) {
                                s->mPoint.x = st->mCached.x;
                                s->mPoint.y = st->mCached.y;
                                s->mPoint.z = st->mCached.z;
                                s->mf18 = st->mf0;
                                s->mi1c = st->mEmpire;
                            }
                        }
                        st->mTimer = g_1593308;
                        return true;
                    }
                }
            }
            if (nearGoal) {
                Vec3 dest;
                RunFromDanger_ChooseDestination(c, &st->mCached, &dest);
                c->MoveToPointAtSpeed(2, &dest, 1.0f, 2.0f);
            }
        }
        return true;
    }
    c->mAnim->mPlayer.ClearAll(4, 0);
    return false;
}
