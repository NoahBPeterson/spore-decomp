// 0x01021ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01020e80/s01020e80.cpp.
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
    virtual void s47();
    virtual void s48();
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
    virtual void s48();
};
struct il2c_vc3 {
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
};

extern "C" int __cdecl FUN_00675250(...);
struct C_00676e90 { void FUN_00676e90(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00bb59b0 { void FUN_00bb59b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_01021ab0(char* self, int edx_unused, int a4)
{
    int t1003;
    int v_l4;
    int t1004;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1019;
    int t1022;
    int t1028;
    int t1032;
    int t1033;
    t1003 = (int)((int)&v_l4);
    t1004 = (int)((int)(self));
    v_l4 = (int)((int)0);
    ((C_00bb59b0*)((int)FUN_00b3d2a0()))->FUN_00bb59b0((unsigned int)((int)(a4)), (unsigned int)(t1003));
    t1013 = (int)(*(int*)((char*)(t1004) + 36));
    t1014 = (int)(*(int*)((char*)(t1004) + 32));
    t1015 = (int)(v_l4);
    for (; t1014 != t1013; t1014 = (int)(t1014 + (int)4)) {
        if ((int)*(int*)((char*)(t1014)) == t1015) {
            break;
        }
    }
    if (t1014 != (int)*(int*)((char*)(t1004) + 36)) {
        t1017 = (int)(*(int*)((char*)(t1014)));
        t1019 = (int)(*(int*)((char*)(t1013) - 4));
        if (t1019 != t1017) {
            if (t1019 != (int)0) {
                t1022 = (int)(t1019);
                ((il2c_vc0*)(t1022))->s47();
            }
            *(int*)((char*)(t1014)) = (int)(t1019);
            if (t1017 != (int)0) {
                t1028 = (int)(t1017);
                ((il2c_vc1*)(t1028))->s48();
            }
        }
        *(int*)((char*)(t1004) + 36) += (int)(-4);
        t1032 = (int)(*(volatile int*)((char*)(t1004) + 36));
        t1033 = (int)(*(int*)((char*)(t1032)));
        if (t1033 != (int)0) {
            ((il2c_vc2*)(t1033))->s48();
        }
        ((C_00676e90*)((int)FUN_00675250()))->FUN_00676e90((unsigned int)((int)(-44874416)), (unsigned int)((int)1));
        t1015 = (int)(v_l4);
    }
    if (t1015 != (int)0) {
        ((il2c_vc3*)(t1015))->s48();
    }
    return;
}
