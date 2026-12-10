// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct t_symbol_ { int a; int b; };
struct t_atom_ { int a_type; t_symbol_ a_sym; };
struct t_outlet_;
struct RouteEntry {
    int mKey;               // +0x00
    int mPad;               // +0x04
    t_outlet_* mpOutlet;    // +0x08
};
struct t_object_ {
    char pad[0x28];
    int mMode;              // +0x28
    int mCount;             // +0x2c
    RouteEntry* mpEntries;  // +0x30
    t_outlet_* mpReject;    // +0x34
};
extern "C" t_symbol_ g_16758ac;     // 0x016758ac gListSymbol
extern "C" void __cdecl FUN_00a49eb0(t_outlet_* o, t_symbol_ s, int argc, t_atom_* argv);   // 0x00a49eb0 outlet_anything
extern "C" void __cdecl FUN_00a49e40(t_outlet_* o, t_symbol_ s, int argc, t_atom_* argv);   // 0x00a49e40 outlet_list

// @ 0x00a5a690
extern "C" void __cdecl FUN_00a5a690(t_object_* x, t_symbol_ s, int argc, t_atom_* argv)
{
    if (x->mMode == 2) {
        int n = x->mCount;
        RouteEntry* e = x->mpEntries;
        if (n) {
            do {
                --n;
                if (e->mKey == s.a) {
                    if (argc > 0 && argv[0].a_type == 2) {
                        FUN_00a49eb0(e->mpOutlet, argv[0].a_sym, argc - 1, argv + 1);
                    } else {
                        FUN_00a49e40(e->mpOutlet, g_16758ac, argc, argv);
                    }
                    return;
                }
                ++e;
            } while (n);
        }
    }
    FUN_00a49eb0(x->mpReject, s, argc, argv);
}
