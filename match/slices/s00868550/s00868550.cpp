// 0x00868550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_00866910(...);
extern "C" int __cdecl FUN_00866e60(...);
extern "C" void __cdecl FUN_008677b0(...);
extern "C" void __cdecl FUN_0087c400(...);

extern "C" int __cdecl FUN_00868550(int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1028;
    int t1032;
    t1004 = (int)((int)0);
    if ((int)(a4) != t1004) {
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 28));
        if (t1005 != t1004) {
            if ((int)*(int*)((char*)((int)(a4)) + 32) != t1004) {
                if ((int)*(int*)((char*)((int)(a4)) + 36) != t1004) {
                    *(int*)((char*)((int)(a4)) + 20) = (int)(t1004);
                    *(int*)((char*)((int)(a4)) + 8) = (int)(t1004);
                    *(int*)((char*)((int)(a4)) + 24) = (int)(t1004);
                    *(int*)((char*)((int)(a4)) + 44) = (int)((int)2);
                    t1006 = (int)(*(int*)((char*)(t1005) + 8));
                    *(int*)((char*)(t1005) + 16) = (int)(t1006);
                    t1007 = (int)(*(int*)((char*)(t1005) + 24));
                    *(int*)((char*)(t1005) + 20) = (int)(t1004);
                    if (t1007 < t1004) {
                        t1008 = (int)(-t1007);
                        *(int*)((char*)(t1005) + 24) = (int)(t1008);
                    }
                    t1009 = (int)(*(volatile int*)((char*)(t1005) + 24));
                    t1010 = (int)(t1009);
                    t1014 = (int)(((int)(t1010) != (int)((int)0)) ? (int)((int)42) : (int)((int)113));
                    *(int*)((char*)(t1005) + 4) = (int)(t1014);
                    if (t1009 == (int)2) {
                        t1015 = (int)FUN_00866e60((unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
                    } else {
                        t1015 = (int)FUN_00866910((unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
                    }
                    *(int*)((char*)((int)(a4)) + 48) = (int)(t1015);
                    *(int*)((char*)(t1005) + 40) = (int)(t1004);
                    FUN_0087c400((unsigned int)(t1005));
                    FUN_008677b0();
                    t1028 = (int)((int)0);
                    return (int)(t1028);
                }
            }
        }
    }
    t1032 = (int)((int)(-2));
    return (int)(t1032);
}
