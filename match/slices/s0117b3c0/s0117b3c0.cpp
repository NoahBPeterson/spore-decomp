// 0x0117b3c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_014dfee0[];
extern "C" void __cdecl FUN_011815d0(...);

extern "C" int __cdecl FUN_0117b3c0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1011;
    int il2c_f1;
    il2c_f1 = 0;
    if ((int)(a4) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 188));
        if (t1002 != (int)0) {
            t1003 = (int)(*(int*)((char*)(t1002) + 148));
            if (t1003 != (int)0) {
                il2c_f1 = 1;
            }
        }
    }
    if (il2c_f1 == 0) {
        t1004 = (int)((int)0);
        return (int)(t1004);
    }
    t1006 = (int)(t1003 + (int)16);
    FUN_011815d0((unsigned int)(t1006), (unsigned int)((int)1), (unsigned int)((int)3), (unsigned int)((int)g_014dfee0), (unsigned int)((int)749));
    t1011 = (int)(t1003);
    return (int)(t1011);
}

