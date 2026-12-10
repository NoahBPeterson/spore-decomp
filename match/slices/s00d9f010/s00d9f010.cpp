// 0x00d9f010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9ec20/s00d9ec20.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013eb394[];
struct C_008e2b20 { void FUN_008e2b20(); };
struct C_00ae6970 { int FUN_00ae6970(); };
struct C_00afbad0 { void FUN_00afbad0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00d9f010(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1011;
    int t1017;
    int t1023;
    int t1027;
    int t1031;
    int t1035;
    int t1040;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 484));
    if (t1003 != (int)0) {
        if (t1003 != (int)*(int*)((char*)(t1002) + 500)) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1007 = (int)(t1002 + (int)376);
    ((C_00afbad0*)(t1007))->FUN_00afbad0();
    t1011 = (int)(*(int*)((char*)(t1002) + 232));
    if (t1011 != (int)0) {
        ((il2c_vc0*)(t1011))->s1();
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 228));
    if (t1017 != (int)0) {
        ((il2c_vc1*)(t1017))->s1();
    }
    t1023 = (int)(t1002 + (int)140);
    ((C_008e2b20*)(t1023))->FUN_008e2b20();
    t1027 = (int)(t1002 + (int)120);
    ((C_00ae6970*)(t1027))->FUN_00ae6970();
    t1031 = (int)(t1002 + (int)100);
    ((C_00ae6970*)(t1031))->FUN_00ae6970();
    t1035 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1035 != (int)0) {
        ((il2c_vc2*)(t1035))->s1();
    }
    t1040 = (int)(*(int*)((char*)(t1002) + 8));
    if (t1040 != (int)0) {
        ((il2c_vc3*)(t1040))->s1();
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013eb394);
    return;
}

