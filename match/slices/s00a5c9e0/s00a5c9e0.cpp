// 0x00a5c9e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5c460/s00a5c460.cpp, src/game/SPAudio/eapdlist.cpp.
extern "C" unsigned char g_01675684[];
extern "C" unsigned char g_01675690[];
extern "C" unsigned char g_0167589c[];
extern "C" unsigned char g_016758a0[];
extern "C" unsigned char g_016758ac[];
extern "C" unsigned char g_016758b0[];
extern "C" int __cdecl FUN_00a49390(...);
extern "C" void __cdecl FUN_00a49740(...);
extern "C" void __cdecl FUN_00a49d30(...);
extern "C" void __cdecl FUN_00a5c860(...);

extern "C" int __cdecl FUN_00a5c9e0(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1029;
    t1000 = (int)((int)(*(int*)g_01675684));
    t1003 = (int)FUN_00a49390((unsigned int)(t1000));
    t1006 = (int)(t1003);
    t1007 = (int)((int)0);
    if (t1006 != t1007) {
        t1008 = (int)((int)(*(int*)g_01675690));
        t1011 = (int)(t1006 + (int)40);
        *(int*)((char*)(t1011)) = (int)(t1008);
        *(int*)((char*)(t1011) + 4) = (int)(t1007);
        *(int*)((char*)(t1011) + 8) = (int)(t1007);
        t1013 = (int)((int)(*(int*)g_016758b0));
        t1014 = (int)((int)(*(int*)g_016758ac));
        FUN_00a5c860((unsigned int)(t1011), (unsigned int)(t1014), (unsigned int)(t1013), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
        t1018 = (int)((int)(*(int*)g_016758b0));
        t1019 = (int)((int)(*(int*)g_016758ac));
        FUN_00a49d30((unsigned int)(t1006), (unsigned int)(t1019), (unsigned int)(t1018));
        t1023 = (int)((int)(*(int*)g_016758a0));
        t1024 = (int)((int)(*(int*)g_0167589c));
        FUN_00a49740((unsigned int)(t1006), (unsigned int)(t1011), (unsigned int)(t1024), (unsigned int)(t1023), (unsigned int)(t1024), (unsigned int)(t1023));
    }
    t1029 = (int)(t1006);
    return (int)(t1029);
}
