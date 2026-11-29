// 0x00fa5490: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00fa5490.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPTerrain/SPTerrainSphere.cpp.

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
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
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};

struct C_00533500 { void FUN_00533500(unsigned int, unsigned int); };
struct C_005f3680 { int FUN_005f3680(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f4e10(...);
struct C_00fa5440 { void FUN_00fa5440(); };
struct C_00fc6d10 { int FUN_00fc6d10(); };

extern "C" void __fastcall FUN_00fa5490(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1020;
    int t1021;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 528));
    if (t1003 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 172) != (unsigned char)0) {
            ((C_00fc6d10*)(t1003))->FUN_00fc6d10();
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 1900) != (unsigned char)0) {
        t1010 = (int)(t1002);
        ((C_00fa5440*)(t1010))->FUN_00fa5440();
        t1014 = (int)(*(int*)((char*)(t1002) + 2052));
        t1015 = (int)(t1014 - (int)*(int*)((char*)(t1002) + 2048));
        t1016 = (int)(t1002 + (int)2048);
        t1017 = (int)(t1015 >> (int)2);
        t1018 = (int)((int)0);
        if (t1017 > (int)0) {
            do {
                t1020 = (int)(*(int*)((char*)(t1016)));
                t1021 = (int)(*(int*)((char*)(t1020) + (t1018)*4));
                if (t1021 != (int)0) {
                    ((il2c_vc0*)(t1021))->s3((int)((int)1));
                }
                t1018 = (int)(t1018 + (int)1);
            } while (t1018 < t1017);
        }
        t1027 = (int)(*(int*)((char*)(t1016) + 4));
        t1028 = (int)(*(int*)((char*)(t1016)));
        t1029 = (int)(t1016);
        ((C_00533500*)(t1029))->FUN_00533500((unsigned int)(t1028), (unsigned int)(t1027));
        t1033 = (int)(*(int*)((char*)(t1002) + 2012));
        t1034 = (int)(t1033 - (int)*(int*)((char*)(t1002) + 2008));
        t1035 = (int)(t1002 + (int)2008);
        t1036 = (int)(t1034 >> (int)2);
        t1037 = (int)((int)0);
        if (t1036 > (int)0) {
            do {
                t1038 = (int)(*(int*)((char*)(t1035)));
                t1039 = (int)(*(int*)((char*)(t1038) + (t1037)*4));
                if (t1039 != (int)0) {
                    t1040 = (int)(*(int*)((char*)(t1039)));
                    ((il2c_vc1*)(t1040))->s91((int)(t1039), (int)((int)0));
                }
                t1037 = (int)(t1037 + (int)1);
            } while (t1037 < t1036);
        }
        t1046 = (int)(*(int*)((char*)(t1035)));
        t1047 = (int)(*(int*)((char*)(t1035) + 4));
        t1048 = (int)FUN_005f4e10((unsigned int)(t1047), (unsigned int)(t1047), (unsigned int)(t1046));
        t1051 = (int)(*(int*)((char*)(t1035) + 4));
        t1052 = (int)(t1035);
        ((C_005f3680*)(t1052))->FUN_005f3680((unsigned int)(t1048), (unsigned int)(t1051));
        t1055 = (int)(t1047 - t1046);
        t1056 = (int)(t1055 >> (int)2);
        t1057 = (int)(-t1056);
        t1058 = (int)(t1057 + t1057);
        t1059 = (int)(t1058 + t1058);
        *(int*)((char*)(t1035) + 4) += t1059;
        *(unsigned char*)((char*)(t1002) + 1900) = (unsigned char)((int)0);
    }
    return;
}

