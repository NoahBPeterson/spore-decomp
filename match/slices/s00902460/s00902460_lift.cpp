// 0x00902460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00902460/s00902460.cpp, src/game/UTFSpore_Win32/XmlTokenReader.cpp.
extern "C" unsigned char g_0154df28[];
struct C_00693230 { void FUN_00693230(unsigned int, unsigned int); };
struct C_00928ba0 { int FUN_00928ba0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00902460 {
    __forceinline int f(int t1003, int t1006, int t1018, int t1022) {
        int t1020;
        int t1021;
        int t1025;
        int t1026;
        float t1027;
        float t1028;
        int t1030;
        int t1033;
        int t1042;
        int t1044;
        t1020 = (int)(t1018 - (int)32);
        do {
            if (t1020 >= (int)0 || (t1021 = (int)((int)this), t1022 = (int)((C_00928ba0*)(t1021))->FUN_00928ba0((unsigned int)((int)32)), (unsigned char)(t1022) != (unsigned char)0)) {
                t1025 = (int)(*(int*)((char*)((int)this) + 12));
                t1026 = (int)(t1025 + (int)32);
                *(int*)((char*)((int)this) + 12) = (int)(t1026);
                *(int*)((char*)((int)this) + 16) = (int)(t1026);
                if (t1025 != t1006) {
                    t1027 = (float)((float)(1.0f));
                    *(float*)((char*)(t1025) + 16) = (float)(t1027);
                    t1028 = (float)((float)(2.0f));
                    *(float*)((char*)(t1025) + 20) = (float)(t1028);
                    *(int*)((char*)(t1025) + 8) = (int)((int)1);
                    *(int*)((char*)(t1025) + 4) = (int)((int)g_0154df28);
                    *(int*)((char*)(t1025) + 12) = (int)(t1006);
                    *(int*)((char*)(t1025) + 24) = (int)(t1006);
                    break;
                }
            }
            t1025 = (int)((int)0);
        } while (0);
        *(int*)((char*)(t1003) + 44) = (int)(t1025);
        char* op1 = (char*)(t1003) + 48;
        t1030 = (int)(*(int*)(op1));
        if (t1030 != t1006) {
            t1033 = (int)(t1030);
            ((C_00693230*)(t1033))->FUN_00693230((unsigned int)(((int)(*(int*)((char*)(t1030) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1030) + 8)))));
            *(int*)((char*)(t1030) + 12) = (int)(t1006);
            if ((unsigned int)*(int*)((char*)(t1030) + 8) > (unsigned int)1) {
                FUN_00f47380((unsigned int)(((int)(*(int*)((char*)(t1030) + 4)))));
            }
        }
        t1042 = (int)(((int)(*(int*)((char*)((int)this) + 8))) - (int)*(int*)((char*)((int)this) + 12));
        t1044 = (int)(t1042 - (int)32);
        return t1044;
    }
};
struct il2c_m2_00902460 {
    __forceinline int f() {
        int t1005;
        int t1009;
        int t1006;
        t1005 = (int)(*(int*)((char*)this));
        t1006 = (int)((int)0);
        if (t1005 != t1006) {
            t1009 = (int)(t1005);
            ((C_00693230*)(t1009))->FUN_00693230((unsigned int)(((int)(*(int*)((char*)(t1005) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 8)))));
            *(int*)((char*)(t1005) + 12) = (int)(t1006);
            if ((unsigned int)*(int*)((char*)(t1005) + 8) > (unsigned int)1) {
                FUN_00f47380((unsigned int)(((int)(*(int*)((char*)(t1005) + 4)))));
            }
        }
        return t1006;
    }
};

extern "C" void __fastcall FUN_00902460(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1018;
    int t1019;
    int t1022;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    float t1051;
    float t1052;
    t1003 = (int)((int)(self));
    t1006 = ((il2c_m2_00902460*)((int)(t1003 + (int)44)))->f();
    t1018 = (int)(((int)(*(int*)((char*)(t1003) + 16))) - (int)*(int*)((char*)(t1003) + 20));
    t1019 = (int)(t1003 + (int)8);
    t1044 = ((il2c_m1_00902460*)((int)(t1003 + (int)8)))->f(t1003, t1006, t1018, t1022);
    if (t1044 >= (int)0 || (t1045 = (int)(t1019), t1046 = (int)((C_00928ba0*)(t1045))->FUN_00928ba0((unsigned int)((int)32)), (unsigned char)(t1046) != (unsigned char)0)) {
        t1049 = (int)(*(int*)((char*)(t1019) + 12));
        t1050 = (int)(t1049 + (int)32);
        *(int*)((char*)(t1019) + 12) = (int)(t1050);
        *(int*)((char*)(t1019) + 16) = (int)(t1050);
        if (t1049 != t1006) {
            t1051 = (float)((float)(1.0f));
            *(float*)((char*)(t1049) + 16) = (float)(t1051);
            t1052 = (float)((float)(2.0f));
            char* op2 = (char*)(t1049) + 20;
            *(float*)(op2) = (float)(t1052);
            *(int*)((char*)(t1049) + 12) = (int)(t1006);
            *(int*)((char*)(t1049) + 24) = (int)(t1006);
            *(int*)((char*)(t1049) + 8) = (int)((int)1);
            *(int*)((char*)(t1049) + 4) = (int)((int)g_0154df28);
            *(int*)((char*)(t1003) + 48) = (int)(t1049);
            return;
        }
    }
    *(int*)((char*)(t1003) + 48) = (int)(t1006);
    return;
}
