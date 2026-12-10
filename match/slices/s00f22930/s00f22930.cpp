// Slice s00f22930 -- editor verb: apply a property change to every item, then remove the verb's noun.
//
//   0x00f22930  copies the owner's pending float, resets each inventory item's owner, refreshes the tray
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Owner {
    char pad[0xe58];
    float mCurrent;                                         // +0xe58
    float mPending;                                         // +0xe5c
};

struct PartA_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual float Evaluate(int input);                      // +0x34
};

struct PartB_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual unsigned int Convert(float value);              // +0x30
};

struct PartC_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual unsigned int Resolve(unsigned int value);       // +0x2c
};

struct Record_s00f2_2930 {
    char pad[0x10];
    unsigned short mFlags;                                  // +0x10
    unsigned short mType;                                   // +0x12
};

struct Lookup_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool Find(unsigned int key, Record_s00f2_2930** out);   // +0x24
};

struct Verb_s00f2_2930 {
    virtual void v00();
    virtual unsigned int GetOwnerId();                      // +0x04
    virtual void* GetPart();                                // +0x08
    char pad[0x14];
    Lookup_s00f2_2930* mpLookup;                            // +0x18
};

struct ItemRange {
    Owner** mpBegin;
    Owner** mpEnd;
};

struct cInventory_s00f2_2930 {
    ItemRange* GetItemID();                                 // 0x00b1f9c0
};

struct cGameNounManager_s00f2_2930 {
    void RemoveNoun(unsigned int noun);                     // 0x00b225d0
};

struct cSPEditorVerbTray_s00f2_2930 {
    void Refresh(unsigned int owner);                       // 0x00f1be10
    bool Step();                                            // 0x00f1c4b0
};

struct GameGlobals_s00f2_2930 {
    char pad[0x78];
    cSPEditorVerbTray_s00f2_2930* mpTray;                   // +0x78
};

extern "C" GameGlobals_s00f2_2930* g_16c7aa4;               // 0x016c7aa4
extern "C" int g_16c83a4;                                   // 0x016c83a4
extern "C" unsigned int g_16c83b0;                          // 0x016c83b0
extern "C" unsigned int g_164dc58;                          // 0x0164dc58

int  __cdecl FUN_00ac8fa0(int* p, int a, int b);            // 0x00ac8fa0
void __cdecl FUN_00f21d30(unsigned int value);              // 0x00f21d30
void __cdecl FUN_00f22630(Owner* owner, unsigned int value);// 0x00f22630
cInventory_s00f2_2930* SP_NounManager();                    // 0x00b3d300

static inline unsigned int RecordValue(Record_s00f2_2930* rec)
{
    if (rec->mType == 0xa || rec->mType == 0x10) {
        if (rec->mFlags & 0x30)
            return **(unsigned int**)rec;
        return *(unsigned int*)(rec->mType ? rec : 0);
    }
    return g_164dc58;
}

// @ 0x00f22930
void __cdecl FUN_00f22930(Verb_s00f2_2930* verb, Owner* owner)
{
    owner->mCurrent = owner->mPending;
    PartA_s00f2_2930* a = (PartA_s00f2_2930*)verb->GetPart();
    PartB_s00f2_2930* b = (PartB_s00f2_2930*)verb->GetPart();
    PartC_s00f2_2930* c = (PartC_s00f2_2930*)verb->GetPart();
    int input = FUN_00ac8fa0((int*)verb->mpLookup, g_16c83a4, 0);
    float value = a->Evaluate(input);
    unsigned int converted = b->Convert(value);
    unsigned int resolved = c->Resolve(converted);
    FUN_00f21d30(resolved);
    int id = FUN_00ac8fa0((int*)verb->mpLookup, (int)g_16c83b0, 0);
    FUN_00f22630(owner, id);
    ItemRange* items = ((cInventory_s00f2_2930*)SP_NounManager())->GetItemID();
    Owner** end = items->mpEnd;
    for (Owner** p = items->mpBegin; p != end; ++p) {
        Owner* item = *p;
        item->mCurrent = owner->mPending;
        unsigned int v = 0;
        Record_s00f2_2930* rec;
        if (verb->mpLookup && verb->mpLookup->Find(g_16c83b0, &rec))
            v = RecordValue(rec);
        FUN_00f22630(item, v);
    }
    cSPEditorVerbTray_s00f2_2930* tray = g_16c7aa4->mpTray;
    tray->Refresh(verb->GetOwnerId());
    ((cGameNounManager_s00f2_2930*)SP_NounManager())->RemoveNoun(verb->GetOwnerId());
    g_16c7aa4->mpTray->Step();
}
