// Find the first neighbour citizen (a valid entry whose object is flagged, a citizen type, with its locomotion
// ready, not disabled and not rejected by FUN_00c0b760). Returns 1.0 and fills the result when found, else 0.0.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual bool IsReady();                              // slot 0x16 (+0x58)
};
struct Community { char data[1]; };
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual unsigned int GetType();                      // slot 8 (+0x20)
    char pad[0xc0 - 4];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0x5a8 - 0xc4];
    Community mCommunity;                                // +0x5a8
    char pad3[0xb5e - 0x5a9];
    char mDisabled;                                      // +0xb5e
};
struct Entry {
    char pad[4];
    char mFlag4;
    char mFlag5;
    char pad2[2];
    Obj* mpObj;                                          // +8
};
struct Iter {
    Entry** mpCur;
    Entry** mpEnd;
    bool IsValidNeighbourEntry(Entry* pEntry);           // 0x00c02600
    void Advance();                                      // 0x00b3d850 (advance to the next valid entry)
};
extern "C" int __cdecl FUN_00c0b760(Obj*);

struct Result {
    void* GetAny();                                      // 0x00d997e0
    int pad;
    Community* mpTarget;                                 // +4
};
struct Group {
    char pad[0x1124];
    Entry** mpBegin;                                     // +0x1124
    Entry** mpEnd;                                       // +0x1128
};

// @ 0x00d8c690
float __cdecl FUN_00d8c690(Group* pGroup, int, int, int, Result* pResult, char* pFound)
{
    Iter it;
    it.mpCur = pGroup->mpBegin;
    it.mpEnd = pGroup->mpEnd;
    if (it.mpCur == it.mpEnd)
        return 0.0f;
    if (!it.IsValidNeighbourEntry(*it.mpCur))
        it.Advance();
    while (it.mpCur != it.mpEnd) {
        Entry* pEntry = *it.mpCur;
        if (pEntry->mFlag4 || pEntry->mFlag5) {
            Obj* pObj = pEntry->mpObj;
            if (pObj && pObj->GetType() == 0x18eb4b7 && pObj->mpLoco->IsReady() && !pObj->mDisabled && !FUN_00c0b760(pObj)) {
                if (pResult)
                    pResult->GetAny();
                *pFound = 1;
                pResult->mpTarget = &pObj->mCommunity;
                return 1.0f;
            }
        }
        do {
            ++it.mpCur;
            if (it.mpCur == it.mpEnd)
                return 0.0f;
        } while (!it.IsValidNeighbourEntry(*it.mpCur));
    }
    return 0.0f;
}
