// 0x0062ba10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0062abd0/s0062abd0.cpp, src/game/SPEditors/SPPlayMode.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual double s3(int, int, int, int, int);
};

struct C_00582d70 { void FUN_00582d70(unsigned int, unsigned int, unsigned int); };
struct C_00629110 { int FUN_00629110(); };
struct C_00629180 { int FUN_00629180(unsigned int); };
struct C_0062b980 { int FUN_0062b980(unsigned int); };
struct C_00635760 { void FUN_00635760(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0062ba10(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1020;
    int t1024;
    int t1027;
    int t1031;
    int t1034;
    int t1032;
    int t1033;
    int t1035;
    int t1042;
    int t15;
    int t1043;
    int t1044;
    float t1046;
    int t1047;
    int t1054;
    int t1058;
    int t1062;
    int t1064;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 14032) != (unsigned char)0) {
        if ((int)(a4) == (int)(-1)) {
            t1007 = (int)((C_00629110*)((int)(self)))->FUN_00629110();
            t1010 = (int)(*(int*)((char*)(t1002) + 13844));
            t1011 = (int)(*(int*)((char*)(t1010) + 880));
            t1012 = (int)(t1011 - (int)*(int*)((char*)(t1010) + 876));
            t1013 = (int)(t1007);
            t1017 = (int)(t1012 / (int)48);
            t1020 = (int)(t1017 + (int)(-1));
            ((C_00582d70*)(t1010))->FUN_00582d70((unsigned int)((int)1), (unsigned int)((int)1), (unsigned int)((int)0));
        } else {
            t1013 = (int)(*(int*)((char*)(t1002) + ((int)(a4))*4 + 14040));
            t1024 = (int)((C_00629180*)((int)(self)))->FUN_00629180((unsigned int)(t1013));
            t1027 = (int)(*(int*)((char*)(t1002) + 13844));
            t1020 = (int)(t1024);
            ((C_00582d70*)(t1027))->FUN_00582d70((unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)(t1013));
            *(int*)((char*)(t1002) + ((int)(a4))*4 + 14040) = (int)((int)0);
        }
        t1031 = (int)(*(int*)((char*)(t1002) + 13844));
        t1034 = (int)(t1031 + (int)876);
        t1032 = (int)(*(int*)((char*)(t1034)));
        t1033 = (int)(*(int*)((char*)(t1034) + 4));
        t1035 = (int)(t1033 - t1032);
        t1042 = (int)(t1035 / (int)48);
        if ((unsigned int)(t1020) < (unsigned int)(t1042)) {
            t15 = (int)(t1020 * (int)2);
            t1043 = (int)(t1020 + t15);
            t1044 = (int)(t1043 * (int)16);
            *(unsigned char*)((char*)(t1044) + t1032 + 25) = (unsigned char)((int)0);
        }
        t1046 = (float)((float)0);
        t1047 = (int)(t1002);
        *(float*)((char*)(t1002) + (t1020)*4 + 64) = (float)(t1046);
        ((C_0062b980*)(t1047))->FUN_0062b980((unsigned int)(t1013));
        *(unsigned char*)((char*)(t1002) + 14032) += (unsigned char)255;
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 14032) == (unsigned char)0) {
            t1054 = (int)(*(int*)((char*)(t1002) + 12));
            ((C_00635760*)(t1054))->FUN_00635760((unsigned int)((int)67528312), (unsigned int)((int)0));
            t1058 = (int)(*(int*)((char*)(t1002) + 12));
            ((C_00635760*)(t1058))->FUN_00635760((unsigned int)((int)67528376), (unsigned int)((int)0));
            t1062 = (int)(*(int*)((char*)(t1002) + 13844));
            t1064 = (int)(*(int*)((char*)(t1062) + 868));
            ((il2c_vc0*)((t1002 + (int)(13704))))->s3((int)(t1064), (int)((int)70727316), (int)((int)0), (int)((int)1), (int)((int)0));
        }
    }
    return;
}
