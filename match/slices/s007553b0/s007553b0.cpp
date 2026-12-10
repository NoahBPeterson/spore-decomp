// Slice s007553b0: calls a member of the second argument with the first.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Target755240 {
    int Do(int a); // 0x00755240
};

// @ 0x007553b0
int __cdecl FUN_007553b0(int a, Target755240* t)
{
    return t->Do(a);
}
