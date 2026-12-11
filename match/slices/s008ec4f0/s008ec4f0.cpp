// 0x008ec4f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008ec360/s008ec360.cpp, src/game/UTFSpore_Win32/Page.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual bool s6(int, int);
};

struct C_0089c540 { void FUN_0089c540(); };
struct C_008ee240 { void FUN_008ee240(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_008ec4f0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1006;
    int t1009;
    int v_l2948[737];
    int t1013;
    int t1016;
    bool t1020;
    int t1021;
    int t1025;
    bool t1029;
    bool t1036;
    t1001 = (int)((int)0);
    t1006 = (int)((int)(self));
    *(int*)((char*)((int)(a8))) = (int)(t1001);
    *(int*)((char*)((int)(a8)) + 4) = (int)(t1001);
    *(int*)((char*)((int)(a8)) + 16) = (int)(t1001);
    *(int*)((char*)((int)(a8)) + 20) = (int)(t1001);
    *(int*)((char*)((int)(a8)) + 24) = (int)(t1001);
    if ((int)*(int*)((char*)(t1006) + 60) != t1001) {
        t1009 = (int)((int)&v_l2948);
        ((C_008ee240*)(t1009))->FUN_008ee240((unsigned int)((int)(a4)));
        t1013 = (int)(*(int*)((char*)(t1006) + 60));
        t1016 = (int)((int)&v_l2948);
        t1020 = ((il2c_vc0*)(t1013))->s6((int)(t1016), (int)((int)(a8)));
        t1021 = (int)((*(int*)&v_l2948[345]));
        if (t1021 != t1001) {
            if (t1021 != (*(int*)&v_l2948[349])) {
                FUN_00f47380((unsigned int)(t1021));
            }
        }
        t1025 = (int)((int)&v_l2948);
        ((C_0089c540*)(t1025))->FUN_0089c540();
        t1029 = t1020;
        return t1029;
    }
    t1036 = false;
    return (bool)(t1036);
}
