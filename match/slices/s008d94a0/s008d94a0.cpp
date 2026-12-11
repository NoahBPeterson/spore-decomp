// 0x008d94a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d91e0/s008d91e0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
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
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34(int);
};

struct C_008d8b30 { bool FUN_008d8b30(); };
struct C_008db3a0 { void FUN_008db3a0(unsigned int); };

extern "C" bool __fastcall FUN_008d94a0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1006;
    unsigned char t2;
    bool t1010;
    int t1013;
    int t1024;
    int t1031;
    int t1033;
    bool t1047;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 20));
    t1006 = (int)((int)0);
    if (t1004 != t1006) {
        t2 = (unsigned char)((unsigned char)(t1004) & (unsigned char)2);
        if (t2 != (unsigned char)0) {
            t1010 = ((C_008d8b30*)((int)(self)))->FUN_008d8b30();
            if ((unsigned char)(a4) != (unsigned char)0) {
                if (t1010 != (unsigned char)0) {
                    t1013 = (int)(t1003);
                    ((il2c_vc0*)(t1013))->s9();
                }
            }
        } else {
            t1010 = true;
        }
        if ((int)*(int*)((char*)(t1003) + 612) != t1006) {
            *(int*)((char*)(t1003) + 620) = (int)(t1006);
        } else {
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1003) + 608)))))->s6();
        }
        *(int*)((char*)(t1003) + 20) = (int)(t1006);
    } else {
        t1010 = true;
    }
    if ((int)*(int*)((char*)(t1003) + 608) == ((int)(t1003 + (int)48))) {
        t1024 = (int)(*(volatile int*)((char*)(t1003) + 608));
        if (t1024 != t1006) {
            *(int*)((char*)(t1003) + 608) = (int)(t1006);
            ((il2c_vc2*)(t1024))->s2();
        }
    }
    t1031 = (int)(*(int*)((char*)(t1003) + 720));
    t1033 = (int)(t1003);
    ((il2c_vc3*)(t1033))->s34((int)(t1031));
    *(int*)((char*)(t1003) + 720) = (int)(t1006);
    ((C_008db3a0*)(((int)(t1003 + (int)828))))->FUN_008db3a0((unsigned int)(t1006));
    ((C_008db3a0*)(((int)(t1003 + (int)860))))->FUN_008db3a0((unsigned int)(t1006));
    t1047 = t1010;
    return t1047;
}
