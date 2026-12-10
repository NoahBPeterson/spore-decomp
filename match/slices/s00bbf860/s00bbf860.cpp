// 0x00bbf860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbf630/s00bbf630.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0168a488[];
extern "C" unsigned char g_0168a48c[];
extern "C" unsigned char g_0168a490[];
extern "C" int __cdecl FUN_006782c0(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bbcb90 { void FUN_00bbcb90(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00fc2080(float, float);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);
struct C_01068400 { void FUN_01068400(unsigned int, unsigned int); };

struct il2c_m1_00bbf860 {
    __forceinline int f() {
        int t1003;
        int t1004;
        int t1013;
        t1003 = (int)(*(int*)((char*)this + 8));
        t1004 = (int)(*(int*)((char*)this + 4));
        ((C_01068400*)((int)this))->FUN_01068400((unsigned int)(t1004), (unsigned int)(t1003));
        t1013 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
        return t1013;
    }
};
struct il2c_m2_00bbf860 {
    __forceinline void f(int t1013) {
        int t1014;
        int t1020;
        t1014 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1014));
        t1020 = (int)((int)this + (int)4);
        *(int*)((char*)(t1020)) = (int)(t1020);
        *(int*)((char*)((int)this) + 8) = (int)(t1020);
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1013));
        *(int*)((char*)((int)this) + 20) = (int)(t1013);
    }
};
struct il2c_m3_00bbf860 {
    __forceinline int f(int t1037) {
        int t1038;
        int t1039;
        t1038 = (int)(*(int*)((char*)this));
        if (t1037 != t1038) {
            do {
                t1039 = (int)(*(int*)((char*)(t1037)));
                ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1039));
                t1037 = (int)(t1037 + (int)4);
            } while (t1037 != t1038);
        }
        return t1037;
    }
};
struct il2c_m4_00bbf860 {
    __forceinline void f() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            ((il2c_vc0*)(t1054))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00bbf860(char* self, int edx_unused)
{
    int t1002;
    int t1013;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t27;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1071;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 68) != (unsigned char)0) {
        t1013 = ((il2c_m1_00bbf860*)((int)(t1002 + (int)28)))->f();
        ((il2c_m2_00bbf860*)((int)(t1002 + (int)72)))->f(t1013);
        *(unsigned char*)((char*)(t1002) + 68) = (unsigned char)((unsigned char)(t1013));
        t1021 = (int)FUN_01021260();
        t1024 = (int)(t1021);
        if (t1024 != t1013) {
            t1025 = (int)(*(int*)((char*)(t1024) + 316));
            if (t1025 == t1013) {
                t1025 = (int)FUN_010212a0();
            }
            t1028 = (int)FUN_00fc2080((float)(*(float*)((char*)(t1025) + 176)), (float)(*(float*)((char*)(t1025) + 180)));
            t1031 = (int)(t1028);
            t1032 = (int)((int)3);
            if (t1031 < t1032) {
                do {
                    t1033 = (int)(t1002);
                    ((C_00bbcb90*)(t1033))->FUN_00bbcb90((unsigned int)(t1032), (unsigned int)(t1024));
                    t1032 = (int)(t1032 - (int)1);
                } while (t1032 > t1031);
            }
        }
        t1037 = (int)(*(int*)((char*)(t1002) + 104));
        t1037 = ((il2c_m3_00bbf860*)((int)(t1002 + (int)108)))->f(t1037);
        t27 = (int)(*(int*)((char*)(t1002) + 104));
        t1048 = (int)(*(int*)((char*)(t1002) + 108));
        t1049 = (int)FUN_006782c0((unsigned int)(t1048), (unsigned int)(t1048), (unsigned int)(t27));
        t1052 = (int)(*(int*)((char*)(t1002) + 108));
        t1053 = (int)(t1049);
        if ((unsigned int)(t1049) < (unsigned int)(t1052)) {
            do {
                ((il2c_m4_00bbf860*)(t1053))->f();
                t1053 = (int)(t1053 + (int)4);
            } while ((unsigned int)(t1053) < (unsigned int)(t1052));
        }
        t1060 = (int)(t1048 - t27);
        t1061 = (int)(t1060 >> (int)2);
        t1062 = (int)(-t1061);
        t1063 = (int)(t1062 + t1062);
        t1064 = (int)(t1063 + t1063);
        *(int*)((char*)(t1002) + 108) += t1064;
        t1065 = (int)((int)(*(int*)g_0168a488));
        *(int*)((char*)(t1002) + 124) = (int)(t1065);
        t1066 = (int)((int)(*(int*)g_0168a48c));
        *(int*)((char*)(t1002) + 128) = (int)(t1066);
        t1067 = (int)((int)(*(int*)g_0168a490));
        *(int*)((char*)(t1002) + 132) = (int)(t1067);
        t1068 = (int)((int)(*(int*)g_0168a488));
        *(int*)((char*)(t1002) + 136) = (int)(t1068);
        t1069 = (int)((int)(*(int*)g_0168a48c));
        *(int*)((char*)(t1002) + 140) = (int)(t1069);
        t1071 = (int)((int)(*(int*)g_0168a490));
        *(int*)((char*)(t1002) + 144) = (int)(t1071);
    }
    return;
}
