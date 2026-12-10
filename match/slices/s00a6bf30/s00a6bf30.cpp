// 0x00a6bf30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6b650/s00a6b650.cpp.
struct C_006a85b0 { void FUN_006a85b0(unsigned int, unsigned int); };
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
struct C_00a6a0e0 { void FUN_00a6a0e0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a6a5d0(...);
struct C_00a6a940 { void FUN_00a6a940(unsigned int, unsigned int); };
struct C_00a6baf0 { int FUN_00a6baf0(unsigned int); };
extern "C" int __cdecl FUN_00a6bbf0(...);

struct il2c_m1_00a6bf30 {
    __forceinline int f() {
        int t1006;
        int t1007;
        int t1013;
        t1006 = (int)(*(int*)((char*)this + 8));
        t1007 = (int)(*(int*)((char*)this + 4));
        ((C_006a85b0*)((int)this))->FUN_006a85b0((unsigned int)(t1007), (unsigned int)(t1006));
        t1013 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
        return t1013;
    }
};
struct il2c_m2_00a6bf30 {
    __forceinline void f(int t1013) {
        int t1014;
        int t1015;
        t1014 = (int)(*(int*)((char*)this + 8));
        t1015 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1015), (unsigned int)(t1014));
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
    }
};
struct il2c_m3_00a6bf30 {
    __forceinline void f() {
        int t1021;
        int t1022;
        int t1024;
        int t1027;
        int t1032;
        int t1039;
        int t1040;
        t1021 = (int)(*(int*)((char*)this));
        t1022 = (int)(*(int*)((char*)this + 4));
        t1024 = (int)FUN_00a6bbf0((unsigned int)(t1022), (unsigned int)(t1022), (unsigned int)(t1021));
        t1027 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00a6a940*)((int)this))->FUN_00a6a940((unsigned int)(t1024), (unsigned int)(t1027));
        t1032 = (int)(t1022 - t1021);
        t1039 = (int)(t1032 / (int)(-88));
        t1040 = (int)(t1039 * (int)88);
        *(int*)((char*)((int)this) + 4) += t1040;
    }
};
struct il2c_m4_00a6bf30 {
    __forceinline void f() {
        int t1041;
        int t1042;
        int t1044;
        int t1047;
        int t1052;
        int t1059;
        int t1060;
        int t1061;
        int t1062;
        int t19;
        t1041 = (int)(*(int*)((char*)this));
        t1042 = (int)(*(int*)((char*)this + 4));
        t1044 = (int)FUN_00a6a5d0((unsigned int)(t1042), (unsigned int)(t1042), (unsigned int)(t1041));
        t1047 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1044), (unsigned int)(t1047));
        t1052 = (int)(t1042 - t1041);
        t1059 = (int)(t1052 / (int)(-20));
        t19 = (int)(t1059 * (int)4);
        t1060 = (int)(t1059 + t19);
        t1061 = (int)(t1060 + t1060);
        t1062 = (int)(t1061 + t1061);
        *(int*)((char*)((int)this) + 4) += t1062;
        ((C_00a6baf0*)((int)this))->FUN_00a6baf0((unsigned int)((int)64));
    }
};
struct il2c_m5_00a6bf30 {
    __forceinline void f() {
        int t1067;
        int t1069;
        int t1070;
        int t1073;
        int t1078;
        int t1085;
        int t1086;
        int t1087;
        int t1088;
        int t28;
        t1067 = (int)(*(int*)((char*)this));
        t1069 = (int)(*(int*)((char*)((int)this) + 4));
        t1070 = (int)FUN_00a6a5d0((unsigned int)(t1069), (unsigned int)(t1069), (unsigned int)(t1067));
        t1073 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1070), (unsigned int)(t1073));
        t1078 = (int)(t1069 - t1067);
        t1085 = (int)(t1078 / (int)(-20));
        t28 = (int)(t1085 * (int)4);
        t1086 = (int)(t1085 + t28);
        t1087 = (int)(t1086 + t1086);
        t1088 = (int)(t1087 + t1087);
        *(int*)((char*)((int)this) + 4) += t1088;
        ((C_00a6baf0*)((int)this))->FUN_00a6baf0((unsigned int)((int)32));
    }
};

extern "C" void __fastcall FUN_00a6bf30(char* self, int edx_unused)
{
    int t1005;
    int t1013;
    t1005 = (int)((int)(self));
    t1013 = ((il2c_m1_00a6bf30*)((int)(t1005 + (int)72)))->f();
    ((il2c_m2_00a6bf30*)((int)(t1005 + (int)104)))->f(t1013);
    ((il2c_m3_00a6bf30*)((int)(t1005 + (int)52)))->f();
    ((il2c_m4_00a6bf30*)((int)(t1005 + (int)12)))->f();
    ((il2c_m5_00a6bf30*)((int)(t1005 + (int)32)))->f();
    return;
}
