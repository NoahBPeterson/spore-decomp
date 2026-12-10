// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct t_class_;
struct t_symbol_ { int a; int b; };
struct t_object_ {
    char pad[0x28];
    float mValue;       // +0x28
    float mInlet;       // +0x2c
};
extern "C" t_class_* g_16755a8;       // 0x016755a8
extern "C" t_symbol_ g_16758c4;     // 0x016758c4 gFloatSymbol
extern "C" t_object_* __cdecl FUN_00a49390(t_class_* c);                  // 0x00a49390 pd_new
extern "C" void* __cdecl FUN_00a49d30(t_object_* x, t_symbol_ s);         // 0x00a49d30 outlet_new
extern "C" void* __cdecl FUN_00a49a00(t_object_* x, float* f);            // 0x00a49a00 floatinlet_new

// @ 0x00a54f60
extern "C" t_object_* __cdecl FUN_00a54f60(float f)
{
    t_object_* x = FUN_00a49390(g_16755a8);
    if (x) {
        FUN_00a49d30(x, g_16758c4);
        float* pf = &x->mInlet;
        FUN_00a49a00(x, pf);
        x->mValue = 0.0f;
        *pf = f;
    }
    return x;
}
