// 0x009c0860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009bfc20/s009bfc20.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0 {
    int v_l36;
    int v_l32;
    int v_l28;
    float v_l24;
    float v_l20;
    int v_l16;
    float v_l12;
    float v_l8;
    float v_l4;
};
struct C_009b8fd0 { void FUN_009b8fd0(unsigned int, unsigned int); };
struct C_009bfc20 { void FUN_009bfc20(unsigned int, unsigned int, unsigned int, float, float, unsigned int); };

extern "C" void __fastcall FUN_009c0860(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    float t1009;
    float t1011;
    int t1013;
    float t1014;
    float t1016;
    int t1018;
    int t1019;
    float t1020;
    int t1021;
    float t1025;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)&fr0.v_l36);
    t1004 = (int)((int)&fr0.v_l32);
    t1005 = (int)(t1002);
    ((C_009b8fd0*)(t1005))->FUN_009b8fd0((unsigned int)(t1004), (unsigned int)(t1003));
    t1009 = (float)((*(float*)&fr0.v_l36));
    if (t1009 > (float)(1.0e-6f)) {
        t1011 = (float)((float)0);
        t1013 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1014 = (float)(*(float*)((char*)(t1013) + 136));
        if (!(t1014 != t1011)) {
            t1016 = (float)(*(float*)((char*)(t1013) + 156));
            if (t1016 == t1011) {
                return;
            }
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 608) != (unsigned char)0) {
            t1018 = (int)((int)&fr0.v_l16);
            t1019 = (int)((int)&fr0.v_l28);
            fr0.v_l20 = (float)(t1011);
            fr0.v_l24 = (float)(t1011);
            *(float*)&(fr0.v_l28) = (float)(t1011);
            fr0.v_l8 = (float)(t1011);
            fr0.v_l12 = (float)(t1011);
            *(float*)&(fr0.v_l16) = (float)(t1011);
            t1020 = (float)((float)(1.0f));
            t1021 = (int)(t1013);
            fr0.v_l4 = (float)(t1020);
            ((C_009bfc20*)(t1021))->FUN_009bfc20((unsigned int)(t1019), (unsigned int)(t1018), (unsigned int)(t1002), (float)((*(float*)&fr0.v_l32)), (float)((*(float*)&fr0.v_l36)), (unsigned int)((int)0));
            t1025 = (float)(*(float*)((char*)(t1013) + 136));
            t1027 = (float)((float)0);
            if (t1025 > t1027) {
                t1028 = (float)(t1025);
                t1029 = (float)(t1028 * (*(float*)&fr0.v_l28));
                t1030 = (float)(t1025);
                _ReadWriteBarrier();
                t1031 = (float)(t1030 * fr0.v_l24);
                t1032 = (float)(t1025 * fr0.v_l20);
                *(float*)((char*)(t1013) + 124) = (float)(t1029);
                *(float*)((char*)(t1013) + 128) = (float)(t1031);
                *(float*)((char*)(t1013) + 132) = (float)(t1032);
            }
            t1033 = (float)(*(float*)((char*)(t1013) + 156));
            if (t1033 > t1027) {
                t1034 = (float)(t1033);
                t1035 = (float)(t1034 * (*(float*)&fr0.v_l16));
                t1036 = (float)(t1033);
                _ReadWriteBarrier();
                t1037 = (float)(t1036 * fr0.v_l12);
                t1038 = (float)(t1033);
                t1039 = (float)(t1038 * fr0.v_l8);
                t1040 = (float)(t1033 * fr0.v_l4);
                *(float*)((char*)(t1013) + 140) = (float)(t1035);
                *(float*)((char*)(t1013) + 144) = (float)(t1037);
                *(float*)((char*)(t1013) + 148) = (float)(t1039);
                *(float*)((char*)(t1013) + 152) = (float)(t1040);
            }
        }
    }
    return;
}
