// 0x005a4500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005a4250/s005a4250.cpp, src/game/SPEditors/SPEditorColorPicker.cpp.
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
    virtual int s24(int);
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
    virtual int s24(int);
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
    virtual int s24(int);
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
    virtual int s24(int);
};
struct il2c_vc4 {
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
    virtual int s24(int);
};


extern "C" void __fastcall FUN_005a4500(char* self, int edx_unused, float a4, float a8, float a12, float a16, int a20)
{
    int t1002;
    int t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    float t1009;
    float t1010;
    float t1011;
    int v_l16[4];
    int t1014;
    int t1018;
    int t1021;
    int t1024;
    int t1027;
    int t1030;
    int t1033;
    int t1036;
    int t1039;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 92));
    if (t1003 != (int)0) {
        t1004 = (float)((float)(a16));
        t1005 = (float)((float)(a12));
        t1006 = (float)((float)(a8));
        t1007 = (float)((float)(a4));
        if ((unsigned char)(a20) != (unsigned char)0) {
            *(float*)((char*)(t1002) + 60) = (float)(t1007);
            *(float*)((char*)(t1002) + 64) = (float)(t1006);
            *(float*)((char*)(t1002) + 68) = (float)(t1005);
            *(float*)((char*)(t1002) + 72) = (float)(t1004);
        }
        t1009 = (float)((float)0);
        t1010 = (float)(t1005 - t1007);
        t1011 = (float)(t1004 - t1006);
        (*(float*)&v_l16[0]) = (float)(t1009);
        (*(float*)&v_l16[1]) = (float)(t1009);
        (*(float*)&v_l16[2]) = (float)(t1010);
        (*(float*)&v_l16[3]) = (float)(t1011);
        t1014 = (int)((int)&a4);
        ((il2c_vc0*)(t1003))->s24((int)(t1014));
        t1018 = (int)(*(int*)((char*)(t1002) + 88));
        if (t1018 != (int)0) {
            t1021 = (int)((int)&v_l16);
            ((il2c_vc1*)(t1018))->s24((int)(t1021));
        }
        t1024 = (int)(*(int*)((char*)(t1002) + 76));
        if (t1024 != (int)0) {
            t1027 = (int)((int)&v_l16);
            ((il2c_vc2*)(t1024))->s24((int)(t1027));
        }
        t1030 = (int)(*(int*)((char*)(t1002) + 80));
        if (t1030 != (int)0) {
            t1033 = (int)((int)&v_l16);
            ((il2c_vc3*)(t1030))->s24((int)(t1033));
        }
        t1036 = (int)(*(int*)((char*)(t1002) + 84));
        if (t1036 != (int)0) {
            t1039 = (int)((int)&v_l16);
            ((il2c_vc4*)(t1036))->s24((int)(t1039));
        }
    }
    return;
}

