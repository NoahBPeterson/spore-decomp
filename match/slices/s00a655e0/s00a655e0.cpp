// Slice s00a655e0: set vtable word then tail-jump with ecx+4.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern "C" char g_1403934[];

struct BaseE0 {
    void __thiscall FUN_00a531b0();  // 0x00a531b0
};

struct ObjE0 {
    void* vtable;   // +0x00
    BaseE0 base;    // +0x04
    void __thiscall FUN_00a655e0();
};

// @ 0x00a655e0
void __thiscall ObjE0::FUN_00a655e0()
{
    vtable = (void*)g_1403934;
    base.FUN_00a531b0();
}
