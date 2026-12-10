// Slice s006ae090: calls virtual slot 1 of its argument.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct IObj {
    virtual void Slot0();
    virtual void Slot1();
};

// @ 0x006ae090
void __cdecl FUN_006ae090(IObj* p)
{
    p->Slot1();
}
