// 0x00b048f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b047b0/s00b047b0.cpp, src/game/SPGonzago/SPPlanet.cpp.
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
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __cdecl FUN_00b048f0(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1014;
    int t1019;
    int t1020;
    int t1023;
    int t1027;
    int t1031;
    int t1032;
    int t1035;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1051;
    int t1055;
    int t1056;
    int t1057;
    int t1063;
    int t1067;
    int t1068;
    int t1069;
    int t1075;
    if (a4 != (int)(a8)) {
        t1005 = (int)(a4 + (int)4496);
        do {
            t1006 = (int)(*(int*)((char*)(t1005) + 4));
            t1007 = (int)(*(int*)((char*)(t1005)));
            if ((unsigned int)(t1007) < (unsigned int)(t1006)) {
                do {
                    t1010 = (int)(t1007);
                    ((il2c_vc0*)(t1010))->s2((int)((int)0));
                    t1007 = (int)(t1007 - (int)(-128));
                } while ((unsigned int)(t1007) < (unsigned int)(t1006));
            }
            t1014 = (int)(*(int*)((char*)(t1005)));
            if (t1014 != (int)0) {
                if ((int)*(int*)((char*)(t1014) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1014));
                }
            }
            t1019 = (int)(*(int*)((char*)(t1005) - 2068));
            t1020 = (int)(*(int*)((char*)(t1005) - 2072));
            if ((unsigned int)(t1020) < (unsigned int)(t1019)) {
                do {
                    t1023 = (int)(t1020);
                    ((il2c_vc1*)(t1023))->s2((int)((int)0));
                    t1020 = (int)(t1020 - (int)(-128));
                } while ((unsigned int)(t1020) < (unsigned int)(t1019));
            }
            t1027 = (int)(*(int*)((char*)(t1005) - 2072));
            if (t1027 != (int)0) {
                if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1027));
                }
            }
            t1031 = (int)(*(int*)((char*)(t1005) - 4140));
            t1032 = (int)(*(int*)((char*)(t1005) - 4144));
            if ((unsigned int)(t1032) < (unsigned int)(t1031)) {
                do {
                    t1035 = (int)(t1032);
                    ((il2c_vc2*)(t1035))->s2((int)((int)0));
                    t1032 = (int)(t1032 - (int)(-128));
                } while ((unsigned int)(t1032) < (unsigned int)(t1031));
            }
            t1039 = (int)(*(int*)((char*)(t1005) - 4144));
            if (t1039 != (int)0) {
                if ((int)*(int*)((char*)(t1039) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1039));
                }
            }
            t1043 = (int)(*(int*)((char*)(t1005) - 4240));
            t1044 = (int)(*(int*)((char*)(t1005) - 4244));
            if ((unsigned int)(t1044) < (unsigned int)(t1043)) {
                do {
                    t1045 = (int)(*(int*)((char*)(t1044)));
                    if (t1045 != (int)0) {
                        ((il2c_vc3*)(t1045))->s1();
                    }
                    t1044 = (int)(t1044 + (int)4);
                } while ((unsigned int)(t1044) < (unsigned int)(t1043));
            }
            t1051 = (int)(*(int*)((char*)(t1005) - 4244));
            if (t1051 != (int)0) {
                if ((int)*(int*)((char*)(t1051) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1051));
                }
            }
            t1055 = (int)(*(int*)((char*)(t1005) - 4328));
            t1056 = (int)(*(int*)((char*)(t1005) - 4332));
            if ((unsigned int)(t1056) < (unsigned int)(t1055)) {
                do {
                    t1057 = (int)(*(int*)((char*)(t1056)));
                    if (t1057 != (int)0) {
                        ((il2c_vc4*)(t1057))->s1();
                    }
                    t1056 = (int)(t1056 + (int)4);
                } while ((unsigned int)(t1056) < (unsigned int)(t1055));
            }
            t1063 = (int)(*(int*)((char*)(t1005) - 4332));
            if (t1063 != (int)0) {
                if ((int)*(int*)((char*)(t1063) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1063));
                }
            }
            t1067 = (int)(*(int*)((char*)(t1005) - 4416));
            t1068 = (int)(*(int*)((char*)(t1005) - 4420));
            if ((unsigned int)(t1068) < (unsigned int)(t1067)) {
                do {
                    t1069 = (int)(*(int*)((char*)(t1068)));
                    if (t1069 != (int)0) {
                        ((il2c_vc5*)(t1069))->s1();
                    }
                    t1068 = (int)(t1068 + (int)4);
                } while ((unsigned int)(t1068) < (unsigned int)(t1067));
            }
            t1075 = (int)(*(int*)((char*)(t1005) - 4420));
            if (t1075 != (int)0) {
                if ((int)*(int*)((char*)(t1075) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1075));
                }
            }
            a12 = (int)(a12 + (int)6568);
            a4 = (int)(a4 + (int)6568);
            t1005 = (int)(t1005 + (int)6568);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}

