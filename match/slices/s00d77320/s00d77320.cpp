// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour callback (0x00d77320).
typedef unsigned int u32;
struct cSpatial { u32 m0; };
struct cQueueOwner;
struct cCreature {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33a(int a, int b, int c);
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53();
    virtual unsigned GetId2();
    char pad4[0xbc];
    cSpatial mSpatial;  // +0xc0
    char padc4[0xa88];
    cQueueOwner* mpQueueOwner;  // +0xb4c
    char padb50[0x8];
    u32 mFlags;  // +0xb58
    bool IsWaitingForTool(int);               // 0x00c26380
    void* Func_c1d460(int, int);              // 0x00c1d460
    bool Bit4() const { return (mFlags >> 4) & 1; }
    void SetStealthed(int a, int b);          // 0x00c1aed0
};

// @ 0x00d77320
bool FUN_00d77320(cCreature* self, int, int, int, int, int* out)
{
    if (!self->Bit4())
        return false;
    self->IsWaitingForTool(0);
    self->Func_c1d460(0x9005e011, 0x9005e011);
    *out = 0;
    return true;
}
