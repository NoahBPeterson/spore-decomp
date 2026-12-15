struct MsgServer_01077360 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void Send_18(unsigned int id, int a, int b, int c);
};

MsgServer_01077360* MessageServer_01077360();

struct Event_01077360 {
    char mPad[0x18];
    unsigned int mTarget;
};

extern unsigned int gTarget_01077360;

struct Trading_01077360 {
    void Deactivate();
    void RemoveExistingItem();
    void SetMidPanel();
    void Fn1076b00();
    bool Handle(unsigned int id, Event_01077360* ev);
    char mPad[0x111];
    unsigned char m111;
};

struct GameTime_01077360 {
    void DecPauseGate(unsigned int tag);
};

GameTime_01077360* GameTimeManager_01077360();

struct InputMgr_01077360 {
    char mPad[0x110];
    int m110;
};

InputMgr_01077360* GameInputManager_01077360();

struct Planet_01077360 {
    char mPad[0x13c];
    void* m13c;
};

Planet_01077360* GetActivePlanet_01077360();

struct MissionMgr_01077360 {
    void* CreateMissionFromID(unsigned int id, unsigned int a, unsigned int b, unsigned int c);
};

MissionMgr_01077360* GetMissionManager_01077360();

void* GetPlayerEmpire_01077360();

struct Star_01077360 {
    void* GetCommContext();
};

struct CommMgr_01077360 {
    void OpenDialog(void* a, void* b, void* c, void* d, void* e, void* f);
};

CommMgr_01077360* GetCommManager_01077360();

// @ 0x01077360
bool Trading_01077360::Handle(unsigned int id, Event_01077360* ev)
{
    switch (id) {
    case 0xf46092c1:
        if (ev && ev->mTarget == gTarget_01077360) {
            MessageServer_01077360()->Send_18(0x6567e1d, 0, 0, 0);
        }
        break;
    case 0x6567e1d: {
        ((Trading_01077360*)((char*)this - 0xc))->Deactivate();
        GameTime_01077360* gt = GameTimeManager_01077360();
        gt->DecPauseGate(0x4d02e35);
        InputMgr_01077360* input = GameInputManager_01077360();
        input->m110--;
        void* star = GetActivePlanet_01077360()->m13c;
        void* mission = GetMissionManager_01077360()->CreateMissionFromID(0x7bdbb97d, (unsigned int)star, (unsigned int)GetPlayerEmpire_01077360(), 0);
        star = GetActivePlanet_01077360()->m13c;
        GetCommManager_01077360()->OpenDialog(GetPlayerEmpire_01077360(), ((Star_01077360*)star)->GetCommContext(), (void*)0xffb44c0a, (void*)0x8b756f4b, mission, 0);
        break;
    }
    case 0x5e793ad:
        if (!m111) {
            Trading_01077360* t = (Trading_01077360*)((char*)this - 0xc);
            t->RemoveExistingItem();
            t->SetMidPanel();
            t->Fn1076b00();
        }
        break;
    }
    return false;
}
