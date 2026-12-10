// 0x00c35740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c349e0/s00c349e0.cpp, src/game/SPGonzago/SPEmpire.cpp.
extern "C" void __cdecl FUN_00ad48b0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018ebadc(...);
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
    virtual void s22(int, int);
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
    virtual int s19();
};

extern "C" int __cdecl FUN_0067cb40(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c37180 { void FUN_00c37180(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c35740(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1031;
    int t1030;
    int t1038;
    int t1035;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 184));
    if (t1003 == (int)*(int*)((char*)((int)(a4)))) {
        t1006 = (int)(*(int*)((char*)(t1002) + 188));
        if (t1006 == (int)*(int*)((char*)((int)(a4)) + 4)) {
            t1007 = (int)(*(int*)((char*)(t1002) + 192));
            if (t1007 == (int)*(int*)((char*)((int)(a4)) + 8)) {
                return;
            }
        }
    }
    t1008 = (int)(*(volatile int*)((char*)((int)(a4))));
    *(int*)((char*)(t1002) + 184) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1002) + 188) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1002) + 192) = (int)(t1010);
    t1013 = (int)FUN_0067cb40();
    t1017 = (int)(t1013);
    ((il2c_vc0*)(t1017))->s22((int)((int)(a4)), (int)((int)1));
    t1022 = (int)FUN_00b3d300();
    t1025 = (int)(t1022);
    t1026 = (int)((C_00b21340*)(t1025))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ad48b0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)&FUN_018ebadc));
    t1029 = (int)(t1026);
    t1031 = (int)(t1029 + (int)4);
    t1030 = (int)(*(int*)((char*)(t1031)));
    if (t1030 != (int)*(int*)((char*)(t1031) + 4)) {
        do {
            t1038 = (int)(*(int*)((char*)(t1030)));
            t1035 = (int)((il2c_vc1*)(t1038))->s19();
            if (t1035 == (int)*(int*)((char*)(t1002) + 132)) {
                ((C_00c37180*)(t1038))->FUN_00c37180((unsigned int)((int)(a4)), (unsigned int)((int)1));
            }
            t1030 = (int)(t1030 + (int)4);
        } while (t1030 != (int)*(int*)((char*)(t1031) + 4));
    }
    return;
}
