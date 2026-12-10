// 0x009e4630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009e4450/s009e4450.cpp, src/game/SPCreatureAnim/gait_record.cpp.
struct il2c_fr0 {
    int v_l168;
    float v_l164;
    int v_l160[8];
    int v_l128[32];
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_014479f4[];
struct C_009de770 { void FUN_009de770(unsigned int, unsigned int); };
struct C_009e1df0 { void FUN_009e1df0(); };
extern "C" void __cdecl FUN_009e4170(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_009e4630(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    float t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1035;
    int t1039;
    int t1040;
    int t1042;
    il2c_fr0 fr0;
    t1005 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1006 = (int)((int)(a4));
        t1007 = (int)(t1006 * (int)164);
        t1008 = (int)FUN_00f473a0((unsigned int)(t1007), (unsigned int)((int)g_014479f4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1008 = (int)((int)0);
    }
    t1012 = (float)((float)0);
    t1013 = (int)((int)(a4));
    t1014 = (int)(t1013 * (int)164);
    t1015 = (int)(t1014 + t1008);
    *(int*)((char*)(t1005) + 8) = (int)(t1015);
    t1016 = (int)((int)&fr0.v_l160);
    *(int*)((char*)(t1005)) = (int)(t1008);
    *(int*)((char*)(t1005) + 4) = (int)(t1008);
    fr0.v_l164 = (float)(t1012);
    ((C_009e1df0*)(t1016))->FUN_009e1df0();
    t1020 = (int)(fr0.v_l168);
    t1021 = (int)(*(int*)((char*)(t1005)));
    int& t1021_r = t1021;
    t1022 = (int)((int)&fr0.v_l164);
    FUN_009e4170((unsigned int)(t1021_r), (unsigned int)((int)(a4)), (unsigned int)(t1022), (unsigned int)(t1020));
    t1026 = (int)((*(int*)&fr0.v_l128[1]));
    t1027 = (int)((*(int*)&fr0.v_l128[0]));
    t1028 = (int)((int)&fr0.v_l128);
    ((C_009de770*)(t1028))->FUN_009de770((unsigned int)(t1027), (unsigned int)(t1026));
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1027));
        }
    }
    t1035 = (int)((*(int*)&fr0.v_l160[3]));
    if (t1035 != (int)0) {
        if ((int)*(int*)((char*)(t1035) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1035));
        }
    }
    t1039 = (int)(*(int*)((char*)(t1005)));
    t1040 = (int)(t1039 + t1014);
    *(int*)((char*)(t1005) + 4) = (int)(t1040);
    t1042 = (int)(t1005);
    return (int)(t1042);
}
