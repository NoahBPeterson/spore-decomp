// 0x011dedc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011decd0(...);
extern "C" unsigned char g_014f4ccc[];
extern "C" int __cdecl FUN_0117db90(...);
extern "C" int __cdecl FUN_0117dd00(...);
extern "C" int __cdecl FUN_0117df20(...);
extern "C" int __cdecl FUN_0117fa60(...);
extern "C" int __cdecl FUN_01183410(...);
extern "C" void __cdecl FUN_011835c0(...);

extern "C" int __cdecl FUN_011dedc0(int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1005;
    int t1013;
    int t1014;
    int t1017;
    int t1020;
    int t1021;
    int t1025;
    int t1028;
    int t1029;
    int t1038;
    int t1043;
    int il2c_f1;
    int il2c_f2;
    t1002 = (int)FUN_01183410((unsigned int)((int)12), (unsigned int)((int)g_014f4ccc), (unsigned int)((int)106));
    t1005 = (int)(t1002);
    if (t1005 == (int)0) {
        return (int)(t1002);
    }
    *(int*)((char*)(t1005)) = (int)((int)(a8));
    *(int*)((char*)(t1005) + 4) = (int)((int)(a12));
    *(int*)((char*)(t1005) + 8) = (int)((int)0);
    il2c_f1 = 0;
    il2c_f2 = 0;
    do {
        if ((int)(a4) != (int)0) {
            t1013 = (int)(*(int*)((char*)((int)(a8)) + 4));
            t1014 = (int)FUN_0117fa60((unsigned int)(t1013));
            if (t1014 == (int)746) {
                if ((int)*(int*)((char*)((int)(a4)) + 8) != (int)0) {
                    break;
                }
                *(int*)((char*)((int)(a4)) + 8) = (int)(t1005);
            } else {
                if ((int)*(int*)((char*)((int)(a4)) + 4) == (int)0) {
                    t1017 = (int)FUN_0117db90((unsigned int)((int)&FUN_011decd0));
                    *(int*)((char*)((int)(a4)) + 4) = (int)(t1017);
                }
                t1020 = (int)(*(volatile int*)((char*)((int)(a4)) + 4));
                if (t1020 == (int)0) {
                    break;
                }
                t1021 = (int)FUN_0117dd00((unsigned int)(t1020), (unsigned int)(t1005));
                if (t1021 == (int)0) {
                    break;
                }
            }
        }
        if ((int)(a16) == (int)0) {
            il2c_f1 = 1;
            break;
        }
        if ((int)*(int*)((char*)((int)(a16)) + 8) == (int)0) {
            t1025 = (int)FUN_0117df20();
            *(int*)((char*)((int)(a16)) + 8) = (int)(t1025);
        }
        t1028 = (int)(*(volatile int*)((char*)((int)(a16)) + 8));
        if (t1028 != (int)0) {
            t1029 = (int)FUN_0117dd00((unsigned int)(t1028), (unsigned int)((int)(a8)));
            if (t1029 != (int)0) {
                il2c_f2 = 1;
                break;
            }
        }
    } while (0);
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            FUN_011835c0((unsigned int)(t1005));
            t1038 = (int)((int)0);
            return (int)(t1038);
        }
    }
    if ((int)(a12) != (int)0) {
        *(int*)((char*)((int)(a12)) + 8) += (int)1;
    }
    t1043 = (int)(t1005);
    return (int)(t1043);
}

