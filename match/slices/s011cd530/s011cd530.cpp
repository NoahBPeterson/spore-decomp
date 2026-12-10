// 0x011cd530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0117dd00(...);
extern "C" int __cdecl FUN_0117dde0(...);
extern "C" int __cdecl FUN_0117ddf0(...);
extern "C" int __cdecl FUN_0117df20(...);
extern "C" int __cdecl FUN_0117fa60(...);
extern "C" int __cdecl FUN_011b7d50(...);
extern "C" int __cdecl FUN_011ded10(...);
extern "C" int __cdecl FUN_011dedc0(...);

static int FUN_011cd530(int t1001, int a4, int a8)
{
    int t1014;
    int t1015;
    int t1019;
    int t1066;
    int t1035;
    int t1037;
    int t1040;
    int t1044;
    int t1056;
    int t1059;
    int il2c_f1;
    int il2c_f2;
    if (((int)FUN_0117dde0((unsigned int)(t1001))) <= (int)0) {
        return (int)(((int)((int)1)));
    }
    t1014 = (int)(*(int*)((char*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) << (int)4))) + ((int)(*(int*)((char*)((int)(a4))))) - 8));
    t1015 = (int)((int)0);
    if (((int)FUN_0117dde0((unsigned int)(t1001))) > (int)0) {
        do {
            t1019 = (int)FUN_0117ddf0((unsigned int)(t1001), (unsigned int)(t1015));
            if (((int)FUN_0117fa60((unsigned int)(t1019))) == (int)746) {
                *(int*)((char*)((int)(a4)) + 20) |= (int)2;
                t1056 = (int)((int)1);
                return (int)(t1056);
            }
            t1015 = (int)(t1015 + (int)1);
        } while (t1015 < ((int)FUN_0117dde0((unsigned int)(t1001))));
    }
    t1066 = (int)((int)0);
    if (((int)FUN_0117dde0((unsigned int)(t1001))) <= (int)0) {
        t1056 = (int)((int)1);
        return (int)(t1056);
    }
    for (;;) {
        t1035 = (int)(((int)FUN_0117ddf0((unsigned int)(t1001), (unsigned int)(t1066))));
        t1037 = (int)FUN_011ded10((unsigned int)((int)(a8)), (unsigned int)(t1035));
        t1040 = (int)(t1037);
        il2c_f1 = 0;
        il2c_f2 = 0;
        if (t1040 == (int)0) {
            if (t1014 == (int)0) {
                il2c_f2 = 1;
            }
            if (il2c_f2 == 0) {
                t1044 = (int)FUN_011b7d50((unsigned int)(t1037), (unsigned int)(t1035), (unsigned int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1014)))))))) & (int)16))));
                if (t1044 == (int)0) {
                    break;
                }
                *(int*)((char*)(t1044) + 8) = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + 8))));
                *(int*)((char*)(t1044)) = (int)((int)12);
                t1040 = (int)(((int)FUN_011dedc0((unsigned int)(t1040), (unsigned int)(t1044), (unsigned int)(((int)(*(int*)((char*)(t1014) + 4)))), (unsigned int)((int)(a4)))));
                il2c_f1 = 1;
                if (il2c_f1 == 0) {
                    *(int*)((char*)((int)(a4)) + 20) |= (int)2;
                    t1056 = (int)((int)1);
                    return (int)(t1056);
                }
            }
        }
        if (il2c_f2 == 0) {
            if ((int)*(int*)((char*)((int)(a4)) + 16) == (int)0 && (t1059 = (int)FUN_0117df20(), *(int*)((char*)((int)(a4)) + 16) = (int)(t1059), t1059 == (int)0)) {
                t1056 = (int)((int)1);
                return (int)(t1056);
            }
            if (((int)FUN_0117dd00((unsigned int)(((int)(*(volatile int*)((char*)((int)(a4)) + 16)))), (unsigned int)(t1040))) == (int)0) {
                break;
            }
        }
        t1066 = (int)(t1066 + (int)1);
        if (t1066 >= ((int)FUN_0117dde0((unsigned int)(t1001)))) {
            return (int)(((int)((int)1)));
            break;
        }
    }
    return (int)(((int)((int)0)));
}

extern "C" int __cdecl il2c_caller_011cd530(int t1001, int a4, int a8)
{
    return FUN_011cd530(t1001, a4, a8);
}
