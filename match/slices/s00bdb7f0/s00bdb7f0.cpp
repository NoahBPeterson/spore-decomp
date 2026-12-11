// 0x00bdb7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdb3b0/s00bdb3b0.cpp, src/game/SPGonzago/SPCity.cpp.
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
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual int s37(int);
};

struct C_00bf9770 { int FUN_00bf9770(unsigned int); };
struct C_00bf9780 { void FUN_00bf9780(unsigned int); };

extern "C" void __fastcall FUN_00bdb7f0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int il2c_f1;
    t1000 = (int)((int)(a8));
    do {
        il2c_f1 = 0;
        if (t1000 <= (int)267453729) {
            if (t1000 != (int)267453729) {
                if (t1000 != (int)27614797) {
                    if (t1000 == (int)248176194) {
                        t1003 = (int)((int)1203833171);
                        break;
                    }
                } else {
                    t1003 = (int)((int)1925484929);
                    break;
                }
            }
        } else if (t1000 == (int)268938851) {
            il2c_f1 = 1;
        }
        if (il2c_f1 == 0) {
            t1003 = (int)((int)1312782199);
            break;
        }
        t1003 = (int)((int)(-1712771323));
    } while (0);
    t1005 = (int)(*(int*)((char*)((int)(self)) + 1424));
    if (t1005 != (int)0) {
        t1006 = (int)(t1005);
        t1007 = (int)((C_00bf9770*)(t1006))->FUN_00bf9770((unsigned int)(t1003));
        if ((int)*(int*)((char*)(t1007)) == (int)0) {
            t1010 = (int)(t1005);
            ((C_00bf9780*)(t1010))->FUN_00bf9780((unsigned int)(t1003));
        }
        t1015 = (int)((int)(a4));
        t1018 = (int)(t1015 + (int)52);
        t1019 = (int)(t1005);
        t1024 = (int)(t1018);
        t1000 = (int)((il2c_vc0*)(t1024))->s37((int)(((int)((C_00bf9770*)(t1019))->FUN_00bf9770((unsigned int)(t1003)))));
    }
    return;
}
