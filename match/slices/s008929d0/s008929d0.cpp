// 0x008929d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

struct C_008925c0 { void FUN_008925c0(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_008929d0 { il2c_R FUN_008929d0(int a8, int a12); };
il2c_R D_008929d0::FUN_008929d0(int a8, int a12)
{
    int v_l8[2];
    int t1000;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int v_l12;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1019;
    int t1024;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    unsigned int t1038;
    int t1039;
    int t1043;
    int t18;
    int t1044;
    int t1045;
    int t1046;
    int t1048;
    int t1051;
    t1000 = (int)((int)(a8));
    t1005 = (int)(*(unsigned short*)((char*)(t1000)));
    t1007 = (int)((int)(this));
    t1008 = (int)(*(int*)((char*)(t1007) + 8));
    t1009 = (int)((unsigned short)(t1005));
    v_l12 = (int)(t1009);
    t1012 = (unsigned int)((unsigned int)(t1009) % (unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1007) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 << (int)2);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    if (t1016 != (int)0) {
        do {
            if ((unsigned short)(t1005) == (unsigned short)*(unsigned short*)((char*)(t1016))) {
                return il2c_R((t1016), (t1015), ((int)0));
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 8));
        } while (t1016 != (int)0);
    }
    t1019 = (int)(t1007 + (int)16);
    ((C_00921440*)(t1019))->FUN_00921440((unsigned int)((int)((int)&v_l8)), (unsigned int)(t1008), (unsigned int)((int)(*(int*)((char*)(t1007) + 12))), (unsigned int)((int)1));
    t1024 = (int)(*(int*)((char*)(t1007) + 28));
    t1027 = (int)((il2c_vc0*)(t1024))->s2((int)((int)12), (int)((int)0), (int)((int)(*(int*)((char*)(t1007) + 32))));
    t1030 = (int)(t1027);
    if (t1030 != (int)0) {
        t1031 = (int)((int)(a8));
        t1032 = (int)(*(int*)((char*)(t1031)));
        *(int*)((char*)(t1030)) = (int)(t1032);
        t1033 = (int)(*(int*)((char*)(t1031) + 4));
        *(int*)((char*)(t1030) + 4) = (int)(t1033);
    }
    *(int*)((char*)(t1030) + 8) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1034 = (int)((*(int*)&v_l8[1]));
        t1035 = (int)(v_l12);
        t1038 = (unsigned int)((unsigned int)(t1035) % (unsigned int)(t1034));
        t1039 = (int)(t1007);
        t1014 = (int)((int)(t1038));
        ((C_008925c0*)(t1039))->FUN_008925c0((unsigned int)(t1034));
    }
    t1043 = (int)(*(int*)((char*)(t1007) + 4));
    t18 = (int)(t1014 << (int)2);
    t1044 = (int)(t18);
    t1045 = (int)(*(int*)((char*)(t1044) + t1043));
    *(int*)((char*)(t1030) + 8) = (int)(t1045);
    t1046 = (int)(*(int*)((char*)(t1007) + 4));
    *(int*)((char*)(t1044) + t1046) = (int)(t1030);
    *(int*)((char*)(t1007) + 12) += (int)1;
    t1048 = (int)(*(int*)((char*)(t1007) + 4));
    t1051 = (int)(t1048 + t1044);
    return il2c_R((t1030), (t1051), ((int)1));
}
