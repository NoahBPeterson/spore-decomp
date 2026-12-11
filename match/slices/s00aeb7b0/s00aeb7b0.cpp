// 0x00aeb7b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aeb3e0/s00aeb3e0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00ae9f50 { void FUN_00ae9f50(); };
struct C_00aea210 { void FUN_00aea210(); };
struct C_00aea850 { void FUN_00aea850(unsigned int); };
struct C_00aeb160 { int FUN_00aeb160(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00aebe90 { void FUN_00aebe90(unsigned int); };
extern "C" void __cdecl FUN_0102df20(...);

extern "C" void __fastcall FUN_00aeb7b0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1005;
    int t42;
    int t44;
    int t50;
    int t48;
    int t34;
    int t1031;
    int t1019;
    int t1023;
    int t51;
    int t41;
    int t46;
    int t47;
    int t43;
    int t1030;
    int t1034;
    int t1038;
    int t1041;
    int t1042;
    int t1047;
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    t1005 = (int)((int)(self));
    do {
        if (t1003 != (int)(-889254030)) {
            if (t1003 != (int)26822469) {
                if (t1003 != (int)47570156) {
                    FUN_0102df20((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16)));
                    break;
                }
                t42 = (int)(*(int*)((char*)((int)(a4)) + 4));
                t44 = (int)(*(int*)((char*)((int)(a4)) + 12));
                t50 = (int)((int)0);
                t48 = (int)((int)0);
                t34 = (int)(t1005);
                t1031 = (int)((C_00aeb160*)(t34))->FUN_00aeb160((unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)(t44), (unsigned int)(t42), (unsigned int)((int)(a16)), (unsigned int)(t50), (unsigned int)(t48));
            } else {
                ((C_00ae9f50*)((int)(self)))->FUN_00ae9f50();
                t1019 = (int)FUN_0067dcc0();
                t1023 = (int)(t1019);
                ((il2c_vc0*)(t1023))->s6((int)((int)76600361), (int)((int)0), (int)((int)0), (int)((int)0));
                break;
            }
        } else {
            t51 = (int)((int)(-923011113));
            t41 = (int)((int)782826392);
            t46 = (int)((int)0);
            t47 = (int)((int)0);
            t43 = (int)((int)0);
            t1030 = (int)(t1005);
            t1031 = (int)((C_00aeb160*)(t1030))->FUN_00aeb160((unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)(t51), (unsigned int)(t41), (unsigned int)(t46), (unsigned int)(t47), (unsigned int)(t43));
        }
        t1034 = (int)(t1005);
        ((C_00aebe90*)(t1034))->FUN_00aebe90((unsigned int)(t1031));
    } while (0);
    t1038 = (int)(*(int*)((char*)(t1005) + 32));
    if (t1038 != (int)0) {
        if (((int)(*(int*)((char*)(t1038) + 100))) == (int)*(int*)((char*)(t1038) + 104)) {
            if (((int)(*(int*)((char*)(t1038) + 120))) == (int)*(int*)((char*)(t1038) + 124)) {
                t1041 = (int)(*(int*)((char*)((int)(a4)) + 4));
                if (t1041 != (int)782826392) {
                    if (t1041 != (int)0) {
                        t1042 = (int)(t1005);
                        ((C_00aea210*)(t1042))->FUN_00aea210();
                        t1047 = (int)(t1005);
                        ((C_00aea850*)(t1047))->FUN_00aea850((unsigned int)(((int)(*(int*)((char*)(t1005) + 32)))));
                    }
                }
            }
        }
    }
    return;
}
