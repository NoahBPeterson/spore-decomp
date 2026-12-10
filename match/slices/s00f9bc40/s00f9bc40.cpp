// 0x00f9bc40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9b620/s00f9b620.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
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
    virtual int s10(int);
};

extern "C" int __cdecl FUN_0067dd70(...);
extern "C" void __cdecl FUN_006dde30(...);
extern "C" int __cdecl FUN_006ddef0(...);
extern "C" void __cdecl FUN_00777ae0(...);
struct C_00f98970 { void FUN_00f98970(); };
struct C_00fb0100 { void FUN_00fb0100(unsigned int); };

extern "C" void __fastcall FUN_00f9bc40(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1007;
    int t1013;
    int t1015;
    int t1019;
    int t1021;
    int t1028;
    int t1029;
    int t1031;
    int t1032;
    unsigned char t13;
    int t1034;
    t1003 = (int)((int)(self));
    ((C_00f98970*)((int)(self)))->FUN_00f98970();
    t1007 = (int)(t1003 + (int)1272);
    FUN_00777ae0((unsigned int)((int)773), (unsigned int)(t1007), (unsigned int)((int)0));
    t1013 = (int)((int)(-1161043134));
    switch ((unsigned int)(((int)(*(int*)((char*)(t1003) + 464))))) {
      case 1:
        t1013 = (int)((int)1247943389);
        break;
      case 0:
        t1013 = (int)((int)711070928);
    }
    t1015 = (int)FUN_0067dd70();
    t1019 = (int)(t1015);
    t1021 = (int)((il2c_vc0*)(t1019))->s10((int)(t1013));
    FUN_006dde30((unsigned int)((int)2), (unsigned int)((int)4), (unsigned int)(t1021));
    t1028 = (int)(((int)(*(int*)((char*)(t1003) + 404))) - (int)*(int*)((char*)(t1003) + 400));
    t1029 = (int)(t1028 >> (int)4);
    if (t1029 > (int)0) {
        t1031 = (int)((int)0);
        t1032 = (int)(t1029);
        do {
            t13 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1003) + 400)))) + t1031 + 12) & (unsigned char)64);
            t1034 = (int)(((int)(*(int*)((char*)(t1003) + 400))) + t1031);
            if (t13 == (unsigned char)0) {
                ((C_00fb0100*)(((int)(*(int*)((char*)(t1034))))))->FUN_00fb0100((unsigned int)((int)(a4)));
            }
            t1031 = (int)(t1031 + (int)16);
            t1032 = (int)(t1032 - (int)1);
        } while (t1032 != (int)0);
    }
    FUN_006ddef0((unsigned int)((int)(a4)));
    return;
}

