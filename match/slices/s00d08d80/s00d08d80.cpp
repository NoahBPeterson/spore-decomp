// 0x00d08d80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d084d0/s00d084d0.cpp, src/game/SPGonzago/SPCommunityEditor.cpp.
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
    virtual int s11(int, float, float, int);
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
    virtual int s13(float, float, int);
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
    virtual int s14(int, float, float, int);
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
    virtual int s12(int, float, float, int);
};

extern "C" int __cdecl FUN_0067dd10(...);

extern "C" bool __stdcall FUN_00d08d80(int a4)
{
    int t1001;
    int t1010;
    bool t1015;
    t1001 = (int)FUN_0067dd10();
    if (t1001 != (int)0) {
        t1010 = (int)(((int)((il2c_vc0*)(((int)(t1001))))->s11()));
    } else {
        t1010 = (int)((int)0);
    }
    switch ((unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 8))) - (int)1)))) {
      case 0:
      case 1:
      case 4:
        t1015 = true;
        return (bool)(t1015);
      case 5:
        if ((int)*(int*)((char*)((int)(a4)) + 24) != (int)1000) {
            t1015 = true;
            return (bool)(t1015);
        }
        if (t1010 == (int)0) {
            break;
        }
        if ((unsigned char)(((int)((il2c_vc1*)(t1010))->s11((int)((int)1000), (float)(*(float*)((char*)((int)(a4)) + 12)), (float)(*(float*)((char*)((int)(a4)) + 16)), (int)(((int)(*(int*)((char*)((int)(a4)) + 20))))))) == (unsigned char)0) {
            break;
        }
        return (bool)((true));
      case 7:
        if (t1010 == (int)0) {
            break;
        }
        if ((unsigned char)(((int)((il2c_vc2*)(t1010))->s13((float)(*(float*)((char*)((int)(a4)) + 12)), (float)(*(float*)((char*)((int)(a4)) + 16)), (int)(((int)(*(int*)((char*)((int)(a4)) + 20))))))) == (unsigned char)0) {
            break;
        }
        return (bool)((true));
      case 8:
        if (t1010 == (int)0) {
            break;
        }
        if ((unsigned char)(((int)((il2c_vc3*)(t1010))->s14((int)(((int)(*(int*)((char*)((int)(a4)) + 24)))), (float)(*(float*)((char*)((int)(a4)) + 12)), (float)(*(float*)((char*)((int)(a4)) + 16)), (int)(((int)(*(int*)((char*)((int)(a4)) + 20))))))) == (unsigned char)0) {
            break;
        }
        return (bool)((true));
      case 6:
        if ((int)*(int*)((char*)((int)(a4)) + 24) != (int)1000) {
            t1015 = true;
            return (bool)(t1015);
        }
        if (t1010 != (int)0) {
            if ((unsigned char)(((int)((il2c_vc4*)(t1010))->s12((int)((int)1000), (float)(*(float*)((char*)((int)(a4)) + 12)), (float)(*(float*)((char*)((int)(a4)) + 16)), (int)(((int)(*(int*)((char*)((int)(a4)) + 20))))))) != (unsigned char)0) {
                t1015 = true;
                return (bool)(t1015);
            }
        }
    }
    return (bool)((false));
}

