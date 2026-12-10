// 0x00ce55a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce4e10/s00ce4e10.cpp.
extern "C" unsigned char g_0146a6f4[];
extern "C" unsigned char g_0147795c[];
extern "C" unsigned char g_01477980[];
struct C_004afc80 { void FUN_004afc80(unsigned int); };
struct C_00b5b6c0 { void FUN_00b5b6c0(); };
struct C_00bcb2a0 { int FUN_00bcb2a0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00ce55a0(char* self, int edx_unused)
{
    int t1004;
    float t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1026;
    int t1029;
    int t1030;
    int t1035;
    t1004 = (int)((int)(self));
    ((C_00b5b6c0*)((int)(self)))->FUN_00b5b6c0();
    t1009 = (float)((float)0);
    t1010 = (int)((int)0);
    *(int*)((char*)(t1004)) = (int)((int)g_01477980);
    int* vp1 = (int*)((char*)(t1004) + 8);
    *vp1 = (int)((int)g_0147795c);
    t1011 = (int)(t1004 + (int)44);
    *(int*)((char*)(t1004) + 20) = (int)(t1010);
    *(int*)((char*)(t1004) + 24) = (int)(t1010);
    *(int*)((char*)(t1004) + 28) = (int)(t1010);
    t1012 = (int)(t1011 + (int)24);
    *(int*)((char*)(t1011)) = (int)(t1012);
    *(int*)((char*)(t1011) + 4) = (int)(t1012);
    t1013 = (int)(t1012 + (int)48);
    *(int*)((char*)(t1011) + 20) = (int)(t1010);
    *(int*)((char*)(t1011) + 8) = (int)(t1013);
    int* hs_p2 = (int*)((char*)(t1004) + 116);
    *hs_p2 = (int)(t1010);
    float* hs_p1 = (float*)((char*)(t1004) + 120);
    *hs_p1 = (float)(t1009);
    t1014 = (int)FUN_00f473a0((unsigned int)((int)1648), (unsigned int)((int)g_0146a6f4), (unsigned int)(t1010), (unsigned int)(t1010), (unsigned int)(t1010), (unsigned int)(t1010));
    if (t1014 != t1010) {
        t1017 = (int)(t1014);
        t1018 = (int)((C_00bcb2a0*)(t1017))->FUN_00bcb2a0();
    } else {
        t1018 = (int)((int)0);
    }
    t1021 = (int)(t1011);
    *(int*)((char*)(t1004) + 16) = (int)(t1018);
    ((C_004afc80*)(t1021))->FUN_004afc80((unsigned int)((int)12));
    t1035 = (int)(t1004);
    return (int)(t1035);
}
