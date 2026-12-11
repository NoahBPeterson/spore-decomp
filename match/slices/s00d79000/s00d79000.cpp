// 0x00d79000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d78ad0/s00d78ad0.cpp, src/game/SPGonzago/SPTribeGameBehaviorParty.cpp.
extern "C" void __cdecl FUN_0116d858(...);
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int);
};

extern "C" void __cdecl FUN_00572020(...);
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
struct C_00c8e7d0 { void FUN_00c8e7d0(unsigned int); };
struct C_00c9d9e0 { int FUN_00c9d9e0(); };

extern "C" void __fastcall FUN_00d79000(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1028;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 36) != (int)1073741823) {
        t1003 = (int)(*(volatile int*)((char*)(t1002) + 36));
        t1004 = (int)(*(int*)((char*)(t1002) + 12));
        t1005 = (int)(t1003);
        t1006 = (int)((unsigned int)(t1005) >> (int)7);
        t1007 = (int)(*(int*)((char*)(t1004) + (t1006)*4));
        t1008 = (int)(t1003 & (int)127);
        t1009 = (int)(*(int*)((char*)(t1007) + (t1008)*8 + 4));
        if (t1009 != (int)0) {
            t1011 = (int)(t1009);
            t1013 = (int)((il2c_vc0*)(t1011))->s1((int)((int)&FUN_0116d858));
            if (t1013 != (int)0) {
                t1016 = (int)(t1013);
                t1017 = (int)((C_00c9d9e0*)(t1016))->FUN_00c9d9e0();
                if (t1017 != (int)0) {
                    t1020 = (int)(t1017);
                    ((C_00c8e7d0*)(t1020))->FUN_00c8e7d0((unsigned int)((int)0));
                }
            }
        }
    }
    t1024 = (int)(t1002);
    ((C_00c2e4e0*)(t1024))->FUN_00c2e4e0();
    t1028 = (int)(*(int*)((char*)(t1002) + 144));
    if (t1028 != (int)0) {
        FUN_00572020((unsigned int)(t1028), (unsigned int)((int)0));
        *(int*)((char*)(t1002) + 144) = (int)((int)0);
    }
    return;
}
