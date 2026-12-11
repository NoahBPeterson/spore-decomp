// 0x008dfba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013cc50c[];
extern "C" unsigned char g_01436ab8[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };

extern "C" int __fastcall FUN_008dfba0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1032;
    int t1007;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1029;
    int t1033;
    int t1038;
    t1004 = (int)((int)(self));
    t1032 = (int)(t1004 + (int)280);
    t1007 = (int)(t1032);
    ((C_009221b0*)(t1007))->FUN_009221b0((unsigned int)((int)g_01436ab8));
    t1011 = (int)(*(int*)((char*)(t1004) + 180));
    t1012 = (int)(*(int*)((char*)(t1011)));
    if (t1012 == (int)0) {
        t1011 = (int)(t1011 + (int)4);
        if ((int)*(int*)((char*)(t1011)) == t1012) {
            do {
                t1011 = (int)(t1011 + (int)4);
            } while ((int)*(int*)((char*)(t1011)) == (int)0);
        }
        t1012 = (int)(*(volatile int*)((char*)(t1011)));
    }
    int* vq1078 = (int*)((char*)(t1004) + 180);
    if (t1012 != (int)*(int*)((char*)(((int)(*vq1078))) + (((int)(*(int*)((char*)(t1004) + 184))))*4)) {
        do {
            t1016 = (int)(*(int*)((char*)(t1012) + 4));
            t1017 = (int)((int (__cdecl*)(...))(*(int*)g_013cc50c))(t1016, (int)(a4));
            if (t1017 != (int)0) {
                t1012 = (int)(*(int*)((char*)(t1012) + 20));
                if (t1012 == (int)0) {
                    do {
                        t1012 = (int)(*(int*)((char*)(t1011) + 4));
                        t1011 = (int)(t1011 + (int)4);
                    } while (t1012 == (int)0);
                }
                t1021 = (int)(*(int*)((char*)(t1004) + 180));
                t1020 = (int)(*(int*)((char*)(t1004) + 184));
            } else {
                t1033 = (int)(*(int*)((char*)(t1012)));
                ((C_00922270*)(t1032))->FUN_00922270();
                t1038 = (int)(t1033);
                return (int)(t1038);
            }
        } while (t1012 != (int)*(int*)((char*)(t1021) + (t1020)*4));
    }
    t1022 = (int)(t1032);
    ((C_00922270*)(t1022))->FUN_00922270();
    t1029 = (int)((int)(-1));
    return (int)(t1029);
}
