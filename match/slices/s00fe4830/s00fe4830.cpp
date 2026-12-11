// 0x00fe4830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fe3b10/s00fe3b10.cpp, src/game/SPGonzago/SPBadgeManager.cpp.
extern "C" unsigned char g_016e0d08[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_006a1360(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00fe4830(char* self, int edx_unused, int a4, int a8)
{
    int x4;
    int t1002;
    int t1004;
    int v_l24;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1016;
    int t1023;
    int t1026;
    int t1027;
    int t30;
    int t29;
    int t28;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t19;
    int t1041;
    int t1045;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1007 = (int)(t1004 + (int)16);
    *(int*)&(x4) = (int)(t1002);
    t1008 = (int)((C_00e5c780*)(t1007))->FUN_00e5c780((unsigned int)(((int)((int)&v_l24))), (unsigned int)(((int)((int)&x4))));
    t1011 = (int)(*(int*)((char*)(t1008)));
    if (t1011 != ((int)(t1004 + (int)20))) {
        t1014 = (int)(*(int*)((char*)(t1011) + 20));
        if (t1014 != (int)0) {
            int v_l20[5];
            t1016 = (int)((int)&v_l20);
            *(int*)((char*)(((int)((int)(*(int*)g_016e0d08)))) + 68) = (int)(t1002);
            ((C_006b5060*)(t1016))->FUN_006b5060();
            *(int*)&(x4) = (int)(t1002);
            t1023 = (int)((C_00e5c780*)(((int)(t1004 + (int)44))))->FUN_00e5c780((unsigned int)(((int)((int)&v_l24))), (unsigned int)(((int)((int)&x4))));
            t1026 = (int)(*(int*)((char*)(t1023)));
            t1027 = (int)(t1004 + (int)48);
            do {
                if (t1026 != t1027) {
                    if ((unsigned int)*(int*)((char*)(t1026) + 20) <= (unsigned int)1) {
                        t30 = (int)((int)&v_l20);
                        t29 = (int)((int)77823483);
                        FUN_006a1360((unsigned int)(t1014), (unsigned int)(t29), (unsigned int)(t30));
                        break;
                    }
                }
                t28 = (int)((int)&v_l20);
                t29 = (int)((int)77823484);
                FUN_006a1360((unsigned int)(t1014), (unsigned int)(t29), (unsigned int)(t28));
            } while (0);
            t1033 = (int)((int)&v_l20);
            t1034 = (int)((C_006b55c0*)(t1033))->FUN_006b55c0();
            t1037 = (int)(t1034);
            if ((unsigned short)*(unsigned short*)((char*)(t1034)) != (unsigned short)0) {
                do {
                    t1037 = (int)(t1037 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1037)) != (unsigned short)0);
            }
            t1038 = (int)(t1037 - t1034);
            t1039 = (int)(t1038 >> (int)1);
            t19 = (int)(t1039 * (int)2);
            t1041 = (int)((int)(a8));
            ((C_00423650*)(t1041))->FUN_00423650((unsigned int)(t1034), (unsigned int)(((int)(t1034 + t19))));
            t1045 = (int)((int)&v_l20);
            ((C_006b5240*)(t1045))->FUN_006b5240();
        }
    }
    return;
}
