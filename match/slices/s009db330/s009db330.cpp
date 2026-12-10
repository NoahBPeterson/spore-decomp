// 0x009db330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009da640/s009da640.cpp, src/game/SPCreatureAnim/_at_009d0000.cpp.
struct C_009c15f0 { void FUN_009c15f0(unsigned int, unsigned int); };
struct C_009d75b0 { void FUN_009d75b0(); };
struct C_009d8720 { void FUN_009d8720(unsigned int); };
struct C_009dada0 { void FUN_009dada0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_009db330(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1015;
    int t1014;
    int v_l260[19];
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int v_l184[46];
    int t1038;
    int t1046;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 20));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 16));
    t1007 = (int)(t1003 + (int)16);
    t1015 = (int)(t1005 / (int)260);
    t1014 = (int)((int)&v_l260);
    ((C_009d75b0*)(t1014))->FUN_009d75b0();
    t1019 = (int)(*(int*)((char*)(t1007) + 4));
    (*(int*)&v_l260[18]) = (int)(t1003);
    (*(int*)&v_l184[27]) = (int)(t1015);
    if ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)(t1007) + 8)) {
        t1020 = (int)(t1019 + (int)260);
        *(int*)((char*)(t1007) + 4) = (int)(t1020);
        if (t1019 != (int)0) {
            t1021 = (int)((int)&v_l260);
            ((C_009d8720*)(t1019))->FUN_009d8720((unsigned int)(t1021));
        }
    } else {
        t1025 = (int)((int)&v_l260);
        t1026 = (int)(t1007);
        ((C_009dada0*)(t1026))->FUN_009dada0((unsigned int)(t1019), (unsigned int)(t1025));
    }
    t1030 = (int)((*(int*)&v_l184[28]));
    t1031 = (int)(t1015 * (int)260);
    t1032 = (int)(t1031 + (int)*(int*)((char*)(t1007)));
    if (t1030 != (int)0) {
        if ((int)*(int*)((char*)(t1030) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1030));
        }
    }
    t1036 = (int)((*(int*)&v_l184[1]));
    t1037 = (int)((*(int*)&v_l184[0]));
    t1038 = (int)((int)&v_l184);
    ((C_009c15f0*)(t1038))->FUN_009c15f0((unsigned int)(t1037), (unsigned int)(t1036));
    if (t1037 != (int)0) {
        if ((int)*(int*)((char*)(t1037) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1037));
        }
    }
    t1046 = (int)(t1032);
    return (int)(t1046);
}
