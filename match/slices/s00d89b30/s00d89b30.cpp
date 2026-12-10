// Clear the stimuli bit 0x40000 on the object's behavior stimuli, then forward to the virtual at +0xc0 of the
// object in the sixth argument's +4 member (tail call).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct OrderQueue {
    void ClearAll(unsigned int lo, unsigned int hi);   // 0x00bc98f0
};

struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void Notify();   // slot 0x30 (+0xc0)
};

struct Holder {
    int unk0;
    Target* mpTarget;
};

struct Creature {
    char pad[0xb4c];
    StimOwner* mpStim;
};

// @ 0x00d89b30
void __cdecl FUN_00d89b30(Creature* pCreature, int, int, int, int, Holder* pHolder)
{
    pCreature->mpStim->mQueue.ClearAll(0, 0x40000);
    if (pHolder) {
        Target* pTarget = pHolder->mpTarget;
        if (pTarget)
            pTarget->Notify();
    }
}
