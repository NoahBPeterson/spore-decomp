// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour callback (0x00d7c340).
typedef unsigned int u32;
struct cOrder { char pad[0xc]; u32 mValue; };
struct cOrderQueue { cOrder* Play(u32 mask, u32 flags); };   // 0x00bc96a0
struct cQueueOwner { char pad[8]; cOrderQueue mQueue; };
struct cSpatial {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual float GetSpeed();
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
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual unsigned GetKind();
    char pad4[0xbc];
    cSpatial mSpatial;  // +0xc0
    char padc4[0xa88];
    cQueueOwner* mpQueueOwner;  // +0xb4c
    void SetStealthed(int a, int b);          // 0x00c1aed0
};
float FUN_00c0b440(u32 v);                // 0x00c0b440

struct cOut {
    float mSpeed;      // +0x00
    float mRatio;      // +0x04
    float m8;          // +0x08
    float mc;          // +0x0c
    int m10;           // +0x10
    bool m14;          // +0x14
};

// @ 0x00d7c340
bool FUN_00d7c340(cCreature* self, int, int, int, int, cOut* out)
{
    cOrder* ord = self->mpQueueOwner->mQueue.Play(0, 0x1000);
    if (ord) {
    u32 v = ord->mValue;
    out->mSpeed = self->mSpatial.GetSpeed();
    self->SetStealthed(0, 0);
    u32 kind = self->GetKind();
    float ratio = FUN_00c0b440(v) / FUN_00c0b440(kind);
    out->m8 = 0.0f;
    out->mc = 11.0f / 3.0f;
    out->m10 = 0;
    out->m14 = false;
    out->mRatio = ratio;
    return true;
    }
    return false;
}
