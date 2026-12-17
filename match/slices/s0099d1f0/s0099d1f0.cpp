// 0x0099d1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0099cf50/s0099cf50.cpp.
struct C_0099d1f0 { void FUN_0099d1f0(unsigned int); };

extern "C" void __fastcall FUN_0099d1f0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1027;
    int t1011;
    int t1014;
    int t1015;
    int t5;
    int t1016;
    int t6;
    int t7;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int il2c_f1;
    t1005 = (int)((int)(self));
    t1010 = (int)(t1005 + ((int)(a4) * 40));
    t1008 = (int)(*(int*)((char*)(t1010) + 560));
    t1009 = (int)(t1008 - (int)*(int*)((char*)(t1010) + 556));
    t1027 = (int)((int)0);
    t1011 = (int)(t1009 >> (int)2);
    do {
        if (t1011 != (int)0) {
            t1014 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1010) + 556)))) + (t1027)*4));
        } else {
            t1014 = (int)((int)(-1));
        }
        t1015 = (int)((int)(a4) + (int)(-1));
        il2c_f1 = 0;
        if (t1015 >= (int)0) {
            t5 = (int)(t1015 * (int)4);
            t1016 = (int)(t1015 + t5);
            t6 = (int)(t1016 * (int)8);
            t7 = (int)(t1005 + t6);
            t1017 = (int)(t7 + (int)540);
            for (;;) {
                if ((int)*(int*)((char*)(t1017)) != t1014) {
                    t1015 = (int)(t1015 - (int)1);
                    t1017 = (int)(t1017 - (int)40);
                    if (t1015 >= (int)0) {
                        continue;
                    }
                    il2c_f1 = 1;
                    break;
                }
                break;
            }
            if (il2c_f1 == 0) {
                t1014 = (int)((int)(-1));
            }
        }
        *(int*)((char*)(t1010) + 540) = (int)(t1014);
        t1018 = (int)(*(int*)((char*)(t1005) + 3096));
        t1019 = (int)(t1018 + (int)(-1));
        do {
            if ((int)(a4) == t1019) {
                t1020 = (int)((int)0);
                if ((unsigned int)(t1018) <= (unsigned int)0) {
                    break;
                }
                t1021 = (int)(t1005 + (int)548);
                do {
                    if ((int)*(int*)((char*)(t1021) - 8) != (int)(-1)) {
                        *(int*)((char*)(t1021)) += (int)1;
                    }
                    t1020 = (int)(t1020 + (int)1);
                    t1021 = (int)(t1021 + (int)40);
                } while ((unsigned int)(t1020) < (unsigned int)*(int*)((char*)(t1005) + 3096));
                break;
            }
            t1022 = (int)((int)(a4) + (int)1);
            t1023 = (int)(t1005);
            ((C_0099d1f0*)(t1023))->FUN_0099d1f0((unsigned int)(t1022));
        } while (0);
        t1027 = (int)(t1027 + (int)1);
    } while ((unsigned int)(t1027) < (unsigned int)(t1011));
    return;
}
