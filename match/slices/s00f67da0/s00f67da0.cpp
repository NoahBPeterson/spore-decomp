// 0x00f67da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f66f80/s00f66f80.cpp, src/game/SPTerrain/SPTerrainEditor.cpp.
struct C_007c3c10 { int FUN_007c3c10(); };
struct C_007c3c20 { void FUN_007c3c20(unsigned int); };
struct C_007c3c50 { void FUN_007c3c50(unsigned int); };
struct C_007c4be0 { void FUN_007c4be0(unsigned int, unsigned int); };
struct C_007c4fd0 { int FUN_007c4fd0(); };
struct C_00fa3b30 { void FUN_00fa3b30(); };

extern "C" void __fastcall FUN_00f67da0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    float t1007;
    int v_l16[4];
    float t1009;
    float t1011;
    int t1013;
    int t1014;
    int t1015;
    float t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1030;
    int t1034;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 32) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 116));
        if (t1003 != (int)0) {
            ((C_00fa3b30*)(t1003))->FUN_00fa3b30();
        }
        t1007 = (float)((float)(0.5137255f));
        (*(float*)&v_l16[0]) = (float)(t1007);
        t1009 = (float)((float)(0.32156864f));
        (*(float*)&v_l16[1]) = (float)(t1009);
        t1011 = (float)((float)0);
        (*(float*)&v_l16[2]) = (float)(t1011);
        (*(float*)&v_l16[3]) = (float)(t1011);
        t1013 = (int)(t1002 + (int)56);
        t1014 = (int)(t1002 + (int)136);
        t1015 = (int)((int)6);
        for (;;) {
            t1016 = (float)((float)(1.0f));
            *(float*)((char*)(t1014) - 8) = (float)(t1011);
            *(float*)((char*)(t1014) - 4) = (float)(t1011);
            *(float*)((char*)(t1014)) = (float)(t1016);
            *(float*)((char*)(t1014) + 4) = (float)(t1016);
            t1017 = (int)(*(int*)((char*)(t1002) + 28));
            ((C_007c4be0*)(t1017))->FUN_007c4be0((unsigned int)(t1013), (unsigned int)((int)1));
            t1021 = (int)(*(int*)((char*)(t1002) + 28));
            t1022 = (int)((C_007c4fd0*)(t1021))->FUN_007c4fd0();
            if ((unsigned char)(t1022) != (unsigned char)0) {
                t1025 = (int)(*(int*)((char*)(t1002) + 28));
                t1026 = (int)((int)&v_l16);
                ((C_007c3c20*)(t1025))->FUN_007c3c20((unsigned int)(t1026));
                t1030 = (int)(*(int*)((char*)(t1002) + 28));
                ((C_007c3c50*)(t1030))->FUN_007c3c50((unsigned int)((int)7));
                t1034 = (int)(*(int*)((char*)(t1002) + 28));
                t1022 = (int)((C_007c3c10*)(t1034))->FUN_007c3c10();
            }
            t1014 = (int)(t1014 + (int)16);
            t1013 = (int)(t1013 + (int)8);
            t1015 = (int)(t1015 - (int)1);
            if (t1015 == (int)0) {
                break;
            }
            t1011 = (float)((float)0);
        }
    }
    return;
}

