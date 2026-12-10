// 0x00c2fea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c2f830/s00c2f830.cpp, src/game/SPGonzago/SPCreatureMissions.cpp.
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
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
    virtual void s10();
    virtual void s11(int, int, int);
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
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};

extern "C" int __cdecl FUN_0067de30(...);
struct C_00b1f9d0 { int FUN_00b1f9d0(); };
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c8f3a0 { int FUN_00c8f3a0(); };
struct C_00c905a0 { int FUN_00c905a0(); };
struct C_00d00780 { int FUN_00d00780(float); };
struct C_00d00a10 { float FUN_00d00a10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c2fea0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1011;
    int t1016;
    int t1017;
    float t7;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int t1056;
    int t1061;
    int t1067;
    int t1071;
    int t1070;
    int t1072;
    int t1080;
    int il2c_f1;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 128));
    t1006 = (int)((int)1474490496);
    t1016 = (int)(t1005);
    t7 = (float)((C_00d00a10*)((int)FUN_00b3d2c0()))->FUN_00d00a10((unsigned int)(((il2c_vc0*)(t1016))->s19()), (unsigned int)(((C_00b1f9d0*)((int)FUN_00b3d300()))->FUN_00b1f9d0()), (unsigned int)((int)0));
    t1031 = (int)((C_00d00780*)((int)FUN_00b3d2c0()))->FUN_00d00780((float)(t7));
    if (t1031 >= (int)2) {
        t1006 = (int)((int)1029824364);
    }
    t1034 = (int)(*(int*)((char*)(t1004) + 128));
    t1035 = (int)((C_00c8f3a0*)(t1034))->FUN_00c8f3a0();
    il2c_f1 = 0;
    do {
        if (t1035 == (int)0) {
            t1038 = (int)(*(int*)((char*)(t1004) + 128));
            t1039 = (int)((C_00c905a0*)(t1038))->FUN_00c905a0();
            if ((unsigned char)(t1039) != (unsigned char)0) {
                t1006 = (int)((int)(-236921564));
                break;
            }
        }
        if (t1006 == (int)0) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    if (il2c_f1 == 0) {
        t1043 = (int)FUN_0067de30();
        t1046 = (int)(*(int*)((char*)(t1004) + 132));
        t1047 = (int)(t1004 + (int)132);
        t1048 = (int)(t1043);
        if (t1046 != (int)0) {
            *(int*)((char*)(t1047)) = (int)((int)0);
            ((il2c_vc1*)(t1046))->s1();
        }
        t1056 = (int)(t1048);
        ((il2c_vc2*)(t1056))->s11((int)(t1006), (int)((int)1382538832), (int)(t1047));
    } else {
        t1061 = (int)(*(int*)((char*)(t1004) + 132));
        if (t1061 != (int)0) {
            *(int*)((char*)(t1004) + 132) = (int)((int)0);
            ((il2c_vc3*)(t1061))->s1();
        }
    }
    t1067 = (int)FUN_0067de30();
    t1071 = (int)(t1004 + (int)136);
    t1070 = (int)(*(int*)((char*)(t1071)));
    t1072 = (int)(t1067);
    if (t1070 != (int)0) {
        *(int*)((char*)(t1071)) = (int)((int)0);
        ((il2c_vc4*)(t1070))->s1();
    }
    t1080 = (int)(t1072);
    ((il2c_vc5*)(t1080))->s11((int)((int)(-236921564)), (int)((int)1382538832), (int)(t1071));
    return;
}
