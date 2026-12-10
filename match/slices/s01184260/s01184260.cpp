// 0x01184260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();

extern "C" unsigned char g_014e4ae8[];
extern "C" unsigned char g_015cd7c4[];
extern "C" unsigned char g_016f1c8c[];
extern "C" void __cdecl FUN_01181540(...);

extern "C" void __cdecl FUN_01184260(void)
{
    int t1007;
    int t1008;
    if ((int)(*(int*)g_016f1c8c) == (int)0) {
        FUN_01181540((unsigned int)((int)9), (unsigned int)((int)2), (unsigned int)((int)g_014e4ae8), (unsigned int)((int)203));
        if ((int)(*(int*)g_016f1c8c) == (int)0) {
            *(int*)g_016f1c8c = (int)((int)g_015cd7c4);
        }
        FUN_01181540((unsigned int)((int)10), (unsigned int)((int)2), (unsigned int)((int)g_014e4ae8), (unsigned int)((int)206));
    }
    t1007 = (int)((int)(*(int*)g_016f1c8c));
    t1008 = (int)(*(int*)((char*)(t1007) + 12));
    (((il2c_gm0*)(t1008))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007) + 12))))();
    return;
}

