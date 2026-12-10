// 0x0067f390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPCheatManager.cpp.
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
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01401b64[];
int __cdecl FUN_009234c0(...);
struct C_00eb6280 { void FUN_00eb6280(unsigned int); };
struct G0_0067f390 {
    int v_l16;
    __forceinline G0_0067f390() {
        v_l16 = (int)((int)(0));
    }
    __forceinline ~G0_0067f390() {
        if (((int)(v_l16)) != (int)(0)) {
            ((il2c_vc2*)(((int)(v_l16))))->s1();
        }
    }
};

bool __fastcall FUN_0067f390(char* self, int edx_unused)
{
    int t1005;
    int t1008;
    int t1019;
    int t1032;
    int t1038;
    int t1046;
    int t1045;
    int t1051;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 68));
    if (t1005 != (int)(0)) {
        t1008 = (int)FUN_009234c0();
        if (t1008 != (int)(0)) {
            G0_0067f390 o0;
            if ((unsigned char)(((int)((il2c_vc0*)(t1008))->s11((int)((int)g_01401b64), (int)((int)((int)&o0.v_l16))))) != (unsigned char)0) {
                t1019 = (int)(o0.v_l16);
                ((il2c_vc1*)(t1008))->s8((int)(t1019));
            }
        }
        t1032 = (int)(*(int*)((char*)((int)(self)) + 68));
        ((il2c_vc3*)(t1032))->s3();
        t1038 = (int)(*(int*)((char*)((int)(self)) + 68));
        if (t1038 != (int)(0)) {
            *(int*)((char*)((int)(self)) + 68) = (int)((int)(0));
            ((il2c_vc4*)(t1038))->s1();
        }
        t1046 = (int)((int)(self) + (int)72);
        t1045 = (int)(*(int*)((char*)(t1046) + 12));
        ((C_00eb6280*)(t1046))->FUN_00eb6280((unsigned int)(t1045));
        t1051 = (int)(t1046 + (int)4);
        *(int*)((char*)(t1046) + 8) = (int)(t1051);
        *(int*)((char*)(t1046) + 12) = (int)((int)(0));
        *(unsigned char*)((char*)(t1046) + 16) = (unsigned char)((unsigned char)((int)(0)));
        *(int*)((char*)(t1046) + 20) = (int)((int)(0));
        *(int*)((char*)(t1051)) = (int)(t1051);
        return (bool)((unsigned char)(1));
    }
    return (bool)((unsigned char)(0));
}
