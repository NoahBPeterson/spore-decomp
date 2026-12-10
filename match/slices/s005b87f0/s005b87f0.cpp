// 0x005b87f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005b85d0/s005b85d0.cpp, src/game/SPEditors/SPEditorManipulationSpineResize.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};

struct C_00488900 { void FUN_00488900(); };
struct C_00488980 { void FUN_00488980(); };
struct C_004cced0 { void FUN_004cced0(); };
struct C_005b7f70 { void FUN_005b7f70(unsigned int, unsigned int); };
struct C_005b8250 { void FUN_005b8250(unsigned int); };
struct C_005ce270 { int FUN_005ce270(unsigned int); };
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_005b87f0(char* self, int edx_unused)
{
    char* il2c_e0;
    float t1001;
    int t1007;
    int t1008;
    int t1014;
    int t1018;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    int t1033;
    int t1034;
    int t1041;
    int t1042;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1063;
    int t1064;
    int t1068;
    int t1069;
    t1001 = (float)((float)0);
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007) + 28));
    *(float*)((char*)(t1007) + 116) = (float)(t1001);
    ((C_005b7f70*)((int)(self)))->FUN_005b7f70((unsigned int)(t1008), (unsigned int)((int)0));
    t1014 = (int)((C_005ce270*)(((int)(*(int*)((char*)(t1007) + 64)))))->FUN_005ce270((unsigned int)(((int)(*(int*)((char*)(t1007) + 28)))));
    if (t1014 != (int)0) {
        t1018 = (int)(t1014);
        ((il2c_vc0*)(t1018))->s5();
    }
    t1024 = (int)(((int)(*(int*)((char*)(t1007) + 48))) - (int)*(int*)((char*)(t1007) + 44));
    t1025 = (int)((int)0);
    t1026 = (int)(t1024 >> (int)2);
    if (t1026 > (int)0) {
        do {
            t1028 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 44)))) + (t1025)*4));
            ((C_00488980*)(t1028))->FUN_00488980();
            t1033 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 44)))) + (t1025)*4));
            if (t1033 != (int)0) {
                t1034 = (int)(t1033);
                ((C_00488900*)(t1034))->FUN_00488900();
                FUN_00f47380((unsigned int)(t1033));
            }
            t1025 = (int)(t1025 + (int)1);
        } while (t1025 < t1026);
    }
    il2c_e0 = (char*)(t1007) + 44;
    t1041 = (int)(*(int*)(il2c_e0 + 4));
    t1042 = (int)(*(int*)il2c_e0);
    t1044 = (int)(*(int*)((char*)(t1007) + 48) - t1041);
    memcpy((void*)((unsigned int)(t1042)), (const void*)((unsigned int)(t1041)), (unsigned int)((unsigned int)(t1044)));
    t1048 = (int)(t1041 - t1042);
    t1049 = (int)(t1048 >> (int)2);
    t1050 = (int)(-t1049);
    t1051 = (int)(t1050 + t1050);
    t1052 = (int)(t1051 + t1051);
    *(int*)((char*)(t1007) + 48) += t1052;
    t1053 = (int)(*(int*)((char*)(t1007) + 96));
    t1054 = (int)(t1007 + (int)92);
    if (t1053 != t1054) {
        do {
            t1055 = (int)(*(int*)((char*)(t1053) + 20));
            ((C_004cced0*)(t1055))->FUN_004cced0();
            t1059 = (int)FUN_00921580((unsigned int)(t1053));
            t1053 = (int)(t1059);
        } while (t1053 != t1054);
    }
    t1063 = (int)(t1007 + (int)88);
    t1064 = (int)(t1063);
    ((C_005b8250*)(t1064))->FUN_005b8250((unsigned int)(((int)(*(int*)((char*)(t1063) + 12)))));
    t1068 = (int)(t1063 + (int)4);
    *(int*)((char*)(t1063) + 8) = (int)(t1068);
    *(int*)((char*)(t1068)) = (int)(t1068);
    t1069 = (int)((int)0);
    *(int*)((char*)(t1063) + 12) = (int)(t1069);
    *(unsigned char*)((char*)(t1063) + 16) = (unsigned char)((unsigned char)(t1069));
    *(int*)((char*)(t1063) + 20) = (int)(t1069);
    return;
}

