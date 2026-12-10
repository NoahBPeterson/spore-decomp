// 0x00dceca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dce4d0/s00dce4d0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
struct il2c_fr0 {
    int v_l12;
    char pad0[4];
    int v_l4;
};
extern "C" void __cdecl FUN_00ace0f0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018eb45e(...);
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
    virtual int s47();
};
struct il2c_vc2 {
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
    virtual int s48();
};

struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b48e40 { void FUN_00b48e40(unsigned int, unsigned int); };
struct C_00bab900 { int FUN_00bab900(unsigned int, unsigned int); };
struct C_00c0c0e0 { int FUN_00c0c0e0(); };

extern "C" int __fastcall FUN_00dceca0(char* self, int edx_unused)
{
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1014;
    int t1015;
    int t1020;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    int t1029;
    int t1033;
    int t1036;
    int t1039;
    int t1040;
    int t1045;
    il2c_fr0 fr0;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 60));
    t1005 = (int)((int)(self) + (int)56);
    t1006 = (int)(*(int*)((char*)(t1005)));
    t1007 = (int)(t1005);
    ((C_00b48e40*)(t1007))->FUN_00b48e40((unsigned int)(t1006), (unsigned int)(t1001));
    t1011 = (int)FUN_00b3d300();
    t1014 = (int)(t1011);
    t1015 = (int)((C_00b21340*)(t1014))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ace0f0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)&FUN_018eb45e));
    t1020 = (int)(t1015 + (int)4);
    t1018 = (int)(*(int*)((char*)(t1020) + 4));
    t1019 = (int)(*(int*)((char*)(t1020)));
    fr0.v_l4 = (int)(t1018);
    if (t1019 != t1018) {
        do {
            t1022 = (int)(*(int*)((char*)(t1019)));
            if (t1022 != (int)0) {
                if ((unsigned char)*(unsigned char*)((char*)(t1022) + 309) != (unsigned char)0) {
                    t1023 = (int)(t1022);
                    t1020 = (int)((C_00c0c0e0*)(t1023))->FUN_00c0c0e0();
                    if ((unsigned char)(t1020) != (unsigned char)0) {
                        t1026 = (int)(t1022 + (int)192);
                        fr0.v_l12 = (int)(t1026);
                        if (t1026 != (int)0) {
                            t1029 = (int)(t1026);
                            ((il2c_vc0*)(t1029))->s47();
                            t1018 = (int)(fr0.v_l4);
                        }
                        t1020 = (int)(*(int*)((char*)(t1005) + 4));
                        do {
                            if ((unsigned int)(t1020) < (unsigned int)*(int*)((char*)(t1005) + 8)) {
                                t1033 = (int)(t1020 + (int)4);
                                *(int*)((char*)(t1005) + 4) = (int)(t1033);
                                if (t1020 != (int)0) {
                                    *(int*)((char*)(t1020)) = (int)(t1026);
                                    if (t1026 == (int)0) {
                                        break;
                                    }
                                    t1036 = (int)(t1026);
                                    t1020 = (int)((il2c_vc1*)(t1036))->s47();
                                }
                            } else {
                                t1039 = (int)((int)&fr0.v_l12);
                                t1040 = (int)(t1005);
                                t1020 = (int)((C_00bab900*)(t1040))->FUN_00bab900((unsigned int)(t1020), (unsigned int)(t1039));
                                t1026 = (int)(fr0.v_l12);
                            }
                            if (t1026 != (int)0) {
                                t1045 = (int)(t1026);
                                t1020 = (int)((il2c_vc2*)(t1045))->s48();
                            }
                        } while (0);
                    }
                }
            }
            t1019 = (int)(t1019 + (int)4);
        } while (t1019 != t1018);
    }
    return (int)(t1020);
}
