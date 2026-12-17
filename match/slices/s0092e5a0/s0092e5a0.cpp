// 0x0092e5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0092e3d0/s0092e3d0.cpp, src/game/UTFSpore_Win32/EADateTime.cpp.
extern "C" unsigned char g_013cc3e0[];
extern "C" unsigned char g_013cc410[];
extern "C" unsigned char g_013cc55c[];
struct C_0092e200 { void FUN_0092e200(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" unsigned __int64 __stdcall FUN_011e09e0(unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __stdcall FUN_011e0a90(unsigned __int64, unsigned int, unsigned int);

extern "C" int __cdecl FUN_0092e5a0(void)
{
    int v_l16[4];
    int t1001;
    unsigned __int64 t3;
    int t1005;
    unsigned __int64 t4;
    int t1007;
    int t1009;
    int t1018;
    int t1019;
    int t1020;
    unsigned __int64 t1026;
    unsigned __int64 t19;
    int t1031;
    unsigned __int64 t20;
    int t1033;
    int t1035;
    int t1044;
    int t1045;
    int t1046;
    unsigned __int64 t1052;
    unsigned __int64 t1;
    int t1057;
    t1001 = (int)((int)(*(int*)g_013cc55c));
    t3 = (unsigned __int64)((unsigned __int64 (__cdecl*)(int))(t1001))((int)((int)0));
    t1005 = (int)(t3);
    t4 = (unsigned __int64)(t3 >> (int)32);
    t1007 = (int)(t4);
    (*(int*)&v_l16[2]) = (int)(t1005);
    (*(int*)&v_l16[3]) = (int)(t1007);
    t1009 = (int)((int (__cdecl*)(...))(*(int*)g_013cc3e0))(((int)((int)&v_l16[2])));
    if (t1009 != (int)0) {
        t1018 = (int)(((int)(*(int*)((char*)(t1009) + 16))) + (int)1);
        t1020 = (int)((int)&v_l16);
        t1019 = (int)(((int)(*(int*)((char*)(t1009) + 20))) + (int)1900);
        ((C_0092e200*)(t1020))->FUN_0092e200((unsigned int)(t1019), (unsigned int)(t1018), (unsigned int)(((int)(*(int*)((char*)(t1009) + 12)))), (unsigned int)(((int)(*(int*)((char*)(t1009) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1009) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1009))))));
    }
    t1026 = (unsigned __int64)FUN_011e09e0((unsigned int)(((int)((*(int*)&v_l16[0])))), (unsigned int)(((int)((*(int*)&v_l16[1])))), (unsigned int)((int)3600), (unsigned int)((int)0));
    t19 = (unsigned __int64)((unsigned __int64 (__cdecl*)(int))(t1001))((int)((int)0));
    t1031 = (int)(t19);
    t20 = (unsigned __int64)(t19 >> (int)32);
    t1033 = (int)(t20);
    (*(int*)&v_l16[3]) = (int)(t1033);
    (*(int*)&v_l16[2]) = (int)(t1031);
    t1035 = (int)((int (__cdecl*)(...))(*(int*)g_013cc410))(((int)((int)&v_l16[2])));
    if (t1035 != (int)0) {
        t1044 = (int)(((int)(*(int*)((char*)(t1035) + 16))) + (int)1);
        t1046 = (int)((int)&v_l16);
        t1045 = (int)(((int)(*(int*)((char*)(t1035) + 20))) + (int)1900);
        ((C_0092e200*)(t1046))->FUN_0092e200((unsigned int)(t1045), (unsigned int)(t1044), (unsigned int)(((int)(*(int*)((char*)(t1035) + 12)))), (unsigned int)(((int)(*(int*)((char*)(t1035) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1035) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1035))))));
    }
    t1052 = (unsigned __int64)FUN_011e09e0((unsigned int)(((int)((*(int*)&v_l16[0])))), (unsigned int)(((int)((*(int*)&v_l16[1])))), (unsigned int)((int)3600), (unsigned int)((int)0));
    t1 = (unsigned __int64)(t1026 - t1052);
    t1057 = (int)FUN_011e0a90((unsigned __int64)(t1), (unsigned int)((int)3600), (unsigned int)((int)0));
    return (int)(t1057);
}
