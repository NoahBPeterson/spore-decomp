// 0x00831ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00831810/s00831810.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00830150 { void FUN_00830150(unsigned int); };
struct C_00830280 { void FUN_00830280(unsigned int); };
struct C_008310a0 { int FUN_008310a0(unsigned int); };
struct C_00987900 { void FUN_00987900(); };

extern "C" void __fastcall FUN_00831ef0(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1063;
    int t25;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1048;
    int t1049;
    int t1052;
    int t1059;
    int t1064;
    int t1065;
    t1005 = (int)((int)(self));
    ((C_00987900*)((int)(self)))->FUN_00987900();
    t1009 = (int)(t1005 + (int)276);
    t1063 = (int)(t1009);
    t25 = (int)((int)8);
    do {
        t1010 = (int)(*(int*)((char*)(t1009)));
        if (t1010 == (int)0) {
            t1011 = (int)(*(volatile int*)((char*)(t1009)));
            t1012 = (int)(t1005 + (int)124);
            if (t1012 != t1011) {
                if (t1012 != (int)0) {
                    t1015 = (int)(t1012);
                    ((il2c_vc0*)(t1015))->s0();
                }
                *(int*)((char*)(t1009)) = (int)(t1012);
                if (t1011 != (int)0) {
                    t1021 = (int)(t1011);
                    ((il2c_vc1*)(t1021))->s1();
                }
            }
        } else {
            t1025 = (int)(*(int*)((char*)(t1010) + 112));
            t1026 = (int)(t1010 + (int)112);
            t1027 = (int)(t1026);
            ((C_00830280*)(t1027))->FUN_00830280((unsigned int)(t1025));
            t1031 = (int)(*(int*)((char*)(t1010) + 116));
            t1032 = (int)(t1026);
            ((C_00830150*)(t1032))->FUN_00830150((unsigned int)(t1031));
            t1036 = (int)(*(int*)((char*)(t1010) + 72));
            t1037 = (int)(t1010 + (int)72);
            t1038 = (int)(t1037);
            ((C_00830280*)(t1038))->FUN_00830280((unsigned int)(t1036));
            t1042 = (int)(*(int*)((char*)(t1010) + 76));
            t1043 = (int)(t1037);
            ((C_00830150*)(t1043))->FUN_00830150((unsigned int)(t1042));
        }
        t1009 = (int)(t1009 + (int)4);
        t25 = (int)(t25 - (int)1);
    } while (t25 != (int)0);
    *(unsigned char*)((char*)(t1005) + 308) = (unsigned char)((int)0);
    t1048 = (int)(t1005 + (int)124);
    if ((int)*(int*)((char*)(t1063)) == (int)0) {
        t1049 = (int)(*(volatile int*)((char*)(t1063)));
        if (t1048 != t1049) {
            if (t1048 != (int)0) {
                t1052 = (int)(t1048);
                ((il2c_vc2*)(t1052))->s0();
            }
            *(int*)((char*)(t1063)) = (int)(t1048);
            if (t1049 != (int)0) {
                t1059 = (int)(t1049);
                ((il2c_vc3*)(t1059))->s1();
            }
        }
    }
    t1064 = (int)(*(int*)((char*)(t1063)));
    t1065 = (int)(t1048);
    ((C_008310a0*)(t1065))->FUN_008310a0((unsigned int)(t1064));
    return;
}
