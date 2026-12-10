// 0x00f0a5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f09d70/s00f09d70.cpp.
extern "C" unsigned char g_015ad558[];
extern "C" unsigned char g_016c7aa4[];
struct C_00b18530 { int FUN_00b18530(); };
extern "C" int __cdecl FUN_00f084b0(...);
extern "C" void __cdecl FUN_00f08630(...);
extern "C" void __cdecl FUN_00f08680(...);
extern "C" void __cdecl FUN_00f086d0(...);
struct C_00f09c90 { int FUN_00f09c90(unsigned int); };

extern "C" int __cdecl FUN_00f0a5a0(int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1016;
    int t1021;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1043;
    t1003 = (int)((int)(a4));
    t1004 = (int)((C_00b18530*)(t1003))->FUN_00b18530();
    t1007 = (int)((int)(a4) + (int)28);
    t1008 = (int)((int)g_015ad558);
    t1009 = (int)(t1004);
    t1010 = (int)((C_00f09c90*)(t1008))->FUN_00f09c90((unsigned int)(t1007));
    t1013 = (int)(*(int*)((char*)(t1010) + 4));
    t1014 = (int)(t1010 + (int)4);
    if (t1013 == (int)(-1)) {
        t1016 = (int)(t1010 | t1013);
        return (int)(t1016);
    }
    if (t1013 == (int)0) {
        FUN_00f086d0((unsigned int)(t1009), (unsigned int)(t1014));
        t1021 = (int)(*(int*)((char*)(t1014)));
        return (int)(t1021);
    }
    t1027 = (int)(t1013 / (int)1000);
    t1030 = (int)(t1027 + (int)(-1));
    t1031 = (int)((int)(*(int*)g_016c7aa4));
    t1032 = (int)(*(int*)((char*)(t1031) + 120));
    if (t1030 < (int)*(int*)((char*)(t1032) + 184)) {
        FUN_00f08680((unsigned int)(t1009), (unsigned int)(t1014));
    }
    t1036 = (int)(*(int*)((char*)(t1014)));
    if (t1036 != (int)(-1)) {
        do {
            t1037 = (int)FUN_00f084b0((unsigned int)(t1009), (unsigned int)(t1036));
        } while ((unsigned char)(t1037) == (unsigned char)0 && (FUN_00f08630((unsigned int)(t1009), (unsigned int)(t1014)), t1036 = (int)(*(int*)((char*)(t1014))), t1036 != (int)(-1)));
    }
    t1043 = (int)(*(int*)((char*)(t1014)));
    return (int)(t1043);
}

