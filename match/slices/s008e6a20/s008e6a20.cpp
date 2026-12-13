// 0x008e6a20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008e6340/s008e6340.cpp, src/game/UTFSpore_Win32/Table.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_bi_ffff { float m0; float m1; float m2; float m3; __forceinline il2c_bi_ffff(const float& p0, const float& p1, const float& p2, const float& p3) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; } il2c_bi_ffff(const il2c_bi_ffff&); };
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

struct C_008e42d0 { int FUN_008e42d0(); };
struct C_008eab50 { void FUN_008eab50(unsigned int); };
struct C_008ee740 { int FUN_008ee740(unsigned int); };
struct C_008ee770 { void FUN_008ee770(unsigned int); };
struct C_008ee7a0 { int FUN_008ee7a0(unsigned int); };
struct C_008eec80 { int FUN_008eec80(float, float, float, float, unsigned int); };
struct C_008eedb0 { void FUN_008eedb0(il2c_bi_ffff); };
struct C_008ef6d0 { void FUN_008ef6d0(); };

extern "C" void __fastcall FUN_008e6a20(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1022;
    int t1023;
    float t1026;
    float t1028;
    int t1030;
    int t1037;
    int t1043;
    int v_l8[2];
    int t1044;
    int t1048;
    int t1049;
    int t1054;
    float t1059;
    int t1060;
    int t1064;
    int t1068;
    int t1069;
    t1003 = (int)self;
    if ((int)*(int*)((char*)(t1003) + 32) != (int)0) {
        t1005 = (int)(*(volatile int*)((char*)(t1003) + 32));
        t1008 = (int)((il2c_vc0*)(t1005))->s5();
        if ((unsigned char)(t1008) != (unsigned char)0) {
            t1011 = (int)(*(int*)((char*)(t1003) + 32));
            t1012 = (int)((C_008e42d0*)(t1011))->FUN_008e42d0();
            t1016 = (int)(t1012);
            t1018 = (int)a4;
            ((C_008eedb0*)(t1018))->FUN_008eedb0((il2c_bi_ffff(*(float*)((char*)(t1003) + 148), *(float*)((char*)(t1003) + 152), *(float*)((char*)(t1003) + 156), *(float*)((char*)(t1003) + 160))));
            t1022 = (int)a4;
            t1023 = (int)((C_008ee7a0*)(t1022))->FUN_008ee7a0((unsigned int)((int)(-1)));
            if (t1016 == (int)0) {
                return;
            }
            t1026 = *(float*)((char*)(t1003) + 160);
            t1028 = *(float*)((char*)(t1003) + 156);
            t1030 = (int)a4;
            ((C_008eec80*)(t1030))->FUN_008eec80((float)0, (float)0, ((float)(t1028 - (float)*(float*)((char*)(t1003) + 148))), ((float)(t1026 - (float)*(float*)((char*)(t1003) + 152))), (unsigned int)(t1016));
            return;
        }
        if ((int)*(int*)((char*)(t1003) + 32) != (int)0) {
            t1037 = (int)(*(volatile int*)((char*)(t1003) + 32));
            t1023 = (int)((il2c_vc2*)(t1037))->s6();
            if ((unsigned char)(t1023) != (unsigned char)0) {
                return;
            }
        }
    }
    t1043 = (int)((int)&v_l8);
    t1044 = (int)a4;
    ((C_008ee770*)(t1044))->FUN_008ee770((unsigned int)(t1043));
    t1048 = (int)(t1003 + (int)72);
    t1049 = (int)a4;
    ((C_008ee740*)(t1049))->FUN_008ee740((unsigned int)(t1048));
    t1054 = (int)a4;
    ((C_008eedb0*)(t1054))->FUN_008eedb0((il2c_bi_ffff(*(float*)((char*)(t1003) + 148), *(float*)((char*)(t1003) + 152), *(float*)((char*)(t1003) + 156), *(float*)((char*)(t1003) + 160))));
    t1059 = (float)0;
    t1060 = (int)(t1003);
    *(float*)((char*)a4 + 1372) = t1059;
    ((C_008eab50*)(t1060))->FUN_008eab50((unsigned int)a4);
    t1064 = (int)a4;
    ((C_008ef6d0*)(t1064))->FUN_008ef6d0();
    t1068 = (int)((int)&v_l8);
    t1069 = (int)a4;
    t1023 = (int)((C_008ee740*)(t1069))->FUN_008ee740((unsigned int)(t1068));
    return;
}
