// 0x008d7570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d7220/s008d7220.cpp, src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013effb8[];
extern "C" unsigned char g_01436700[];
extern "C" unsigned char g_01482d24[];
struct C_008d6be0 { void FUN_008d6be0(unsigned int); };
struct C_008d6d90 { void FUN_008d6d90(unsigned int); };
struct C_008d72f0 { void FUN_008d72f0(); };
struct C_00922130 { void FUN_00922130(); };
struct C_00925e60 { void FUN_00925e60(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_008d7570 {
    __forceinline void f() {
        int t1016;
        t1016 = (int)(*(int*)((char*)this + 12));
        ((C_008d6d90*)((int)this))->FUN_008d6d90((unsigned int)(t1016));
    }
};
struct il2c_m2_008d7570 {
    __forceinline void f() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this + 12));
        ((C_008d6be0*)((int)this))->FUN_008d6be0((unsigned int)(t1021));
    }
};
struct il2c_m3_008d7570 {
    __forceinline void f() {
        int t1034;
        int t1035;
        int t1036;
        int t1037;
        t1034 = (int)(*(int*)((char*)this));
        t1035 = (int)(*(int*)((char*)this + 8));
        t1036 = (int)(t1035 - t1034);
        t1037 = (int)(t1036 & (int)(-2));
        if (t1037 > (int)2) {
            if (t1034 != (int)0) {
                FUN_00f47380((unsigned int)(t1034));
            }
        }
    }
};

extern "C" void __fastcall FUN_008d7570(char* self, int edx_unused)
{
    int t1002;
    int t1008;
    int t1012;
    int t1026;
    int t1030;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01436700);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01482d24);
    if ((int)*(int*)((char*)(t1002) + 24) != (int)0) {
        ((C_008d72f0*)((int)(self)))->FUN_008d72f0();
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 12) != (unsigned char)0) {
        t1008 = (int)(t1002);
        *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((int)0);
        ((il2c_vc0*)(t1008))->s7();
    }
    t1012 = (int)(t1002 + (int)312);
    ((C_00922130*)(t1012))->FUN_00922130();
    ((il2c_m1_008d7570*)((int)(t1002 + (int)140)))->f();
    ((il2c_m2_008d7570*)((int)(t1002 + (int)108)))->f();
    t1026 = (int)(t1002 + (int)76);
    ((C_00925e60*)(t1026))->FUN_00925e60();
    t1030 = (int)(t1002 + (int)44);
    ((C_00925e60*)(t1030))->FUN_00925e60();
    ((il2c_m3_008d7570*)((int)(t1002 + (int)28)))->f();
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013eb938);
    *(int*)((char*)(t1002)) = (int)((int)g_013effb8);
    return;
}

