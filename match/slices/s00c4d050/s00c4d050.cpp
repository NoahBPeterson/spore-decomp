// 0x00c4d050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c4cb90/s00c4cb90.cpp, src/game/SPGonzago/SPMissionBiosphere.cpp.
extern "C" void __cdecl FUN_006a1250(...);
struct C_00aca360 { void FUN_00aca360(unsigned int); };
extern "C" void __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d480(...);
struct C_00c03180 { int FUN_00c03180(); };
struct C_00c17350 { void FUN_00c17350(unsigned int, unsigned int); };
struct C_00c47d80 { void FUN_00c47d80(); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };

struct il2c_m1_00c4d050 {
    __forceinline void f() {
        int t1047;
        int t1048;
        t1047 = (int)(*(int*)((char*)this + 4));
        t1048 = (int)(*(int*)((char*)this));
        ((C_00e25bd0*)((int)this))->FUN_00e25bd0((unsigned int)(t1048), (unsigned int)(t1047));
    }
};
struct il2c_m2_00c4d050 {
    __forceinline void f(int t1026, int t1032) {
        int t1019;
        int t1020;
        int t1022;
        int t1023;
        int t1024;
        int t1025;
        int t1028;
        int t1029;
        int t1033;
        int t22;
        t1019 = (int)(*(int*)((char*)((int)this) + 4));
        t1020 = (int)(t1019 - (int)*(int*)((char*)((int)this)));
        t1022 = (int)(t1020 >> (int)2);
        t1023 = (int)((int)0);
        if (t1022 > (int)0) {
            do {
                t1024 = (int)(*(int*)((char*)((int)this)));
                t1025 = (int)(*(int*)((char*)(t1024) + (t1023)*4));
                if (t1025 != (int)0) {
                    t22 = (int)(*(int*)((char*)(t1026) + 36));
                    t1028 = (int)(t1025);
                    t1029 = (int)((C_00c03180*)(t1028))->FUN_00c03180();
                    if (t1029 == t22) {
                        t1033 = (int)(t1025);
                        ((C_00c17350*)(t1033))->FUN_00c17350((unsigned int)(t1032), (unsigned int)((int)1));
                        ((C_00aca360*)((int)FUN_00b3d480()))->FUN_00aca360((unsigned int)(t1025));
                    }
                }
                t1023 = (int)(t1023 + (int)1);
            } while (t1023 < t1022);
        }
    }
};

extern "C" void __fastcall FUN_00c4d050(char* self, int edx_unused)
{
    int t1026;
    int t1006;
    int t1007;
    int t1008;
    int t1032;
    int t25;
    int t21;
    int t1018;
    int t1053;
    t1026 = (int)((int)(self));
    FUN_00b3d300();
    t1006 = (int)(*(int*)((char*)(t1026) + 384));
    t1007 = (int)((int)0);
    if (t1006 != t1007) {
        int v_l12[3];
        (*(int*)&v_l12[0]) = (int)(t1007);
        (*(int*)&v_l12[1]) = (int)(t1007);
        (*(int*)&v_l12[2]) = (int)(t1007);
        t1008 = (int)((int)&v_l12);
        FUN_006a1250((unsigned int)(t1006), (unsigned int)((int)2049815261), (unsigned int)(t1008));
        t1032 = (int)((*(int*)&v_l12[0]));
    } else {
        t1032 = (int)((int)(-1));
    }
    t25 = (int)(*(int*)((char*)(t1026) + 584));
    t21 = (int)(*(int*)((char*)(t1026) + 588));
    if (t25 != t21) {
        do {
            t1018 = (int)(*(int*)((char*)(t25)));
            ((il2c_m2_00c4d050*)((int)(t1018 + (int)64)))->f(t1026, t1032);
            t25 = (int)(t25 + (int)4);
        } while (t25 != t21);
    }
    ((il2c_m1_00c4d050*)((int)(t1026 + (int)584)))->f();
    t1053 = (int)(t1026);
    ((C_00c47d80*)(t1053))->FUN_00c47d80();
    return;
}
