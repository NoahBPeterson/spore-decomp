// 0x006e6ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006e6100/s006e6100.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
extern "C" unsigned char g_0140af10[];
extern "C" int __cdecl FUN_006ddcc0(...);
extern "C" int __cdecl FUN_006ddd40(...);

extern "C" void __cdecl FUN_006e6ee0(int a4, int a8, int a12, int a16)
{
    int x4;
    int t1000;
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    int v_l100;
    int v_l96[24];
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t7;
    int t8;
    int t1020;
    int t1021;
    int t1022;
    t1000 = (int)((int)(a4));
    t1002 = *(float*)((char*)(t1000));
    t1003 = *(float*)((char*)(t1000) + 4);
    t1001 = *(float*)((char*)(t1000) + 8);
    t1004 = *(float*)((char*)(t1000) + 12);
    t1005 = *(float*)((char*)(t1000) + 16);
    (*(float*)&v_l96[2]) = t1001;
    (*(float*)&v_l96[5]) = t1001;
    (*(float*)&v_l96[8]) = t1001;
    (*(float*)&v_l96[11]) = t1001;
    t1006 = *(float*)((char*)(t1000) + 20);
    (*(float*)&v_l96[0]) = t1002;
    (*(float*)&v_l96[1]) = t1003;
    (*(float*)&v_l96[3]) = t1004;
    (*(float*)&v_l96[4]) = t1003;
    (*(float*)&v_l96[6]) = t1002;
    (*(float*)&v_l96[7]) = t1005;
    (*(float*)&v_l96[9]) = t1004;
    (*(float*)&v_l96[10]) = t1005;
    (*(float*)&v_l96[12]) = t1002;
    (*(float*)&v_l96[13]) = t1003;
    (*(float*)&v_l96[14]) = t1006;
    (*(float*)&v_l96[15]) = t1004;
    (*(float*)&v_l96[16]) = t1003;
    (*(float*)&v_l96[17]) = t1006;
    (*(float*)&v_l96[18]) = t1002;
    (*(float*)&v_l96[19]) = t1005;
    (*(float*)&v_l96[20]) = t1006;
    (*(float*)&v_l96[21]) = t1004;
    (*(float*)&v_l96[22]) = t1005;
    (*(float*)&v_l96[23]) = t1006;
    t1009 = (int)FUN_006ddcc0((unsigned int)((int)0), (unsigned int)((int)24), (unsigned int)(((int)((int)&x4))), (unsigned int)(((int)((int)&v_l100))));
    if ((unsigned char)(t1009) != (unsigned char)0) {
        t1014 = (int)((int)(a12));
        t1015 = (int)((int)0);
        t1016 = (int)((int)0);
        do {
            t1017 = (int)(*(int*)((char*)(t1016) + (int)g_0140af10));
            t1018 = (int)((int)(x4));
            t7 = (int)((int)&v_l96);
            t8 = (int)((int)&v_l96);
            t1020 = (int)(t8 + ((int)(t1017) * 12));
            t1021 = (int)(t1018 + t1015);
            *(float*)((char*)(t1021)) = *(float*)((char*)(t7) + (((int)(t1017) * 3))*4);
            t1016 = (int)(t1016 + (int)4);
            t1015 = (int)(t1015 + (int)16);
            *(float*)((char*)(t1021) + 4) = *(float*)((char*)(t1020) + 4);
            *(float*)((char*)(t1021) + 8) = *(float*)((char*)(t1020) + 8);
            t1022 = (int)((int)(x4));
            *(int*)((char*)(t1015) + t1022 - 4) = (int)(t1014);
        } while ((unsigned int)(t1016) < (unsigned int)96);
        t1009 = (int)FUN_006ddd40((unsigned int)((int)1), (unsigned int)(((int)((int)(a8)))), (unsigned int)(((int)((int)(a16)))));
    }
    return;
}
