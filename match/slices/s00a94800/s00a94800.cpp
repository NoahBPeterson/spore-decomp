// 0x00a94800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a93cf0/s00a93cf0.cpp, src/game/Swarm/_at_00a90000.cpp.
#include <string.h>
struct il2c_fv3 { float x, y, z; __forceinline il2c_fv3(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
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
    virtual int s11();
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
    virtual int s5();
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
    virtual void s8();
    virtual int s9(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_01565198[];
struct C_00a943a0 { void FUN_00a943a0(); };

extern "C" void __fastcall FUN_00a94800(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1008;
    int t1009;
    float t1012;
    float t1016;
    int t1020;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1036;
    int t1047;
    int t1055;
    int t1056;
    int t1064;
    int t1072;
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 32) = (int)((int)(a4));
    t1008 = (int)((int)(a4));
    t1009 = (int)((il2c_vc0*)(t1008))->s11();
    t1012 = *(float*)g_01565198;
    *(int*)((char*)(t1005) + 36) = (int)(t1009);
    *(il2c_fv3*)((char*)(t1005) + 104) = il2c_fv3(t1012, t1012, t1012);
    t1016 = -t1012;
    *(il2c_fv3*)((char*)(t1005) + 116) = il2c_fv3(t1016, t1016, t1016);
    t1020 = (int)(t1005 + (int)(-4));
    ((C_00a943a0*)(t1020))->FUN_00a943a0();
    t1026 = (int)((int)(a4));
    t1027 = (int)((il2c_vc1*)(t1026))->s8();
    t1030 = (int)(t1027);
    if (t1030 != (int)0) {
        int v_l32[8];
        t1031 = (int)(*(int*)((char*)(t1005) + 28));
        t1034 = (int)(t1031 + (int)192);
        t1036 = (int)((int)&v_l32);
        memcpy((void*)(t1036), (const void*)(t1034), (unsigned int)((int)32));
        unsigned __int64 il2c_q64 = *(unsigned __int64*)((char*)(t1005) + 380);
        if (il2c_q64 != 0xffffffffffffffffui64) {
            (*(int*)&v_l32[0]) = (int)(((unsigned int)il2c_q64));
            (*(int*)&v_l32[1]) = (int)(((unsigned int)(il2c_q64 >> 32)));
        }
        (*(unsigned char*)&v_l32[2]) = (unsigned char)((int)0);
        if ((*(unsigned char*)((char*)&v_l32[0] + 9)) == (unsigned char)15) {
            t1047 = (int)((il2c_vc2*)((int)(a8)))->s5();
            t1055 = (int)(t1047);
            t1056 = (int)((il2c_vc3*)(t1055))->s9((int)(((int)((*(int*)&v_l32[0])))), (int)(((int)((*(int*)&v_l32[1])))), (int)(((int)((*(unsigned char*)&v_l32[2])))));
            (*(unsigned char*)&v_l32[2]) = (unsigned char)((unsigned char)(t1056));
        }
        t1064 = (int)(t1030);
        ((il2c_vc4*)(t1064))->s6((int)(((int)(t1005 + (int)(-4)))), (int)(((int)((int)&v_l32))), (int)(((int)(t1005 + (int)388))));
        t1072 = (int)(t1030);
        t1027 = (int)((il2c_vc5*)(t1072))->s4((int)(((int)((*(unsigned char*)&v_l32[2])))), (int)(((int)(t1005 + (int)392))));
        *(unsigned char*)((char*)(t1005) + 396) = (unsigned char)(((unsigned char)((*(unsigned char*)&v_l32[2]))));
    }
    return;
}
