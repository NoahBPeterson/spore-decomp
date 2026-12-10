// 0x00f0e380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f0db40/s00f0db40.cpp.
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual int s52();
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
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36(int, int);
};

extern "C" void __cdecl FUN_00807bb0(...);
struct C_00b1f9c0 { int FUN_00b1f9c0(); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c0b7a0 { int FUN_00c0b7a0(); };
extern "C" int __cdecl FUN_00d2e4a0(...);
extern "C" int __cdecl FUN_00d49450(...);
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };
struct C_00e24c90 { int FUN_00e24c90(unsigned int); };

extern "C" void __fastcall FUN_00f0e380(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int v_l16;
    int v_l12[3];
    int t1015;
    int t1038;
    int t1039;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00b3d300();
    t1007 = (int)(t1004);
    t1004 = (int)((C_00b1fdb0*)(t1007))->FUN_00b1fdb0();
    v_l16 = (int)(t1004);
    t1007 = (int)(*(int*)((char*)(t1004) + 2848));
    t1004 = (int)(t1007 + (int)1284);
    t1007 = (int)(*(int*)((char*)(t1004)));
    (*(int*)&v_l12[0]) = (int)(t1007);
    t1007 = (int)(*(int*)((char*)(t1004) + 4));
    t1015 = (int)(*(int*)((char*)(t1003) + 92));
    (*(int*)&v_l12[1]) = (int)(t1007);
    t1007 = (int)(*(int*)((char*)(t1004) + 8));
    (*(int*)&v_l12[2]) = (int)(t1007);
    (*(int*)&v_l12[1]) = (int)((int)796721156);
    t1004 = (int)((C_00e012b0*)(t1015))->FUN_00e012b0((unsigned int)((int)64590161));
    t1015 = (int)((int)&v_l12);
    FUN_00807bb0((unsigned int)(t1004), (unsigned int)(t1015), (unsigned int)((int)(-1)));
    if ((int)*(int*)((char*)(t1003) + 96) != (int)0) {
        t1007 = (int)FUN_00b3d300();
        t1004 = (int)(t1007);
        t1015 = (int)((C_00b1f9c0*)(t1004))->FUN_00b1f9c0();
        t1007 = (int)(*(int*)((char*)(t1015)));
        t1004 = (int)(*(int*)((char*)(t1015) + 4));
        if (t1007 != t1004) {
            do {
                t1015 = (int)(*(int*)((char*)(t1007)));
                t1038 = (int)(t1015);
                t1039 = (int)((il2c_vc0*)(t1038))->s52();
                if ((unsigned char)(t1039) != (unsigned char)0) {
                    t1038 = (int)(*(int*)((char*)(t1003) + 96));
                    t1039 = (int)((C_00e24c90*)(t1038))->FUN_00e24c90((unsigned int)(t1015));
                    if (t1039 != (int)0) {
                        t1038 = (int)(*(int*)((char*)(t1015) + 2848));
                        t1015 = (int)(t1038 + (int)1284);
                        t1038 = (int)(*(int*)((char*)(t1015)));
                        (*(int*)&v_l12[0]) = (int)(t1038);
                        t1038 = (int)(*(int*)((char*)(t1015) + 4));
                        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1039);
                        (*(int*)&v_l12[1]) = (int)(t1038);
                        t1038 = (int)(*(int*)((char*)(t1015) + 8));
                        (*(int*)&v_l12[2]) = (int)(t1038);
                        t1015 = (int)((int)&v_l12);
                        t1038 = (int)(t1039);
                        (*(int*)&v_l12[1]) = (int)((int)796721156);
                        rq1->s36((int)(t1015), (int)((int)0));
                    }
                }
                t1007 = (int)(t1007 + (int)4);
            } while (t1007 != t1004);
        }
    }
    FUN_00d49450();
    if ((unsigned char)(a4) == (unsigned char)0) {
        t1003 = (int)(v_l16);
        t1007 = (int)((int)1);
        t1004 = (int)((C_00c0b7a0*)(t1003))->FUN_00c0b7a0();
        if ((unsigned char)(t1004) != (unsigned char)0) {
            t1007 = (int)((int)0);
        }
        FUN_00d2e4a0((unsigned int)(t1007), (unsigned int)((int)0));
    }
    return;
}
