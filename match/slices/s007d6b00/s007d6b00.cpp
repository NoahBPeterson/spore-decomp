// 0x007d6b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d67e0/s007d67e0.cpp, src/game/SPEngine/_at_007d0000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_0050d4e0 { void FUN_0050d4e0(unsigned int); };

extern "C" int __fastcall FUN_007d6b00(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t12;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t13;
    int t1033;
    int t1034;
    int t1037;
    int t1043;
    int t1047;
    t1006 = (int)((int)(self));
    t1009 = (int)(t1006);
    t1007 = (int)((int)(a4));
    t12 = (int)(t1007 - t1006);
    t1010 = (int)((int)25);
    do {
        t1011 = (int)(*(int*)((char*)(t1009) + t12));
        *(int*)((char*)(t1009)) = (int)(t1011);
        t1009 = (int)(t1009 + (int)4);
        t1010 = (int)(t1010 - (int)1);
    } while (t1010 != (int)0);
    t1012 = (int)((int)(a4) + (int)100);
    t1013 = (int)(t1006 + (int)100);
    ((C_0050d4e0*)(t1013))->FUN_0050d4e0((unsigned int)(t1012));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 120));
    *(int*)((char*)(t1006) + 120) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 124));
    *(int*)((char*)(t1006) + 124) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 128));
    *(int*)((char*)(t1006) + 128) = (int)(t1019);
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 132));
    *(int*)((char*)(t1006) + 132) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)((int)(a4)) + 136));
    *(int*)((char*)(t1006) + 136) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)((int)(a4)) + 140));
    *(int*)((char*)(t1006) + 140) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 144));
    *(int*)((char*)(t1006) + 144) = (int)(t1023);
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 148));
    *(int*)((char*)(t1006) + 148) = (int)(t1024);
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 152));
    *(int*)((char*)(t1006) + 152) = (int)(t1025);
    t1026 = (int)(*(int*)((char*)((int)(a4)) + 156));
    t1027 = (int)((int)(a4) + (int)160);
    *(int*)((char*)(t1006) + 156) = (int)(t1026);
    t1028 = (int)(t1006 + (int)160);
    ((C_0050d4e0*)(t1028))->FUN_0050d4e0((unsigned int)(t1027));
    t1032 = (int)(t1006 + (int)180);
    t13 = (int)((int)9);
    do {
        t1033 = (int)(*(int*)((char*)(t1032) + t12));
        t1034 = (int)(*(int*)((char*)(t1032)));
        if (t1033 != t1034) {
            if (t1033 != (int)0) {
                t1037 = (int)(t1033);
                ((il2c_vc0*)(t1037))->s0();
            }
            *(int*)((char*)(t1032)) = (int)(t1033);
            if (t1034 != (int)0) {
                t1043 = (int)(t1034);
                ((il2c_vc1*)(t1043))->s1();
            }
        }
        t1032 = (int)(t1032 + (int)4);
        t13 = (int)(t13 - (int)1);
    } while (t13 != (int)0);
    t1047 = (int)(t1006);
    return (int)(t1047);
}
