// 0x009e4350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009e3580/s009e3580.cpp, src/game/SPCreatureAnim/gait_record.cpp.
extern "C" unsigned char g_015515dc[];
struct C_009dbc60 { void FUN_009dbc60(unsigned int); };
struct C_009de770 { void FUN_009de770(unsigned int, unsigned int); };
struct C_009df630 { void FUN_009df630(unsigned int); };
struct C_009e0a00 { void FUN_009e0a00(unsigned int, unsigned int); };
extern "C" void __stdcall FUN_009e1370(unsigned int);
struct C_009e18f0 { void FUN_009e18f0(unsigned int); };
struct C_009e1df0 { int FUN_009e1df0(); };
struct C_009e22f0 { void FUN_009e22f0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_009e4350(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int v_l160[8];
    int t1010;
    int t1013;
    int t1014;
    int t1021;
    int t1025;
    int t1026;
    int v_l128[32];
    int t1027;
    int t1031;
    int t1035;
    int t1041;
    float t1046;
    int t1047;
    int v_l172[3];
    float t1048;
    int t1049;
    int t1053;
    int t1058;
    t1002 = (int)((int)0);
    t1005 = (int)((int)(self));
    t1007 = (int)(t1005 + (int)12);
    *(int*)((char*)(t1007)) = (int)(t1002);
    *(int*)((char*)(t1007) + 4) = (int)(t1002);
    *(int*)((char*)(t1007) + 8) = (int)(t1002);
    t1008 = (int)(t1005 + (int)32);
    t1009 = (int)((int)&v_l160);
    *(int*)((char*)(t1008)) = (int)(t1002);
    *(int*)((char*)(t1008) + 4) = (int)(t1002);
    *(int*)((char*)(t1008) + 8) = (int)(t1002);
    t1010 = (int)((C_009e1df0*)(t1009))->FUN_009e1df0();
    t1013 = (int)(t1010);
    if (t1005 != t1013) {
        t1014 = (int)(t1005);
        ((C_009dbc60*)(t1014))->FUN_009dbc60((unsigned int)(t1013));
        FUN_009e1370((unsigned int)(t1013));
        if ((int)(*(int*)g_015515dc) != (int)0) {
            t1021 = (int)(t1005);
            ((C_009e22f0*)(t1021))->FUN_009e22f0((unsigned int)(t1013));
        }
    }
    t1025 = (int)((*(int*)&v_l128[1]));
    t1026 = (int)((*(int*)&v_l128[0]));
    t1027 = (int)((int)&v_l128);
    ((C_009de770*)(t1027))->FUN_009de770((unsigned int)(t1026), (unsigned int)(t1025));
    t1031 = (int)((*(int*)&v_l128[0]));
    if (t1031 != (int)0) {
        if ((int)*(int*)((char*)(t1031) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1031));
        }
    }
    t1035 = (int)((*(int*)&v_l160[3]));
    if (t1035 != (int)0) {
        if ((int)*(int*)((char*)(t1035) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1035));
        }
    }
    t1041 = (int)(t1007);
    *(int*)((char*)(t1005) + 8) = (int)((int)(a4));
    ((C_009df630*)(t1041))->FUN_009df630((unsigned int)((int)(a8)));
    t1046 = (float)((float)0);
    t1047 = (int)((int)&v_l172);
    *(float*)&v_l172[0] = (float)(t1046);
    t1048 = (float)((float)(0.5f));
    t1049 = (int)(t1007);
    (*(float*)&v_l172[1]) = (float)(t1048);
    (*(int*)&v_l172[2]) = (int)((int)0);
    ((C_009e0a00*)(t1049))->FUN_009e0a00((unsigned int)((int)(a8)), (unsigned int)(t1047));
    if ((int)(*(int*)g_015515dc) != (int)0) {
        t1053 = (int)(t1008);
        ((C_009e18f0*)(t1053))->FUN_009e18f0((unsigned int)((int)(a8)));
    }
    t1058 = (int)(t1005);
    return (int)(t1058);
}

