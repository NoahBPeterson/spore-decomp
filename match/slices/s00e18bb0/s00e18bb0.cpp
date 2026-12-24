// 0x00e18bb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e17c10/s00e17c10.cpp, src/game/SPGonzago/_at_00e10000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int);
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_01480098[];
extern "C" unsigned char g_014800a0[];
extern "C" unsigned char g_014800bc[];
extern "C" int __cdecl FUN_0067dcc0(...);

struct il2c_m1_00e18bb0 {
    __forceinline void f(int t1003, int t1005) {
        *(int*)((char*)(t1003) + 32) = (int)(t1005);
        *(int*)((char*)(t1003) + 36) = (int)(t1005);
        *(int*)((char*)(t1003) + 40) = (int)(t1005);
        *(int*)((char*)(t1003) + 44) = (int)(t1005);
        *(int*)((char*)(t1003) + 48) = (int)(t1005);
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};

extern "C" int __fastcall FUN_00e18bb0(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int v_l4;
    int t1008;
    int t1015;
    int t1020;
    char* il2c_r0;
    t1003 = (int)((int)(self));
    char* il2c_mp1 = (char*)(t1003) + 4;
    *(int*)(il2c_mp1) = (int)((int)0);
    char* op1 = (char*)(t1003) + 8;
    *(volatile int*)(op1) = (int)((int)g_014426a0);
    *(volatile int*)(il2c_mp1 + 8) = (int)((int)g_013eb394);
    *(int*)((char*)(t1003)) = (int)((int)g_014800bc);
    *(int*)(il2c_mp1 + 4) = (int)((int)g_014800a0);
    *(int*)(il2c_mp1 + 8) = (int)((int)g_01480098);
    *(int*)(il2c_mp1 + 12) = (int)((int)(-1));
    *(int*)(il2c_mp1 + 16) = (int)((int)0);
    *(int*)(il2c_mp1 + 20) = (int)((int)0);
    *(int*)(il2c_mp1 + 24) = (int)((int)0);
    t1006 = (int)(t1003 + (int)12);
    _ReadWriteBarrier();
    il2c_m1_00e18bb0* mp1 = (il2c_m1_00e18bb0*)(t1003 + (int)52);
    mp1->f(t1003, (int)0);
    v_l4 = (int)((int)106952010);
    t1008 = (int)FUN_0067dcc0();
    il2c_r0 = (char*)(t1003) + 32;
    *(int*)(il2c_r0) = (int)(t1008);
    *(int*)(il2c_r0 + 4) = (int)(t1006);
    *(int*)(il2c_r0 + 8) = (int)(((int)((int)&v_l4)));
    *(int*)(il2c_r0 + 12) = (int)((int)1);
    *(int*)(il2c_r0 + 16) = (int)((int)0);
    if (*(int*)(il2c_r0) != (int)0) {
        if (*(int*)(il2c_r0 + 4) != (int)0) {
            t1015 = (int)(t1008);
            ((il2c_vc0*)(t1015))->s9((int)(t1006), (int)(((int)(v_l4))));
        }
    }
    t1020 = (int)(t1003);
    return (int)(t1020);
}
