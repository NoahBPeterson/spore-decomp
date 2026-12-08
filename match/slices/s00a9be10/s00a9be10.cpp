// 0x00a9be10: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a9b480/s00a9b480.cpp.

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
    virtual int s9(int, int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};


// @ 0x00a9be10
extern "C" bool __fastcall FUN_00a9be10(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    bool t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1014;
    bool t1020;
    int t1022;
    int t1023;
    int t1026;
    int t1031;
    bool t1036;
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    if ((int)(a4) != (int)0) {
        t1005 = (int)(t1004_r + (int)36);
        t1006 = (int)(*(int*)((char*)(t1005)));
        t1007 = false;
        if (t1006 != t1005) {
            t1009 = (int)((int)(a8));
            do {
                t1010 = (int)(*(int*)((char*)(t1006) + 124));
                if (t1010 != (int)0) {
                    t1012 = (int)((int)(a4));
                    t1014 = (int)((il2c_vc0*)(t1010))->s9((int)(t1012), (int)(t1009));
                    if ((unsigned char)(t1014) != (unsigned char)0 || t1007 != (unsigned char)0) {
                        t1007 = true;
                    }
                }
                t1006 = (int)(*(int*)((char*)(t1006)));
            } while (t1006 != t1005);
        }
        t1020 = t1007;
        return t1020;
    }
    t1022 = (int)((int)(a8));
    *(unsigned char*)((char*)(t1004_r) + 556) = (unsigned char)((int)1);
    t1023 = (int)(*(int*)((char*)(t1004_r) + 560));
    if (t1022 != t1023) {
        if (t1022 != (int)0) {
            t1026 = (int)(t1022);
            ((il2c_vc1*)(t1026))->s0();
        }
        *(int*)((char*)(t1004_r) + 560) = (int)(t1022);
        if (t1023 != (int)0) {
            t1031 = (int)(t1023);
            ((il2c_vc2*)(t1031))->s1();
        }
    }
    t1036 = true;
    return (bool)(t1036);
}
