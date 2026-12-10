// Slice s00f19660 -- scenario play progress bar: find the avatar's last child with a given id.
//
//   0x00f19660  EachChild: scans the avatar's children, counting those whose record carries the id
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct ChildRecord_s00f1_9660 {
    char pad[0x1c];
    unsigned int mId;                           // +0x1c
};

struct Child_s00f1_9660 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c();
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c();
    virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c();
    virtual void Slot60(); virtual void Slot64(); virtual void Slot68(); virtual void Slot6c();
    virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7c();
    virtual void Slot80(); virtual void Slot84(); virtual void Slot88(); virtual void Slot8c();
    virtual void Slot90(); virtual void Slot94(); virtual void Slot98(); virtual void Slot9c();
    virtual void Slota0(); virtual void Slota4(); virtual void Slota8(); virtual void Slotac();
    virtual void Slotb0(); virtual void Slotb4();
    virtual ChildRecord_s00f1_9660* QueryInterface(unsigned int id);        // +0xb8
};

struct cAvatar_s00f1_9660 {
    int   Count();                              // 0x00c0f4f0
    Child_s00f1_9660* At(int index);            // 0x00c0f8a0
};

struct cSpaceGame_s00f1_9660 {
    cAvatar_s00f1_9660* GetAvatar();            // 0x00b1fdb0
};

cSpaceGame_s00f1_9660* SP_NounManager();        // 0x00b3d300

struct cScenarioPlayProgressBar_s00f1_9660 {
    Child_s00f1_9660* EachChild(unsigned int id, unsigned int* pCount);     // 0x00f19660
};

// @ 0x00f19660
Child_s00f1_9660* __thiscall cScenarioPlayProgressBar_s00f1_9660::EachChild(unsigned int id, unsigned int* pCount)
{
    if (pCount)
        *pCount = 0;
    Child_s00f1_9660* found = 0;
    cAvatar_s00f1_9660* avatar = SP_NounManager()->GetAvatar();
    int n = avatar->Count();
    for (int i = 0; i < n; i++) {
        Child_s00f1_9660* child = avatar->At(i);
        if (child && child->QueryInterface(0x17f243b)->mId == id) {
            if (pCount)
                ++*pCount;
            found = child;
        }
    }
    return found;
}
