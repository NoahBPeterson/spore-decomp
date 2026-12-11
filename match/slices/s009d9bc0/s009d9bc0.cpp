// 0x009d9bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/_at_009d0000.cpp.
struct FUN_009d8720 { int d[65]; FUN_009d8720(const FUN_009d8720&); };

struct C_009d7920 { int FUN_009d7920(FUN_009d8720, FUN_009d8720); };
struct C_009d8720 { void FUN_009d8720(unsigned int); };
struct C_009d9620 { void FUN_009d9620(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_009d9bc0(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int v_l260[65];
    int t1007;
    int t1011;
    int t4;
    int t1016;
    int t5;
    int t1021;
    int t1025;
    int t1029;
    int t1030;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    unsigned int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    t1005 = (int)((int)(a4));
    if ((int)(a4) != (int)(a8)) {
        do {
            t1006 = (int)((int)&v_l260);
            t1007 = (int)(t1005);
            ((C_009d8720*)(t1006))->FUN_009d8720((unsigned int)(t1005));
            t1011 = (int)(t1005 + (int)(-260));
            for (;;) {
                t4 = (int)(t1011);
                t1016 = (int)((int)&v_l260);
                t5 = (int)(t1016);
                t1021 = (int)((int)&a12);
                if ((unsigned char)(((int)((C_009d7920*)(t1021))->FUN_009d7920((*(FUN_009d8720*)(t5)), (*(FUN_009d8720*)(t4))))) == (unsigned char)0) {
                    break;
                }
                t1025 = (int)(t1007);
                ((C_009d9620*)(t1025))->FUN_009d9620((unsigned int)(t1011));
                t1007 = (int)(t1007 - (int)260);
                t1011 = (int)(t1011 - (int)260);
            }
            t1029 = (int)((int)&v_l260);
            t1030 = (int)(t1007);
            ((C_009d9620*)(t1030))->FUN_009d9620((unsigned int)(t1029));
            t1034 = (int)((*(int*)&v_l260[47]));
            if (t1034 != (int)0) {
                if ((int)*(int*)((char*)(t1034) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1034));
                }
            }
            t1038 = *(volatile int*)&v_l260[19];
            t1039 = (int)((*(int*)&v_l260[20]));
            if ((unsigned int)(t1038) < (unsigned int)(t1039)) {
                t1040 = (int)(t1039 - t1038);
                t1041 = (int)(t1040 - (int)1);
                t1048 = (unsigned int)((unsigned int)(t1041) / (unsigned int)56);
                t1049 = (int)((int)(t1048) + (int)1);
                t1050 = (int)(t1038 + (int)4);
                t1051 = (int)(t1049);
                do {
                    t1052 = (int)(*(int*)((char*)(t1050)));
                    if (t1052 != (int)0) {
                        if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                            FUN_00f47380((unsigned int)(t1052));
                        }
                    }
                    t1050 = (int)(t1050 + (int)56);
                    t1051 = (int)(t1051 - (int)1);
                } while (t1051 != (int)0);
            }
            if (t1038 != (int)0) {
                if ((int)*(int*)((char*)(t1038) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1038));
                }
            }
            t1005 = (int)(t1005 + (int)260);
        } while (t1005 != (int)(a8));
    }
    return;
}
