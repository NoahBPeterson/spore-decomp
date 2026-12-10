// 0x00b9a4d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b99ed0/s00b99ed0.cpp, src/game/SPGonzago/_at_00b90000.cpp.
extern "C" void __cdecl FUN_00ace070(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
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

struct C_009879d0 { void FUN_009879d0(unsigned int); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b6e050(...);
extern "C" int __cdecl FUN_00b93550(...);
struct C_00c71000 { int FUN_00c71000(); };
struct C_00c71030 { int FUN_00c71030(unsigned int); };
struct C_00fcc200 { void FUN_00fcc200(unsigned int); };
struct C_00ff0430 { void FUN_00ff0430(unsigned int); };

extern "C" void __cdecl FUN_00b9a4d0(int a4)
{
    int t1005;
    int t27;
    int t1009;
    int t1010;
    int t1014;
    int t1018;
    int t28;
    int t26;
    int t1024;
    int t1025;
    int t1037;
    int t1041;
    int t1045;
    int t1052;
    t1005 = (int)((C_00c71000*)(((int)((int)(a4)))))->FUN_00c71000();
    t27 = (int)(t1005);
    t1009 = (int)((int)0);
    t1010 = (int)FUN_00b3d300();
    t1014 = (int)((C_00b21340*)(((int)(t1010))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ace070), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)57401982));
    t1018 = (int)(t1014 + (int)4);
    t28 = (int)(*(int*)((char*)(t1018)));
    t26 = (int)(*(int*)((char*)(t1018) + 4));
    if (t28 != t26) {
        for (;;) {
            if (t1009 < ((int)(((int)(((int)(*(int*)((char*)(t27) + 4))) - (int)*(int*)((char*)(t27)))) >> (int)2))) {
                t1024 = (int)(*(int*)((char*)(t28)));
                if ((int)*(int*)((char*)(t1024) + 264) == (int)(-779278899)) {
                    t1025 = (int)FUN_00b6e050();
                    ((C_00fcc200*)((int)((C_00c71030*)(((int)((int)(a4)))))->FUN_00c71030((unsigned int)(t1009))))->FUN_00fcc200((unsigned int)(t1025));
                    t1037 = (int)((C_00c71030*)(((int)((int)(a4)))))->FUN_00c71030((unsigned int)(t1009));
                    t1041 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1037) + 60))))));
                    ((C_00ff0430*)(((int)(t1041))))->FUN_00ff0430((unsigned int)(((il2c_vc0*)((t1024 + (int)(52))))->s11()));
                    t1052 = (int)FUN_00b93550((unsigned int)(t1041), (unsigned int)((int)(a4)));
                    if (t1052 != (int)0) {
                        ((C_009879d0*)(((int)(t1041))))->FUN_009879d0((unsigned int)(t1052));
                        t1009 = (int)(t1009 + (int)1);
                    }
                }
                t28 = (int)(t28 + (int)4);
                if (t28 != t26) {
                    continue;
                }
            }
            break;
        }
    }
    return;
}
