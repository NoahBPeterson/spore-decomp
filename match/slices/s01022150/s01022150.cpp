// 0x01022150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01021e50/s01021e50.cpp, src/game/SPGonzago/SPSpaceBackgroundSim.cpp.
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

extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00bab900 { void FUN_00bab900(unsigned int, unsigned int); };
struct C_00bb59b0 { void FUN_00bb59b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00fd9c60(...);

extern "C" void __fastcall FUN_01022150(char* self, int edx_unused, int a4)
{
    int t1002;
    int v_l4;
    int t1003;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1024;
    int t1028;
    int t1031;
    int t1032;
    t1002 = (int)((int)&v_l4);
    t1003 = (int)((int)(self));
    v_l4 = (int)((int)0);
    ((C_00bb59b0*)((int)FUN_00b3d2a0()))->FUN_00bb59b0((unsigned int)((int)(a4)), (unsigned int)(t1002));
    t1012 = (int)(*(int*)((char*)(t1003) + 36));
    t1013 = (int)(*(int*)((char*)(t1003) + 32));
    t1014 = (int)(t1003 + (int)32);
    t1015 = (int)(v_l4);
    do {
        for (; t1013 != t1012; t1013 = (int)(t1013 + (int)4)) {
            if ((int)*(int*)((char*)(t1013)) == t1015) {
                break;
            }
        }
        if (t1013 != (int)*(int*)((char*)(t1003) + 36)) {
            break;
        }
        t1016 = (int)(*(int*)((char*)(t1014) + 4));
        if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1014) + 8)) {
            t1017 = (int)(t1016 + (int)4);
            *(int*)((char*)(t1014) + 4) = (int)(t1017);
            if (t1016 != (int)0) {
                *(int*)((char*)(t1016)) = (int)(t1015);
                t1018 = (int)(v_l4);
                if (t1018 != (int)0) {
                    ((il2c_vc0*)(t1018))->s47();
                }
            }
        } else {
            t1024 = (int)((int)&v_l4);
            ((C_00bab900*)(t1014))->FUN_00bab900((unsigned int)(t1016), (unsigned int)(t1024));
        }
    } while (0);
    t1028 = (int)FUN_00fd9c60();
    t1031 = (int)(*(int*)((char*)(t1028) + 392));
    *(unsigned char*)((char*)(t1031) + 72) = (unsigned char)((int)0);
    t1032 = (int)(v_l4);
    if (t1032 != (int)0) {
        ((il2c_vc1*)(t1032))->s48();
    }
    return;
}
