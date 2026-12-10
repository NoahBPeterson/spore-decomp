// 0x00a6b650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6b650/s00a6b650.cpp.
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0145594c[];
extern "C" unsigned char g_01455950[];
struct C_006a85b0 { void FUN_006a85b0(unsigned int, unsigned int); };
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
struct C_00a6a0e0 { int FUN_00a6a0e0(unsigned int, unsigned int); };
struct C_00a6a940 { void FUN_00a6a940(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00a6b650 {
    __forceinline void f() {
        int t1008;
        int t1009;
        int t1015;
        t1008 = (int)(*(int*)((char*)this + 8));
        t1009 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1009), (unsigned int)(t1008));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1015 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1015));
        }
    }
};
struct il2c_m2_00a6b650 {
    __forceinline void f() {
        int t1019;
        int t1020;
        int t1026;
        t1019 = (int)(*(int*)((char*)this + 8));
        t1020 = (int)(*(int*)((char*)this + 4));
        ((C_006a85b0*)((int)this))->FUN_006a85b0((unsigned int)(t1020), (unsigned int)(t1019));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1026 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1026));
        }
    }
};
struct il2c_m3_00a6b650 {
    __forceinline int f() {
        int t1030;
        int t1031;
        int t1037;
        t1030 = (int)(*(int*)((char*)this + 4));
        t1031 = (int)(*(int*)((char*)this));
        ((C_00a6a940*)((int)this))->FUN_00a6a940((unsigned int)(t1031), (unsigned int)(t1030));
        t1037 = (int)(*(int*)((char*)((int)this)));
        return t1037;
    }
};
struct il2c_m4_00a6b650 {
    __forceinline int f() {
        int t1041;
        int t1042;
        int t1048;
        t1041 = (int)(*(int*)((char*)this + 4));
        t1042 = (int)(*(int*)((char*)this));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1042), (unsigned int)(t1041));
        t1048 = (int)(*(int*)((char*)((int)this)));
        return t1048;
    }
};
struct il2c_m5_00a6b650 {
    __forceinline int f() {
        int t1052;
        int t1053;
        int t1059;
        t1052 = (int)(*(int*)((char*)this + 4));
        t1053 = (int)(*(int*)((char*)this));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1053), (unsigned int)(t1052));
        t1059 = (int)(*(int*)((char*)((int)this)));
        return t1059;
    }
};
struct il2c_m6_00a6b650 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
};

extern "C" void __fastcall FUN_00a6b650(char* self, int edx_unused)
{
    int t1002;
    int t1037;
    int t1048;
    int t1059;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01455950);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0145594c);
    ((il2c_m6_00a6b650*)((int)(t1002 + (int)136)))->f();
    ((il2c_m1_00a6b650*)((int)(t1002 + (int)104)))->f();
    ((il2c_m2_00a6b650*)((int)(t1002 + (int)72)))->f();
    t1037 = ((il2c_m3_00a6b650*)((int)(t1002 + (int)52)))->f();
    if (t1037 != (int)0) {
        if ((int)*(int*)((char*)(t1037) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1037));
        }
    }
    t1048 = ((il2c_m4_00a6b650*)((int)(t1002 + (int)32)))->f();
    if (t1048 != (int)0) {
        if ((int)*(int*)((char*)(t1048) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1048));
        }
    }
    t1059 = ((il2c_m5_00a6b650*)((int)(t1002 + (int)12)))->f();
    if (t1059 != (int)0) {
        if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1059));
        }
    }
    int* vp2 = (int*)((char*)(t1002) + 4);
    *vp2 = (int)((int)g_013ef094);
    return;
}

