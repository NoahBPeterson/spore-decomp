// 0x00ba6cf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba6750/s00ba6750.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
struct C_00bb9b00 { void FUN_00bb9b00(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ba6cf0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1011;
    int v_l4;
    int t1015;
    int v_l8;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 204));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002) + 200));
    t1011 = (int)(t1004 / (int)20);
    v_l4 = (int)(t1002);
    if (t1011 > (int)0) {
        t1015 = (int)((int)0);
        v_l8 = (int)(t1011);
        for (;;) {
            t1016 = (int)(*(int*)((char*)(t1002) + 200));
            t1019 = (int)(t1016 + t1015);
            t1017 = (int)(*(int*)((char*)(t1019) + 4));
            t1018 = (int)(t1017 - (int)*(int*)((char*)(t1019)));
            t1020 = (int)(t1018 >> (int)2);
            t1021 = (int)((int)0);
            if (t1020 > (int)0) {
                do {
                    t1022 = (int)(*(int*)((char*)(t1019)));
                    t1023 = (int)(*(int*)((char*)(t1022) + (t1021)*4));
                    ((C_00bb9b00*)(t1023))->FUN_00bb9b00((unsigned int)((int)65584), (unsigned int)((int)0));
                    t1021 = (int)(t1021 + (int)1);
                } while (t1021 < t1020);
            }
            t1015 = (int)(t1015 + (int)20);
            v_l8 = (int)(v_l8 - (int)1);
            if (v_l8 == (int)0) {
                break;
            }
            t1002 = (int)(v_l4);
        }
    }
    return;
}
