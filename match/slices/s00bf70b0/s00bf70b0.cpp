// 0x00bf70b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf6cb0/s00bf6cb0.cpp.
extern "C" void __cdecl FUN_00ae5ea0(...);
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

struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00bfdf80 { int FUN_00bfdf80(); };

extern "C" bool __fastcall FUN_00bf70b0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1015;
    int t1013;
    int t1014;
    int t17;
    int t1024;
    int t1025;
    int t1026;
    int t1032;
    int t1039;
    bool t1045;
    bool t1050;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00b3d300();
    t1009 = (int)(t1006);
    t1010 = (int)((C_00b21340*)(t1009))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ae5ea0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)67362652));
    t1015 = (int)(t1010 + (int)4);
    t1013 = (int)(*(int*)((char*)(t1015)));
    t1014 = (int)(*(int*)((char*)(t1015) + 4));
    t17 = (int)((C_00b88590*)((int)FUN_00b3d350()))->FUN_00b88590((unsigned int)((int)(a4)));
    if (t1013 != t1014) {
        do {
            t1024 = (int)(*(int*)((char*)(t1013)));
            t1025 = (int)(t1024);
            t1026 = (int)((C_00bfdf80*)(t1025))->FUN_00bfdf80();
            if (t1026 != t1005) {
                t1039 = (int)((C_00b88590*)((int)FUN_00b3d350()))->FUN_00b88590((unsigned int)(((il2c_vc0*)((t1024 + (int)(52))))->s11()));
                if (t1039 == t17) {
                    t1050 = true;
                    return (bool)(t1050);
                }
            }
            t1013 = (int)(t1013 + (int)4);
        } while (t1013 != t1014);
    }
    t1045 = false;
    return (bool)(t1045);
    t1050 = true;
    return (bool)(t1050);
}
