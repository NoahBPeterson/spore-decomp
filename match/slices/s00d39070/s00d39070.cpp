// 0x00d39070: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};

extern "C" int __cdecl FUN_00449c20(...);
extern "C" bool __cdecl FUN_009b6450(...);

// @ 0x00d39070
extern "C" bool __cdecl FUN_00d39070(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    int v_l24[3];
    float t1025;
    float t1026;
    int t1027;
    int v_l36[3];
    float t1028;
    float t1029;
    int t1030;
    int v_l12[3];
    int t1031;
    float t1034;
    float t1035;
    float t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    bool t1041;
    int t1049;
    int t1050;
    int t1053;
    int t1056;
    bool t1061;
    bool t1065;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)(*(int*)((char*)(t1003) + 100));
    if (t1004 != (int)0) {
        t1008 = (int)((il2c_vc0*)(t1004))->s3((int)((int)25109563));
        t1011 = (int)(t1008);
        if (t1011 != (int)0) {
            t1014 = (int)(t1011);
            t1015 = (int)((il2c_vc1*)(t1014))->s8();
            if (t1015 == (int)26129502) {
                t1018 = (int)(*(int*)((char*)(t1002)));
                if ((int)*(int*)((char*)(t1018) + 96) != (int)48704686) {
                    t1019 = (int)(*(int*)((char*)(t1011) + 2900));
                    if (t1019 != (int)0) {
                        if ((int)*(int*)((char*)(t1019) + 380) != (int)0) {
                            t1020 = *(float*)((char*)(t1002) + 8);
                            t1021 = *(float*)((char*)(t1002) + 24);
                            t1022 = *(float*)((char*)(t1002) + 28);
                            t1023 = (float)(t1021 - (float)*(float*)((char*)(t1002) + 12));
                            t1024 = (float)(t1022 - (float)*(float*)((char*)(t1002) + 16));
                            (*(float*)&v_l24[0]) = t1020;
                            t1025 = *(float*)((char*)(t1002) + 12);
                            (*(float*)&v_l24[1]) = t1025;
                            t1026 = *(float*)((char*)(t1002) + 16);
                            t1027 = (int)((int)&v_l36);
                            (*(float*)&v_l24[2]) = t1026;
                            t1028 = *(float*)((char*)(t1002) + 20);
                            t1029 = (float)(t1028 - (float)*(float*)((char*)(t1002) + 8));
                            t1030 = (int)((int)&v_l12);
                            *(int*)&(a4) = (int)((int)0);
                            *(float*)&v_l36[0] = t1029;
                            (*(float*)&v_l36[1]) = t1023;
                            (*(float*)&v_l36[2]) = t1024;
                            t1031 = (int)FUN_00449c20((unsigned int)(t1030), (unsigned int)(t1027));
                            t1034 = *(float*)((char*)(t1031));
                            *(float*)&v_l36[0] = t1034;
                            t1035 = *(float*)((char*)(t1031) + 4);
                            (*(float*)&v_l36[1]) = t1035;
                            t1036 = *(float*)((char*)(t1031) + 8);
                            t1037 = (int)((int)&a4);
                            (*(float*)&v_l36[2]) = t1036;
                            t1038 = (int)(*(int*)((char*)(t1019) + 380));
                            t1039 = (int)((int)&v_l36);
                            t1040 = (int)((int)&v_l24);
                            t1041 = (bool)FUN_009b6450((unsigned int)(t1040), (unsigned int)(t1039), (unsigned int)(t1038), (unsigned int)(t1037), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                            return (bool)((unsigned char)(t1041));
                        }
                    }
                }
            }
            t1049 = (int)(t1011);
            t1050 = (int)((il2c_vc2*)(t1049))->s8();
            if (t1050 == (int)48704686) {
                t1053 = (int)(*(int*)((char*)(t1011) + 588));
                if (t1053 != (int)0) {
                    t1056 = (int)((il2c_vc3*)(t1053))->s8();
                    if (t1056 == (int)26131164) {
                        t1061 = false;
                        return (bool)(t1061);
                    }
                }
            }
        }
    }
    t1065 = true;
    return (bool)(t1065);
}
