// 0x01098510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01098200/s01098200.cpp, src/game/Havok/hkBoxMotion.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_014a18b8[];
extern "C" unsigned char g_015b9b50[];
extern "C" unsigned char g_016e4178[];
extern "C" unsigned char g_016e42d0[];
extern "C" void __cdecl FUN_0107f440(...);
struct C_01088500 { void FUN_01088500(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_01098510(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1021;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)(*(int*)g_016e4178));
    t1006 = (int)((il2c_vc0*)(t1004))->s4((int)((int)256), (int)((int)43));
    t1009 = (int)(t1006);
    t1010 = (int)(t1009);
    *(unsigned short*)((char*)(t1009) + 4) = (unsigned short)((int)256);
    ((C_01088500*)(t1010))->FUN_01088500((unsigned int)((int)g_016e42d0), (unsigned int)((int)g_015b9b50));
    t1014 = (int)((int)1065353216);
    *(int*)((char*)(t1009)) = (int)((int)g_014a18b8);
    t1015 = (int)(t1003 + (int)8);
    t1016 = (int)(t1009 + (int)8);
    char* il2c_mp1 = (char*)(t1009) + 240;
    *(int*)(il2c_mp1) = (int)(t1014);
    *(int*)(il2c_mp1 + 4) = (int)(t1014);
    *(int*)(il2c_mp1 + 8) = (int)(t1014);
    *(int*)(il2c_mp1 + 12) = (int)(t1014);
    *(int*)((char*)(t1009) + 196) = (int)((int)(-1082130432));
    FUN_0107f440((unsigned int)(t1016), (unsigned int)(t1015), (unsigned int)((int)248));
    t1021 = (int)(t1009);
    return (int)(t1021);
}
