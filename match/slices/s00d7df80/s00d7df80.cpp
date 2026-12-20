// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour condition (0x00d7df80): an animal near the avatar.
typedef unsigned int u32;
struct Vec3 { float x, y, z; };
struct cHandle { u32 m0; };
struct cSpatial {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual const Vec3* GetPosition();
};
struct cOrder { u32 m0; };
struct cOrderQueue { cOrder* Play(u32 mask, u32 flags); };   // 0x00bc96a0
struct cQueueOwner { char pad[8]; cOrderQueue mQueue; };
struct cCreature {
    virtual void vtbl0();
    char pad4[0xbc];
    cSpatial mSpatial;  // +0xc0
    char padc4[0x4e4];
    cHandle mHandle;  // +0x5a8
    char pad5ac[0x5a0];
    cQueueOwner* mpQueueOwner;  // +0xb4c
    char padb50[0xe];
    bool mbBusy;  // +0xb5e
    void ApplyCombatTarget();                // 0x00c0ee90
};

struct cNounMgr { cCreature* GetAvatar(); };          // 0x00b1fdb0
cNounMgr* SP_NounManager();                           // 0x00b3d300
cCreature* GetAnimalFromStimulus(cOrder* o);          // 0x00d99980
bool FUN_00d7d020(cCreature* c);                      // 0x00d7d020
extern float g_1582e08;                               // 0x01582e08
struct behavior_stimuli { u32 m0; cHandle* mpTarget; void GetAny(); };   // 0x00d997e0

// @ 0x00d7df80
float FUN_00d7df80(cCreature* self, int, int, int, behavior_stimuli* stim, bool* flag)
{
    struct Pad { char b[0x5a8]; };
    struct W : Pad, cHandle {};
    cCreature* avatar = SP_NounManager()->GetAvatar();
    avatar->ApplyCombatTarget();
    cOrder* q = self->mpQueueOwner->mQueue.Play(0x400, 0);
    if (q) {
        cCreature* animal = GetAnimalFromStimulus(q);
        const Vec3* a = self->mSpatial.GetPosition();
        const Vec3* b = avatar->mSpatial.GetPosition();
        float dx = b->x - a->x;
        float dy = b->y - a->y;
        float dz = b->z - a->z;
        float s = dz * dz;
        s += dx * dx;
        s += dy * dy;
        bool near = s < g_1582e08 * g_1582e08;
        if (animal && !animal->mbBusy && FUN_00d7d020(self) && near) {
            if (stim)
                stim->GetAny();
            *flag = true;
            stim->mpTarget = (W*)animal;
            return 1.0f;
        }
    }
    return 0.0f;
}
