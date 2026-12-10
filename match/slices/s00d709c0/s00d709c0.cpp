// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour (0x00d709c0): walk up to a busy target creature and play its idle animations.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV  virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

struct Vec3 { float x, y, z; };

// locomotion sub-object embedded at creature+0xc0
struct Loco {
    PV8 PV2 PV                                    // 0x00 .. 0x28
    virtual const Vec3* GetPositionAt(float a, float b);   // +0x2c
    bool IsNearGoal();                            // 0x00c42e20
};

class cSPCreatureBase {
public:
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV4 PV2 PV    // vtable slots 0 .. 0x2f (dummy; no slot is called here)
    char pad4[0xc0 - 4];
    Loco mLoco;                                   // +0xc0
    char padc4[0x135 - 0xc4];
    uint8_t mb135;                                // +0x135
    char pad136[0xb5e - 0x136];
    uint8_t mDead;                                // +0xb5e

    cSPCreatureBase* GetTargetAsCreature();       // 0x00c0ee70
    void MoveToPointAtSpeed(int mode, const Vec3* p);        // 0x00c1c1d0 (ret 8)
    float FUN_00c0b9c0();                         // 0x00c0b9c0
    bool AnimationFinished(uint32_t id);          // 0x00c123f0 (ret 4)
    void PlayAnimationWithTarget(uint32_t id, Loco* l, int a, int b);   // 0x00c14940 (ret 16)
};

struct RandomLCG {
    uint32_t RandomUint32Uniform(uint32_t n);     // 0x00a68fb0
};
extern RandomLCG sMathRandom;                     // 0x01601760
extern float g_1687a0c;                           // 0x01687a0c

// @ 0x00d709c0
bool FUN_00d709c0(cSPCreatureBase* self)
{
    cSPCreatureBase* t = self->GetTargetAsCreature();
    if (t && t->mb135 && t->mDead) {
        Loco* loco = &t->mLoco;
        self->MoveToPointAtSpeed(2, loco->GetPositionAt(5.0f, 7.0f));
        if (self->mLoco.IsNearGoal()) {
            bool idle = false;
            if (g_1687a0c > self->FUN_00c0b9c0()) {
                if (self->AnimationFinished(0x320446ba) || self->AnimationFinished(0x520446c9)) {
                    int r = (int)sMathRandom.RandomUint32Uniform(3);
                    if (r >= 0) {
                        if (r > 1) {
                            if (r == 2)
                                self->PlayAnimationWithTarget(0x520446c9, loco, -1, -1);
                        } else {
                            self->PlayAnimationWithTarget(0x320446ba, loco, -1, -1);
                        }
                    }
                }
            } else {
                idle = true;
            }
            if (idle)
                self->PlayAnimationWithTarget(0x320446ba, loco, -1, -1);
        }
        return true;
    }
    return false;
}
