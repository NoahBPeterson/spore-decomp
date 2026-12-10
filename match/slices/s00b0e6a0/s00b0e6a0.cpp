// 0x00b0e6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b0e560/s00b0e560.cpp.
struct C_0075f3f0 { void FUN_0075f3f0(); };
struct C_00afb7a0 { int FUN_00afb7a0(); };
struct C_00b0cfd0 { void FUN_00b0cfd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b0d1d0(...);
struct C_00b0dec0 { void FUN_00b0dec0(unsigned int, unsigned int); };
struct C_00b0e250 { void FUN_00b0e250(unsigned int); };

struct il2c_m1_00b0e6a0 {
    __forceinline void f() {
        int t1018;
        int t1019;
        int t1021;
        int t1024;
        int t1029;
        int t1030;
        int t1031;
        int t1032;
        int t1033;
        int t1034;
        int t1035;
        t1018 = (int)(*(int*)((char*)this));
        t1019 = (int)(*(int*)((char*)this + 4));
        t1021 = (int)FUN_00b0d1d0((unsigned int)(t1019), (unsigned int)(t1019), (unsigned int)(t1018));
        t1024 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00b0cfd0*)((int)this))->FUN_00b0cfd0((unsigned int)(t1021), (unsigned int)(t1024));
        t1029 = (int)(t1019 - t1018);
        t1030 = (int)(t1029 >> (int)3);
        t1031 = (int)(-t1030);
        t1032 = (int)(t1031 + t1031);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)((int)1073741823);
        t1035 = (int)(t1033 + t1033);
        *(int*)((char*)((int)this) + 4) += t1035;
        *(int*)((char*)((int)this) + 20) = (int)(t1034);
        *(int*)((char*)((int)this) + 24) = (int)(t1034);
    }
};
struct il2c_m2_00b0e6a0 {
    __forceinline void f() {
        int t1036;
        int t1037;
        int t1039;
        int t1042;
        int t1047;
        int t1048;
        int t1049;
        int t1050;
        int t1051;
        int t1052;
        int t1053;
        t1036 = (int)(*(int*)((char*)this));
        t1037 = (int)(*(int*)((char*)this + 4));
        t1039 = (int)FUN_00b0d1d0((unsigned int)(t1037), (unsigned int)(t1037), (unsigned int)(t1036));
        t1042 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00b0cfd0*)((int)this))->FUN_00b0cfd0((unsigned int)(t1039), (unsigned int)(t1042));
        t1047 = (int)(t1037 - t1036);
        t1048 = (int)(t1047 >> (int)3);
        t1049 = (int)(-t1048);
        t1050 = (int)(t1049 + t1049);
        t1051 = (int)(t1050 + t1050);
        t1052 = (int)((int)1073741823);
        t1053 = (int)(t1051 + t1051);
        *(int*)((char*)((int)this) + 4) += t1053;
        *(int*)((char*)((int)this) + 20) = (int)(t1052);
        *(int*)((char*)((int)this) + 24) = (int)(t1052);
    }
};
struct il2c_m3_00b0e6a0 {
    __forceinline void f() {
        ((C_0075f3f0*)((int)this))->FUN_0075f3f0();
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};

extern "C" void __fastcall FUN_00b0e6a0(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int v_l20[5];
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1059;
    t1002 = (int)((int)0);
    t1005 = (int)((int)(self));
    (*(int*)&v_l20[0]) = (int)(t1002);
    (*(int*)&v_l20[1]) = (int)(t1002);
    (*(int*)&v_l20[2]) = (int)(t1002);
    t1007 = (int)(t1005 + (int)32);
    t1008 = (int)((int)&v_l20);
    ((C_00b0e250*)(t1008))->FUN_00b0e250((unsigned int)(t1007));
    t1012 = (int)((*(int*)&v_l20[1]));
    t1013 = (int)((*(int*)&v_l20[0]));
    t1014 = (int)((int)&v_l20);
    ((C_00b0dec0*)(t1014))->FUN_00b0dec0((unsigned int)(t1013), (unsigned int)(t1012));
    ((il2c_m1_00b0e6a0*)((int)(t1005 + (int)92)))->f();
    ((il2c_m2_00b0e6a0*)((int)(t1005 + (int)120)))->f();
    ((il2c_m3_00b0e6a0*)((int)(t1005 + (int)52)))->f();
    t1059 = (int)((int)&v_l20);
    *(int*)((char*)(t1005) + 152) = (int)((int)0);
    ((C_00afb7a0*)(t1059))->FUN_00afb7a0();
    return;
}

