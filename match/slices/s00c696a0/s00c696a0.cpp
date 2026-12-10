// Slice s00c696a0 -- update the stimuli of the attached behaviour tree and walk it.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct Node_s00bc_8ff0;
struct Cursor;
struct Stimuli { unsigned* UpdateStimuli(float dt); };                 // 0x00bc9980
bool __cdecl WalkTree(float dt, double t, Node_s00bc_8ff0* root, int owner, Cursor* cur, int a, int b, int c); // 0x00bc8ff0

struct cBehaviourTree {
    Node_s00bc_8ff0* mpRoot;                                           // +0x000
    char pad4[4];
    Stimuli mStimuli;                                                  // +0x008
    char pad_[0x1d0 - 0x8 - sizeof(Stimuli)];
    char mCursor[0x418];                                               // +0x1d0
    int  m5e8;                                                         // +0x5e8
    char pad5ec[0x5fc - 0x5ec];
    int  m5fc;                                                         // +0x5fc
};
struct cBehaviourOwner {
    char pad[0x1d0];
    cBehaviourTree* mpTree;                                            // +0x1d0
    bool Update(float dt, double t);
};

// @ 0x00c696a0
bool cBehaviourOwner::Update(float dt, double t)
{
    cBehaviourTree* tree = mpTree;
    if (!tree || !tree->mpRoot)
        return false;
    int c = tree->m5fc;
    unsigned* r = tree->mStimuli.UpdateStimuli(dt);
    tree = mpTree;
    int a = tree->m5e8;
    return WalkTree(dt, t, tree->mpRoot, (int)this, (Cursor*)tree->mCursor, a, c, (int)r);
}
