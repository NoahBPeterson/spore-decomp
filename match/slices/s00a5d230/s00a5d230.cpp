// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct t_symbol_ { int a; int b; };
struct t_atom_ { int a_type; t_symbol_ a_sym; };
struct t_outlet_;
struct t_object_ {
    char pad[0xc];
    t_outlet_* mpOutlet;        // +0x0c
};
extern "C" t_symbol_ g_16758ac;     // 0x016758ac gListSymbol
extern "C" void __cdecl FUN_00a49eb0(t_outlet_* o, t_symbol_ s, int argc, t_atom_* argv);   // 0x00a49eb0 outlet_anything
extern "C" void __cdecl FUN_00a49e40(t_outlet_* o, t_symbol_ s, int argc, t_atom_* argv);   // 0x00a49e40 outlet_list

// @ 0x00a5d230
extern "C" void __cdecl FUN_00a5d230(t_object_* x, t_symbol_ s, int argc, t_atom_* argv)
{
    if (argc >= 1 && argv[0].a_type == 2) {
        FUN_00a49eb0(x->mpOutlet, argv[0].a_sym, argc - 1, argv + 1);
    } else {
        FUN_00a49e40(x->mpOutlet, g_16758ac, argc, argv);
    }
}
