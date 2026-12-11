// 0x0088e860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_0088def0 { void FUN_0088def0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0088e860(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    if ((unsigned int)((int)(a8)) > (unsigned int)(t1002)) {
        do {
            t1008 = (int)(*(int*)((char*)((int)(a4)) + (t1002)*4));
            if (t1008 != (int)0) {
                do {
                    t1009 = (int)(t1008);
                    t1008 = (int)(*(int*)((char*)(t1008) + 1228));
                    t1010 = (int)(t1009 + (int)80);
                    ((C_0088def0*)(t1010))->FUN_0088def0();
                    t1014 = (int)(*(int*)((char*)(t1009)));
                    t1015 = (int)(*(int*)((char*)(t1009) + 8));
                    t1016 = (int)(t1015 - t1014);
                    t1017 = (int)(t1016 & (int)(-2));
                    if (t1017 > (int)2) {
                        if (t1014 != (int)0) {
                            FUN_00f47380((unsigned int)(t1014));
                        }
                    }
                    if (t1009 != (int)*(int*)((char*)(t1004) + 48)) {
                        if ((unsigned int)(t1009) >= (unsigned int)*(int*)((char*)(t1004) + 36)) {
                            if ((unsigned int)(t1009) < (unsigned int)*(int*)((char*)(t1004) + 40)) {
                                t1021 = (int)(*(int*)((char*)(t1004) + 28));
                                *(int*)((char*)(t1009)) = (int)(t1021);
                                *(int*)((char*)(t1004) + 28) = (int)(t1009);
                                continue;
                            }
                        }
                        FUN_00f47380((unsigned int)(t1009));
                    }
                } while (t1008 != (int)0);
            }
            *(int*)((char*)((int)(a4)) + (t1002)*4) = (int)((int)0);
            t1002 = (int)(t1002 + (int)1);
        } while ((unsigned int)(t1002) < (unsigned int)((int)(a8)));
    }
    return;
}
