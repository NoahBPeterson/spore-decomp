// 0x00f3d7e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f3cf10/s00f3cf10.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_00eabf30 { void FUN_00eabf30(); };
struct C_00f0dc10 { void FUN_00f0dc10(); };

extern "C" void __fastcall FUN_00f3d7e0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1015;
    int t1021;
    int t1029;
    int t1035;
    char* __restrict rp_self = (char*)self;
    t1001 = *(int*)(rp_self + 180);
    t1005 = *(int*)(char*)t1001;
    if (t1005 == 0) {
        t1001 = t1001 + 4;
        if (*(int*)(char*)t1001 == t1005) {
            do {
                t1001 = t1001 + 4;
            } while (*(int*)(char*)t1001 == 0);
        }
        t1005 = (int)(*(volatile int*)((char*)(t1001)));
    }
    t1006 = t1001;
    t1009 = (int)(*(int*)((char*)(((int)(*(volatile int*)(rp_self + 180)))) + (((int)(*(int*)(rp_self + 184))))*4));
    if (t1005 != t1009) {
        do {
            t1011 = *(int*)((char*)t1005 + 4);
            t1015 = (int)((il2c_vc0*)t1011)->s8();
            if (t1015 == 122552425) {
                ((C_00eabf30*)(int)((il2c_vc1*)t1011)->s3(t1015))->FUN_00eabf30();
            } else {
                t1029 = (int)((il2c_vc2*)t1011)->s8();
                if (t1029 == 129207207) {
                    ((C_00f0dc10*)(int)((il2c_vc3*)t1011)->s3(t1029))->FUN_00f0dc10();
                }
            }
            t1005 = *(int*)((char*)t1005 + 8);
            if (t1005 == 0) {
                do {
                    t1005 = *(int*)((char*)t1006 + 4);
                    t1006 = t1006 + 4;
                } while (t1005 == 0);
            }
        } while (t1005 != t1009);
    }
    return;
}
