// 0x00c19940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c18b40/s00c18b40.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
};

struct C_00c15bd0 { int FUN_00c15bd0(unsigned int, unsigned int, unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_00c19940(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1014;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1026;
    int t1027;
    int t1007;
    t1013 = 0;
    t1014 = (int)(((int)(((il2c_vr*)((char*)((int)(self)) + 3648))->d4())) / (int)36);
    if (t1014 != 0) {
        t1016 = 0;
        do {
            do {
                if ((unsigned char)a4 != (unsigned char)0) {
                    if ((unsigned int)(t1013) < (unsigned int)(((int)(((int)(((il2c_vr*)((char*)((int)(self)) + 3648))->d4())) / (int)36)))) {
                        t1027 = *(int*)((char*)t1016 + *(int*)((char*)(int)self + 3648) + 32);
                        if (t1027 != 0) {
                            t1007 = (int)((il2c_vc0*)t1027)->s46(60310029);
                            if (t1007 != 0) {
                                if (*(int*)((char*)t1007 + 272) == 3) {
                                    break;
                                }
                            }
                        }
                    }
                }
                t1007 = (int)((C_00c15bd0*)(int)self)->FUN_00c15bd0((unsigned int)t1013, (unsigned int)0, (unsigned int)0);
            } while (0);
            t1013 = t1013 + 1;
            t1016 = t1016 + 36;
        } while ((unsigned int)t1013 < (unsigned int)t1014);
    }
    return;
}
