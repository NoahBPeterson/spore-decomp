// 0x00a5f470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5f070/s00a5f070.cpp.
struct il2c_fr0 {
    int v_l16;
    char pad0[4];
    int v_l8[2];
};
extern "C" void __cdecl FUN_00a5f300(...);
extern "C" unsigned char g_01408a3c[];
extern "C" unsigned char g_01453aa4[];
extern "C" unsigned char g_014553b0[];
extern "C" unsigned char g_016757f4[];
extern "C" int __cdecl FUN_00a49080(...);
extern "C" int __cdecl FUN_00a491d0(...);
extern "C" int __cdecl FUN_00a49390(...);
extern "C" void __cdecl FUN_00a49740(...);
extern "C" void __cdecl FUN_00a49d30(...);
extern "C" int __cdecl FUN_00a675f0(...);

extern "C" int __cdecl FUN_00a5f470(float a4)
{
    int t1003;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1021;
    int t1025;
    int t1026;
    float t1036;
    float t1037;
    int t1040;
    float t1043;
    il2c_fr0 fr0;
    t1003 = (int)FUN_00a49390((unsigned int)(((int)((int)(*(int*)g_016757f4)))));
    t1006 = (int)(t1003);
    if (t1006 != (int)0) {
        *(int*)((char*)(t1006) + 48) = (int)((int)0);
        t1008 = (int)FUN_00a49080((unsigned int)(t1006), (unsigned int)((int)&FUN_00a5f300));
        t1011 = (int)((int)&fr0.v_l16);
        *(int*)((char*)(t1006) + 40) = (int)(t1008);
        t1012 = (int)FUN_00a675f0((unsigned int)(t1011), (unsigned int)((int)g_01453aa4));
        FUN_00a49d30((unsigned int)(t1006), (unsigned int)(((int)(*(int*)((char*)(t1012))))), (unsigned int)(((int)(*(int*)((char*)(t1012) + 4)))));
        t1021 = (int)FUN_00a675f0((unsigned int)(((int)((int)&fr0.v_l16))), (unsigned int)((int)g_014553b0));
        t1025 = (int)(t1021);
        t1026 = (int)FUN_00a675f0((unsigned int)(((int)((int)&fr0.v_l8))), (unsigned int)((int)g_01408a3c));
        FUN_00a49740((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(((int)(*(int*)((char*)(t1026))))), (unsigned int)(((int)(*(int*)((char*)(t1026) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1025))))), (unsigned int)(((int)(*(int*)((char*)(t1025) + 4)))));
        t1036 = (float)((float)(a4));
        t1037 = (float)((float)(1.0f));
        *(float*)&(fr0.v_l16) = (float)(t1036);
        if (t1036 < t1037) {
            *(float*)&(fr0.v_l16) = (float)(t1037);
        }
        t1040 = (int)FUN_00a491d0((unsigned int)(((int)(*(int*)((char*)(t1006) + 40)))));
        t1003 = (int)(t1006);
        if ((unsigned char)(t1040) == (unsigned char)0) {
            t1043 = (float)((*(float*)&fr0.v_l16));
            *(float*)((char*)(t1006) + 44) = (float)(t1043);
        }
    }
    return (int)(t1003);
}
