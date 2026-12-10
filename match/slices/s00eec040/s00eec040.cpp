// Slice s00eec040 -- property lookup helper: record a found property's value and owner.
//
//   0x00eec040  looks a record up through the cache object and copies out its value
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Record_s00ee_c040 {
    int            mOwner;          // +0x00
    int            pad4;
    int            mValue;          // +0x08
    int            padC;
    unsigned short mFlags;          // +0x10
    unsigned short mType;           // +0x12
};

struct Cache_s00ee_c040 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual bool Find(void* key, Record_s00ee_c040** out);      // +0x24
};

struct Lookup_s00ee_c040 {
    int pad0;
    void* mpKey;                    // +0x04
    int pad8;
    int mOwner;                     // +0x0c
    int mValue;                     // +0x10

    bool Resolve(Cache_s00ee_c040* cache);                      // 0x00eec040
};

// @ 0x00eec040
bool __thiscall Lookup_s00ee_c040::Resolve(Cache_s00ee_c040* cache)
{
    if (cache->Find(mpKey, (Record_s00ee_c040**)&cache)) {
        Record_s00ee_c040* rec = (Record_s00ee_c040*)cache;
        if (rec->mType != 9 || !(rec->mFlags & 0x10))
            return false;
        mValue = (rec->mFlags & 0x30) ? rec->mValue : 1;
        if (rec->mFlags & 0x30) {
            mOwner = rec->mOwner;
            return false;
        }
        mOwner = rec->mType ? (int)rec : 0;
    }
    return false;
}
