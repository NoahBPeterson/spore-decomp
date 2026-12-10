// 0x00666b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00665d30/s00665d30.cpp, src/game/SPEditors/SPUIFeedListItem.cpp.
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

struct il2c_R { float m0; float m1; float m2; float m3; il2c_R(float a0, float a1, float a2, float a3) : m0(a0), m1(a1), m2(a2), m3(a3) {} };
il2c_R __cdecl FUN_00666b20(int a8, int a12, float a16, float a20, float a24, float a28)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    unsigned char t9;
    int t1013;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)0) {
        t1003 = (int)((int)&a8);
        t1004 = (int)((int)(a12));
        t1005 = (int)((il2c_vc0*)(t1000))->s9((int)(t1004), (int)(t1003));
        if ((unsigned char)(t1005) != (unsigned char)0) {
            t1008 = (int)((int)(a8));
            t1009 = (int)(*(unsigned short*)((char*)(t1008) + 18));
            do {
                if ((unsigned short)(t1009) != (unsigned short)52) {
                    if ((unsigned short)(t1009) != (unsigned short)16) {
                        t1010 = (int)((C_006bb610*)(t1008))->FUN_006bb610();
                        break;
                    }
                }
                t9 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1008) + 16) & (unsigned char)48);
                if (t9 != (unsigned char)0) {
                    t1010 = (int)(*(int*)((char*)(t1008)));
                } else {
                    t1013 = (int)((unsigned short)(t1009));
                    t1010 = (int)(((int)(t1013) != (int)((int)0)) ? (int)(t1008) : (int)((int)0));
                }
            } while (0);
            return il2c_R((*(float*)((char*)(t1010))), (*(float*)((char*)(t1010) + 4)), (*(float*)((char*)(t1010) + 8)), (*(float*)((char*)(t1010) + 12)));
        }
    }
    t1019 = (float)((float)(a16));
    t1020 = (float)((float)(a20));
    t1021 = (float)((float)(a24));
    t1022 = (float)((float)(a28));
    return il2c_R((t1019), (t1020), (t1021), (t1022));
}

