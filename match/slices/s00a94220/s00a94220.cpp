// 0x00a94220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a93cf0/s00a93cf0.cpp, src/game/Swarm/_at_00a90000.cpp.
struct il2c_fv3 { float x, y, z; __forceinline il2c_fv3(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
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
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual bool s29(int, int, int, int, int);
};


extern "C" bool __fastcall FUN_00a94220(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    bool t1005;
    bool t1008;
    bool t1011;
    bool t1014;
    bool t1017;
    float t1020;
    float t1021;
    float t1023;
    bool t1026;
    int t1031;
    int t1039;
    bool t1040;
    bool t1047;
    t1003 = (int)((int)(self));
    switch ((int)(a4)) {
      case 0:
        t1005 = true;
        *(float*)((char*)(t1003) + 296) = (float)(*(float*)((char*)((int)(a8))));
        return (bool)(t1005);
      case 1:
        t1008 = true;
        *(float*)((char*)(t1003) + 308) = (float)(*(float*)((char*)((int)(a8))));
        return (bool)(t1008);
      case 2:
        t1011 = true;
        *(float*)((char*)(t1003) + 304) = (float)(*(float*)((char*)((int)(a8))));
        return (bool)(t1011);
      case 3:
        t1014 = true;
        *(float*)((char*)(t1003) + 300) = (float)(*(float*)((char*)((int)(a8))));
        return (bool)(t1014);
      case 4:
        t1017 = true;
        *(float*)((char*)(t1003) + 312) = (float)(*(float*)((char*)((int)(a8))));
        return (bool)(t1017);
      case 5:
        t1020 = (float)(*(float*)((char*)((int)(a8))));
        t1021 = (float)(*(float*)((char*)((int)(a8)) + 4));
        t1023 = (float)(*(float*)((char*)((int)(a8)) + 8));
        *(il2c_fv3*)((char*)(t1003) + 316) = il2c_fv3((float)(t1020), (float)(t1021), (float)(t1023));
        t1026 = true;
        return (bool)(t1026);
      case 14:
        if ((int)*(int*)((char*)(t1003) + 388) >= (int)0) {
            t1031 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 32)))))->s8();
            t1039 = (int)(t1031);
            t1040 = (bool)((il2c_vc1*)(t1039))->s29((int)((int)0), (int)(((int)(*(int*)((char*)(t1003) + 388)))), (int)((int)0), (int)((int)(a12)), (int)((int)(a8)));
            return (bool)((unsigned char)(t1040));
        }
        return false;
      case 257:
        *(float*)((char*)(t1003) + 272) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)(t1003) + 280) = (float)(*(float*)((char*)((int)(a8)) + 4));
        *(float*)((char*)(t1003) + 288) = (float)(*(float*)((char*)((int)(a8)) + 8));
        *(float*)((char*)(t1003) + 276) = (float)(*(float*)((char*)((int)(a8)) + 12));
        *(float*)((char*)(t1003) + 284) = (float)(*(float*)((char*)((int)(a8)) + 16));
        t1047 = true;
        *(float*)((char*)(t1003) + 292) = (float)(*(float*)((char*)((int)(a8)) + 20));
        return (bool)(t1047);
    }
    return false;
}
