// 0x00df9ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00df9650/s00df9650.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00df97e0 { void FUN_00df97e0(); };
struct C_00df9c80 { void FUN_00df9c80(unsigned int); };

extern "C" void __fastcall FUN_00df9ef0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    int t1012;
    int t2;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t4;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    unsigned char t1034;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1049;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 16));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002) + 12));
    t1008 = (int)(t1004 / (int)36);
    t1011 = (int)(t1008 + (int)(-1));
    int* hs_p1 = (int*)((char*)(t1002) + 44);
    if ((unsigned int)*hs_p1 < (unsigned int)(t1011)) {
        do {
            *(int*)((char*)(t1002) + 44) += (int)1;
            t1012 = (int)(*(volatile int*)((char*)(t1002) + 44));
            t2 = (int)(t1012 * (int)8);
            t1013 = (int)(t1012 + t2);
            t1014 = (int)(*(int*)((char*)(t1002) + 12));
            t1015 = (int)(*(int*)((char*)(t1014) + (t1013)*4 + 32));
            *(int*)((char*)(t1002) + 32) = (int)(t1015);
            t1016 = (int)(t1002);
            ((C_00df97e0*)(t1016))->FUN_00df97e0();
            t1020 = (int)(*(int*)((char*)(t1002) + 44));
            t4 = (int)(t1020 * (int)8);
            t1021 = (int)(t1020 + t4);
            t1022 = (int)(*(int*)((char*)(t1002) + 12));
            t1023 = (int)(*(int*)((char*)(t1022) + (t1021)*4));
            t1024 = (int)(t1002);
            ((C_00df9c80*)(t1024))->FUN_00df9c80((unsigned int)(t1023));
            if ((int)*(int*)((char*)(t1002) + 32) == (int)3) {
                t1028 = (int)(t1002 + (int)72);
                t1029 = (int)((C_008105b0*)(t1028))->FUN_008105b0((unsigned int)((int)93655299), (unsigned int)((int)1));
                if (t1029 != (int)0) {
                    t1034 = (unsigned char)((int)(*(unsigned char*)((char*)(t1002) + 125)) == (int)((int)0));
                    t1036 = (int)(t1029);
                    ((il2c_vc0*)(t1036))->s31((int)((int)1), (unsigned char)(t1034));
                }
            }
            t1040 = (int)(*(int*)((char*)(t1002) + 32));
            if ((t1040 != (int)2 || (unsigned char)*(unsigned char*)((char*)(t1002) + 124) != (unsigned char)0) && (t1040 != (int)4 || (unsigned char)*(unsigned char*)((char*)(t1002) + 125) != (unsigned char)0)) {
                *(unsigned char*)((char*)(t1002) + 126) = (unsigned char)((int)1);
                return;
            }
            t1041 = (int)(*(int*)((char*)(t1002) + 16));
            t1042 = (int)(t1041 - (int)*(int*)((char*)(t1002) + 12));
            t1046 = (int)(t1042 / (int)36);
            t1049 = (int)(t1046 + (int)(-1));
        } while ((unsigned int)*(int*)((char*)(t1002) + 44) < (unsigned int)(t1049));
        return;
    }
    return;
}
