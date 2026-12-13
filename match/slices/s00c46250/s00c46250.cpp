// 0x00c46250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c45860/s00c45860.cpp, src/game/SPGonzago/SPMission.cpp.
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual int s25(int, int);
};
struct il2c_vc1 {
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual int s24(int);
};

struct C_00a1ad60 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_010666a0(...);
struct C_0106f120 { void FUN_0106f120(unsigned int); };

extern "C" void __fastcall FUN_00c46250(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1012;
    int t1024;
    int t1027;
    int t1030;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_00a1ad60*)(((int)FUN_01002bd0())))->FUN_00a1ad60();
    t1007 = (int)(*(int*)((char*)(t1003) + 428));
    t1012 = (int)(t1007 - (int)*(int*)((char*)(t1003) + 424));
    t1007 = (int)(t1004);
    t1004 = (int)(t1012 / (int)12);
    if (t1004 > (int)0) {
        t1012 = (int)((int)0);
        t1024 = (int)(t1004);
        do {
            t1004 = (int)(*(int*)((char*)(t1003) + 424));
            t1027 = (int)(t1004 + t1012);
            t1004 = (int)(t1007);
            t1030 = (int)((il2c_vc0*)(t1004))->s25((int)((int)1), (int)(t1027));
            t1027 = (int)(t1007);
            t1004 = (int)((il2c_vc1*)(t1027))->s24((int)(t1030));
            if (t1004 != (int)0) {
                ((C_0106f120*)((int)FUN_010666a0()))->FUN_0106f120((unsigned int)(t1004));
            }
            t1012 = (int)(t1012 + (int)12);
            t1024 = (int)(t1024 - (int)1);
        } while (t1024 != (int)0);
    }
    return;
}
