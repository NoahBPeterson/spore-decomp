// 0x00f65360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f65070/s00f65070.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" void __fastcall FUN_00f65360(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1;
    int t15;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t3;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    unsigned char t5;
    int t1030;
    int t14;
    int t1031;
    int t1032;
    int t1033;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 56));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002) + 52));
    t1005 = (int)(*(int*)((char*)(t1002) + 72));
    t1006 = (int)(t1004 >> (int)2);
    t1008 = (int)(t1006 * (int)128);
    t1 = (int)(t1008 + t1005);
    t15 = (int)(t1 + (int)(-127));
    t1011 = (int)((int)0);
    if (t15 > (int)0) {
        do {
            t1013 = (int)(*(int*)((char*)(t1002) + 52));
            t1014 = (int)(*(int*)((char*)(t1002) + 56));
            t1015 = (int)(*(int*)((char*)(t1002) + 72));
            t1016 = (int)(t1014 - t1013);
            t1017 = (int)(t1016 >> (int)2);
            t1018 = (int)(t1017 * (int)128);
            t3 = (int)(t1018 + t1015);
            t1019 = (int)(t3 + (int)(-127));
            if ((unsigned int)(t1011) < (unsigned int)(t1019)) {
                t1020 = (int)(t1011);
                t1021 = (int)(t1020 & (int)127);
                t1022 = (int)(t1021 * (int)92);
                t1023 = (int)(t1011);
                t1024 = (int)((unsigned int)(t1023) >> (int)7);
                t1025 = (int)(t1024 + t1024);
                t1026 = (int)(t1025 + t1025);
                t1027 = (int)(*(int*)((char*)(t1026) + t1013));
                t1028 = (int)(*(int*)((char*)(t1022) + t1027));
                t1029 = (int)((unsigned int)(t1028) >> (int)31);
                t5 = (unsigned char)((unsigned char)(t1029) & (unsigned char)1);
                if (t5 == (unsigned char)0) {
                    t1030 = (int)(t1022 + (int)60);
                    t14 = (int)((int)8);
                    do {
                        t1031 = (int)(*(int*)((char*)(t1002) + 52));
                        t1032 = (int)(*(int*)((char*)(t1026) + t1031));
                        t1033 = (int)(*(int*)((char*)(t1030) + t1032));
                        if (t1033 != (int)0) {
                            ((il2c_vc0*)(t1033))->s3((int)((int)1));
                            t1039 = (int)(*(int*)((char*)(t1002) + 52));
                            t1040 = (int)(*(int*)((char*)(t1026) + t1039));
                            t1042 = (int)(t1040 + t1030);
                            t1041 = (int)(*(volatile int*)((char*)(t1042)));
                            if (t1041 != (int)0) {
                                *(int*)((char*)(t1042)) = (int)((int)0);
                                ((il2c_vc1*)(t1041))->s1();
                            }
                        }
                        t1030 = (int)(t1030 + (int)4);
                        t14 = (int)(t14 - (int)1);
                    } while (t14 != (int)0);
                }
            }
            t1011 = (int)(t1011 + (int)1);
        } while (t1011 < t15);
    }
    return;
}
