// 0x00c8b0a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8aa60/s00c8aa60.cpp, src/game/SPGonzago/SPSpatialObjectView.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual unsigned __int64 s24();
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
    virtual unsigned __int64 s24();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

struct C_00c8a890 { int FUN_00c8a890(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c8b0a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t1012;
    unsigned __int64 t7;
    int t1018;
    unsigned __int64 t8;
    int t1020;
    unsigned __int64 t12;
    int t1024;
    unsigned __int64 t13;
    int t1026;
    int t1036;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 196));
    t1004 = (int)((int)(self) + (int)192);
    t1006 = (int)(*(int*)((char*)(t1004)));
    if (t1006 != t1002) {
        do {
            if ((int)(*(int*)((char*)(t1006) + 56)) != (int)0) {
                t1009 = (int)(*(int*)((char*)(t1006) + 56));
                t1012 = (int)((il2c_vc0*)(t1009))->s4();
                if ((unsigned char)(t1012) != (unsigned char)0 || (unsigned char)*(unsigned char*)((char*)(t1006) + 8) != (unsigned char)(t1012)) {
                    t7 = (unsigned __int64)((il2c_vc1*)(((int)(*(int*)((char*)(t1006) + 56)))))->s24();
                    t1018 = (int)(t7);
                    t8 = (unsigned __int64)(t7 >> (int)32);
                    t1020 = (int)(t8);
                    do {
                        if (t1018 != (int)717185365 || t1020 != (int)0) {
                            t12 = (unsigned __int64)((il2c_vc2*)(((int)(*(int*)((char*)(t1006) + 56)))))->s24();
                            t1024 = (int)(t12);
                            t13 = (unsigned __int64)(t12 >> (int)32);
                            t1026 = (int)(t13);
                            if (t1024 != (int)574749126 || t1026 != (int)0) {
                                break;
                            }
                        }
                        a4 = (int)((int)1);
                    } while (0);
                    ((il2c_vc3*)(((int)(*(int*)((char*)(t1006) + 56)))))->s3((int)(a4));
                }
            }
            t1006 = (int)(t1006 + (int)60);
        } while (t1006 != t1002);
    }
    t1036 = (int)(t1004);
    ((C_00c8a890*)(t1036))->FUN_00c8a890((unsigned int)(((int)(*(int*)((char*)(t1004))))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))));
    return;
}
