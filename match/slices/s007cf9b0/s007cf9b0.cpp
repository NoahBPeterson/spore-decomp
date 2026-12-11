// 0x007cf9b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007cf310/s007cf310.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_004b54b0 { void FUN_004b54b0(unsigned int); };
struct G0_007cf9b0 {
    int v_l16;
    __forceinline G0_007cf9b0() {
        v_l16 = (int)((int)(0));
    }
    __forceinline ~G0_007cf9b0() {
        if (((int)(v_l16)) != (int)0) {
            ((il2c_vc3*)(((int)(v_l16))))->s1();
        }
    }
};

void __fastcall FUN_007cf9b0(char* self, int edx_unused)
{
    int t1005;
    int t1007;
    int t1009;
    int t1029;
    int t1042;
    int t1043;
    int t1044;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 32));
    t1007 = (int)(*(int*)((char*)((int)(self)) + 28));
    *(int*)((char*)((int)(self))) = (int)((int)0);
    if (t1007 != t1005) {
        do {
            t1009 = (int)(*(int*)((char*)(t1007) + 8));
            if (t1009 != (int)0) {
                if ((unsigned char)(((int)((il2c_vc0*)(t1009))->s4())) == (unsigned char)0) {
                    *(int*)((char*)((int)(self))) += (int)1;
                } else {
                    G0_007cf9b0 o0;
                    ((il2c_vc1*)(t1009))->s5((int)((int)((int)&o0.v_l16)));
                    ((C_004b54b0*)(((int)((int)(self) + (int)100))))->FUN_004b54b0((unsigned int)((int)((int)&o0.v_l16)));
                    t1029 = (int)(*(int*)((char*)(t1007) + 8));
                    if (t1029 != (int)0) {
                        *(int*)((char*)(t1007) + 8) = (int)((int)0);
                        ((il2c_vc2*)(t1029))->s1();
                    }
                }
            }
            t1007 = (int)(t1007 + (int)16);
        } while (t1007 != t1005);
    }
    t1042 = (int)(*(int*)((char*)((int)(self)) + 52));
    t1043 = (int)(*(int*)((char*)((int)(self)) + 56));
    if (t1042 != t1043) {
        do {
            t1044 = (int)(*(int*)((char*)(t1042) + 8));
            if (t1044 != (int)0) {
                if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1044) + 4) & (unsigned char)1)) == (unsigned char)0) {
                    *(int*)((char*)((int)(self))) += (int)1;
                }
            }
            t1042 = (int)(t1042 + (int)16);
        } while (t1042 != t1043);
    }
    return;
}
