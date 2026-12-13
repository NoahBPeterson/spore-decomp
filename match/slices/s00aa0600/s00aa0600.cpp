// 0x00aa0600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aa0030/s00aa0030.cpp, src/game/Swarm/_at_00aa0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00533500 { int FUN_00533500(unsigned int, unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_00aa0600(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1004;
    int t1027;
    int t15;
    int t1009;
    int t1011;
    int t1012;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1038;
    int t1039;
    int t11;
    int t1040;
    int t1041;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 592))->d4());
    t1004 = (int)((int)(self) + (int)592);
    t1027 = (int)((int)0);
    t15 = (int)((int)0);
    t1009 = (int)(t1002 >> (int)2);
    if ((unsigned int)(t1009) > (unsigned int)0) {
        do {
            t1011 = (int)(*(int*)((char*)(t1004)));
            t1012 = (int)(*(int*)((char*)(t1011) + (t15)*4));
            t1015 = (int)((il2c_vc0*)(t1012))->s4();
            if ((unsigned char)(t1015) != (unsigned char)0) {
                if ((unsigned int)(t15) > (unsigned int)(t1027)) {
                    t1018 = (int)(*(int*)((char*)(t1004)));
                    t1019 = (int)(*(int*)((char*)(t1018) + (t15)*4));
                    t1020 = (int)(*(int*)((char*)(t1018) + (t1027)*4));
                    if (t1019 != t1020) {
                        if (t1019 != (int)0) {
                            t1023 = (int)(t1019);
                            ((il2c_vc1*)(t1023))->s0();
                        }
                        *(int*)((char*)(t1018) + (t1027)*4) = (int)(t1019);
                        if (t1020 != (int)0) {
                            t1030 = (int)(t1020);
                            ((il2c_vc2*)(t1030))->s1();
                        }
                    }
                }
                t1027 = (int)(t1027 + (int)1);
            }
            t1035 = (int)(((il2c_vr*)((char*)(t1004)))->d4());
            t15 = (int)(t15 + (int)1);
            t1036 = (int)(t1035 >> (int)2);
        } while ((unsigned int)(t15) < (unsigned int)(t1036));
    }
    t1038 = (int)(*(int*)((char*)((int)(self)) + 596));
    t1039 = (int)(*(int*)((char*)(t1004)));
    t11 = (int)(t1027 * (int)4);
    t1040 = (int)(t1039 + t11);
    t1041 = (int)(t1004);
    ((C_00533500*)(t1041))->FUN_00533500((unsigned int)(t1040), (unsigned int)(t1038));
    return;
}
