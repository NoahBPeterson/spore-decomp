// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct t_class_;
struct t_symbol_ {
    int a;
    int b;
    t_symbol_() {}
};
struct t_object_ {
    char pad[0x28];
    int mState;         // +0x28
};
extern "C" t_class_* g_1675644;      // 0x01675644 spUntilClass
extern "C" t_symbol_ g_16758b4;      // 0x016758b4
extern "C" t_object_* __cdecl FUN_00a49390(t_class_* c);                                              // 0x00a49390 pd_new
extern "C" t_symbol_ __cdecl FUN_00a675f0(const char* s);                                             // 0x00a675f0 gensym
extern "C" void* __cdecl FUN_00a49740(t_object_* x, t_class_** target, t_symbol_ s1, t_symbol_ s2);  // 0x00a49740 inlet_new
extern "C" void* __cdecl FUN_00a49d30(t_object_* x, t_symbol_ s);                                     // 0x00a49d30 outlet_new

// @ 0x00a5bea0
extern "C" t_object_* __cdecl FUN_00a5bea0()
{
    t_object_* x = FUN_00a49390(g_1675644);
    if (x) {
        FUN_00a49740(x, (t_class_**)x, FUN_00a675f0("bang"), FUN_00a675f0("bang2"));
        FUN_00a49d30(x, g_16758b4);
        x->mState = 0;
    }
    return x;
}
