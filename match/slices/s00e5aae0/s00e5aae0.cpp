// 0x00e5aae0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual int s22();
};

extern "C" unsigned char g_015a7c40[];
extern "C" unsigned char g_015a7c44[];
extern "C" unsigned char g_015a7c48[];
extern "C" unsigned char g_016b3c28[];
extern "C" unsigned char g_016b3c2c[];
extern "C" unsigned char g_016b3c30[];
extern "C" int __cdecl FUN_0067dd10(...);
struct C_007c4900 { void FUN_007c4900(unsigned int, unsigned int); };

// @ 0x00e5aae0  (source in match/slices/s00e5fa80/s00e5fa80.cpp)
static bool FUN_00e5aae0(int t1062)
{
    int t1001;
    int t1005;
    int t1011;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1039;
    float t1042;
    bool t1050;
    bool t1063;
    t1001 = (int)FUN_0067dd10();
    t1005 = (int)(t1001);
    t1001 = (int)((il2c_vc0*)(t1005))->s22();
    {
        int v_l24[3];
        int v_l12[3];
        t1005 = (int)((int)&v_l24);
        t1011 = (int)((int)&v_l12);
        ((C_007c4900*)(t1001))->FUN_007c4900((unsigned int)(t1011), (unsigned int)(t1005));
        t1016 = *(float*)g_015a7c44;
        t1017 = *(float*)g_015a7c48;
        t1018 = *(float*)g_016b3c2c;
        t1019 = *(float*)g_016b3c30;
        t1020 = *(float*)g_015a7c40;
        t1021 = (float)((*(float*)&v_l24[2]));
        t1022 = t1019 * t1017;
        t1019 = t1018 * t1016;
        t1018 = t1019 + t1022;
        t1022 = t1020;
        t1019 = t1022 * *(float*)g_016b3c28;
        t1022 = t1018 + t1019;
        t1018 = -t1022;
        t1019 = t1021 * t1017;
        t1021 = t1016;
        t1022 = (float)(t1021 * (*(float*)&v_l24[1]));
        t1021 = t1019 + t1022;
        t1019 = t1020;
        t1022 = (float)(t1019 * (*(float*)&v_l24));
        t1019 = t1021 + t1022;
        if (!(t1019 == 0.0f)) {
            t1021 = (float)((*(float*)&v_l12[1]));
            t1022 = t1021;
            t1039 = t1022 * t1016;
            t1016 = (float)((*(float*)&v_l12[2]));
            t1022 = t1016;
            t1042 = t1022 * t1017;
            t1017 = (float)((*(float*)&v_l12));
            t1022 = t1039 + t1042;
            t1039 = t1020 * t1017;
            t1020 = t1022 + t1039;
            t1042 = t1020 + t1018;
            t1018 = t1042 / t1019;
            t1019 = -t1018;
            if (t1019 >= 0.0f) {
                t1022 = (float)((*(float*)&v_l24));
                t1039 = t1022 * t1019;
                t1020 = t1039;
                t1042 = (float)((*(float*)&v_l24[1]));
                t1018 = t1042 * t1019;
                t1022 = t1018;
                t1039 = (float)((*(float*)&v_l24[2]));
                t1042 = t1039 * t1019;
                t1019 = t1017 + t1020;
                t1017 = t1021 + t1022;
                t1021 = t1016 + t1042;
                *(float*)((char*)(t1062)) = t1019;
                *(float*)((char*)(t1062) + 4) = t1017;
                *(float*)((char*)(t1062) + 8) = t1021;
                t1063 = true;
                return (bool)(t1063);
            }
        }
    }
    t1050 = false;
    return (bool)(t1050);
}

extern "C" int __cdecl il2c_caller_00e5aae0(int t1062)
{
    return FUN_00e5aae0(t1062);
}
