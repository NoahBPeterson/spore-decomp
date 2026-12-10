// 0x00a35f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a35d20/s00a35d20.cpp, src/game/SPAudio/SPAudioAmbienceLayer.cpp.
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
    virtual void s11(int, int, int);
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
    virtual int s12();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};

extern "C" void __cdecl FUN_00572020(...);
struct C_00621f50 { void FUN_00621f50(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00883860(...);
struct C_00a35840 { void FUN_00a35840(unsigned int, float); };

struct il2c_m1_00a35f70 {
    __forceinline int f(int t1005, int t1058) {
        int t1039;
        int t1040;
        int t1042;
        int t1043;
        int t1045;
        int t1048;
        int t1049;
        int t1054;
        int t1060;
        int t1061;
        t1039 = (int)(*(int*)((char*)this + 4));
        t1040 = (int)(t1039 - (int)*(int*)((char*)this));
        t1042 = (int)(t1040 >> (int)3);
        if (t1042 > t1058) {
            do {
                t1043 = (int)(*(int*)((char*)((int)this)));
                t1045 = (int)(*(int*)((char*)(t1043) + (t1058)*8 + 4));
                t1048 = (int)(t1045);
                t1049 = (int)((il2c_vc1*)(t1048))->s12();
                if (t1049 == t1005) {
                    t1054 = (int)(t1045);
                    ((il2c_vc2*)(t1054))->s5();
                }
                t1058 = (int)(t1058 + (int)1);
            } while (t1058 < t1042);
        }
        t1060 = (int)(*(int*)((char*)((int)this) + 4));
        t1061 = (int)(*(int*)((char*)((int)this)));
        ((C_00621f50*)((int)this))->FUN_00621f50((unsigned int)(t1061), (unsigned int)(t1060));
        return t1058;
    }
};

extern "C" bool __fastcall FUN_00a35f70(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1058;
    int t1011;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1035;
    bool t1069;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00883860();
    t1058 = (int)((int)0);
    if (t1006 != t1058) {
        t1011 = (int)(t1006);
        ((il2c_vc0*)(t1011))->s11((int)(t1005), (int)((int)60893148), (int)((int)(-9999)));
    }
    *(unsigned char*)((char*)(t1005) + 636) = (unsigned char)((unsigned char)(t1058));
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 96) != (unsigned char)(t1058)) {
        t1015 = (int)(*(int*)((char*)(t1005) + 652));
        t1016 = (int)(t1005);
        ((C_00a35840*)(t1016))->FUN_00a35840((unsigned int)(t1015), (float)((float)0));
        t1020 = (int)(*(int*)((char*)(t1005) + 640));
        t1021 = (int)(t1005);
        ((C_00a35840*)(t1021))->FUN_00a35840((unsigned int)(t1020), (float)((float)0));
        t1025 = (int)(*(int*)((char*)(t1005) + 644));
        t1026 = (int)(t1005);
        ((C_00a35840*)(t1026))->FUN_00a35840((unsigned int)(t1025), (float)((float)0));
        t1030 = (int)(*(int*)((char*)(t1005) + 648));
        t1031 = (int)(t1005);
        ((C_00a35840*)(t1031))->FUN_00a35840((unsigned int)(t1030), (float)((float)0));
        t1035 = (int)(*(int*)((char*)(t1005) + 100));
        FUN_00572020((unsigned int)(t1035), (unsigned int)((int)1));
        *(unsigned char*)((char*)(t1005) + 96) = (unsigned char)((unsigned char)(t1058));
    }
    t1058 = ((il2c_m1_00a35f70*)((int)(t1005 + (int)116)))->f(t1005, t1058);
    t1069 = true;
    return (bool)(t1069);
}
