// 0x0112c4f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int);
};


extern "C" void __fastcall FUN_0112c4f0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    t1004 = (int)((int)(self));
    if ((int)*(int*)((char*)(a4)) != (int)0) {
        t1007 = (int)((int)(a8) - a4);
        for (;;) {
            t1008 = (int)(*(int*)((char*)(t1007) + a4));
            if (t1008 != (int)0) {
                t1010 = (int)(*(int*)((char*)(a4)));
                t1011 = (int)(*(int*)((char*)(t1010) + 8));
                t1012 = (int)(t1004);
                ((il2c_vc0*)(t1012))->s2((int)(t1011), (int)(t1008));
                t1016 = (int)(*(int*)((char*)(a4) + 4));
                a4 = (int)(a4 + (int)4);
                if (t1016 != (int)0) {
                    continue;
                }
            }
            break;
        }
    }
    return;
}
