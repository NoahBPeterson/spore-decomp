// 0x006f1f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006f1770/s006f1770.cpp.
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
    virtual void s9();
    virtual int s10(int);
};

struct C_00685f30 { void FUN_00685f30(unsigned int, unsigned int); };
struct C_011edcd0 { int FUN_011edcd0(); };

extern "C" int __fastcall FUN_006f1f20(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x4;
    int t1002;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1017;
    int t1018;
    int t1024;
    int t9;
    int t1025;
    int t1028;
    unsigned char t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    unsigned char t1036;
    int t1040;
    int t1044;
    int t1048;
    t1002 = (int)((int)(a12));
    t1006 = (int)((int)(self));
    if (t1002 == (int)0) {
        int x12;
        t1007 = (int)((int)(a4));
        t1010 = (int)(t1006 + (int)136);
        t1011 = (int)(t1010);
        *(int*)&(x12) = (int)(t1007);
        ((C_00685f30*)(t1011))->FUN_00685f30((unsigned int)(((int)((int)&x4))), (unsigned int)(((int)((int)&x12))));
        t1017 = (int)((int)(x4));
        if (t1017 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1010) + 4)))) + (((int)(*(int*)((char*)(t1010) + 8))))*4)) {
            t1018 = (int)(*(int*)((char*)(t1017) + 4));
        } else {
            t1018 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1006) + 88)))))->s10((int)(t1007));
        }
        if (t1018 != (int)0) {
            t1024 = (int)(*(int*)((char*)(t1018) + 4));
            t9 = (int)((int)*(int*)((char*)(((int)(*(int*)((char*)(t1018) + 4)))) + 8) & (int)1048576);
            if (t9 != (int)0) {
                t1025 = (int)((C_011edcd0*)(((int)(*(int*)((char*)(t1018) + 4)))))->FUN_011edcd0();
                t1028 = (int)(*(unsigned short*)((char*)(t1025) + 12));
                t1029 = (unsigned char)((int)0);
                *(unsigned char*)&(x4) = (unsigned char)(t1029);
                *(unsigned char*)&(x12) = (unsigned char)(t1029);
                if (t1028 > (int)0) {
                    t1030 = (int)(t1028);
                    t1031 = (int)(t1025 + (int)32);
                    t1032 = (int)((int)1);
                    do {
                        t1033 = (int)(*(int*)((char*)(t1031)));
                        if (((int)(*(int*)((char*)(t1031)))) == (int)2) {
                            t1029 = (unsigned char)((unsigned char)(t1032));
                        }
                        if (((int)(*(int*)((char*)(t1031)))) == (int)19) {
                            *(unsigned char*)&(x4) = (unsigned char)((unsigned char)(t1032));
                        } else if (t1033 == (int)5) {
                            *(unsigned char*)&(x12) = (unsigned char)((unsigned char)(t1032));
                        }
                        t1031 = (int)(t1031 + (int)12);
                        t1030 = (int)(t1030 - t1032);
                    } while (t1030 != (int)0);
                    if (t1029 != (unsigned char)0) {
                        if ((unsigned char)(x12) != (unsigned char)0) {
                            t1034 = (int)((int)0);
                            t1036 = (unsigned char)((int)((unsigned char)(x4)) != (int)((unsigned char)(t1034)));
                            t1040 = (int)((int)(t1036) + (int)3);
                            return (int)(t1040);
                        }
                        t1044 = (int)((int)2);
                        return (int)(t1044);
                    }
                }
            }
        }
    }
    t1048 = (int)(t1002);
    return (int)(t1048);
}
