// 0x00c0d440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0ce80/s00c0ce80.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(float, int, int, int, int);
};

extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_01687a00[];
extern "C" unsigned char g_01687a1c[];
extern "C" unsigned char g_0168d910[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bc3110 { void FUN_00bc3110(); };
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00bc3190 { __int64 FUN_00bc3190(); };
struct C_00c0b9d0 { void FUN_00c0b9d0(float); };
struct C_00feba90 { int FUN_00feba90(); };

struct il2c_m1_00c0d440 {
    __forceinline void f(float a4, int t1002, float& v_l16) {
        int t1018;
        __int64 t1022;
        int t1025;
        int t1028;
        float t1031;
        float t1041;
        float t1042;
        float t1043;
        int t1044;
        int t25;
        t1018 = (int)((C_00feba90*)((int)this))->FUN_00feba90();
        do {
            if ((unsigned char)(t1018) != (unsigned char)0) {
                t1022 = (__int64)((C_00bc3190*)((int)this))->FUN_00bc3190();
                t1025 = (int)(*(int*)((char*)(t1002) + 2956));
                if ((unsigned __int64)(t1022) < (unsigned __int64)((unsigned int)(t1025))) {
                    v_l16 = (float)((float)(*(float*)g_01687a00));
                    t25 = (int)(t1002);
                    ((C_00c0b9d0*)(t25))->FUN_00c0b9d0((float)(v_l16));
                    break;
                }
            }
            t1028 = (int)((C_00feba90*)((int)this))->FUN_00feba90();
            if ((unsigned char)(t1028) == (unsigned char)0) {
                t1031 = (float)(*(float*)((char*)(t1002) + 3004));
                if (!(t1031 != (float)(*(float*)g_01687a00))) {
                    if ((int)*(int*)((char*)(t1002) + 2868) != (int)1) {
                        break;
                    }
                    ((C_00bc3130*)((int)this))->FUN_00bc3130();
                    break;
                }
            }
            ((C_00bc3110*)((int)this))->FUN_00bc3110();
            t1041 = (float)(*(float*)((char*)(t1002) + 3000));
            t1042 = (float)(t1041 * (float)(a4));
            t1043 = (float)(t1042 + (float)*(float*)((char*)(t1002) + 3004));
            v_l16 = (float)(t1043);
            t1044 = (int)(t1002);
            ((C_00c0b9d0*)(t1044))->FUN_00c0b9d0((float)(v_l16));
        } while (0);
    }
};

extern "C" void __fastcall FUN_00c0d440(char* self, int edx_unused, float a4)
{
    int t1002;
    int t1006;
    int t1010;
    unsigned char t3;
    int t1011;
    float v_l16;
    float t1048;
    float t1052;
    float t1053;
    t1002 = (int)((int)(self));
    t1006 = (int)((il2c_vc0*)((t1002 + (int)(192))))->s22();
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1010 = (int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 2904)))) >> (int)8);
        t3 = (unsigned char)((unsigned char)(t1010) & (unsigned char)1);
        if (t3 == (unsigned char)0) {
            t1011 = (int)FUN_00b5b800();
            if (t1011 != (int)g_01654c10) {
                ((il2c_m1_00c0d440*)((int)(t1002 + (int)2960)))->f(a4, t1002, v_l16);
                t1048 = (float)((float)(1.0f));
                if (t1048 > (float)*(float*)((char*)(t1002) + 3004)) {
                    ((il2c_vc1*)((t1002 + (int)(1448))))->s6((float)(((float)(((float)((float)(*(float*)g_01687a1c))) * (float)(a4)))), (int)((int)(-1)), (int)((int)5), (int)((int)g_0168d910), (int)((int)0));
                }
            }
        }
    }
    return;
}
