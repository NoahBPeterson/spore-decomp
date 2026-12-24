// 0x00f97f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f977c0/s00f977c0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" unsigned char g_015fd918[];
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_00700120 { int FUN_00700120(unsigned int, unsigned int, unsigned int); };
struct C_00fb66d0 { void FUN_00fb66d0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00f97f50(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1011;
    int v_l4;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t5;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    unsigned char t11;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 404));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002) + 400));
    t1005 = (int)(t1004 >> (int)4);
    if (t1005 <= (int)0) {
        return;
    }
    t1007 = (int)((int)(a4));
    t1009 = (int)((int)(a8));
    t1011 = (int)((int)0);
    v_l4 = (int)(t1005);
    do {
        t1012 = (int)((int)(*(int*)g_015fd918));
        t1013 = (int)((C_006a25a0*)(t1012))->FUN_006a25a0((unsigned int)((int)104523130));
        if ((unsigned char)(t1013) != (unsigned char)0) {
            t1016 = (int)(*(int*)((char*)(t1002) + 400));
            t1017 = (int)(*(int*)((char*)(t1011) + t1016));
            t1018 = (int)(t1017 + (int)112);
            t1019 = (int)((int)0);
            t5 = (int)(t1009 & (int)100663296);
            if (t5 != (int)0) {
                t1020 = (int)(t1018 + (int)12);
                t1021 = (int)(t1002 + (int)2348);
                t1019 = (int)((C_00700120*)(t1021))->FUN_00700120((unsigned int)(t1018), (unsigned int)(t1020), (unsigned int)(t1019));
            }
            t1024 = (int)(*(int*)((char*)(t1002) + 400));
            *(int*)((char*)(t1011) + t1024 + 12) = (int)(t1019);
        } else {
            t1025 = (int)(*(int*)((char*)(t1002) + 400));
            *(int*)((char*)(t1011) + t1025 + 12) = (int)((int)0);
        }
        t11 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + ((int)(*(int*)((char*)(t1002) + 400))) + 12) & (unsigned char)64);
        if (t11 == (unsigned char)0) {
            t1029 = (int)(t1011 + ((int)(((int)(*(int*)((char*)(t1002) + 400))))));
            t1028 = (int)(*(int*)((char*)(t1029)));
            *(float*)((char*)(t1028) + 100) = *(float*)((char*)(t1011) + ((int)(((int)(*(int*)((char*)(t1002) + 400))))) + 4);
            t1030 = (int)(*(int*)((char*)(t1002) + 2276));
            t1031 = (int)(*(int*)((char*)(t1029)));
            ((C_00fb66d0*)(t1031))->FUN_00fb66d0((unsigned int)(t1030), (unsigned int)(t1007), (unsigned int)(t1009));
        }
        t1011 = (int)(t1011 + (int)16);
        v_l4 = (int)(v_l4 - (int)1);
    } while (v_l4 != (int)0);
    return;
}
