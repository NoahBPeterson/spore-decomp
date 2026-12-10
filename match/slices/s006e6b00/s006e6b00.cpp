// Slice s006e6b00: forwards five arguments plus a member to a shared helper and records the first.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" void __cdecl FUN_006ddeb0(int a, int b, int c, int d, int e, int f); // 0x006ddeb0

struct Obj6e6b {
    char pad0[0x160];
    int m160;
    char pad164[0x368 - 0x164];
    int m368;

    void Set(int a, int b, int c, int d, int e);
};

// @ 0x006e6b00
void Obj6e6b::Set(int a, int b, int c, int d, int e)
{
    FUN_006ddeb0(a, b, c, d, e, m368);
    m160 = a;
}
