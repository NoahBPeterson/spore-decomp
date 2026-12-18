// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour callbacks (0x00d6dc40..0x00d6dfxx): the avatar-encounter AI conditions and activations.
typedef unsigned int u32;
typedef unsigned char u8;
struct cSpatial { u32 m0; };
struct cHandle { u32 m0; };
struct cNode;
struct cOrderMgr {
    cNode* FindNode(int id, void* fn, void* arg);                          // 0x00bca620
    cNode* Insert(int id, int n, int type, const char* name);              // 0x00bcb0b0
    void Attach(cNode* node, void* owner, int, int);                       // 0x00bcb480
};
cOrderMgr* FUN_00bc9b00();              // 0x00bc9b00
struct cNode {
    char pad[0x1a4];
    u32 m1a4; float m1a8; void* mpOwner; u32 m1b0; u32 m1b4;
    bool AtBegin();                      // 0x00bc9b50
    struct cCreature* CurrentId();       // 0x00bc9b10
};
struct cCreatureBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual unsigned GetId();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual void SetTarget(cHandle* h, int a, int b);
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void Stop(int a);
    char pad4[0xbc];
};
struct cCreaturePadC4 { char padc4[0x4e4]; };
struct cCreature : cCreatureBase, cSpatial, cCreaturePadC4, cHandle {
    char pad5ac[0x574];
    u32 mTribeId;  // +0xb20
    char padb24[0x28];
    cOrderMgr* mpOrders;  // +0xb4c
    char padb50[0x8];
    u32 mFlags;  // +0xb58
    char padb5c[0x2];
    bool mbBusy;  // +0xb5e
    cCreature* Get();                   // 0x00c04590 (Creature::Get)
    cCreature* GetLeader();             // 0x00c00650
    void* GetLeaderSpot();              // 0x00c0ee60
    void* Func_c1d460(int, int);        // 0x00c1d460
};

struct cNoun { cCreature* GetLeader(); };           // 0x00c00650
struct cNounMgr {
    cCreature* GetAvatar();                         // 0x00b1fdb0
    cNoun* FindNounById(u32 id);                    // 0x00b23a40
};
cNounMgr* SP_NounManager();                         // 0x00b3d300

struct PropertyHolder;
struct cStrategyInstance { char pad[0xb4]; PropertyHolder* mpProps; PropertyHolder** Slot() { return &mpProps; } };
cStrategyInstance* StrategyInstance();              // 0x00d38840
float GetPropertyFloat(PropertyHolder*, int id, float def);   // 0x004e1c70

struct behavior_stimuli { u32 m0; void* mpTarget; void GetAny(); };   // 0x00d997e0
float ComputeBodyDistance(cSpatial*, cSpatial*, u32);   // 0x00d99ac0

// @ 0x00d6dc40
bool FUN_00d6dc40(cCreature* self, int, int, int, int, float* out)
{
    cCreature* avatar = SP_NounManager()->GetAvatar();
    if (avatar) {
        self->SetTarget(static_cast<cHandle*>(avatar), 1, 0);
        ((u32*)out)[0] = 0;
        out[1] = 0.0f;
        cStrategyInstance* inst = StrategyInstance();
        out[2] = GetPropertyFloat(*inst->Slot(), 0xad752a1a, 4.0f);
        self->Func_c1d460(0xac5595f7, 0xac5595f7);
        return true;
    }
    return false;
}

// @ 0x00d6dcf0
bool FUN_00d6dcf0(cNode* node, cCreature* c)
{
    cCreature* owner = node->CurrentId();
    cCreature* cb = c->Get();
    cCreature* oa = owner->Get();
    if (owner->mTribeId == c->mTribeId && oa == cb)
        return true;
    return false;
}

// @ 0x00d6dd30
bool FUN_00d6dd30(cCreature* c)
{
    cNode* node = FUN_00bc9b00()->FindNode(0x053031f1, (void*)FUN_00d6dcf0, c);
    if (node == 0) {
        node = FUN_00bc9b00()->Insert(0x053031f1, 2, 0x018eb45e, "PlayFight");
        node->m1a4 = 0;
        node->m1a8 = 5.0f;
        node->mpOwner = 0;
        node->m1b0 = 0;
        node->m1b4 = 0;
    } else {
        if (node->AtBegin() == false)
            node->mpOwner = c;
        else
            return false;
    }
    c->mpOrders->Attach(node, c, 0, 0);
    return true;
}

// @ 0x00d6ded0
float FUN_00d6ded0(cCreature* self, int, int, int, behavior_stimuli* stim, bool* flag)
{
    cNoun* noun = SP_NounManager()->FindNounById(self->GetId());
    if (noun) {
        cCreature* leader = noun->GetLeader();
        if (!leader->mbBusy && leader->GetLeaderSpot() != static_cast<cHandle*>(self)) {
            if (stim)
                stim->GetAny();
            *flag = true;
            stim->mpTarget = static_cast<cHandle*>(leader);
            if (ComputeBodyDistance(leader, self, 1) < 2.0f)
                return 1.0f;
        }
    }
    return 0.0f;
}
