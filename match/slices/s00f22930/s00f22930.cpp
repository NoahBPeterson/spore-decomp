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
    virtual float Evaluate();                               // +0x34
};

struct PartB_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual unsigned int Convert();                         // +0x30
};

struct PartC_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual unsigned int Resolve();                         // +0x2c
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
    void Refresh(unsigned int ownerId, Owner* owner);       // 0x00f1be10
    bool Step();                                            // 0x00f1c4b0
};

struct GameGlobals_s00f2_2930 {
    char pad[0x78];
    cSPEditorVerbTray_s00f2_2930* mpTray;                   // +0x78
};

extern "C" GameGlobals_s00f2_2930* g_16c7aa4;               // 0x016c7aa4
extern "C" unsigned int g_16c83a4;                                   // 0x016c83a4
extern "C" unsigned int g_16c83b0;                          // 0x016c83b0
extern "C" unsigned int g_164dc58;                          // 0x0164dc58

int  __cdecl FUN_00ac8fa0(Lookup_s00f2_2930* lookup, unsigned int key, int fallback);   // 0x00ac8fa0
void __cdecl FUN_00f21d30(unsigned int resolved, unsigned int converted, float value, int input);   // 0x00f21d30
void __cdecl FUN_00f22630(Owner* owner, unsigned int value);// 0x00f22630
cInventory_s00f2_2930* SP_NounManager();                    // 0x00b3d300

// The value a property record holds: behind a pointer, in place, or the shared default.
static inline const unsigned int* RecordData(const Record_s00f2_2930* rec)
{
    if (rec->mFlags & 0x30)
        return *(const unsigned int* const*)rec;
    return (const unsigned int*)(rec->mType ? rec : 0);
}
static inline const unsigned int& RecordValue(const Record_s00f2_2930* rec)
{
    if (rec->mType == 0xa || rec->mType == 0x10)
        return *RecordData(rec);
    return g_164dc58;
}
static inline unsigned int ValueOf(Lookup_s00f2_2930* lookup, unsigned int key)
{
    Record_s00f2_2930* rec;
    if (lookup && lookup->Find(key, &rec))
        return RecordValue(rec);
    return 0;
}
static inline int IntOf(Lookup_s00f2_2930* lookup, unsigned int key) { return FUN_00ac8fa0(lookup, key, 0); }

// @ 0x00f22930
void __cdecl FUN_00f22930(Verb_s00f2_2930* verb, Owner* owner)
{
    owner->mCurrent = owner->mPending;
    PartA_s00f2_2930* const a = (PartA_s00f2_2930*)verb->GetPart();
    PartB_s00f2_2930* const b = (PartB_s00f2_2930*)verb->GetPart();
    PartC_s00f2_2930* const c = (PartC_s00f2_2930*)verb->GetPart();
    FUN_00f21d30(c->Resolve(), b->Convert(), a->Evaluate(), IntOf(verb->mpLookup, g_16c83a4));
    FUN_00f22630(owner, IntOf(verb->mpLookup, g_16c83b0));
    const ItemRange& items = *((cInventory_s00f2_2930*)SP_NounManager())->GetItemID();
    for (Owner **it = items.mpBegin, **end = items.mpEnd; it != end; ++it) {
        Owner* const item = *it;
        item->mCurrent = owner->mPending;
        FUN_00f22630(item, ValueOf(verb->mpLookup, g_16c83b0));
    }
    cSPEditorVerbTray_s00f2_2930* tray = g_16c7aa4->mpTray;
    tray->Refresh(verb->GetOwnerId(), owner);
    ((cGameNounManager_s00f2_2930*)SP_NounManager())->RemoveNoun(verb->GetOwnerId());
    g_16c7aa4->mpTray->Step();
}
