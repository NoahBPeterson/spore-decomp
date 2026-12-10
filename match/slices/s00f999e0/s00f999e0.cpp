// 0x00f999e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f99680/s00f99680.cpp.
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
    virtual int s19(int);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12();
};

extern "C" int __cdecl FUN_00f48a70(...);
struct C_00f699b0 { int FUN_00f699b0(); };

extern "C" bool __fastcall FUN_00f999e0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    bool t1010;
    int t1014;
    int t1015;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    float t1029;
    float t1031;
    float t1033;
    float t1035;
    float t1037;
    float t1039;
    bool t1042;
    bool t1045;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_00f48a70();
    t1006 = (int)(t1003);
    t1007 = (int)((C_00f699b0*)(t1006))->FUN_00f699b0();
    if ((unsigned char)(t1007) == (unsigned char)0) {
        t1010 = false;
        return (bool)(t1010);
    }
    t1014 = (int)(t1002);
    t1015 = (int)((il2c_vc0*)(t1014))->s19((int)((int)7));
    if ((unsigned char)(t1015) != (unsigned char)0) {
        t1010 = false;
        return (bool)(t1010);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 880) != (unsigned char)(t1015)) {
        t1010 = false;
        return (bool)(t1010);
    }
    t1020 = (int)(t1002);
    t1021 = (int)((il2c_vc1*)(t1020))->s12();
    if ((unsigned char)(t1021) == (unsigned char)0) {
        t1010 = false;
        return (bool)(t1010);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 1268) == (unsigned char)0) {
        t1010 = false;
        return (bool)(t1010);
    }
    t1025 = (int)((int)0);
    t1026 = (int)(t1002 + (int)1080);
    do {
        t1027 = (int)((int)0);
        t1028 = (int)(t1026 + (int)(-192));
        do {
            t1029 = (float)(*(float*)((char*)(t1028) - 4));
            if (!(t1029 == (float)*(float*)((char*)(t1028) + 4))) {
                t1031 = (float)(*(float*)((char*)(t1028)));
                if (t1031 != (float)*(float*)((char*)(t1028) + 8)) {
                    t1045 = false;
                    return (bool)(t1045);
                }
            }
            t1027 = (int)(t1027 + (int)1);
            t1028 = (int)(t1028 + (int)96);
        } while (t1027 < (int)2);
        t1033 = (float)(*(float*)((char*)(t1026) - 4));
        if (!(t1033 == (float)*(float*)((char*)(t1026) + 4))) {
            t1035 = (float)(*(float*)((char*)(t1026)));
            if (t1035 != (float)*(float*)((char*)(t1026) + 8)) {
                t1045 = false;
                return (bool)(t1045);
            }
        }
        t1037 = (float)(*(float*)((char*)(t1026) + 92));
        if (!(t1037 == (float)*(float*)((char*)(t1026) + 100))) {
            t1039 = (float)(*(float*)((char*)(t1026) + 96));
            if (t1039 != (float)*(float*)((char*)(t1026) + 104)) {
                t1045 = false;
                return (bool)(t1045);
            }
        }
        t1025 = (int)(t1025 + (int)1);
        t1026 = (int)(t1026 + (int)16);
    } while (t1025 < (int)6);
    t1042 = true;
    return (bool)(t1042);
    t1045 = false;
    return (bool)(t1045);
}
