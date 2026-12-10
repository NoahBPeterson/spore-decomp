// 0x005fdf40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005fd260/s005fd260.cpp.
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
    virtual void s31(int, int);
};

struct C_005fdaa0 { void FUN_005fdaa0(unsigned int); };
struct C_005fdca0 { void FUN_005fdca0(unsigned int); };
struct C_005fde30 { int FUN_005fde30(); };
extern "C" float __cdecl FUN_00805080(...);
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_005fdf40(char* self, int edx_unused)
{
    int t1002;
    float t1;
    int t1006;
    float v_l4;
    int t1017;
    float t1033;
    int t1035;
    float t1048;
    t1002 = (int)((int)(self));
    t1 = (float)FUN_00805080();
    t1006 = (int)(*(int*)((char*)(t1002) + 36));
    v_l4 = (float)((t1 - (float)*(float*)((char*)(t1002) + 44)));
    *(float*)((char*)(t1002) + 44) = (float)(t1);
    switch ((unsigned int)(t1006)) {
      case 0:
        if (((int)(*(int*)((char*)(t1002) + 48))) == (int)*(int*)((char*)(t1002) + 52)) {
            break;
        }
        ((C_005fdca0*)(((int)(t1002))))->FUN_005fdca0((unsigned int)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1002) + 52)))) - 4)))));
        *(int*)((char*)(t1002) + 52) += (int)(-4);
        *(int*)((char*)(t1002) + 36) = (int)((int)1);
        return;
      case 1:
        t1017 = (int)((C_005fde30*)(((int)(t1002))))->FUN_005fde30();
        if ((unsigned char)(t1017) == (unsigned char)0) {
            break;
        }
        ((C_00810590*)(((int)(*(int*)((char*)(t1002) + 68)))))->FUN_00810590((unsigned int)((int)1));
        ((C_005fdaa0*)(((int)(t1002))))->FUN_005fdaa0((unsigned int)((int)1));
        *(float*)((char*)(t1002) + 40) = (float)(((float)((float)0)));
        *(int*)((char*)(t1002) + 36) = (int)((int)2);
        return;
      case 2:
        t1033 = (float)(((float)(*(float*)((char*)(t1002) + 40))) + v_l4);
        *(float*)((char*)(t1002) + 40) = (float)(t1033);
        if (!(t1033 > (float)(5.0f))) {
            break;
        }
        t1035 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1002) + 68)))))->FUN_008105b0((unsigned int)((int)103042128), (unsigned int)((int)1));
        if (t1035 != (int)0) {
            ((il2c_vc0*)(((int)(t1035))))->s31((int)((int)1), (int)((int)0));
        }
        *(float*)((char*)(t1002) + 40) = (float)(((float)((float)0)));
        *(int*)((char*)(t1002) + 36) = (int)((int)3);
        return;
      case 3:
        t1048 = (float)(((float)(*(float*)((char*)(t1002) + 40))) + v_l4);
        *(float*)((char*)(t1002) + 40) = (float)(t1048);
        if (t1048 > (float)(3.0f)) {
            ((C_00810590*)(((int)(*(int*)((char*)(t1002) + 68)))))->FUN_00810590((unsigned int)((int)0));
            *(int*)((char*)(t1002) + 36) = (int)((int)0);
        }
    }
    return;
}

