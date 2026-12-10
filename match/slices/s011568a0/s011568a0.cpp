// 0x011568a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011559a0/s011559a0.cpp.
extern "C" unsigned char g_014ce7d4[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e7c23[];
extern "C" unsigned char g_016e807c[];
extern "C" unsigned char g_016e8174[];
struct C_0112c820 { int FUN_0112c820(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_011596d0(...);
extern "C" int __cdecl FUN_01168730(...);
extern "C" void __cdecl FUN_01168960(...);

extern "C" void __cdecl FUN_011568a0(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    t1004 = (int)((int)(a4) * (int)92);
    t1005 = (int)(t1004 + (int)(*(int*)g_016e8174));
    t1007 = (int)((int)0);
    if (a8 > (int)262144) {
        a8 = (int)((int)262144);
    }
    if ((int)*(int*)((char*)(t1005) + 80) == t1007) {
        t1008 = (int)((int)(*(int*)g_016e61a8));
        t1009 = (int)((C_0112c820*)(t1008))->FUN_0112c820((unsigned int)((int)60), (unsigned int)((int)g_014ce7d4), (unsigned int)((int)16), (unsigned int)((int)0));
        *(int*)((char*)(t1005) + 80) = (int)(t1009);
        if ((unsigned char)(*(unsigned char*)g_016e807c) >= (unsigned char)50) {
            t1007 = (int)((int)1);
        }
        *(int*)((char*)(t1009) + 4) = (int)((int)0);
        t1012 = (int)(*(int*)((char*)(t1005) + 80));
        t1013 = (int)((int)160);
        *(unsigned short*)((char*)(t1012) + 24) = (unsigned short)((unsigned short)(t1013));
        t1014 = (int)(*(int*)((char*)(t1005) + 80));
        *(unsigned char*)((char*)(t1014) + 26) = (unsigned char)((int)0);
        t1015 = (int)((unsigned char)(*(unsigned char*)g_016e7c23));
        t1016 = (int)(*(int*)((char*)(t1005) + 80));
        FUN_01168960((unsigned int)(t1016), (unsigned int)(t1015), (unsigned int)(t1007));
        t1020 = (int)(*(int*)((char*)(t1005) + 80));
        t1021 = (int)(t1005 + (int)64);
        FUN_011596d0((unsigned int)(t1021), (unsigned int)(t1020));
    }
    t1025 = (int)(*(int*)((char*)(t1005) + 80));
    FUN_01168730((unsigned int)(t1025), (unsigned int)(a8));
    return;
}

