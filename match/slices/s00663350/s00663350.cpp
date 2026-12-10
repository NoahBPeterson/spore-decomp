// 0x00663350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00662d70/s00662d70.cpp, src/game/SPEditors/SPUIFeedList.cpp.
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
    virtual int s14();
};
struct il2c_bi_ffff { float m0; float m1; float m2; float m3; __forceinline il2c_bi_ffff(float p0, float p1, float p2, float p3) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; } il2c_bi_ffff(const il2c_bi_ffff&); };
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
    virtual void s29(float, float);
};

struct C_006631c0 { int FUN_006631c0(unsigned int); };
struct C_00663ef0 { void FUN_00663ef0(unsigned int); };
struct C_00664390 { void FUN_00664390(il2c_bi_ffff); };
struct C_00ad2810 { float FUN_00ad2810(); };

struct il2c_Vf { float x, y, z, w; };
extern "C" void __fastcall FUN_00663350(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    float t1017;
    int t1018;
    il2c_Vf il2c_v0;
    int t1019;
    int t1021;
    int t1022;
    int t1026;
    float t7;
    float t1030;
    float t1031;
    float t1032;
    float t1035;
    int t1036;
    float t1040;
    int t1041;
    int t1048;
    t1003 = (int)self;
    t1004 = *(int*)((char*)t1003 + 48);
    if (t1004 != 0) {
        t1009 = (int)((il2c_vc0*)t1004)->s14();
        t1012 = *(int*)((char*)t1003 + 60);
        t1013 = t1012 - *(int*)((char*)t1003 + 56);
        t1016 = t1013 >> 2;
        il2c_v0.y = *(float*)((char*)t1009 + 8) - *(float*)(char*)t1009;
        t1017 = (float)0;
        t1018 = 0;
        il2c_v0.x = t1017;
        if (t1016 > 0) {
            do {
                t1019 = *(int*)((char*)t1003 + 56);
                t1021 = *(int*)((char*)t1019 + t1018 * 4);
                t1022 = t1021;
                ((C_00663ef0*)t1022)->FUN_00663ef0((unsigned int)a4);
                t1026 = t1021;
                t7 = (float)((C_00ad2810*)t1026)->FUN_00ad2810();
                il2c_v0.z = t7;
                t1030 = il2c_v0.x;
                t1031 = il2c_v0.z;
                t1032 = (float)0;
                t1035 = il2c_v0.y;
                t1036 = t1021;
                il2c_v0.w = t1031 + t1030;
                ((C_00664390*)t1036)->FUN_00664390(il2c_bi_ffff(t1032, t1030, t1035, t1031 + t1030));
                t1040 = il2c_v0.w;
                t1018 = t1018 + 1;
                il2c_v0.x = t1040;
            } while (t1018 < t1016);
        }
        t1041 = *(int*)((char*)t1003 + 48);
        ((il2c_vc2*)t1041)->s29(il2c_v0.y, il2c_v0.x);
        t1048 = t1003;
        ((C_006631c0*)t1048)->FUN_006631c0((unsigned int)a4);
    }
    return;
}
