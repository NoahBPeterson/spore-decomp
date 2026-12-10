// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct t_class_;
struct t_symbol_ { int a; const char* b; };
struct t_atom_ { int a_type; union { t_symbol_ a_sym; float a_float; }; };
struct t_outlet_;
struct UnpackOut {
    int mType;              // +0x00
    t_outlet_* mpOutlet;    // +0x04
};
struct t_object_ {
    char pad[0x28];
    int mCount;             // +0x28
    UnpackOut* mpOuts;      // +0x2c
};
extern "C" t_class_* g_167563c;      // 0x0167563c
extern "C" t_symbol_ g_16758c4;      // 0x016758c4 gFloatSymbol
extern "C" t_symbol_ g_1675894;      // 0x01675894 gSymbolSymbol
extern "C" t_object_* __cdecl FUN_00a49390(t_class_* c);                    // 0x00a49390 pd_new
extern "C" void* __cdecl FUN_00a49610(int n, const char* name);            // 0x00a49610 getbytes
extern "C" t_outlet_* __cdecl FUN_00a49d30(t_object_* x, t_symbol_ s);      // 0x00a49d30 outlet_new

// @ 0x00a5aeb0
extern "C" t_object_* __cdecl FUN_00a5aeb0(t_symbol_ s, int argc, t_atom_* argv)
{
    t_object_* x = FUN_00a49390(g_167563c);
    if (x) {
        t_atom_ defaults[2];
        if (argc == 0) {
            defaults[0].a_type = 1;
            defaults[0].a_float = 0.0f;
            defaults[1].a_type = 1;
            defaults[1].a_float = 0.0f;
            argc = 2;
            argv = defaults;
        }
        x->mCount = argc;
        UnpackOut* out = x->mpOuts = (UnpackOut*)FUN_00a49610(argc * 8, "EAPd/t_unpackout");
        for (int i = argc; i > 0; --i) {
            if (argv->a_type == 2) {
                char c = *argv->a_sym.b;
                if (c == 's' || c == 'S') {
                    out->mType = 2;
                    out->mpOutlet = FUN_00a49d30(x, g_1675894);
                } else {
                    out->mType = 1;
                    out->mpOutlet = FUN_00a49d30(x, g_16758c4);
                }
            } else {
                out->mType = 1;
                out->mpOutlet = FUN_00a49d30(x, g_16758c4);
            }
            ++out;
            ++argv;
        }
    }
    return x;
}
