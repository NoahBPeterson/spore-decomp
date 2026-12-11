// 0x00e4b870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4aa60/s00e4aa60.cpp, src/game/SPGonzago/SPAppData.cpp.
extern "C" unsigned char g_013ff580[];
extern "C" unsigned char g_01482560[];
extern "C" unsigned char g_015a5c1c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_0041e050(...);
extern "C" int __cdecl FUN_00688cb0(...);
extern "C" int __cdecl FUN_0092e730(...);
extern "C" void __cdecl FUN_0092e9b0(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __cdecl FUN_00e4b870(void)
{
    int t1000;
    int v_l16[4];
    int t1003;
    int t1011;
    int t1018;
    int t1019;
    int t1020;
    bool t1024;
    int t1026;
    int t1027;
    int t1028;
    bool t1032;
    t1000 = (int)((int)g_01667bac);
    (*(int*)&v_l16[0]) = (int)(t1000);
    (*(int*)&v_l16[1]) = (int)(t1000);
    (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
    t1003 = (int)FUN_00688cb0((unsigned int)(((int)((int)(*(int*)g_015a5c1c)))));
    FUN_0041e050((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)g_013ff580), (unsigned int)(t1003));
    t1011 = (int)FUN_0092e730((unsigned int)(((int)((*(int*)&v_l16[0])))), (unsigned int)((int)g_01482560), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1011 != (int)0) {
        FUN_0092e9b0((unsigned int)(t1011));
        t1018 = (int)((*(int*)&v_l16[0]));
        t1019 = (int)(((int)((*(int*)&v_l16[2]))) - t1018);
        t1020 = (int)(t1019 & (int)(-2));
        if (t1020 > (int)2) {
            if (t1018 != (int)0) {
                FUN_00f47380((unsigned int)(t1018));
            }
        }
        t1024 = true;
        return (bool)(t1024);
    }
    t1026 = (int)((*(int*)&v_l16[0]));
    t1027 = (int)(((int)((*(int*)&v_l16[2]))) - t1026);
    t1028 = (int)(t1027 & (int)(-2));
    if (t1028 > (int)2) {
        if (t1026 != (int)0) {
            FUN_00f47380((unsigned int)(t1026));
        }
    }
    t1032 = false;
    return (bool)(t1032);
}
