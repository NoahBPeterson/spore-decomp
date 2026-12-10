// 0x00ec9250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec8d20/s00ec8d20.cpp.
extern "C" unsigned char g_016c757c[];
struct C_005d9320 { void FUN_005d9320(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00ec9250 {
    __forceinline void f() {
        int t1002;
        t1002 = (int)(*(int*)((char*)this + 12));
        ((C_005d9320*)((int)this))->FUN_005d9320((unsigned int)(t1002));
    }
};
struct il2c_m2_00ec9250 {
    __forceinline void f() {
        int t1007;
        t1007 = (int)(*(int*)((char*)this + 12));
        ((C_005d9320*)((int)this))->FUN_005d9320((unsigned int)(t1007));
    }
};
struct il2c_m3_00ec9250 {
    __forceinline void f() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this + 12));
        ((C_005d9320*)((int)this))->FUN_005d9320((unsigned int)(t1012));
    }
};
struct il2c_m4_00ec9250 {
    __forceinline void f() {
        int t1017;
        t1017 = (int)(*(int*)((char*)this + 12));
        ((C_005d9320*)((int)this))->FUN_005d9320((unsigned int)(t1017));
    }
};
struct il2c_m5_00ec9250 {
    __forceinline void f() {
        int t1022;
        t1022 = (int)(*(int*)((char*)this));
        if (t1022 != (int)0) {
            if ((int)*(int*)((char*)(t1022) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1022));
            }
        }
    }
};

extern "C" void __cdecl FUN_00ec9250(void)
{
    int t1001;
    t1001 = (int)((int)(*(int*)g_016c757c));
    if (t1001 != (int)0) {
        ((il2c_m1_00ec9250*)((int)(t1001 + (int)108)))->f();
        ((il2c_m2_00ec9250*)((int)(t1001 + (int)80)))->f();
        ((il2c_m3_00ec9250*)((int)(t1001 + (int)52)))->f();
        ((il2c_m4_00ec9250*)((int)(t1001 + (int)24)))->f();
        ((il2c_m5_00ec9250*)((int)(t1001 + (int)4)))->f();
        FUN_00f47380((unsigned int)(t1001));
    }
    return;
}
