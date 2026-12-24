// 0x011e40a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e3ac0/s011e3ac0.cpp, src/game/RenderWare/rwarena.cpp.
extern "C" int __cdecl FUN_011e2330(...);
struct C_011e2690 { void FUN_011e2690(); };
struct C_011e2fe0 { void FUN_011e2fe0(); };
struct C_011e3a60 { void FUN_011e3a60(unsigned int, unsigned int); };
struct C_011e3ed0 { void FUN_011e3ed0(unsigned int); };

extern "C" void __fastcall FUN_011e40a0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int v_l308[77];
    int t1008;
    int t1010;
    int t1013;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int v_l316[2];
    int t1022;
    int t1026;
    int t1028;
    int t1030;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1003 == (int)0) {
        t1004 = (int)((int)&v_l308);
        ((C_011e2fe0*)(t1004))->FUN_011e2fe0();
        t1008 = (int)(*(int*)((char*)(t1002) + 36));
        (*(int*)&v_l308[30]) = (int)(t1002);
        (*(int*)&v_l308[42]) = (int)(t1008);
        do {
            t1010 = (int)FUN_011e2330((unsigned int)(((int)((int)&v_l308))));
        } while (t1010 != (int)0);
        t1013 = (int)((int)&v_l308);
        ((C_011e2690*)(t1013))->FUN_011e2690();
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 148));
    if (t1017 != (int)0) {
        t1019 = (int)(*(int*)((char*)(t1017)));
        t1020 = (int)(t1002 + (int)28);
        t1021 = (int)((int)&v_l316);
        t1022 = (int)(t1019);
        ((C_011e3a60*)(t1022))->FUN_011e3a60((unsigned int)(t1021), (unsigned int)(t1020));
        t1028 = (int)(((int)(*(volatile int*)((char*)(t1019)))) + ((int)(((int)(*(int*)((char*)(t1019) + 4))) * (int)8)));
        if ((*(int*)&v_l316) != t1028) {
            t1030 = (int)(*(int*)((char*)(t1002) + 148));
            ((C_011e3ed0*)(t1030))->FUN_011e3ed0((unsigned int)(t1002));
        }
    }
    return;
}
