// 0x00889b40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008894a0/s008894a0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

struct C_00889380 { void FUN_00889380(unsigned int, unsigned int); };
struct C_008899b0 { void FUN_008899b0(unsigned int); };
struct C_00889c10 { void FUN_00889c10(unsigned int); };

extern "C" void __fastcall FUN_00889b40(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int v_l36[9];
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t13;
    int t1046;
    int t1047;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1003 == (int)*(int*)((char*)((int)(a4)) + 28)) {
        t1006 = (int)(*(int*)((char*)(t1002) + 32));
        if (t1006 == (int)*(int*)((char*)((int)(a4)) + 32)) {
            t1007 = (int)(*(int*)((char*)(t1002) + 16));
            t1008 = (int)(*(int*)((char*)(t1002) + 20));
            t1009 = (int)(*(int*)((char*)(t1002) + 24));
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 16));
            *(int*)((char*)(t1002) + 16) = (int)(t1011);
            _ReadWriteBarrier();
            t1012 = (int)(*(int*)((char*)((int)(a4)) + 20));
            *(int*)((char*)(t1002) + 20) = (int)(t1012);
            _ReadWriteBarrier();
            t1013 = (int)(*(int*)((char*)((int)(a4)) + 24));
            *(int*)((char*)(t1002) + 24) = (int)(t1013);
            *(int*)((char*)((int)(a4)) + 16) = (int)(t1007);
            *(int*)((char*)((int)(a4)) + 20) = (int)(t1008);
            *(int*)((char*)((int)(a4)) + 24) = (int)(t1009);
            _ReadWriteBarrier();
            t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
            t1015 = (int)(*(int*)((char*)(t1002) + 4));
            *(int*)((char*)(t1002) + 4) = (int)(t1014);
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1015);
            _ReadWriteBarrier();
            t1016 = (int)(*(int*)((char*)(t1002) + 8));
            _ReadWriteBarrier();
            t1017 = (int)(*(int*)((char*)((int)(a4)) + 8));
            *(int*)((char*)(t1002) + 8) = (int)(t1017);
            *(int*)((char*)((int)(a4)) + 8) = (int)(t1016);
            _ReadWriteBarrier();
            t1018 = (int)(*(int*)((char*)((int)(a4)) + 12));
            t1019 = (int)(*(int*)((char*)(t1002) + 12));
            *(int*)((char*)(t1002) + 12) = (int)(t1018);
            *(int*)((char*)((int)(a4)) + 12) = (int)(t1019);
            return;
        }
    }
    t1023 = (int)((int)&v_l36);
    ((C_008899b0*)(t1023))->FUN_008899b0((unsigned int)(t1002));
    t1027 = (int)(t1002);
    ((C_00889c10*)(t1027))->FUN_00889c10((unsigned int)((int)(a4)));
    t1031 = (int)((int)&v_l36);
    t1032 = (int)((int)(a4));
    ((C_00889c10*)(t1032))->FUN_00889c10((unsigned int)(t1031));
    t1036 = (int)((*(int*)&v_l36[2]));
    t1037 = (int)((*(int*)&v_l36[1]));
    t1038 = (int)((int)&v_l36);
    ((C_00889380*)(t1038))->FUN_00889380((unsigned int)(t1037), (unsigned int)(t1036));
    t1042 = (int)((*(int*)&v_l36[2]));
    (*(int*)&v_l36[3]) = (int)((int)0);
    if ((unsigned int)(t1042) > (unsigned int)1) {
        t1043 = (int)((*(int*)&v_l36[7]));
        t13 = (int)(t1042 * (int)4);
        t1046 = (int)(t13 + (int)4);
        t1047 = (int)((*(int*)&v_l36[1]));
        ((il2c_vc0*)(t1043))->s3((int)(t1047), (int)(t1046));
    }
    return;
}
