// 0x01005180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01004bb0/s01004bb0.cpp, src/game/SPGonzago/SPSimulatorSpaceGame.cpp.
struct il2c_dw { int x; };
extern "C" int __cdecl FUN_00458a40(...);
struct C_005c65e0 { int FUN_005c65e0(); };
extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb820 { void FUN_007eb820(unsigned int); };
struct C_007ec160 { int FUN_007ec160(unsigned int, il2c_dw); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b316c0 { __int64 FUN_00b316c0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d380(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c30cb0 { int FUN_00c30cb0(); };
struct C_00c32cd0 { int FUN_00c32cd0(unsigned int); };
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_01021300(...);
extern "C" int __stdcall FUN_011e0970(unsigned int, unsigned int, unsigned int, unsigned int);

struct il2c_m1_01005180 {
    __forceinline int f() {
        int t1031;
        t1031 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - (int)*(int*)((char*)((int)this)));
        return t1031;
    }
};

extern "C" int __fastcall FUN_01005180(char* self, int edx_unused, il2c_dw a4)
{
    int t1004;
    int t1009;
    int t1012;
    int t1014;
    int t1018;
    int t1021;
    __int64 t8;
    int t1025;
    int t1029;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    float t1043;
    int t1045;
    int t1046;
    int t1049;
    int t1051;
    int t1052;
    int t1059;
    int t1062;
    int t1063;
    int t1064;
    int t1071;
    int t1072;
    int t1075;
    float t1084;
    t1004 = (int)((int)(self));
    t1009 = (int)((C_007ec160*)((int)FUN_0067de90()))->FUN_007ec160((unsigned int)((int)4), a4);
    t1012 = (int)(t1009);
    if (t1012 != (int)0) {
        float v_l16;
        float v_l20;
        float v_l24;
        t1014 = (int)(t1012);
        ((C_007eb820*)(t1014))->FUN_007eb820((unsigned int)((int)7));
        t1018 = (int)FUN_00b3d380();
        t1021 = (int)(t1018);
        t8 = (__int64)((C_00b316c0*)(t1021))->FUN_00b316c0();
        t1025 = (int)((int (__stdcall*)(__int64, int, int))FUN_011e0970)(t8, (unsigned int)((int)1000), (unsigned int)((int)0));
        *(int*)((char*)(((int)(*(int*)((char*)(t1012) + 12))))) = (int)(t1025);
        t1029 = (int)(*(int*)((char*)(t1004) + 48));
        t1031 = ((il2c_m1_01005180*)((int)(t1029 + (int)44)))->f();
        t1034 = (int)(t1031 >> (int)2);
        *(int*)((char*)(((int)(*(int*)((char*)(t1012) + 12)))) + 4) = (int)(t1034);
        t1035 = (int)FUN_01021300();
        t1038 = (int)(t1035);
        t1039 = (int)((C_00c30cb0*)(t1038))->FUN_00c30cb0();
        t1043 = (float)0;
        *(int*)((char*)(((int)(*(int*)((char*)(t1012) + 12)))) + 8) = (int)(t1039);
        v_l24 = t1043;
        v_l20 = t1043;
        v_l16 = t1043;
        t1045 = (int)((int)0);
        t1046 = (int)FUN_01021240();
        t1049 = (int)(t1046);
        if (t1049 != (int)0) {
            t1051 = (int)(t1049);
            t1052 = (int)((C_00b1fdb0*)(t1051))->FUN_00b1fdb0();
            t1059 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1052));
            t1062 = (int)(t1049);
            t1063 = (int)(t1059);
            t1064 = (int)((C_005c65e0*)(t1062))->FUN_005c65e0();
            *(int*)&v_l24 = (int)(((int)(*(int*)((char*)(t1064)))));
            *(int*)&v_l20 = (int)(((int)(*(int*)((char*)(t1064) + 4))));
            *(int*)&v_l16 = (int)(((int)(*(int*)((char*)(t1064) + 8))));
            if (t1063 != (int)0) {
                int v_l12[3];
                t1071 = (int)(t1063);
                t1072 = (int)((C_00c32cd0*)(t1071))->FUN_00c32cd0((unsigned int)(((int)((int)&v_l12))));
                t1075 = (int)FUN_00458a40((unsigned int)(t1072));
                t1045 = (int)(t1075);
            }
        }
        *(float*)((char*)(((int)(*(int*)((char*)(t1012) + 12)))) + 12) = v_l24;
        *(float*)((char*)(((int)(*(int*)((char*)(t1012) + 12)))) + 16) = v_l20;
        t1084 = v_l16;
        *(volatile float*)((char*)(((int)(*(int*)((char*)(t1012) + 12)))) + 20) = t1084;
        *(float*)((char*)(((int)(*(int*)((char*)(t1012) + 12)))) + 20) = t1084;
        *(int*)((char*)(((int)(*(int*)((char*)(t1012) + 12)))) + 24) = (int)(t1045);
        t1009 = (int)(t1012);
    }
    return (int)(t1009);
}
