// 0x01178530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_016f1948[];
extern "C" unsigned char g_016f194c[];
extern "C" void __cdecl FUN_01183740(...);
extern "C" int __cdecl FUN_01185840(...);
extern "C" int __cdecl FUN_01186180(...);
extern "C" int __cdecl FUN_01186190(...);

extern "C" void __cdecl FUN_01178530(void)
{
    int t1000;
    int t1003;
    int t1006;
    int t1015;
    t1000 = (int)((int)(*(int*)g_016f194c));
    if (t1000 == (int)0) {
        t1003 = (int)FUN_01186180();
        t1006 = (int)(t1003);
        do {
            if (t1006 != (int)0) {
                t1000 = (int)FUN_01186190((unsigned int)(t1006));
                *(int*)g_016f194c = (int)(t1000);
                if (t1000 == (int)0) {
                    FUN_01183740((unsigned int)(t1006));
                } else {
                    *(int*)g_016f1948 = (int)(t1006);
                    break;
                }
            }
            t1000 = (int)FUN_01185840();
            *(int*)g_016f194c = (int)(t1000);
        } while (0);
        if (t1000 == (int)0) {
            return;
        }
    }
    t1015 = (int)(*(int*)((char*)(t1000)));
    if (t1015 == (int)0) {
        return;
    }
    ((void (__cdecl*)(void))(t1015))();
    return;
    return;
}
