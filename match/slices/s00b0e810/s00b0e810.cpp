// 0x00b0e810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b0e560/s00b0e560.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00b0cf80(...);
struct C_00b0d500 { int FUN_00b0d500(unsigned int, unsigned int); };
struct C_00b0e490 { void FUN_00b0e490(unsigned int); };

extern "C" void __fastcall FUN_00b0e810(char* self, int edx_unused, int a4)
{
    int t1003;
    int v_l4;
    int t1011;
    int t1012;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1033;
    t1003 = (int)((int)(a4));
    _ReadWriteBarrier();
    v_l4 = (int)(t1003);
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s0();
    }
    t1011 = (int)((int)&v_l4);
    t1012 = (int)&*(int*)((char*)((int)(self)) + 96);
    ((C_00b0e490*)(t1012))->FUN_00b0e490((unsigned int)(t1011));
    if (t1003 != (int)0) {
        ((il2c_vc1*)(t1003))->s1();
    }
    t1022 = (int)(*(int*)((char*)((int)(self)) + 72));
    _ReadWriteBarrier();
    t1023 = (int)(*(int*)((char*)((int)(self)) + 88));
    t1024 = (int)&*(int*)((char*)((int)(self)) + 68);
    if ((unsigned int)(t1023) < (unsigned int)1073741823) {
        t1025 = (int)(*(int*)((char*)(t1024)));
        t1026 = (int)&*(int*)((char*)(t1025) + (t1023)*8);
    } else {
        t1026 = (int)(*(int*)((char*)(t1024) + 4));
    }
    t1027 = (int)((int)&a4);
    t1028 = (int)((int)&v_l4);
    FUN_00b0cf80((unsigned int)(t1028), (unsigned int)(t1026), (unsigned int)(t1022), (unsigned int)(t1027));
    t1033 = (int)((int)&a4);
    ((C_00b0d500*)(t1024))->FUN_00b0d500((unsigned int)(t1033), (unsigned int)(v_l4));
    return;
}
