// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour conditions (0x00d7e100, 0x00d7e1c0): a busy creature that can be approached.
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
    cCreature* mpPartner;  // +0xb50
    char padb54[0x4];
    u32 mFlags;  // +0xb58
    char padb5c[0x2];
    bool mbBusy;  // +0xb5e
    char padb5f[0x25];
    float mScore;  // +0xb84
    bool Bit8() const { return (mFlags >> 8) & 1; }
    bool Func_c0e8d0(cCreature* other, int mode);   // 0x00c0e8d0
};

cCreature* WatchMemoryBlock(cOrder* o);               // 0x00d999d0
cCreature* GetAnimalFromStimulus(cOrder* o);          // 0x00d99980
float FUN_00d38a30(int mode, cCreature* c);           // 0x00d38a30
bool FUN_00d7e090(const Vec3* p);                     // 0x00d7e090
struct behavior_stimuli { u32 m0; cHandle* mpTarget; void GetAny(); };   // 0x00d997e0

// @ 0x00d7e100
float FUN_00d7e100(cCreature* self, int, int, int, behavior_stimuli* stim, bool* flag)
{
    struct PadBase { char pad[0x5a8]; };
    struct Deriv : PadBase, cHandle {};
    cOrder* q = self->mpQueueOwner->mQueue.Play(0x40000, 0);
    if (q) {
        cCreature* other = WatchMemoryBlock(q);
        if (other && other->mbBusy && other->mScore > 0.0f && !self->Func_c0e8d0(other, 6)
            && (!other->mpPartner || other->mpPartner == self)
            && (!self->Bit8() || FUN_00d7e090(other->mSpatial.GetPosition()))) {
            if (stim)
                stim->GetAny();
            cHandle* h = static_cast<cHandle*>(reinterpret_cast<Deriv*>(other));
            *flag = true;
            stim->mpTarget = h;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d7e1c0
float FUN_00d7e1c0(cCreature* self, int, int, int, behavior_stimuli* stim, bool* flag)
{
    struct PadBase { char pad[0x5a8]; };
    struct Deriv : PadBase, cHandle {};
    cOrder* q = self->mpQueueOwner->mQueue.Play(0x40000, 0);
    if (q) {
        cCreature* other = GetAnimalFromStimulus(q);
        if (other) {
            FUN_00d38a30(2, self);
            if (other->mbBusy && other->mScore > 0.0f && !self->Func_c0e8d0(other, 6)
                && (!other->mpPartner || other->mpPartner == self)
                && (!self->Bit8() || FUN_00d7e090(other->mSpatial.GetPosition()))) {
                if (stim)
                    stim->GetAny();
                *flag = true;
                stim->mpTarget = static_cast<cHandle*>(reinterpret_cast<Deriv*>(other));
                return 1.0f;
            }
        }
    }
    return 0.0f;
}
