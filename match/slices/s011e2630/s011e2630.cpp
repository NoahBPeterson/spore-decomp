// 0x011e2630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};


extern "C" void __fastcall FUN_011e2630(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1013;
    int t1014;
    t1002 = (int)((int)(self) + (int)48);
    t1003 = (int)((int)0);
    t1004 = (int)(t1002);
    while ((int)*(int*)((char*)(t1004)) == (int)0) {
        t1003 = (int)(t1003 + (int)1);
        t1004 = (int)(t1004 + (int)4);
        if ((unsigned int)(t1003) < (unsigned int)4) {
            continue;
        }
        return;
    }
    if ((int)(self) != (int)0) {
        t1006 = (int)((int)(self) + (int)(-12));
    } else {
        t1006 = (int)((int)0);
    }
    t1007 = (int)(*(int*)((char*)(t1006) + 224));
    ((il2c_vc0*)(t1007))->s2((int)(t1002));
    return;
}

