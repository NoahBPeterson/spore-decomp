// Slice s008fbb90: forward two words + clear word at sub+0xc.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct SubB90 {
    int f0;            // +0x00
    int f4;            // +0x04 (arg1 source at sub+4)
    int f8;            // +0x08
    int f12;           // +0x0c cleared
    void __thiscall FUN_00693230(int arg1, int arg2);
};
struct ObjB90 {
    char pad0[0x3dc];
    SubB90 sub;          // +0x3dc; sub+4 = this+0x3e0, sub+8 = this+0x3e4
    void __thiscall FUN_008fbb90();
};

// @ 0x008fbb90
void __thiscall ObjB90::FUN_008fbb90()
{
    SubB90* s = (SubB90*)((char*)this + 0x3dc);
    int v = s->f8;
    s->FUN_00693230(s->f4, v);
    s->f12 = 0;
}
