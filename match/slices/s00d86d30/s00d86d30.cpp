// 0x00d86d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d86a30/s00d86a30.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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

struct C_00c0f780 { int FUN_00c0f780(); };

extern "C" bool __cdecl FUN_00d86d30(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1006;
    int t1013;
    int t1014;
    int t6;
    int t1018;
    int t1019;
    int t7;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1031;
    float t1036;
    bool t1041;
    bool t1046;
    t1004 = (int)((int)0);
    if ((int)(a24) != t1004) {
        *(int*)((char*)((int)(a24)) + 8) = (int)(t1004);
    }
    *(int*)((char*)((int)(a24))) = (int)(t1004);
    _ReadWriteBarrier();
    t1006 = (int)(*(int*)((char*)((int)(a24)) + 8));
    if (t1006 != t1004) {
        *(int*)((char*)((int)(a24)) + 8) = (int)(t1004);
        ((il2c_vc0*)(t1006))->s48();
    }
    t1013 = (int)((int)(a4));
    *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)((int)0);
    *(unsigned char*)((char*)((int)(a24)) + 12) = (unsigned char)((int)0);
    *(int*)((char*)((int)(a24)) + 16) = (int)((int)(-1));
    t1014 = (int)((C_00c0f780*)(t1013))->FUN_00c0f780();
    if (t1014 != (int)(-1)) {
        t6 = (int)(t1014 * (int)8);
        t1018 = (int)(t1014 + t6);
        t1019 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 3648)))) + (t1018)*4));
        t7 = (int)(t1018 * (int)4);
        t1020 = (int)(((int)(*(int*)((char*)((int)(a4)) + 3648))) + t7);
        *(int*)((char*)((int)(a24)) + 16) = (int)(t1019);
        t1021 = (int)(*(int*)((char*)(t1020) + 32));
        if (t1021 != t1004) {
            t1022 = (int)(*(int*)((char*)((int)(a24)) + 8));
            if (t1021 != t1022) {
                t1025 = (int)(t1021);
                ((il2c_vc1*)(t1025))->s47();
                *(int*)((char*)((int)(a24)) + 8) = (int)(t1021);
                if (t1022 != (int)0) {
                    t1031 = (int)(t1022);
                    ((il2c_vc2*)(t1031))->s48();
                }
            }
            t1036 = (float)(*(float*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 2848)))) + 1424));
            if (!(t1036 != (float)(0.0f))) {
                *(unsigned char*)((char*)((int)(a24)) + 12) = (unsigned char)((int)1);
            }
            t1041 = true;
            return (bool)(t1041);
        }
    }
    t1046 = false;
    return (bool)(t1046);
}
