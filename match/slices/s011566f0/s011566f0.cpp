// 0x011566f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011559a0/s011559a0.cpp.
extern "C" unsigned char g_014ce7b8[];
extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e8084[];
extern "C" unsigned char g_016e8170[];
extern "C" unsigned char g_016f16fc[];
extern "C" unsigned char g_016f1704[];
extern "C" unsigned char g_016f1710[];
struct C_0112c820 { int FUN_0112c820(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0113ec90(...);

extern "C" void __cdecl FUN_011566f0(void)
{
    int t1000;
    int t1001;
    int t1;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t7;
    int t1010;
    int t8;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t16;
    int t1023;
    t1000 = (int)((int)(*(int*)g_015bfe38));
    t1001 = (int)((int)(*(int*)g_016e61a8));
    t1 = (int)(t1000 * (int)2);
    t1003 = (int)(t1000 + t1);
    t1004 = (int)(t1003 + t1003);
    t1005 = (int)(t1004 + t1004);
    t1006 = (int)((C_0112c820*)(t1001))->FUN_0112c820((unsigned int)(t1005), (unsigned int)((int)g_014ce7b8), (unsigned int)((int)16), (unsigned int)((int)0));
    t1009 = (int)((int)(*(int*)g_015bfe38));
    t7 = (int)(t1009 * (int)4);
    t1010 = (int)(t1006 + t7);
    t8 = (int)(t1009 * (int)4);
    t1011 = (int)(t1010 + t8);
    *(int*)g_016f16fc = (int)(t1006);
    *(int*)g_016e8084 = (int)(t1010);
    *(int*)g_016e8170 = (int)(t1011);
    FUN_0113ec90((unsigned int)(t1006), (unsigned int)(t1005));
    t1015 = (int)((int)(*(int*)g_015bfe38));
    t1016 = (int)((int)(*(int*)g_016e61a8));
    t1017 = (int)(t1015 + t1015);
    t1018 = (int)(t1017 + t1017);
    t1019 = (int)((C_0112c820*)(t1016))->FUN_0112c820((unsigned int)(t1018), (unsigned int)((int)g_014ce7b8), (unsigned int)((int)16), (unsigned int)((int)0));
    t1022 = (int)((int)(*(int*)g_015bfe38));
    t16 = (int)(t1022 * (int)4);
    t1023 = (int)(t16);
    *(int*)g_016f1704 = (int)(t1019);
    FUN_0113ec90((unsigned int)(t1019), (unsigned int)(t1023));
    *(int*)g_016f1710 = (int)((int)1);
    return;
}

