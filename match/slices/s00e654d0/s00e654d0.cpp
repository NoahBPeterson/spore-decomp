// 0x00e654d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e64a00/s00e64a00.cpp.
extern "C" unsigned char g_016b3c04[];
struct C_00b72230 { int FUN_00b72230(unsigned int); };
struct C_00b72260 { void FUN_00b72260(unsigned int); };
struct C_00e31100 { int FUN_00e31100(); };
extern "C" void __cdecl FUN_00e58c90(...);
struct C_00e64fc0 { void FUN_00e64fc0(unsigned int); };

extern "C" void __cdecl FUN_00e654d0(void)
{
    int v_l12;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int v_l8;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int v_l4;
    int t1026;
    int t1027;
    int t1035;
    int t1036;
    t1003 = (int)((int)10);
    do {
        t1005 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)196);
        t1006 = (int)((C_00e31100*)(t1005))->FUN_00e31100();
        t1009 = (int)((int)(*(int*)g_016b3c04));
        v_l8 = (int)(t1006);
        t1010 = (int)((int)&v_l8);
        t1011 = (int)(t1009 + (int)196);
        t1012 = (int)((C_00b72230*)(t1011))->FUN_00b72230((unsigned int)(t1010));
        if (t1012 != (int)0) {
            do {
                t1015 = (int)(*(int*)((char*)(t1012) + 60));
                if (t1015 != (int)*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20832)) {
                    t1017 = (int)(*(int*)((char*)(t1012) + 4));
                    t1018 = (int)(*(int*)((char*)(t1012) + 8));
                    t1019 = (int)(*(int*)((char*)(t1012)));
                    t1020 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)196);
                    ((C_00b72260*)(t1020))->FUN_00b72260((unsigned int)(t1019));
                    if ((unsigned int)(t1017) < (unsigned int)(t1018)) {
                        *(unsigned short*)((char*)&v_l12 + 2) = (unsigned short)((unsigned short)(t1017));
                        *(unsigned short*)&(v_l12) = (unsigned short)((unsigned short)(t1018));
                    } else {
                        *(unsigned short*)((char*)&v_l12 + 2) = (unsigned short)((unsigned short)(t1018));
                        *(unsigned short*)&(v_l12) = (unsigned short)((unsigned short)(t1017));
                    }
                    t1024 = (int)(v_l12);
                    v_l4 = (int)(t1024);
                    t1026 = (int)((int)&v_l4);
                    t1027 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)224);
                    ((C_00e64fc0*)(t1027))->FUN_00e64fc0((unsigned int)(t1026));
                } else {
                    FUN_00e58c90((unsigned int)(t1012));
                }
                t1035 = (int)((int)&v_l8);
                t1036 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)196);
                t1012 = (int)((C_00b72230*)(t1036))->FUN_00b72230((unsigned int)(t1035));
            } while (t1012 != (int)0);
        }
        t1003 = (int)(t1003 - (int)1);
    } while (t1003 != (int)0);
    return;
}
