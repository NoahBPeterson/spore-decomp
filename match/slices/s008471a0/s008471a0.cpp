// Slice s008471a0: call FUN_0083dd00(f4,f8) on this, clear f12, free f4 if f8>1.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern void __cdecl FUN_00f47380(void* p);  // 0x00f47380
struct Obj71a0 {
    void* f0;
    void* f4;
    int f8;
    int f12;
    void FUN_0083dd00(int a, int b);
    void __thiscall FUN_008471a0();
};

// @ 0x008471a0
void __thiscall Obj71a0::FUN_008471a0()
{
    Obj71a0* self = this;
    self->FUN_0083dd00((int)self->f4, self->f8);
    self->f12 = 0;
    if ((unsigned)self->f8 > 1u)
        FUN_00f47380(self->f4);
}
