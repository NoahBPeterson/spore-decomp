// Slice s00c69760 -- set a game-data owner when the object answers the 0x1186577 interface query.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct IQuery { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Query(int id); };
struct cGameData { void SetGameDataOwner(cGameData* owner); };        // 0x00b18550
struct cOwnedData {
    char pad[0x1d4];
    int  mOwnerParam;                                                  // +0x1d4
    void FUN_00c69600();                                               // 0x00c69600
    void SetOwner(IQuery* owner, int param);
};

// @ 0x00c69760
void cOwnedData::SetOwner(IQuery* owner, int param)
{
    cOwnedData* self = this;
    if (!owner)
        return;
    if (!owner->Query(0x1186577))
        return;
    self->mOwnerParam = param;
    self->FUN_00c69600();
    ((cGameData*)self)->SetGameDataOwner((cGameData*)owner);
}
