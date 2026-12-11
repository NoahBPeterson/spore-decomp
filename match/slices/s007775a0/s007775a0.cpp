// 0x007775a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00776730/s00776730.cpp, src/game/SPEngine/_at_00770000.cpp.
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
    virtual int s15();
};

struct C_00777290 { int FUN_00777290(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_007775a0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    bool t1027;
    int t1029;
    int t1030;
    bool t1036;
    bool t1041;
    bool t1046;
    int il2c_f1;
    int il2c_f2;
    t1006 = (int)((int)(self));
    t1008 = (int)((int)0);
    *(int*)((char*)((int)(a16))) = (int)(((int)((int)(a4) + (int)1)));
    il2c_f1 = 0;
    il2c_f2 = 0;
    switch ((unsigned int)((int)(a4))) {
      case 0:
      case 1:
      case 2:
      case 3:
        *(unsigned short*)((char*)(t1006) + 296) = (unsigned short)((unsigned short)(a4));
        *(unsigned char*)((char*)(t1006) + 316) = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1006) + 372) = (unsigned char)((unsigned char)(t1008));
        il2c_f1 = 1;
        break;
      case 6:
      case 7:
      case 8:
      case 9:
        t1011 = (int)((int)(a4) + (int)(-6));
        *(unsigned short*)((char*)(t1006) + 296) = (unsigned short)((unsigned short)(t1011));
        *(unsigned char*)((char*)(t1006) + 316) = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1006) + 372) = (unsigned char)((int)1);
        il2c_f2 = 1;
        break;
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            t1012 = (int)((int)1);
            *(unsigned short*)((char*)(t1006) + 296) = (unsigned short)((unsigned short)(t1012));
            *(unsigned char*)((char*)(t1006) + 316) = (unsigned char)((unsigned char)(t1012));
            *(unsigned char*)((char*)(t1006) + 372) = (unsigned char)((unsigned char)(t1008));
        }
    }
    t1015 = (int)((int)(a8));
    t1017 = (int)((int)(-1));
    t1016 = (int)(t1015 & (int)(a12));
    if (t1016 != t1017) {
        if ((int)(a8) == (int)18034895 && (int)(a12) == t1008) {
            t1018 = (int)(*(int*)((char*)(t1006) + 380));
            *(int*)((char*)(t1006) + 288) = (int)((int)(a8));
            *(int*)((char*)(t1006) + 292) = (int)(t1008);
            t1021 = (int)((il2c_vc0*)(t1018))->s15();
            if ((unsigned char)(t1021) != (unsigned char)0) {
                *(unsigned char*)((char*)(t1006) + 316) = (unsigned char)((unsigned char)(t1008));
                *(unsigned char*)((char*)(t1006) + 317) = (unsigned char)((int)1);
            }
        } else {
            t1029 = (int)(t1006);
            t1030 = (int)((C_00777290*)(t1029))->FUN_00777290((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
            if ((unsigned char)(t1030) != (unsigned char)0) {
                *(int*)((char*)(t1006) + 288) = (int)((int)(a8));
                *(int*)((char*)(t1006) + 292) = (int)((int)(a12));
            } else {
                t1041 = false;
                return (bool)(t1041);
            }
        }
    } else {
        *(int*)((char*)(t1006) + 288) = (int)(t1017);
        *(int*)((char*)(t1006) + 292) = (int)(t1017);
    }
    t1046 = true;
    return (bool)(t1046);
}
