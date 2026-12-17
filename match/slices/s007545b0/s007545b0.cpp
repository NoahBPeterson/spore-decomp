// 0x007545b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00754310/s00754310.cpp, src/game/SPEngine/SPGraphicsModelUtilities.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006acfe0(...);

struct il2c_m1_007545b0 {
    __forceinline void f(int t1004) {
        int t1013;
        int t1014;
        int t1018;
        int t1024;
        t1013 = (int)(*(int*)((char*)(t1004) + 256));
        t1014 = (int)(*(int*)((char*)((int)this)));
        if (t1013 != t1014) {
            if (t1013 != (int)0) {
                t1018 = (int)(t1013);
                ((il2c_vc0*)(t1018))->s0();
            }
            *(int*)((char*)((int)this)) = (int)(t1013);
            if (t1014 != (int)0) {
                t1024 = (int)(t1014);
                ((il2c_vc1*)(t1024))->s1();
            }
        }
    }
};
struct il2c_m2_007545b0 {
    __forceinline void f(int t1004) {
        int t1005;
        int t1012;
        t1005 = (int)(*(int*)((char*)this));
        if (t1005 != (int)0) {
            FUN_006acfe0((unsigned int)(((int)(t1004 + (int)244))), (unsigned int)(t1005));
            t1012 = (int)(*(int*)((char*)(t1004) + 68));
            il2c_m1_007545b0* mp1 = (il2c_m1_007545b0*)(t1012 + (int)316);
            mp1->f(t1004);
        }
    }
};

extern "C" bool __fastcall FUN_007545b0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    bool t1030;
    t1001 = (int)(*(volatile int*)((char*)((int)(a4)) + 28));
    t1004 = (int)((int)(self));
    if (t1001 != (int)0) {
        t1030 = true;
        return (bool)(t1030);
    }
    ((il2c_m2_007545b0*)((int)(t1004 + (int)256)))->f(t1004);
    t1030 = true;
    return (bool)(t1030);
}
