// 0x00e66010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e65ad0/s00e65ad0.cpp, match/slices/s00e786b0/s00e786b0.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c08[];
struct C_00b72210 { int FUN_00b72210(unsigned int); };
struct C_00b72260 { void FUN_00b72260(unsigned int); };
extern "C" void __cdecl FUN_00e4ec30(...);
extern "C" unsigned char re4f680_g_016b3c08[];

static __declspec(noinline) void FUN_00e4f680(int t1005)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    t1001 = (int)((int)(*(int*)re4f680_g_016b3c08));
    t1002 = (int)(*(int*)((char*)(t1001) + 90708));
    t1003 = (int)((int)0);
    if (t1002 > (int)0) {
        t1004 = (int)(t1001 + (int)90644);
        while ((int)*(int*)((char*)(t1004)) != t1005) {
            t1003 = (int)(t1003 + (int)1);
            t1004 = (int)(t1004 + (int)4);
            if (t1003 >= t1002) {
                return;
            }
        }
        t1007 = (int)(*(int*)((char*)(t1001) + (t1002)*4 + 90644));
        *(int*)((char*)(t1001) + (t1003)*4 + 90644) = (int)(t1007);
        t1008 = (int)((int)(*(int*)re4f680_g_016b3c08));
        *(int*)((char*)(t1008) + 90708) -= (int)1;
    }
    return;
}
struct C_00e65ad0 { void FUN_00e65ad0(unsigned int); };

static void FUN_00e66010(int t1005, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1006 = (int)(t1005);
    t1007 = (int)(t1000 + (int)28);
    t1008 = (int)((C_00b72210*)(t1007))->FUN_00b72210((unsigned int)(t1006));
    t1011 = (int)((int)(*(int*)g_016b3c08));
    t1012 = (int)(t1008);
    t1013 = (int)(*(int*)((char*)(t1012) + 584));
    t1014 = (int)(t1011 + (int)360);
    t1015 = (int)((C_00b72210*)(t1014))->FUN_00b72210((unsigned int)(t1013));
    t1019 = (int)(*(int*)((char*)(t1012) + 584));
    t1020 = (int)(t1015);
    if (((int)(*(int*)((char*)(t1012) + 860))) == (int)*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 16640)) {
        FUN_00e4f680((unsigned int)(t1006));
    }
    t1026 = (int)((int)0);
    t1027 = (int)(t1020);
    *(int*)((char*)(t1012) + 584) = (int)(t1026);
    ((C_00e65ad0*)(t1027))->FUN_00e65ad0((unsigned int)((int)(a4)));
    t1031 = (int)((int)(*(int*)g_016b3c08));
    t1032 = (int)(t1031 + (int)360);
    ((C_00b72260*)(t1032))->FUN_00b72260((unsigned int)(t1019));
    t1036 = (int)(*(int*)((char*)(t1012) + 592));
    if (t1036 > (int)1) {
        if (t1036 > t1026) {
            t1037 = (int)(t1012 + (int)596);
            t1038 = (int)(t1036);
            do {
                t1039 = (int)(*(int*)((char*)(t1037)));
                t1040 = (int)((int)(*(int*)g_016b3c04));
                t1041 = (int)(*(int*)((char*)(t1040) + 16648));
                FUN_00e4ec30((unsigned int)(t1041), (unsigned int)(t1039));
                *(int*)((char*)(t1037)) = (int)((int)(-1));
                t1037 = (int)(t1037 + (int)4);
                t1038 = (int)(t1038 - (int)1);
            } while (t1038 != (int)0);
            *(int*)((char*)(t1012) + 592) = (int)(t1038);
            return;
        }
    }
    *(int*)((char*)(t1012) + 592) = (int)(t1026);
    return;
}

extern "C" void __cdecl il2c_caller_00e66010(int t1005, int a4)
{
    FUN_00e66010(t1005, a4);
}
