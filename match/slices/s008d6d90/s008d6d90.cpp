// 0x008d6d90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d62f0/s008d62f0.cpp, src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};

struct C_008d6d90 { void FUN_008d6d90(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_008d6d90 {
    __forceinline void f() {
        int t1016;
        t1016 = (int)(*(int*)((char*)this));
        if (t1016 != (int)0) {
            ((il2c_vc0*)(t1016))->s2();
        }
    }
};

extern "C" void __fastcall FUN_008d6d90(char* self, int edx_unused, int a4)
{
    int t17;
    int t1008;
    int t1012;
    int t16;
    int t1014;
    int t1015;
    int t1025;
    int t1027;
    int t1028;
    t17 = (int)((int)(self));
    if (a4 != (int)0) {
        do {
            t1008 = (int)(t17);
            ((C_008d6d90*)(t1008))->FUN_008d6d90((unsigned int)(((int)(*(int*)((char*)(a4))))));
            t1012 = (int)(*(int*)((char*)(a4) + 56));
            t16 = (int)(*(int*)((char*)(a4) + 4));
            t1014 = (int)(a4 + (int)56);
            if (t1012 != t1014) {
                do {
                    t1015 = (int)(t1012);
                    t1012 = (int)(*(int*)((char*)(t1012)));
                    ((il2c_m1_008d6d90*)((int)(t1015 + (int)8)))->f();
                    FUN_00f47380((unsigned int)(t1015));
                } while (t1012 != t1014);
            }
            t1025 = (int)(*(int*)((char*)(a4) + 32));
            t1027 = (int)(((int)(*(int*)((char*)(a4) + 40))) - t1025);
            t1028 = (int)(t1027 & (int)(-2));
            if (t1028 > (int)2) {
                if (t1025 != (int)0) {
                    FUN_00f47380((unsigned int)(t1025));
                }
            }
            ((il2c_vc1*)(((int)(*(int*)((char*)(t17) + 24)))))->s3((int)(a4), (int)((int)72));
            a4 = (int)(t16);
        } while (a4 != (int)0);
    }
    return;
}
