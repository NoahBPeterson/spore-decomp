// 0x00c15bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c15310/s00c15310.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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

extern "C" int __cdecl FUN_00b3d310(...);
struct C_00b453a0 { void FUN_00b453a0(unsigned int); };
extern "C" void __cdecl FUN_00b54200(...);
struct C_00c0fae0 { void FUN_00c0fae0(unsigned int); };
struct C_00c13db0 { void FUN_00c13db0(unsigned int, unsigned int); };
struct C_00c15150 { int FUN_00c15150(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00d7d2c0(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_00c15bd0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1006;
    int t1015;
    int t1016;
    int t1021;
    int t1024;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1038;
    int t1055;
    int t1063;
    int t1062;
    int t21;
    int t1064;
    int t1065;
    int t1066;
    int t1068;
    int t1075;
    int t1076;
    int t1077;
    int t1079;
    int t1086;
    int t1088;
    int t1094;
    int t1100;
    t1004 = (int)((int)(self));
    t1006 = (int)(((il2c_vr*)((char*)(t1004) + 3648))->d4());
    t1015 = (int)(t1006 / (int)36);
    t1016 = (int)((int)0);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1015)) {
        t1021 = (int)(*(int*)((char*)((int)(a4) * 36) + ((int)(*(int*)((char*)(t1004) + 3648))) + 32));
        if (t1021 != (int)0) {
            t1024 = (int)(t1021);
            ((il2c_vc0*)(t1024))->s47();
            t1016 = (int)(t1021);
        }
        t1029 = (int)(((int)(*(int*)((char*)(t1004) + 3648))) + ((int)(a4) * 36));
        t1030 = (int)(t1004);
        ((C_00c0fae0*)(t1030))->FUN_00c0fae0((unsigned int)(t1029));
        if (t1016 != (int)0) {
            t1034 = (int)(t1004);
            t1035 = (int)((C_00c15150*)(t1034))->FUN_00c15150((unsigned int)(t1016), (unsigned int)((int)1));
            if ((unsigned char)(t1035) == (unsigned char)0) {
                *(int*)((char*)(t1016) + 80) &= (int)(-5);
                *(unsigned char*)((char*)(t1016) + 112) = (unsigned char)((int)1);
                *(unsigned char*)((char*)(t1016) + 113) = (unsigned char)((unsigned char)(t1035));
                if ((unsigned char)*(unsigned char*)((char*)(t1016) + 117) != (unsigned char)(t1035)) {
                    t1038 = (int)FUN_00b3d310();
                    if (t1038 != (int)0) {
                        ((C_00b453a0*)((int)FUN_00b3d310()))->FUN_00b453a0((unsigned int)(t1016));
                        FUN_00b54200((unsigned int)(t1016));
                    }
                }
            }
            FUN_00d7d2c0((unsigned int)(t1016), (unsigned int)(t1004));
        }
    }
    if ((unsigned char)(a8) != (unsigned char)0) {
        t1055 = (int)(((il2c_vr*)((char*)(t1004) + 3648))->d4());
        t1063 = (int)(t1055 / (int)36);
        t1062 = (int)((int)(a4) + (int)1);
        if ((unsigned int)(t1062) < (unsigned int)(t1063)) {
            t21 = (int)(t1062 * (int)8);
            t1064 = (int)(t1062 + t21);
            t1065 = (int)(t1064 + t1064);
            t1066 = (int)(t1065 + t1065);
            do {
                t1068 = (int)(((il2c_vr*)((char*)(t1004) + 3648))->d4());
                t1075 = (int)(t1068 / (int)36);
                if ((unsigned int)(t1062) < (unsigned int)(t1075) && (t1076 = (int)(*(int*)((char*)(t1004) + 3648)), t1077 = (int)(t1076 + t1066), ((int)*(int*)((char*)(t1077) + 32) != (int)0 || (int)*(int*)((char*)(t1077) + 4) != (int)0))) {
                    t1088 = (int)(t1004);
                    ((C_00c13db0*)(t1088))->FUN_00c13db0((unsigned int)((int)(a4)), (unsigned int)(t1062));
                    break;
                }
                t1079 = (int)(((il2c_vr*)((char*)(t1004) + 3648))->d4());
                t1086 = (int)(t1079 / (int)36);
                t1062 = (int)(t1062 + (int)1);
                t1066 = (int)(t1066 + (int)36);
            } while ((unsigned int)(t1062) < (unsigned int)(t1086));
        }
    }
    if (t1016 != (int)0) {
        t1094 = (int)(t1016);
        ((il2c_vc1*)(t1094))->s48();
    }
    t1100 = (int)(t1016);
    return (int)(t1100);
}
