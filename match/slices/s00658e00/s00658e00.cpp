// 0x00658e00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPUIAssetView.cpp.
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25(float, float);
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
    virtual void s12();
    virtual int s13();
};

struct C_00657810 { void FUN_00657810(); };

struct il2c_Vf { float x, y, z; };
extern "C" void __fastcall FUN_00658e00(char* self, int edx_unused, float a4, float a8, int a12)
{
    float t1000;
    int t1003;
    int t1004;
    float t1005;
    int t1011;
    int t1014;
    il2c_Vf il2c_v0;
    int t1021;
    t1000 = (float)((float)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 40));
    *(float*)((char*)(t1003) + 12) = (float)(t1000);
    t1005 = (float)((float)(a8));
    *(float*)((char*)(t1003) + 16) = (float)(t1005);
    if (t1004 != (int)0) {
        if ((unsigned char)(a12) == (unsigned char)0) {
            ((il2c_vc0*)(t1004))->s25((float)((float)(a4)), (float)((float)(a8)));
        }
    }
    t1011 = (int)(*(int*)((char*)(t1003) + 40));
    if (t1011 != (int)0) {
        t1014 = (int)((il2c_vc1*)(t1011))->s13();
        il2c_v0.x = (float)(*(float*)((char*)(t1014)));
        il2c_v0.y = (float)(*(float*)((char*)(t1014) + 4));
        if (!(il2c_v0.x != (float)*(float*)((char*)(t1003) + 12))) {
            if (il2c_v0.y == (float)*(float*)((char*)(t1003) + 16)) {
                return;
            }
        }
        t1021 = (int)(t1003);
        ((C_00657810*)(t1021))->FUN_00657810();
    }
    return;
}
