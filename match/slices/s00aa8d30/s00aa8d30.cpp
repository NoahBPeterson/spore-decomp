// 0x00aa8d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aa83b0/s00aa83b0.cpp, src/game/Swarm/_at_00aa0000.cpp.
extern "C" void __cdecl FUN_00a6c7a0(unsigned int, unsigned char, unsigned int, unsigned int, unsigned int);

extern "C" int __cdecl FUN_00aa8d30(int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1006;
    int t1007;
    unsigned char t1009;
    int v_l4;
    int t1012;
    int t1029;
    int t1030;
    int t1032;
    int t1037;
    int t1041;
    int t1042;
    int t1046;
    int t1053;
    t1005 = (int)((int)&a16);
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1007 = (int)((unsigned int)(t1006) >> (int)21);
    t1006 = (int)((int)&a12);
    t1009 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
    t1007 = (int)((int)&v_l4);
    t1012 = (int)((int)(a8) + (int)272);
    v_l4 = (int)(0);
    FUN_00a6c7a0((unsigned int)(t1012), (unsigned char)(t1009), (unsigned int)(t1007), (unsigned int)(t1006), (unsigned int)(t1005));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 432));
    t1006 = (int)(t1005 - (int)*(int*)((char*)((int)(a8)) + 428));
    t1007 = (int)(t1006 / (int)88);
    t1012 = 0;
    if (t1007 > 0) {
        t1005 = (int)(t1012 + (int)7);
        for (int i_0 = 0; i_0 < t1007; ++i_0) {
            t1006 = (int)(*(int*)((char*)((int)(a8)) + 428));
            t1030 = 0; t1029 = (int)(*(int*)((char*)(t1012) + t1006 + 8));
            t1030 = (int)(*(int*)((char*)(t1012) + t1006 + 12));
            t1006 = (int)(t1029);
            t1032 = (int)(t1006 & t1030);
            if (t1032 != (int)(-1)) {
                v_l4 = (int)(v_l4 + (int)1);
                if ((int)(a16) > (int)0) {
                    t1006 = (int)((int)(a12));
                    *(int*)((char*)(t1006)) = (int)(t1029);
                    t1032 = (int)((int)(a12));
                    *(int*)((char*)(t1032) + 4) = (int)(t1030);
                    t1030 = (int)((int)(a12));
                    *(int*)((char*)(t1030) + 8) = (int)(t1005);
                    *(int*)&(a12) = (int)((int)(a12) + (int)16);
                    *(int*)&(a16) = (int)((int)(a16) - (int)1);
                }
            }
            t1012 = (int)(t1012 + (int)88);
        }
    }
    t1007 = 0; t1037 = (int)(*(int*)((char*)((int)(a8)) + 488));
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 492));
    t1012 = (int)(t1037);
    t1005 = (int)(t1012 & t1007);
    if (t1005 != (int)(-1)) {
        v_l4 = (int)(v_l4 + (int)1);
        if ((int)(a16) > (int)0) {
            t1006 = (int)((int)(a12));
            *(int*)((char*)(t1006)) = (int)(t1037);
            t1032 = (int)((int)(a12));
            *(int*)((char*)(t1032) + 4) = (int)(t1007);
            t1030 = (int)((int)(a12));
            *(int*)((char*)(t1030) + 8) = (int)((int)5);
            *(int*)&(a12) = (int)((int)(a12) + (int)16);
            *(int*)&(a16) = (int)((int)(a16) - (int)1);
        }
    }
    t1007 = 0; t1046 = (int)(*(int*)((char*)((int)(a8)) + 496));
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 500));
    t1012 = (int)(t1046);
    t1005 = (int)(t1012 & t1007);
    if (t1005 != (int)(-1)) {
        v_l4 = (int)(v_l4 + (int)1);
        if ((int)(a16) > (int)0) {
            t1006 = (int)((int)(a12));
            *(int*)((char*)(t1006)) = (int)(t1046);
            t1032 = (int)((int)(a12));
            *(int*)((char*)(t1032) + 4) = (int)(t1007);
            t1030 = (int)((int)(a12));
            *(int*)((char*)(t1030) + 8) = (int)((int)5);
            *(int*)&(a12) = (int)((int)(a12) + (int)16);
            *(int*)&(a16) = (int)((int)(a16) - (int)1);
        }
    }
    t1007 = 0; t1053 = (int)(*(int*)((char*)((int)(a8)) + 504));
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 508));
    t1012 = (int)(t1053);
    t1005 = (int)(t1012 & t1007);
    if (t1005 != (int)(-1)) {
        v_l4 = (int)(v_l4 + (int)1);
        if ((int)(a16) > (int)0) {
            t1006 = (int)((int)(a12));
            *(int*)((char*)(t1006)) = (int)(t1053);
            t1032 = (int)((int)(a12));
            *(int*)((char*)(t1032) + 4) = (int)(t1007);
            t1030 = (int)((int)(a12));
            *(int*)((char*)(t1030) + 8) = (int)((int)5);
        }
    }
    t1007 = (int)(v_l4);
    return (int)(t1007);
}
