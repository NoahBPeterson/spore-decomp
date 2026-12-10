// 0x00e39ec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e39ab0/s00e39ab0.cpp, src/game/SPGonzago/_at_00e30000.cpp.
struct il2c_fs4 { float f0; float f1; float f2; float f3; };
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
    virtual int s9(int, int);
};

struct C_006bb610 { int FUN_006bb610(); };

extern "C" bool __fastcall FUN_00e39ec0(char* self, int edx_unused, int a4)
{
    il2c_fs4 v_g16;
    int t1002;
    int t1011;
    int t1012;
    int t1013;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1025;
    float t1027;
    float t1029;
    t1002 = (int)((int)(self));
    if ((unsigned char)(((int)((il2c_vc0*)(((int)((int)(a4)))))->s9((int)(((int)(*(int*)((char*)(t1002) + 4)))), (int)(((int)((int)&a4)))))) != (unsigned char)0) {
        t1011 = (int)((int)(a4));
        t1012 = (int)(*(unsigned short*)((char*)(t1011) + 18));
        do {
            if ((unsigned short)(t1012) != (unsigned short)52) {
                if ((unsigned short)(t1012) != (unsigned short)16) {
                    t1013 = (int)((C_006bb610*)(t1011))->FUN_006bb610();
                    break;
                }
            }
            if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + 16) & (unsigned char)48)) != (unsigned char)0) {
                t1013 = (int)(*(int*)((char*)(t1011)));
            } else {
                t1013 = (int)(((int)(((int)((unsigned short)(t1012)))) != (int)((int)0)) ? (int)(t1011) : (int)((int)0));
            }
        } while (0);
        t1019 = (float)(*(float*)((char*)(t1013)));
        t1020 = (float)(*(float*)((char*)(t1013) + 4));
        t1021 = (float)(*(float*)((char*)(t1013) + 8));
        t1022 = (float)(*(float*)((char*)(t1013) + 12));
        t1023 = (float)(*(float*)((char*)(t1002) + 12));
        v_g16.f0 = (float)(t1019);
        v_g16.f1 = (float)(t1020);
        v_g16.f2 = (float)(t1021);
        v_g16.f3 = (float)(t1022);
        if (t1023 != t1019 || (t1025 = (float)(*(float*)((char*)(t1002) + 16)), !(!(t1025 != t1020) && (t1027 = (float)(*(float*)((char*)(t1002) + 20)), (!(t1027 != t1021) && (t1029 = (float)(*(float*)((char*)(t1002) + 24)), t1029 == t1022)))))) {
            *(il2c_fs4*)((char*)(t1002) + 12) = v_g16;
            return (bool)((true));
        }
    }
    return (bool)((false));
}

