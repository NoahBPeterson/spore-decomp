// 0x009b6360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009b5ce0/s009b5ce0.cpp, src/game/SPCreatureAnim/creature.cpp.
struct C_009cf3c0 { int FUN_009cf3c0(); };
struct C_009d7d10 { int FUN_009d7d10(unsigned int, unsigned int, unsigned int); };
struct C_00a09f50 { int FUN_00a09f50(); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_009b6360(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1012;
    int v_l16;
    int t1013;
    int t11;
    int t1016;
    int t1017;
    int t1007;
    unsigned char t2;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    int t1022;
    int t1023;
    int v_l12[3];
    int t1024;
    float t1025;
    float t1026;
    float t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 744));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 740));
    t1012 = (int)(t1005 / (int)700);
    v_l16 = (int)(t1012);
    t1013 = (int)((int)0);
    if (t1012 != (int)0) {
        t11 = (int)(t1013);
        do {
            t1016 = (int)(*(int*)((char*)(t1003) + 740));
            t1017 = (int)(t1016 + t11);
            t1007 = (int)(*(int*)((char*)(hs_bind(t1017))));
            t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1007) + 336) & (unsigned char)4);
            if (t2 != (unsigned char)0) {
                t1018 = (float)(*(float*)((char*)(t1007) + 272));
                t1019 = (float)(*(float*)((char*)(t1007) + 276));
                t1020 = (float)(*(float*)((char*)(t1007) + 268));
                t1021 = (float)(*(float*)((char*)(t1003) + 112));
                t1022 = (int)(t1007 + (int)280);
                t1023 = (int)((int)&v_l12);
                t1024 = (int)(t1003 + (int)5560);
                t1025 = (float)(t1018 * t1021);
                t1026 = (float)(t1019 * t1021);
                t1027 = (float)(t1020 * t1021);
                t1028 = (int)(t1024);
                *(float*)&v_l12[0] = (float)(t1027);
                (*(float*)&v_l12[1]) = (float)(t1025);
                (*(float*)&v_l12[2]) = (float)(t1026);
                t1029 = (int)((C_009d7d10*)(t1028))->FUN_009d7d10((unsigned int)(t1003), (unsigned int)(t1023), (unsigned int)(t1022));
                t1032 = (int)(t1029);
                t1033 = (int)(t1032 + (int)1);
                *(int*)((char*)(t1003) + 5696) = (int)(t1033);
                t1034 = (int)(t1024);
                t1035 = (int)((C_00a09f50*)(t1034))->FUN_00a09f50();
                t1038 = (int)(t1032 * (int)264);
                t1039 = (int)(t1038 + (int)*(int*)((char*)(t1035)));
                t1040 = (int)(t1039);
                *(int*)((char*)(t1040) + 88) = (int)(t1013);
                t1007 = (int)((C_009cf3c0*)(t1040))->FUN_009cf3c0();
                t1012 = (int)(v_l16);
            }
            t11 = (int)(t11 + (int)700);
            t1013 = (int)(t1013 + (int)1);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    return;
}
