// Slice s0103a0a0: call virtual slot 7 on the sub-object (+8) of every non-null entry of a pointer vector.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct Sub {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Notify(void* arg);   // vtable +0x1c
};
struct Entry {
    char pad[8];
    Sub mSub;    // +8
};
struct EntryVec {
    Entry** mpBegin;
    Entry** mpEnd;
};

// @ 0x0103a0a0
bool __cdecl FUN_0103a0a0(void* arg, EntryVec* vec)
{
    Entry** end = vec->mpEnd;
    for (Entry** it = vec->mpBegin; it != end; ++it)
    {
        if (*it)
            (*it)->mSub.Notify(arg);
    }
    return true;
}
