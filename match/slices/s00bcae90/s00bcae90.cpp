// 0x00bcae90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bca040/s00bca040.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00926640 { void FUN_00926640(); };
struct C_00bcab00 { void FUN_00bcab00(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00bcae90 {
    __forceinline void f() {
        int t1010;
        int t1012;
        int t1013;
        t1010 = (int)(*(int*)((char*)this));
        if (t1010 != (int)this) {
            do {
                t1012 = (int)(*(int*)((char*)((int)this) + 24));
                t1013 = (int)(t1010);
                t1010 = (int)(*(int*)((char*)(t1010)));
                *(int*)((char*)(t1013)) = (int)(t1012);
                *(int*)((char*)((int)this) + 24) = (int)(t1013);
            } while (t1010 != (int)this);
        }
        ((C_00926640*)(((int)((int)this + (int)8))))->FUN_00926640();
    }
};
struct il2c_m2_00bcae90 {
    __forceinline int f() {
        int t1023;
        ((C_00bcab00*)((int)this))->FUN_00bcab00();
        t1023 = (int)((int)this + (int)8);
        return t1023;
    }
};
struct il2c_m3_00bcae90 {
    __forceinline void f() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            ((il2c_vc0*)(t1027))->s2();
        }
    }
};
struct il2c_m4_00bcae90 {
    __forceinline void f() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (t1033 != (int)0) {
            if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1033));
            }
        }
    }
};
struct il2c_m5_00bcae90 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            ((il2c_vc1*)(t1039))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00bcae90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1023;
    int t1037;
    int t1038;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 1628));
    t1005 = (int)(((int)(*(int*)((char*)(t1002) + 1636))) - t1003);
    if (t1005 > (int)1) {
        if (t1003 != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    ((il2c_m1_00bcae90*)((int)(t1002 + (int)1588)))->f();
    t1023 = ((il2c_m2_00bcae90*)((int)(t1002 + (int)1548)))->f();
    ((C_00926640*)(t1023))->FUN_00926640();
    ((il2c_m3_00bcae90*)((int)(t1002 + (int)1536)))->f();
    ((il2c_m4_00bcae90*)((int)(t1002 + (int)1512)))->f();
    t1037 = (int)((int)7);
    t1038 = (int)(t1002 + (int)500);
    do {
        t1038 = (int)(t1038 - (int)56);
        ((il2c_m5_00bcae90*)(t1038))->f();
        t1037 = (int)(t1037 - (int)1);
    } while (t1037 >= (int)0);
    return;
}
