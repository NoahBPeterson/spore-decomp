// Slice s00889fd0: if word at +0x15c >1 decrement and return sign-extended; else vcall slot0(1), return 0.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct Obj89fd0 {
    void** vtable;
    char pad4[0x15c - 4];
    short f15c;
    int __thiscall FUN_00889fd0();
};

// @ 0x00889fd0
int __thiscall Obj89fd0::FUN_00889fd0()
{
    Obj89fd0* self = this;
    short v = self->f15c;
    if (v > 1)
    {
        --v;
        self->f15c = v;
        return v;
    }
    ((void (__thiscall *)(Obj89fd0*, int)) *self->vtable)(self, 1);
    return 0;
}
