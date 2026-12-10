// 0x0089c750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00888240 { int FUN_00888240(); };
struct C_0088f790 { void FUN_0088f790(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0089b380 { void FUN_0089b380(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0089ecd0(...);

extern "C" void __fastcall FUN_0089c750(char* self, int edx_unused)
{
    int t1003;
    int t1015;
    int t48;
    int t1018;
    int t1020;
    int t1021;
    int t1045;
    int t1046;
    int t1048;
    int t1049;
    int t1050;
    int t47;
    int t1052;
    int t1053;
    int v_l40[2];
    int t1054;
    int v_l32[8];
    int t1058;
    int t1070;
    int t1083;
    int il2c_f1;
    t1003 = (int)((int)(self));
    t1015 = (int)(((int)(((int)(*(int*)((char*)(t1003) + 1076))) - (int)*(int*)((char*)(t1003) + 1072))) / (int)12);
    t48 = (int)(((int)(((int)(*(int*)((char*)(t1003) + 1056))) - (int)*(int*)((char*)(t1003) + 1052))) >> (int)1);
    _ReadWriteBarrier();
    if ((unsigned int)(t1015) < (unsigned int)16384) {
        for (;;) {
            t1018 = (int)(*(int*)((char*)(t1003) + 1020));
            if ((unsigned int)(t1018) < (unsigned int)*(int*)((char*)(t1003) + 1032)) {
                t1020 = (int)(((int)(t1018 * (int)44)) + (int)*(int*)((char*)(t1003) + 976));
                t1021 = (int)(*(int*)((char*)(t1020)));
                il2c_f1 = 0;
                switch ((unsigned int)(t1021)) {
                  case 2:
                  case 3:
                    ((C_0089b380*)(((int)(t1003))))->FUN_0089b380((unsigned int)(((int)((int)(((unsigned char)((int)(t1021) != (int)((int)2)))) + (int)8232))), (unsigned int)(((int)(*(int*)((char*)(t1020) + 12)))), (unsigned int)((int)0));
                    break;
                  case 1:
                    if ((unsigned char)*(unsigned char*)((char*)(t1020) + 40) != (unsigned char)0) {
                        ((C_0089b380*)(((int)(t1003))))->FUN_0089b380((unsigned int)((int)65279), (unsigned int)(((int)(*(int*)((char*)(t1020) + 12)))), (unsigned int)((int)0));
                    }
                    ((C_0089b380*)(((int)(t1003))))->FUN_0089b380((unsigned int)((int)65532), (unsigned int)(((int)(*(int*)((char*)(t1020) + 12)))), (unsigned int)((int)0));
                    if ((unsigned char)*(unsigned char*)((char*)(t1020) + 41) == (unsigned char)0) {
                        break;
                    }
                    ((C_0089b380*)(((int)(t1003))))->FUN_0089b380((unsigned int)((int)65279), (unsigned int)(((int)(*(int*)((char*)(t1020) + 12)))), (unsigned int)((int)0));
                    break;
                  case 0:
                    t1045 = (int)(*(int*)((char*)(t1003) + 1028));
                    t1046 = (int)(*(int*)((char*)(t1020) + 16));
                    t1048 = (int)(((int)((int)16384)) - t1015);
                    t1049 = (int)(*(int*)((char*)(t1020) + 8));
                    t1050 = (int)(t1046 + ((int)(t1045 << (int)1)));
                    t47 = (int)(t1046 + ((int)(t1049 << (int)1)));
                    t1052 = (int)(t1049 - t1045);
                    if ((unsigned int)(t1052) > (unsigned int)(t1048)) {
                        (*(int*)&v_l40[1]) = (int)(t1052);
                        t1053 = (int)((int)&v_l40);
                        t1054 = (int)((int)&v_l32);
                        (*(int*)&v_l40[0]) = (int)(t1050);
                        ((C_0088f790*)(t1054))->FUN_0088f790((unsigned int)(t1053), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)(-1)));
                        t1058 = (int)((int)0);
                        (*(int*)&v_l32[7]) = (int)(t1058);
                        if ((unsigned int)(t1048) > (unsigned int)(t1058)) {
                            do {
                                t1058 = (int)((C_00888240*)(((int)((int)&v_l32))))->FUN_00888240();
                            } while ((unsigned int)(t1058) < (unsigned int)(t1048));
                        }
                        t47 = (int)(t1050 + ((int)(t1058 << (int)1)));
                    }
                    if ((unsigned int)(t1050) < (unsigned int)(t47)) {
                        do {
                            ((C_0089b380*)(((int)(t1003))))->FUN_0089b380((unsigned int)(((int)(*(unsigned short*)((char*)(t1050))))), (unsigned int)(((int)(*(int*)((char*)(t1020) + 12)))), (unsigned int)((int)1));
                            *(int*)((char*)(t1003) + 1028) += (int)1;
                            t1050 = (int)(t1050 + (int)2);
                        } while ((unsigned int)(t1050) < (unsigned int)(t47));
                    }
                    if (((int)(*(int*)((char*)(t1003) + 1028))) != (int)*(int*)((char*)(t1020) + 8)) {
                        il2c_f1 = 1;
                        break;
                    }
                }
                if (il2c_f1 == 0) {
                    t1070 = (int)(*(int*)((char*)(t1003) + 1028));
                    *(int*)((char*)(t1003) + 1020) += (int)1;
                    *(int*)((char*)(t1003) + 1024) += t1070;
                    *(int*)((char*)(t1003) + 1028) = (int)((int)0);
                }
                t1015 = (int)(((int)(((int)(*(int*)((char*)(t1003) + 1076))) - (int)*(int*)((char*)(t1003) + 1072))) / (int)12);
                if ((unsigned int)(t1015) < (unsigned int)16384) {
                    continue;
                }
            }
            break;
        }
    }
    t1083 = (int)(((int)(((int)(*(int*)((char*)(t1003) + 1056))) - (int)*(int*)((char*)(t1003) + 1052))) >> (int)1);
    if ((unsigned int)(t1083) > (unsigned int)(t48)) {
        FUN_0089ecd0((unsigned int)(((int)(*(int*)((char*)(t1003) + 20)))), (unsigned int)(((int)(*(volatile int*)((char*)(t1003) + 1052)))), (unsigned int)(((int)(*(int*)((char*)(t1003) + 1072)))), (unsigned int)(t1083));
    }
    return;
}
