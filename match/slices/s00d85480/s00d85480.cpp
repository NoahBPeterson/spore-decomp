// 0x00d85480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d84c50/s00d84c50.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c17350 { void FUN_00c17350(unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_00d85480(int a4)
{
    int t1001;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    bool t1022;
    bool t1024;
    if ((int)*(int*)((char*)((int)(a4)) + 64) != (int)0) {
        t1001 = (int)(*(volatile int*)((char*)((int)(a4)) + 64));
        if (t1001 != (int)0) {
            t1005 = (int)((il2c_vc0*)(t1001))->s3((int)((int)(-805081592)));
            t1007 = (int)(t1005);
        } else {
            t1007 = (int)((int)0);
        }
        t1008 = (int)(*(int*)((char*)(t1007) + 2892));
        t1009 = (int)(t1008 + (int)8);
        ((C_00bc97f0*)(t1009))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)67108864), (float)((float)(3.402823466e38f)), (unsigned int)((int)0));
        t1013 = (int)(*(int*)((char*)(t1007) + 2892));
        t1014 = (int)(t1013 + (int)8);
        ((C_00bc98f0*)(t1014))->FUN_00bc98f0((unsigned int)((int)4194304), (unsigned int)((int)0));
        t1018 = (int)(t1007);
        ((C_00c17350*)(t1018))->FUN_00c17350((unsigned int)((int)1327904011), (unsigned int)((int)0));
        t1022 = true;
        return (bool)(t1022);
    }
    t1024 = false;
    return (bool)(t1024);
}

