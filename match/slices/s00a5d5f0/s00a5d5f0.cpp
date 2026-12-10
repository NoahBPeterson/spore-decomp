// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct t_class_;
struct t_object_ { int pad; };
struct t_symbol_ { int a; int b; };
extern "C" t_class_* g_16756a8;      // 0x016756a8
extern "C" t_symbol_ g_16758b4;      // 0x016758b4
extern "C" t_object_* __cdecl FUN_00a49390(t_class_* c);                    // 0x00a49390
extern "C" void* __cdecl FUN_00a49d30(t_object_* x, t_symbol_ s);           // 0x00a49d30

// @ 0x00a5d5f0
extern "C" t_object_* __cdecl FUN_00a5d5f0()
{
    t_object_* x = FUN_00a49390(g_16756a8);
    if (x) {
        FUN_00a49d30(x, g_16758b4);
    }
    return x;
}
