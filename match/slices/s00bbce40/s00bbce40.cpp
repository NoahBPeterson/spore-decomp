// 0x00bbce40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbca30/s00bbca30.cpp, src/game/SPGonzago/SPUISpace.cpp.
extern "C" int __cdecl FUN_00fc2080(float, float);
extern "C" int __cdecl FUN_010212a0(...);

extern "C" int __stdcall FUN_00bbce40(int a4)
{
    int t1005;
    int t1008;
    int t1011;
    int t1014;
    int t6;
    int t1015;
    int t1016;
    int t8;
    int t1019;
    int t1020;
    int t1027;
    unsigned char t1037;
    int t1028;
    int t1029;
    int t1036;
    int t1040;
    int t1042;
    if (a4 == (int)0) {
        t1005 = (int)FUN_010212a0();
        a4 = (int)(t1005);
    }
    t1008 = (int)(a4);
    if (a4 == (int)0) {
        t1008 = (int)FUN_010212a0();
    }
    t1011 = (int)FUN_00fc2080((float)(*(float*)((char*)(t1008) + 176)), (float)(*(float*)((char*)(t1008) + 180)));
    t1014 = (int)(t1011);
    if (t1014 > (int)0) {
        t6 = (int)(t1014 * (int)2);
        t1015 = (int)(t1014 + t6);
        do {
            t1016 = (int)(a4);
            if (a4 == (int)0) {
                t1016 = (int)FUN_010212a0();
            }
            t8 = (int)((int)*(int*)((char*)(t1016) + 44) & (int)2048);
            if (t8 != (int)0) {
                t1019 = (int)(*(int*)((char*)(t1016) + 192));
                t1020 = (int)(t1019 - (int)*(int*)((char*)(t1016) + 188));
                t1027 = (int)(t1020 / (int)12);
                t1037 = (unsigned char)((int)(t1027) >= (int)(t1015));
            } else {
                t1028 = (int)(*(int*)((char*)(t1016) + 212));
                t1029 = (int)(t1028 - (int)*(int*)((char*)(t1016) + 208));
                t1036 = (int)(t1029 / (int)12);
                t1037 = (unsigned char)((int)(t1036) >= (int)(t1015));
            }
            if (t1037 != (unsigned char)0) {
                t1042 = (int)(t1014);
                return (int)(t1042);
            }
            t1014 = (int)(t1014 - (int)1);
            t1015 = (int)(t1015 - (int)3);
        } while (t1014 > (int)0);
    }
    t1040 = (int)((int)0);
    return (int)(t1040);
}

