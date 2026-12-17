// 0x00bf6ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf6cb0/s00bf6cb0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_01469430[];
struct C_005c2170 { void FUN_005c2170(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d390(...);
struct C_00bf4170 { void FUN_00bf4170(unsigned int, unsigned int, unsigned int); };
struct C_0104e340 { void FUN_0104e340(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00bf6ee0(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int v_l16;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1036;
    int t1037;
    int v_l12[3];
    int t1045;
    char* __restrict rp_self = (char*)(self);
    t1001 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)(rp_self + 137) != (unsigned char)(t1001)) {
        t1003 = (int)(*(int*)(rp_self + 1136));
        t1005 = (int)((int)(self) + (int)1136);
        t1006 = (int)(*(int*)((char*)(t1005) + 4));
        t1007 = (int)(((int)(*(int*)((char*)(t1005) + 4))));
        t1008 = (int)(t1007 - ((int)(*(int*)(rp_self + 1136))));
        t1009 = (int)(t1008 >> (int)2);
        if ((unsigned int)(t1009) < (unsigned int)12) {
            t1012 = (int)((int)&v_l16);
            t1013 = (int)(((int)(*(int*)((char*)(t1005) + 4))));
            t1014 = (int)(t1013 - ((int)(*(int*)(rp_self + 1136))));
            t1015 = (int)(t1014 >> (int)2);
            t1016 = (int)((int)12);
            t1017 = (int)(t1016 - t1015);
            t1018 = (int)(t1005);
            v_l16 = (int)(t1001);
            ((C_00bf4170*)(t1018))->FUN_00bf4170((unsigned int)(((int)(*(int*)((char*)(t1005) + 4)))), (unsigned int)(t1017), (unsigned int)(t1012));
        } else {
            t1022 = (int)(t1003 + (int)48);
            t1023 = (int)(t1005);
            ((C_005c2170*)(t1023))->FUN_005c2170((unsigned int)(t1022), (unsigned int)(t1006));
        }
        t1027 = (int)((int)0);
        do {
            t1028 = (int)(*(int*)((char*)(t1005)));
            t1030 = (int)(t1028 + t1027);
            t1029 = (int)(*(int*)((char*)(t1030)));
            if (((int)(*(int*)((char*)(t1030)))) != t1001) {
                *(int*)((char*)(t1030)) = (int)(t1001);
                ((il2c_vc0*)(t1029))->s2();
            }
            t1036 = (int)(*(int*)((char*)(t1027) + (int)g_01469430));
            t1037 = (int)((int)&v_l12);
            (*(int*)&v_l12[0]) = (int)(t1036);
            (*(int*)&v_l12[1]) = (int)(t1001);
            (*(int*)&v_l12[2]) = (int)(t1001);
            ((C_0104e340*)((int)FUN_00b3d390()))->FUN_0104e340((unsigned int)(t1037), (unsigned int)(t1030));
            t1045 = (int)(*(int*)((char*)(t1030)));
            t1027 = (int)(t1027 + (int)4);
            *(unsigned char*)((char*)(t1045) + 336) = (unsigned char)((int)1);
        } while (t1027 < (int)48);
    }
    return;
}
