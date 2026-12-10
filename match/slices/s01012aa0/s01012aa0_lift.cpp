// 0x01012aa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01012aa0/s01012aa0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_016e0d08[];
struct C_00b3d3e0 { int FUN_00b3d3e0(); };
struct C_00c47180 { void FUN_00c47180(unsigned int); };
struct C_00c485b0 { void FUN_00c485b0(); };
struct C_00c48e50 { void FUN_00c48e50(unsigned int); };
struct C_00c5b510 { int FUN_00c5b510(); };
struct C_00c5b530 { int FUN_00c5b530(); };
struct C_00dd8640 { int FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00fec590 { int FUN_00fec590(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" bool __stdcall FUN_01012aa0(int a4, int a8)
{
    int t1001;
    bool t1004;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1040;
    int t1044;
    int t1045;
    int t1048;
    bool t1055;
    t1001 = (int)FUN_00feb9f0();
    if (t1001 == (int)0) {
        t1004 = false;
        return (bool)(t1004);
    }
    if ((int)(a8) != (int)0) {
        t1009 = (int)(t1001);
        t1010 = (int)((C_00fec590*)(t1009))->FUN_00fec590((unsigned int)((int)(-996840793)), (unsigned int)((int)(a8)), (unsigned int)((int)(a4)), (unsigned int)((int)0));
        t1013 = (int)(t1010);
        if (t1013 != (int)0) {
            t1017 = (int)(t1013);
            t1018 = (int)((il2c_vc0*)(t1017))->s3((int)((int)60276722));
            t1021 = (int)(t1018);
            if (t1021 != (int)0) {
                t1023 = (int)(t1021);
                t1024 = (int)((C_00c5b530*)(t1023))->FUN_00c5b530();
                t1027 = (int)(t1021);
                t1028 = (int)(t1024);
                t1029 = (int)((C_00c5b510*)(t1027))->FUN_00c5b510();
                t1032 = (int)(t1021);
                *(int*)((char*)(t1021) + 512) = (int)(t1029);
                *(int*)((char*)(t1021) + 516) = (int)(t1028);
                ((C_00c47180*)(t1032))->FUN_00c47180((unsigned int)((int)(a8)));
                t1036 = (int)(t1021);
                ((C_00c485b0*)(t1036))->FUN_00c485b0();
                t1040 = (int)((int)(*(int*)g_016e0d08));
                *(int*)((char*)(t1040) + 12) = (int)((int)(a8));
                t1045 = (int)((C_00dd8640*)(((int)((C_00b3d3e0*)(t1040))->FUN_00b3d3e0())))->FUN_00dd8640((unsigned int)((int)836737728), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
                t1048 = (int)(t1013);
                ((C_00c48e50*)(t1048))->FUN_00c48e50((unsigned int)(t1045));
            }
        }
    }
    t1055 = true;
    return (bool)(t1055);
}

