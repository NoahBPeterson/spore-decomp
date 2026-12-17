// 0x00973270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" int __cdecl FUN_00921580(...);

extern "C" bool __fastcall FUN_00973270(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1006;
    bool t1011;
    bool t1019;
    int t1021;
    int t1022;
    int t1024;
    int t1027;
    int t1030;
    bool t1035;
    bool t1043;
    if ((int)(a4) != (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(self)) + 380));
        t1006 = (int)((int)(self) + (int)376);
        if (t1005 != t1006) {
            do {
                if ((int)(a4) != (int)*(int*)((char*)(t1005) + 28)) {
                    t1005 = (int)FUN_00921580((unsigned int)(t1005));
                } else {
                    if ((int)(a12) != (int)0) {
                        *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1005) + 20))));
                    }
                    if ((int)(a16) != (int)0) {
                        *(int*)((char*)((int)(a16))) = (int)(((int)(*(int*)((char*)(t1005) + 24))));
                    }
                    t1019 = true;
                    return (bool)(t1019);
                }
            } while (t1005 != t1006);
        }
    } else {
        t1021 = (int)(*(int*)((char*)((int)(self)) + 380));
        t1022 = (int)((int)(self) + (int)376);
        if (t1021 != t1022) {
            do {
                t1024 = (int)(*(int*)((char*)(t1021) + 28));
                if (!(t1024 != (int)0 && (t1027 = (int)((il2c_vc0*)(t1024))->s7(), t1027 == (int)(a8)))) {
                    t1030 = (int)FUN_00921580((unsigned int)(t1021));
                    t1021 = (int)(t1030);
                } else {
                    if ((int)(a12) != (int)0) {
                        *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1021) + 20))));
                    }
                    if ((int)(a16) != (int)0) {
                        *(int*)((char*)((int)(a16))) = (int)(((int)(*(int*)((char*)(t1021) + 24))));
                    }
                    t1043 = true;
                    return (bool)(t1043);
                }
            } while (t1021 != t1022);
        }
    }
    t1011 = false;
    return (bool)(t1011);
}
