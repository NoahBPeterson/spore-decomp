// 0x00a61610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a60ef0/s00a60ef0.cpp, src/game/SPAudio/eapdio.cpp.
extern "C" unsigned char g_01675830[];
extern "C" unsigned char g_0167589c[];
extern "C" unsigned char g_016758a0[];
extern "C" void __cdecl FUN_00a46830(...);
extern "C" int __cdecl FUN_00a49390(...);
extern "C" void __cdecl FUN_00a49720(...);
extern "C" int __cdecl FUN_00a49740(...);
extern "C" void __cdecl FUN_00a49d10(...);
extern "C" int __cdecl FUN_00a4a430(...);
extern "C" int __cdecl FUN_00a4e0b0(...);

extern "C" int __cdecl FUN_00a61610(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1003;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1024;
    int v_l8[2];
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    t1000 = (int)((int)(*(int*)g_01675830));
    t1003 = (int)FUN_00a49390((unsigned int)(t1000));
    t1006 = (int)(t1003);
    if (t1006 != (int)0) {
        t1008 = (int)FUN_00a4a430();
        *(int*)((char*)(t1006) + 40) = (int)(t1008);
        t1011 = (int)((int)(*(int*)g_016758a0));
        t1012 = (int)((int)(*(int*)g_0167589c));
        t1013 = (int)FUN_00a4e0b0((unsigned int)(t1008), (unsigned int)(t1006), (unsigned int)(t1012), (unsigned int)(t1011));
        *(int*)((char*)(t1006) + 44) = (int)(t1013);
        t1016 = (int)((int)(*(int*)g_016758a0));
        t1017 = (int)((int)(*(int*)g_0167589c));
        t1018 = (int)FUN_00a49740((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1017), (unsigned int)(t1016));
        t1021 = (int)(t1018);
        if ((int)(a12) != (int)0) {
            t1024 = (int)((int)&v_l8);
            FUN_00a46830((unsigned int)(t1024), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
            t1028 = (int)((*(int*)&v_l8[1]));
            t1029 = (int)((*(int*)&v_l8[0]));
            FUN_00a49720((unsigned int)(t1021), (unsigned int)(t1029), (unsigned int)(t1028));
            t1033 = (int)((*(int*)&v_l8[1]));
            t1034 = (int)((*(int*)&v_l8[0]));
            t1035 = (int)(*(int*)((char*)(t1006) + 44));
            FUN_00a49d10((unsigned int)(t1035), (unsigned int)(t1034), (unsigned int)(t1033));
        }
        t1003 = (int)(t1006);
    }
    return (int)(t1003);
}
