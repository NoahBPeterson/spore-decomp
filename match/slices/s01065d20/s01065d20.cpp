// 0x01065d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01065c30/s01065c30.cpp, src/game/SPGonzago/SPUISpace.cpp.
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
    virtual int s12(int);
};

struct C_0067c830 { void FUN_0067c830(unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);

extern "C" void __fastcall FUN_01065d20(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1009;
    int t1012;
    int t1016;
    int t1024;
    int t1034;
    int t1043;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_0067dd30();
    t1007 = (int)(t1003);
    t1009 = (int)((il2c_vc0*)(t1007))->s12((int)((int)82482891));
    if (t1009 != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1002) + 1560));
        switch ((unsigned int)(t1012)) {
          case 7:
            break;
          default:
            return;
          case 0:
            *(int*)((char*)(t1002) + 1560) = (int)((int)1);
            ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)1136756103));
            return;
          case 1:
            *(int*)((char*)(t1002) + 1560) = (int)((int)2);
            ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)422637598));
            return;
          case 2:
            *(int*)((char*)(t1002) + 1560) = (int)((int)3);
            return;
          case 3:
            *(int*)((char*)(t1002) + 1560) = (int)((int)4);
            return;
          case 4:
            *(int*)((char*)(t1002) + 1560) = (int)((int)5);
            ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-108273480)));
            return;
          case 5:
            *(int*)((char*)(t1002) + 1560) = (int)((int)6);
            return;
          case 6:
            *(int*)((char*)(t1002) + 1560) = (int)((int)7);
            ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-465605699)));
            return;
        }
    }
    *(int*)((char*)(t1002) + 1560) = (int)((int)8);
    return;
}

