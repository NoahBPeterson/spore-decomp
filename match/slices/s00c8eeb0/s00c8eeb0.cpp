// 0x00c8eeb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8ec60/s00c8ec60.cpp, src/game/SPGonzago/SPTribe.cpp.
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


extern "C" int __cdecl FUN_00c8eeb0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1017;
    int t1023;
    if (a8 != (int)(a4)) {
        do {
            a8 = (int)(a8 - (int)4);
            t1006 = (int)(*(int*)((char*)(a8)));
            if (t1006 != (int)0) {
                t1007 = (int)(t1006 + (int)52);
            } else {
                t1007 = (int)((int)0);
            }
            a12 = (int)(a12 - (int)4);
            t1008 = (int)(*(int*)((char*)(a12)));
            if (t1007 != t1008) {
                if (t1007 != (int)0) {
                    t1011 = (int)(t1007);
                    ((il2c_vc0*)(t1011))->s47();
                }
                *(int*)((char*)(a12)) = (int)(t1007);
                if (t1008 != (int)0) {
                    t1017 = (int)(t1008);
                    ((il2c_vc1*)(t1017))->s48();
                }
            }
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
