// 0x00c3f040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3ee20/s00c3ee20.cpp, src/game/SPGonzago/SPGameplayMarker.cpp.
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};

extern "C" void __cdecl FUN_0040cf10(...);
struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" void __cdecl FUN_004af210(...);
struct C_00b18400 { int FUN_00b18400(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c3f040(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    bool t1051;
    bool t1054;
    t1000 = (int)((int)(a12));
    t1005 = (int)((int)(self));
    t1007 = (int)(t1005);
    t1008 = (int)((C_00b18400*)(t1007))->FUN_00b18400((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1000));
    if ((unsigned char)(t1008) != (unsigned char)0) {
        t1011 = (int)(*(int*)((char*)((int)(a4)) + 12));
        if (t1011 != (int)0) {
            t1014 = (int)((int)&a12);
            t1015 = (int)((il2c_vc0*)(t1011))->s9((int)((int)(-2102368585)), (int)(t1014));
            if ((unsigned char)(t1015) != (unsigned char)0) {
                t1018 = (int)((int)(a12));
                if ((unsigned short)*(unsigned short*)((char*)(t1018) + 18) == (unsigned short)10) {
                    t1019 = (int)((C_0041ea00*)(t1018))->FUN_0041ea00();
                    t1022 = (int)(*(int*)((char*)(t1019)));
                    *(int*)((char*)(t1005) + 264) = (int)(t1022);
                }
            }
            t1023 = (int)(*(int*)((char*)((int)(a4)) + 12));
            if (t1023 != (int)0) {
                t1026 = (int)((int)&a12);
                t1027 = (int)((il2c_vc1*)(t1023))->s9((int)((int)696459020), (int)(t1026));
                if ((unsigned char)(t1027) != (unsigned char)0) {
                    t1030 = (int)((int)(a12));
                    if ((unsigned short)*(unsigned short*)((char*)(t1030) + 18) == (unsigned short)10) {
                        t1031 = (int)((C_0041ea00*)(t1030))->FUN_0041ea00();
                        t1034 = (int)(*(int*)((char*)(t1031)));
                        *(int*)((char*)(t1005) + 276) = (int)(t1034);
                    }
                }
            }
            if ((int)*(int*)((char*)(t1005) + 264) == (int)(-1072517601)) {
                t1035 = (int)(*(int*)((char*)((int)(a4)) + 12));
                t1036 = (int)(t1005 + (int)284);
                FUN_004af210((unsigned int)(t1035), (unsigned int)((int)(-387960703)), (unsigned int)(t1036));
                t1040 = (int)(*(int*)((char*)((int)(a4)) + 12));
                t1041 = (int)(t1005 + (int)288);
                FUN_0040cf10((unsigned int)(t1040), (unsigned int)((int)(-290501335)), (unsigned int)(t1041));
                t1045 = (int)(*(int*)((char*)((int)(a4)) + 12));
                t1046 = (int)(t1005 + (int)292);
                FUN_004af210((unsigned int)(t1045), (unsigned int)((int)(-948565433)), (unsigned int)(t1046));
            }
        }
        t1051 = true;
        return (bool)(t1051);
    }
    t1054 = false;
    return (bool)(t1054);
}
