// 0x00da7cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da7780/s00da7780.cpp, src/game/SPGonzago/_at_00da0000.cpp.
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

extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00c0b770 { int FUN_00c0b770(); };
struct C_00c12190 { void FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c22a70 { int FUN_00c22a70(); };
struct C_00c22dc0 { int FUN_00c22dc0(); };
extern "C" int __cdecl FUN_00c9cec0(...);

extern "C" void __fastcall FUN_00da7cc0(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1016;
    int t1017;
    int t1022;
    int t1026;
    int t1029;
    int t1032;
    int t1033;
    int t1037;
    int t1045;
    t1003 = (int)((int)(self));
    t1006 = (int)((int)0);
    t1007 = (int)((C_00c0b770*)(((int)(*(int*)((char*)(t1003) + 20)))))->FUN_00c0b770();
    t1010 = (int)((int)g_01601760);
    if ((unsigned char)(t1007) != (unsigned char)0) {
        t1011 = (int)((C_00a68fb0*)(t1010))->FUN_00a68fb0((unsigned int)((int)3));
        t1016 = (int)(((int)(t1011)) + (int)46370817);
        t1017 = (int)((C_00a68fb0*)(((int)((int)g_01601760))))->FUN_00a68fb0((unsigned int)((int)2));
        t1006 = (int)(((int)(t1017)) + (int)2);
        t1022 = (int)((C_00c22a70*)(((int)(*(int*)((char*)(t1003) + 20)))))->FUN_00c22a70();
        if (t1022 != (int)0) {
            t1026 = (int)((C_00c22dc0*)(((int)(*(int*)((char*)(t1003) + 20)))))->FUN_00c22dc0();
            if (t1026 != (int)0) {
                t1029 = (int)FUN_00c9cec0((unsigned int)(t1026));
                t1032 = (int)(*(int*)((char*)(t1029) + 40));
                if (t1032 != (int)0) {
                    t1016 = (int)(t1032);
                    t1006 = (int)((int)1);
                }
            }
        }
    } else {
        t1033 = (int)((C_00a68fb0*)(t1010))->FUN_00a68fb0((unsigned int)((int)5));
        t1016 = (int)(((int)(t1033)) + (int)50083425);
    }
    t1037 = (int)(*(int*)((char*)(t1003) + 20));
    *(int*)((char*)(t1003)) = (int)((int)1);
    *(int*)((char*)(t1003) + 8) = (int)(t1016);
    *(int*)((char*)(t1003) + 12) = (int)(t1006);
    ((C_00c12190*)(t1037))->FUN_00c12190((unsigned int)(t1016), (unsigned int)((int)1), (unsigned int)((int)(-1)));
    t1045 = (int)((il2c_vc0*)(((int)(((int)(*(int*)((char*)(t1003) + 20))) + (int)192))))->s22();
    if ((unsigned char)(t1045) != (unsigned char)0) {
        *(float*)((char*)(t1003) + 16) = (float)(((float)((float)(15.0f))));
        return;
    }
    *(float*)((char*)(t1003) + 16) = (float)(((float)((float)(10.0f))));
    return;
}

