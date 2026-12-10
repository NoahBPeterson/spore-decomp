// 0x00c4b310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c4a850/s00c4a850.cpp, src/game/SPGonzago/SPMission.cpp.
struct il2c_fr0 {
    int v_l48[3];
    int v_l36[3];
    int v_l24[3];
    int v_l12[3];
};
extern "C" unsigned char g_01574e28[];
extern "C" int __cdecl FUN_00675250(...);
struct C_00676710 { void FUN_00676710(unsigned int); };
struct C_00676e90 { int FUN_00676e90(unsigned int, unsigned int); };
struct C_00c46b80 { void FUN_00c46b80(); };
extern "C" void __cdecl FUN_00e39ab0(...);
extern "C" int __cdecl FUN_00f27e00(...);

extern "C" void __fastcall FUN_00c4b310(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1030;
    int t1031;
    int t1032;
    il2c_fr0 fr0;
    t1003 = (int)((int)(self));
    ((C_00c46b80*)((int)(self)))->FUN_00c46b80();
    t1007 = (int)(*(int*)((char*)(t1003) + 500));
    t1008 = (int)((int)0);
    t1009 = (int)((int)&fr0.v_l48);
    t1010 = (int)((int)&fr0.v_l36);
    t1011 = (int)((int)&fr0.v_l24);
    t1012 = (int)((int)&fr0.v_l12);
    (*(int*)&fr0.v_l48[0]) = (int)(t1008);
    (*(int*)&fr0.v_l48[1]) = (int)(t1008);
    (*(int*)&fr0.v_l48[2]) = (int)(t1008);
    (*(int*)&fr0.v_l36[0]) = (int)(t1008);
    (*(int*)&fr0.v_l36[1]) = (int)(t1008);
    (*(int*)&fr0.v_l36[2]) = (int)(t1008);
    (*(int*)&fr0.v_l24[0]) = (int)(t1008);
    (*(int*)&fr0.v_l24[1]) = (int)(t1008);
    (*(int*)&fr0.v_l24[2]) = (int)(t1008);
    (*(int*)&fr0.v_l12[0]) = (int)(t1008);
    (*(int*)&fr0.v_l12[1]) = (int)(t1008);
    (*(int*)&fr0.v_l12[2]) = (int)(t1008);
    FUN_00e39ab0((unsigned int)((int)452130743), (unsigned int)(t1008), (unsigned int)(t1012), (unsigned int)(t1011), (unsigned int)(t1007), (unsigned int)(t1008), (unsigned int)(t1010), (unsigned int)(t1009));
    ((C_00676710*)((int)FUN_00675250()))->FUN_00676710((unsigned int)((int)1365790675));
    ((C_00676e90*)((int)FUN_00675250()))->FUN_00676e90((unsigned int)((int)(-1676566933)), (unsigned int)((int)1));
    t1030 = (int)(*(int*)((char*)(t1003) + 500));
    if (t1030 != t1008) {
        t1031 = (int)((int)(*(int*)g_01574e28));
        t1032 = (int)((int)&fr0.v_l12);
        (*(int*)&fr0.v_l12[0]) = (int)(t1030);
        (*(int*)&fr0.v_l12[1]) = (int)((int)912954125);
        (*(int*)&fr0.v_l12[2]) = (int)(t1031);
        FUN_00f27e00((unsigned int)(t1032));
    }
    return;
}
