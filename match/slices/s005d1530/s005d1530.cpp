// 0x005d1530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005d12c0/s005d12c0.cpp, src/game/SPEditors/SPEditorSpine.cpp.
extern "C" unsigned char g_013eb430[];
struct C_00488850 { int FUN_00488850(); };
struct C_004891a0 { void FUN_004891a0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_004a0020(...);
struct C_005d14a0 { void FUN_005d14a0(); };
struct C_00630b30 { void FUN_00630b30(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_005d1530(char* self, int edx_unused)
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int v_l20[5];
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int v_l24;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    t1004 = (int)((int)(self));
    ((C_005d14a0*)((int)(self)))->FUN_005d14a0();
    t1008 = (int)(*(int*)((char*)(t1004) + 232));
    t1009 = (int)((int)0);
    t1010 = (int)((int)&v_l20);
    (*(int*)&v_l20[0]) = (int)(t1009);
    (*(int*)&v_l20[1]) = (int)(t1009);
    (*(int*)&v_l20[2]) = (int)(t1009);
    FUN_004a0020((unsigned int)(t1008), (unsigned int)(t1010), (unsigned int)(t1009));
    t1014 = (int)((*(int*)&v_l20[1]));
    t1015 = (int)((*(int*)&v_l20[0]));
    t1016 = (int)(t1014 - t1015);
    t1017 = (int)(t1016 >> (int)2);
    if (t1017 > t1009) {
        t1019 = (int)(t1004 + (int)264);
        do {
            t1020 = (int)FUN_00f473a0((unsigned int)((int)84), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1020 != (int)0) {
                t1023 = (int)(t1020);
                t1024 = (int)((C_00488850*)(t1023))->FUN_00488850();
                t1027 = (int)(t1024);
            } else {
                t1027 = (int)((int)0);
            }
            t1028 = (int)((*(int*)&v_l20[0]));
            t1029 = (int)(*(int*)((char*)(t1028) + (t1009)*4));
            t1030 = (int)(t1027);
            v_l24 = (int)(t1027);
            ((C_004891a0*)(t1030))->FUN_004891a0((unsigned int)(t1029), (unsigned int)((int)0), (unsigned int)((int)0));
            t1034 = (int)(*(int*)((char*)(t1019) + 4));
            if ((unsigned int)(t1034) < (unsigned int)*(int*)((char*)(t1019) + 8)) {
                t1035 = (int)(t1034 + (int)4);
                *(int*)((char*)(t1019) + 4) = (int)(t1035);
                if (t1034 != (int)0) {
                    *(int*)((char*)(t1034)) = (int)(t1027);
                }
            } else {
                t1036 = (int)((int)&v_l24);
                t1037 = (int)(t1019);
                ((C_00630b30*)(t1037))->FUN_00630b30((unsigned int)(t1034), (unsigned int)(t1036));
            }
            t1009 = (int)(t1009 + (int)1);
        } while (t1009 < t1017);
        t1015 = (int)((*(int*)&v_l20[0]));
        t1009 = (int)((int)0);
    }
    if (t1015 != t1009) {
        if ((int)*(int*)((char*)(t1015) - 4) != t1009) {
            FUN_00f47380((unsigned int)(t1015));
        }
    }
    return;
}

