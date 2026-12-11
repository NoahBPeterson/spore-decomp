// 0x00a6d4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6d020/s00a6d020.cpp, src/game/Swarm/EffectsManager.cpp.
struct il2c_fr0 {
    int v_l16[2];
    int v_l8[2];
};
struct C_00a7bf40 { int FUN_00a7bf40(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00a6d4e0(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_v0;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    bool t1025;
    bool t1030;
    il2c_fr0 fr0;
    il2c_v0 = (char*)((int)(self)) + 44;
    t1006 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1007 = (int)((int)0);
    t1008 = (int)(t1006 >> (int)2);
    if (t1008 > (int)0) {
        t1009 = (int)(*(int*)((char*)((int)(self)) + 44));
        do {
            t1010 = (int)(*(int*)((char*)(t1009)));
            if (t1010 != (int)0) {
                (*(int*)&fr0.v_l16[0]) = (int)((int)(a4));
                t1013 = (int)(t1010 + (int)104);
                t1014 = (int)(*(int*)((char*)(t1013) + 8));
                (*(int*)&fr0.v_l16[1]) = (int)((int)(a8));
                t1015 = (int)(*(int*)((char*)(t1013) + 4));
                t1016 = (int)(*(int*)((char*)(t1015) + (t1014)*4));
                t1017 = (int)((int)&fr0.v_l16);
                t1018 = (int)((int)&fr0.v_l8);
                t1019 = (int)((C_00a7bf40*)(t1013))->FUN_00a7bf40((unsigned int)(t1018), (unsigned int)(t1017));
                if ((int)*(int*)((char*)(t1019)) != t1016) {
                    t1030 = true;
                    return (bool)(t1030);
                }
            }
            t1007 = (int)(t1007 + (int)1);
            t1009 = (int)(t1009 + (int)4);
        } while (t1007 < t1008);
    }
    t1025 = false;
    return (bool)(t1025);
}
