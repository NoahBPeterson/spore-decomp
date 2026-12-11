// 0x00c45860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c45860/s00c45860.cpp, src/game/SPGonzago/SPMission.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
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
    virtual void s8();
    virtual int s9(int, int);
};

struct C_0041ea70 { int FUN_0041ea70(); };
struct C_00c451e0 { int FUN_00c451e0(); };

extern "C" float __fastcall FUN_00c45860(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    float t1010;
    float v_l8;
    int t1011;
    int t1014;
    int t1017;
    int t1020;
    int t1026;
    int t1029;
    int t1035;
    float t1038;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    t1005 = (int)((C_00c451e0*)((int)(self)))->FUN_00c451e0();
    if (t1005 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1005) + 84));
    }
    t1008 = (int)(*(int*)((char*)(t1003) + 384));
    t1010 = (float)((float)0);
    v_l8 = (float)(t1010);
    if (t1008 != (int)0) {
        t1011 = (int)(t1004);
        t1014 = (int)((int)1873211636);
        switch ((unsigned int)(t1011)) {
          case 3:
            t1017 = (int)((int)(-477940891));
            do {
                break;
              case 2:
                t1017 = (int)((int)(-1359524710));
                break;
              case 1:
                t1017 = (int)((int)1559619040);
            } while (0);
            t1020 = (int)((il2c_vc0*)(t1008))->s7((int)(t1017));
            if ((unsigned char)(t1020) != (unsigned char)0) {
                t1014 = (int)(t1017);
            }
        }
        t1026 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(t1003) + 384)))))->s7((int)(t1014));
        if ((unsigned char)(t1026) != (unsigned char)0) {
            if ((int)(*(int*)((char*)(t1003) + 384)) != (int)0) {
                t1029 = (int)(*(int*)((char*)(t1003) + 384));
                int v_l4;
                t1026 = (int)((il2c_vc2*)(t1029))->s9((int)(t1014), (int)(((int)((int)&v_l4))));
                if ((unsigned char)(t1026) != (unsigned char)0) {
                    t1035 = (int)(v_l4);
                    if ((unsigned short)*(unsigned short*)((char*)(t1035) + 18) == (unsigned short)13) {
                        t1026 = (int)((C_0041ea70*)(t1035))->FUN_0041ea70();
                        t1038 = (float)(*(float*)((char*)(t1026)));
                        v_l8 = (float)(t1038);
                    }
                }
            }
        }
    }
    return (float)(v_l8);
}
