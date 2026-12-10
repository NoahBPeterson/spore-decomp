// 0x00f67360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f66f80/s00f66f80.cpp, src/game/SPTerrain/SPTerrainEditor.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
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
    virtual void s18(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};
struct il2c_ns4 { char d[4]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc5 {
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
    virtual void s18(int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};

extern "C" unsigned char g_0140fa50[];
extern "C" unsigned char g_0140fa7c[];
extern "C" unsigned char g_0148f64c[];
extern "C" unsigned char g_0148f660[];
extern "C" unsigned char g_0148f674[];
extern "C" unsigned char g_0148f688[];
extern "C" int __cdecl FUN_0067dda0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00f67360(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1021;
    int t1051;
    int t1061;
    int t1008;
    int t1011;
    int v_l8[2];
    int t1016;
    int t1035;
    int t1039;
    int t1048;
    int t1056;
    int t1075;
    int t1086;
    t1006 = (int)((int)(self));
    if ((int)(a4) != (int)32) {
        t1007 = (int)((int)(-2045903853));
        t1021 = (int)((int)g_0148f688);
        t1051 = (int)((int)(-2045903854));
        t1061 = (int)((int)g_0148f674);
    } else {
        t1007 = (int)((int)(-2045903855));
        t1021 = (int)((int)g_0148f660);
        t1051 = (int)((int)(-2045903856));
        t1061 = (int)((int)g_0148f64c);
    }
    t1008 = (int)FUN_0067dda0();
    t1011 = (int)(t1008);
    t1016 = (int)((il2c_vc0*)(((int)(t1011))))->s4((int)(((int)((int)&v_l8))), (int)((int)(a4)), (int)((int)(a4)), (int)((int)21), (int)((int)0), (int)(t1007), (int)((int)0));
    *(int*)((char*)(t1006)) = (int)(((int)(*(int*)((char*)(t1016)))));
    *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)((char*)(t1016) + 4))));
    ((il2c_vc1*)(((int)(t1011))))->s18((int)(((int)(*(int*)((char*)(t1016))))), (int)(((int)(*(int*)((char*)(t1016) + 4)))), (int)(t1021));
    if ((int)*(int*)((char*)(t1006) + 4) != (int)(-1)) {
        t1035 = (int)((il2c_vc2*)(((int)(t1011))))->s6((int)(((int)(*(int*)((char*)(t1006))))), (int)(((int)(*(volatile int*)((char*)(t1006) + 4)))));
        *(int*)((char*)(t1006) + 16) = (int)(t1035);
    }
    t1039 = (int)(((int)((int)(a4))) * (int)(a4));
    t1048 = (int)FUN_00f473a0((unsigned int)(((int)new (0) il2c_ns4[(unsigned int)(((int)(((int)(t1039)))))])), (unsigned int)((int)g_0140fa7c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    *(int*)((char*)(t1006) + 24) = (int)(t1048);
    t1056 = (int)((il2c_vc4*)(((int)(t1011))))->s4((int)(((int)((int)&v_l8))), (int)((int)(a4)), (int)((int)(a4)), (int)((int)21), (int)((int)0), (int)(t1051), (int)((int)0));
    *(int*)((char*)(t1006) + 8) = (int)(((int)(*(int*)((char*)(t1056)))));
    *(int*)((char*)(t1006) + 12) = (int)(((int)(*(int*)((char*)(t1056) + 4))));
    ((il2c_vc5*)(((int)(t1011))))->s18((int)(((int)(*(int*)((char*)(t1056))))), (int)(((int)(*(int*)((char*)(t1056) + 4)))), (int)(t1061));
    if ((int)*(int*)((char*)(t1006) + 12) != (int)(-1)) {
        t1075 = (int)((il2c_vc6*)(((int)(t1011))))->s6((int)(((int)(*(int*)((char*)(t1006) + 8)))), (int)(((int)(*(volatile int*)((char*)(t1006) + 12)))));
        *(int*)((char*)(t1006) + 20) = (int)(t1075);
    }
    t1086 = (int)FUN_00f473a0((unsigned int)(((int)new (0) il2c_ns4[(unsigned int)(((int)(((int)(t1039)))))])), (unsigned int)((int)g_0140fa50), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    *(int*)((char*)(t1006) + 28) = (int)(t1086);
    return (bool)((true));
}
