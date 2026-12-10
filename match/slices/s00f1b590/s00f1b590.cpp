// 0x00f1b590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1ae10/s00f1ae10.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00675250(...);
struct C_00676e90 { void FUN_00676e90(unsigned int, unsigned int); };
struct C_00b2b5b0 { void FUN_00b2b5b0(unsigned int); };
struct C_00f19ac0 { void FUN_00f19ac0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00f1b590(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t20;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1028;
    int t1029;
    int t1031;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 144) == (int)3) {
        t1004 = (int)((int)(a4));
        t20 = (int)(*(int*)((char*)(t1004) + 28));
        if (t20 != (int)(-1)) {
            t1007 = (int)(*(int*)((char*)(t1002) + 104));
            t1009 = (int)(*(int*)((char*)(t1002) + 100));
            if (t1009 != t1007) {
                do {
                    if ((int)*(int*)((char*)(t1009) + 40) == t20) {
                        if ((int)*(int*)((char*)(t1009) + 36) == (int)5) {
                            t1012 = (int)(t1004);
                            t1013 = (int)((il2c_vc0*)(t1012))->s3((int)((int)&FUN_01186577));
                            t1016 = (int)(t1002);
                            ((C_00f19ac0*)(t1016))->FUN_00f19ac0((unsigned int)(t1009), (unsigned int)(t1013));
                            t1020 = (int)(*(int*)((char*)(t1004) + 36));
                            t1021 = (int)((int)&a4);
                            t1022 = (int)(t1009 + (int)8);
                            *(int*)&(a4) = (int)(t1020);
                            ((C_00b2b5b0*)(t1022))->FUN_00b2b5b0((unsigned int)(t1021));
                        }
                    }
                    t1009 = (int)(t1009 + (int)428);
                } while (t1009 != t1007);
            }
        }
        t1028 = (int)((int)(*(int*)g_016c7aa4));
        t1029 = (int)(*(int*)((char*)(t1028) + 116));
        if ((unsigned char)*(unsigned char*)((char*)(t1029) + 20) == (unsigned char)0) {
            t1031 = (int)(*(int*)((char*)(t1028) + 208));
            if (t1031 != (int)0) {
                if (t1031 == (int)2) {
                    ((C_00676e90*)((int)FUN_00675250()))->FUN_00676e90((unsigned int)((int)(-1250190062)), (unsigned int)((int)1));
                }
            }
        }
    }
    return;
}
