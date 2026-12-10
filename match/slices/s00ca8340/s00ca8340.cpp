// 0x00ca8340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ca75e0/s00ca75e0.cpp, src/game/SPGonzago/SPVehicle.cpp.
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
    virtual int s11();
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
    virtual int s11();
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
    virtual int s11();
};

extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_01699b08[];
extern "C" unsigned char g_01699b0c[];
extern "C" unsigned char g_01699b10[];
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00bd8210 { int FUN_00bd8210(); };
struct C_00ca72a0 { void FUN_00ca72a0(); };
struct C_00fa0e00 { int FUN_00fa0e00(); };

extern "C" bool __fastcall FUN_00ca8340(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1015;
    int t1017;
    int t1024;
    bool t1032;
    int t1042;
    int t1054;
    float t1055;
    float t1057;
    float t1059;
    int t1061;
    int t1070;
    int t1092;
    t1003 = (int)((int)(self));
    t1007 = (int)(((int)FUN_00b3d350()));
    if (t1007 == (int)0) {
        return (bool)((false));
    }
    t1015 = (int)(t1003 + (int)52);
    t1017 = (int)((il2c_vc0*)(((int)(t1015))))->s11();
    t1024 = (int)(((int)((C_00b88590*)(((int)(t1007))))->FUN_00b88590((unsigned int)(t1017))));
    switch ((unsigned int)(((int)(*(int*)((char*)(t1003) + 2844))))) {
      default:
        t1032 = false;
        return (bool)(t1032);
      case 1:
        if ((unsigned char)*(unsigned char*)((char*)(t1024) + ((int)(*(int*)((char*)(t1007) + 100)))) != (unsigned char)0) {
            ((C_00ca72a0*)(((int)(t1003))))->FUN_00ca72a0();
            t1042 = (int)((il2c_vc1*)(((int)(t1015))))->s11();
            t1024 = (int)(((int)((C_00b88590*)(((int)(t1007))))->FUN_00b88590((unsigned int)(t1042))));
        }
        t1054 = (int)(((int)((C_00fa0e00*)(((int)((int)(a4)))))->FUN_00fa0e00()));
        t1055 = (float)(*(float*)((char*)(t1054)));
        if (!(t1055 != (float)(*(float*)g_01699b08))) {
            t1057 = (float)(*(float*)((char*)(t1054) + 4));
            if (!(t1057 != (float)(*(float*)g_01699b0c))) {
                t1059 = (float)(*(float*)((char*)(t1054) + 8));
                if (t1059 == (float)(*(float*)g_01699b10)) {
                    t1032 = false;
                    return (bool)(t1032);
                }
            }
        }
        t1061 = (int)FUN_00b5b800();
        if (t1061 == (int)g_01654c04) {
          case 2:
            return (bool)((true));
        }
        t1070 = (int)((C_00fa0e00*)(((int)((int)(a4)))))->FUN_00fa0e00();
        return ((((int)(t1024) == (int)(((int)((C_00b88590*)(((int)(t1007))))->FUN_00b88590((unsigned int)(t1070)))))));
      case 0:
        if ((unsigned char)*(unsigned char*)((char*)(t1024) + ((int)(*(int*)((char*)(t1007) + 100)))) == (unsigned char)0) {
            ((C_00ca72a0*)(((int)(t1003))))->FUN_00ca72a0();
            t1092 = (int)((il2c_vc2*)(((int)(t1015))))->s11();
            t1024 = (int)(((int)((C_00b88590*)(((int)(t1007))))->FUN_00b88590((unsigned int)(t1092))));
        }
        return ((((int)(t1024) == (int)(((int)((C_00bd8210*)((int)(a4)))->FUN_00bd8210())))));
    }
}
