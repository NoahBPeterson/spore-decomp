// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour helpers (0x00d7b680, 0x00d7c880, 0x00d7cae0).
typedef unsigned int u32;
struct cSpatial { u32 m0; bool IsNearGoal(); /* 0x00c42e20 */ };
struct cOrderQueue { void ClearAll(u32 mask, u32 flags); };   // 0x00bc98f0
struct cQueueOwner { char pad[8]; cOrderQueue mQueue; };
struct cCreatureData {
    char pad0[0xa4];
    u32 mA4;  // +0xa4
    char pada8[0xe8];
    bool mb190;  // +0x190
    bool mb191;  // +0x191
};
struct cCreature {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49();
    virtual void Stop(int a);
    char pad4[0xbc];
    cSpatial mSpatial;  // +0xc0
    char padc4[0xa5c];
    u32 mTribeId;  // +0xb20
    char padb24[0x28];
    cQueueOwner* mpQueueOwner;  // +0xb4c
    cCreatureData* Get();               // 0x00c04590 (Creature::Get)
};

// @ 0x00d7b680
void FUN_00d7b680(cCreature* self)
{
    self->mpQueueOwner->mQueue.ClearAll(0x8000, 0);
}

// @ 0x00d7c880
bool FUN_00d7c880(cCreature* self, int, int, int, int, float* timer, int, float dt)
{
    *timer -= dt;
    if (self->mSpatial.IsNearGoal() || *timer < 0.0f)
        self->Stop(0);
    return true;
}

// @ 0x00d7cae0
float FUN_00d7cae0(cCreature* self)
{
    cCreatureData* d = self->Get();
    if (self->mTribeId != d->mA4 && !d->mb191 && !d->mb190)
        return 1.0f;
    return 0.0f;
}
