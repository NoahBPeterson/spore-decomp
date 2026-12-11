// 0x00c03f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c035f0/s00c035f0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" void __fastcall FUN_00c03f90(char* self, int edx_unused)
{
    int t1002;
    int t1021;
    int t1005;
    int t1006;
    int t1008;
    int t3;
    int t1009;
    int t1012;
    int t1015;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 5668));
    t1021 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002)) != (int)0) {
        t1005 = (int)((int)0);
        t1006 = (int)((int)0);
        for (;;) {
            if ((unsigned int)(t1006) < (unsigned int)224) {
                t3 = (int)(t1006 + t1002);
                t1008 = (int)(*(int*)((char*)(t3) + 28));
                t1005 = (int)(t1005 | (int)*(int*)((char*)(t3) + 4));
                t1009 = (int)(t3 + (int)28);
                if (t1008 != (int)0) {
                    t1012 = (int)((il2c_vc0*)(t1008))->s3((int)((int)(-828414407)));
                    if (t1012 != (int)0) {
                        if ((unsigned char)*(unsigned char*)((char*)(t1012) + 2910) != (unsigned char)0) {
                            *(int*)((char*)(t1006) + t1002 + 4) = (int)((int)0);
                            t1015 = (int)(*(int*)((char*)(t1009)));
                            if (t1015 != (int)0) {
                                *(int*)((char*)(t1009)) = (int)((int)0);
                                ((il2c_vc1*)(t1015))->s1();
                            }
                        }
                    }
                }
                t1002 = (int)(*(int*)((char*)(t1021) + 5668));
                t1006 = (int)(t1006 + (int)28);
                if ((int)*(int*)((char*)(t1002)) != t1005) {
                    continue;
                }
            }
            break;
        }
    }
    return;
}
