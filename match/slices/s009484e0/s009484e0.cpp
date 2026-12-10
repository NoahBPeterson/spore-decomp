// 0x009484e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00947d50/s00947d50.cpp, src/game/UTFSpore_Win32/INetFileCache.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s19(int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" unsigned char g_0143f658[];
extern "C" unsigned char g_0143f6e4[];
struct C_00931e10 { int FUN_00931e10(unsigned int); };
extern "C" int __cdecl FUN_00932580(...);
extern "C" bool __stdcall FUN_00947d50(unsigned int);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_009484e0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    bool t1006;
    unsigned char t1;
    unsigned char t4;
    int t1012;
    int t1013;
    int v_l520[130];
    int t1014;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1028;
    int t1034;
    int t1035;
    int t1040;
    int t1044;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    bool t1061;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 88));
    t1006 = false;
    t1 = (unsigned char)((unsigned char)(t1004) & (unsigned char)1);
    do {
        if (t1 != (unsigned char)0) {
            t1006 = FUN_00947d50((unsigned int)((int)(a4)));
        } else {
            t4 = (unsigned char)((unsigned char)(t1004) & (unsigned char)2);
            if (t4 == (unsigned char)0) {
                break;
            }
            t1012 = (int)(*(int*)((char*)(t1003) + 8));
            t1013 = (int)((int)&v_l520);
            t1014 = (int)FUN_00932580((unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)((int)0), (unsigned int)((int)g_0143f658));
            if ((unsigned char)(t1014) == (unsigned char)0) {
                break;
            }
            t1017 = (int)FUN_00f473a0((unsigned int)((int)556), (unsigned int)((int)g_0143f6e4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1017 == (int)0) {
                break;
            }
            t1020 = (int)((int)&v_l520);
            t1021 = (int)(t1017);
            t1022 = (int)((C_00931e10*)(t1021))->FUN_00931e10((unsigned int)(t1020));
            t1025 = (int)(t1022);
            if (t1025 == (int)0) {
                break;
            }
            t1028 = (int)(t1025);
            ((il2c_vc0*)(t1028))->s1();
            t1034 = (int)(t1025);
            t1035 = (int)((il2c_vc1*)(t1034))->s19((int)((int)2), (int)((int)2), (int)((int)1), (int)((int)0));
            if ((unsigned char)(t1035) != (unsigned char)0) {
                *(int*)((char*)((int)(a4))) = (int)(t1025);
                t1006 = true;
            }
            t1040 = (int)(t1025);
            ((il2c_vc2*)(t1040))->s2();
        }
        if (t1006 != (unsigned char)0) {
            t1044 = (int)(*(int*)((char*)((int)(a4))));
            ((il2c_vc3*)(t1044))->s1();
            t1050 = (int)(*(int*)((char*)(t1003) + 40));
            t1051 = (int)FUN_00f473a0((unsigned int)((int)12), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1054 = (int)(t1051 + (int)8);
            if (t1054 != (int)0) {
                t1055 = (int)(*(int*)((char*)((int)(a4))));
                *(int*)((char*)(t1054)) = (int)(t1055);
            }
            *(int*)((char*)(t1051)) = (int)(t1050);
            t1056 = (int)(*(int*)((char*)(t1050) + 4));
            *(int*)((char*)(t1051) + 4) = (int)(t1056);
            t1057 = (int)(*(int*)((char*)(t1050) + 4));
            *(int*)((char*)(t1057)) = (int)(t1051);
            *(int*)((char*)(t1050) + 4) = (int)(t1051);
        }
    } while (0);
    t1061 = t1006;
    return t1061;
}

