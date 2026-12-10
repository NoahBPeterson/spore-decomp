// 0x0065d410: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0065d050/s0065d050.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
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
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __cdecl FUN_0065d410(int a4, int a8)
{
    int t1002;
    int t1005;
    int t1007;
    int t1011;
    int t1014;
    int t1018;
    int t1021;
    int t1027;
    int t1033;
    int t1039;
    t1002 = (int)FUN_0067dcc0();
    t1005 = (int)(t1002);
    if (t1005 != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a4)) + 16));
        if (t1007 != (int)0) {
            t1011 = (int)((il2c_vc0*)(t1007))->s3((int)((int)29256371));
            t1014 = (int)(t1011);
            if (t1014 != (int)0) {
                t1018 = (int)(*(int*)((char*)((int)(a8)) + 28));
                if (t1014 != t1018) {
                    t1021 = (int)(t1014);
                    ((il2c_vc1*)(t1021))->s0();
                    *(int*)((char*)((int)(a8)) + 28) = (int)(t1014);
                    if (t1018 != (int)0) {
                        t1027 = (int)(t1018);
                        ((il2c_vc2*)(t1027))->s1();
                    }
                }
                t1033 = (int)(t1005);
                ((il2c_vc3*)(t1033))->s6((int)((int)62025763), (int)((int)(a8)), (int)((int)0), (int)((int)0));
                t1039 = (int)((int)(a8));
                ((il2c_vc4*)(t1039))->s2();
                return;
            }
        }
    }
    return;
}
