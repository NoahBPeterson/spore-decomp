// 0x008a7e30: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" int __cdecl FUN_008d1590(...);
extern "C" int __cdecl FUN_008d16d0(...);

// @ 0x008a7e30
extern "C" void __cdecl FUN_008a7e30(int a4)
{
    int v_l48;
    int t1001;
    int t1002;
    int v_l56;
    int v_l12;
    int v_l24;
    int v_l40;
    int v_l44;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    unsigned short t1015;
    unsigned short t1016;
    unsigned short t1018;
    int v_l28;
    int v_l16;
    int v_l52;
    int t1024;
    int v_l64;
    int v_l60;
    int v_l32;
    int t1027;
    unsigned char t1031;
    unsigned char v_l65;
    int v_l20;
    int v_l36;
    int t1037;
    int t1038;
    int t1039;
    int v_l4;
    int t1063;
    int v_l8;
    int t1068;
    int t1086;
    unsigned short t1110;
    unsigned short t1111;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 12));
    v_l56 = (int)(t1001);
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 20));
    v_l12 = (int)(t1002);
    t1001 = (int)((int)0);
    t1002 = (int)((int)0);
    v_l24 = (int)(t1001);
    if ((short)(t1002) < (short)*(short*)((char*)((int)(a4)) + 684)) {
        v_l40 = (int)(t1001);
        v_l44 = (int)(t1001);
        do {
            t1009 = (int)(v_l40);
            t1010 = (int)(*(int*)((char*)((int)(a4)) + 768));
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 776));
            t1012 = (int)(v_l44);
            t1013 = (int)(t1010 + t1009);
            t1009 = (int)(*(unsigned short*)((char*)(t1013) + 6));
            t1015 = (unsigned short)((unsigned short)(t1009));
            t1016 = (unsigned short)(t1015 - (unsigned short)*(unsigned short*)((char*)(t1011) + (t1001)*8 + 6));
            t1010 = (int)(*(int*)((char*)((int)(a4)) + 788));
            t1018 = (unsigned short)(t1016 - (unsigned short)*(unsigned short*)((char*)(t1010) + t1012 + 14));
            t1012 = (int)((unsigned short)(t1009));
            v_l48 = (int)(t1012);
            t1011 = (int)(*(int*)((char*)(t1013)));
            v_l28 = (int)(t1011);
            v_l16 = (int)((int)0);
            for (;;) {
                t1009 = (int)(*(int*)((char*)(t1013) + 8));
                v_l52 = (int)(t1009);
                t1010 = (int)(*(int*)((char*)(t1013) + 20));
                t1012 = (int)(t1018);
                t1024 = (int)(*(int*)((char*)(t1013) + 12));
                v_l64 = (int)(t1010);
                t1010 = (int)(v_l48);
                v_l60 = (int)(t1024);
                t1009 = (int)(*(int*)((char*)(t1013) + 16));
                v_l32 = (int)(t1009);
                if ((unsigned short)(t1010) == (unsigned short)0) {
                    t1024 = (int)(v_l56);
                    t1027 = (int)(v_l64);
                    *(int*)((char*)(t1027)) = (int)(t1024);
                    t1024 = (int)(v_l12);
                    t1027 = (int)(v_l60);
                    *(int*)((char*)(t1027)) = (int)(t1024);
                    t1024 = (int)((int)0);
                } else {
                    t1031 = (unsigned char)((int)((short)(t1010)) > (int)((short)(t1012)));
                    v_l65 = (unsigned char)(t1031);
                    if (t1031 != (unsigned char)0) {
                        t1027 = (int)((short)(t1012));
                        t1012 = (int)((int)0);
                        if (t1027 > (int)0) {
                            do {
                                *(unsigned short*)((char*)(t1009) + (t1012)*2) = (unsigned short)((unsigned short)(t1012));
                                t1012 = (int)(t1012 + (int)1);
                            } while (t1012 < t1027);
                        }
                        t1012 = (int)((short)(t1010));
                        v_l20 = (int)(t1012);
                        if (t1027 < t1012) {
                            t1010 = (int)(t1027 << (int)1);
                            t1012 = (int)(t1009 + t1010);
                            t1010 = (int)(t1012 + (int)(-2));
                            v_l36 = (int)(t1010);
                            do {
                                t1012 = (int)(*(unsigned short*)((char*)(t1011) + (t1027)*2));
                                t1037 = (int)(t1027);
                                if (t1027 > (int)0) {
                                    for (;;) {
                                        t1038 = (int)(*(unsigned short*)((char*)(t1010)));
                                        t1039 = (int)((short)(t1038));
                                        if ((short)(t1012) < (short)*(short*)((char*)(t1011) + (t1039)*2)) {
                                            t1038 = (int)(*(unsigned short*)((char*)(t1010)));
                                            *(unsigned short*)((char*)(t1010) + 2) = (unsigned short)((unsigned short)(t1038));
                                            t1037 = (int)(t1037 - (int)1);
                                            t1010 = (int)(t1010 - (int)2);
                                            if (t1037 > (int)0) {
                                                continue;
                                            }
                                        }
                                        break;
                                    }
                                }
                                t1012 = (int)(v_l36);
                                *(unsigned short*)((char*)(t1009) + (t1037)*2) = (unsigned short)((unsigned short)(t1027));
                                t1027 = (int)(t1027 + (int)1);
                                t1010 = (int)(t1012 + (int)2);
                                v_l36 = (int)(t1010);
                            } while (t1027 < v_l20);
                        }
                        t1027 = (int)(*(short*)((char*)(t1009)));
                        t1010 = (int)(*(unsigned short*)((char*)(t1011) + (t1027)*2));
                        *(unsigned short*)((char*)(t1009)) = (unsigned short)((unsigned short)(t1010));
                        t1037 = (int)((unsigned short)(t1010));
                        t1039 = (int)(v_l52);
                        t1038 = (int)(*(int*)((char*)(t1039) + (t1027)*4));
                    } else {
                        t1012 = (int)(*(unsigned short*)((char*)(t1011)));
                        t1027 = (int)(v_l52);
                        *(unsigned short*)((char*)(t1009)) = (unsigned short)((unsigned short)(t1012));
                        t1038 = (int)(*(int*)((char*)(t1027)));
                        t1037 = (int)((unsigned short)(t1012));
                    }
                    t1010 = (int)(v_l56);
                    t1039 = (int)(v_l64);
                    t1012 = (int)((short)(t1037));
                    *(int*)((char*)(t1039)) = (int)(t1010);
                    t1027 = (int)FUN_008d1590((unsigned int)(t1012), (unsigned int)(t1010));
                    t1010 = (int)(v_l60);
                    t1039 = (int)(t1038);
                    t1012 = (int)(t1039 - t1027);
                    *(int*)((char*)(t1010)) = (int)(t1012);
                    t1027 = (int)((short)(v_l48));
                    t1039 = (int)((int)1);
                    t1012 = (int)(t1039);
                    v_l36 = (int)(t1012);
                    v_l4 = (int)(t1027);
                    if (t1027 > t1039) {
                        t1027 = (int)(t1010);
                        t1010 = (int)(v_l64);
                        t1063 = (int)(t1010 - t1027);
                        v_l20 = (int)(t1027);
                        v_l8 = (int)(t1063);
                        for (;;) {
                            if (v_l65 != (unsigned char)0) {
                                t1027 = (int)(*(short*)((char*)(t1009) + (t1012)*2));
                                v_l48 = (int)(t1027);
                            } else {
                                v_l48 = (int)(t1012);
                                t1027 = (int)(t1012);
                            }
                            t1010 = (int)(v_l28);
                            t1063 = (int)(*(unsigned short*)((char*)(t1010) + (t1027)*2));
                            t1010 = (int)(t1063);
                            t1068 = (int)(t1010 - t1037);
                            t1010 = (int)((unsigned short)(t1068));
                            if ((short)(t1010) > (short)0) {
                                *(unsigned short*)((char*)(t1009) + (t1039)*2) = (unsigned short)((unsigned short)(t1063));
                                t1068 = (int)(v_l52);
                                t1037 = (int)((unsigned short)(t1063));
                                t1063 = (int)((short)(t1010));
                                t1010 = (int)(*(int*)((char*)(t1068) + (t1027)*4));
                                t1027 = (int)(t1010 - t1038);
                                t1010 = (int)FUN_008d16d0((unsigned int)(t1027), (unsigned int)(t1063));
                                t1063 = (int)(v_l64);
                                t1027 = (int)(v_l48);
                                *(int*)((char*)(t1063) + (t1039)*4) = (int)(t1010);
                                t1038 = (int)(*(int*)((char*)(t1068) + (t1027)*4));
                                t1068 = (int)((short)(t1037));
                                t1063 = (int)FUN_008d1590((unsigned int)(t1068), (unsigned int)(t1010));
                                t1010 = (int)(v_l64);
                                t1027 = (int)(v_l8);
                                t1068 = (int)(t1038);
                                t1086 = (int)(t1068 - t1063);
                                t1063 = (int)(v_l20);
                                *(int*)((char*)(t1063) + 4) = (int)(t1086);
                                t1068 = (int)(*(int*)((char*)(t1010) + (t1039)*4));
                                if (t1068 == (int)*(int*)((char*)(t1027) + t1063) && t1086 == (int)*(int*)((char*)(t1063))) {
                                    t1009 = (int)(v_l32);
                                    *(unsigned short*)((char*)(t1009) + (t1039)*2 - 2) = (unsigned short)((unsigned short)(t1037));
                                } else {
                                    t1009 = (int)(v_l32);
                                    t1039 = (int)(t1039 + (int)1);
                                    t1010 = (int)(t1063 + (int)4);
                                    v_l20 = (int)(t1010);
                                }
                            }
                            t1027 = (int)(v_l36);
                            t1086 = (int)(t1027 + (int)1);
                            v_l36 = (int)(t1086);
                            if (t1086 >= v_l4) {
                                break;
                            }
                            t1012 = (int)(v_l36);
                        }
                    }
                    t1063 = (int)(v_l56);
                    t1068 = (int)(v_l64);
                    t1010 = (int)((short)(t1037));
                    *(int*)((char*)(t1068) + (t1039)*4) = (int)(t1063);
                    t1027 = (int)FUN_008d1590((unsigned int)(t1010), (unsigned int)(t1063));
                    t1086 = (int)(v_l60);
                    t1063 = (int)(t1038 - t1027);
                    t1068 = (int)(v_l64);
                    *(int*)((char*)(t1086) + (t1039)*4) = (int)(t1063);
                    t1010 = (int)(*(int*)((char*)(t1068) + (t1039)*4));
                    if (t1010 == (int)*(int*)((char*)(t1068) + (t1039)*4 - 4)) {
                        if (t1063 == (int)*(int*)((char*)(t1086) + (t1039)*4 - 4)) {
                            t1039 = (int)(t1039 - (int)1);
                        }
                    }
                    t1001 = (int)(v_l24);
                    t1024 = (int)((unsigned short)(t1039));
                }
                if (v_l16 != (int)0) {
                    break;
                }
                t1009 = (int)(*(int*)((char*)((int)(a4)) + 752));
                t1037 = (int)(v_l44);
                *(unsigned short*)((char*)(t1009) + (t1001)*2) = (unsigned short)((unsigned short)(t1024));
                t1038 = (int)(*(int*)((char*)((int)(a4)) + 16));
                t1039 = (int)(v_l40);
                v_l56 = (int)(t1038);
                t1027 = (int)(*(int*)((char*)((int)(a4)) + 24));
                v_l12 = (int)(t1027);
                t1086 = (int)(*(int*)((char*)((int)(a4)) + 772));
                t1013 = (int)(t1086 + t1039);
                t1063 = (int)(*(unsigned short*)((char*)(t1013) + 6));
                t1110 = (unsigned short)((unsigned short)(t1063));
                t1012 = (int)(*(int*)((char*)((int)(a4)) + 780));
                t1111 = (unsigned short)(t1110 - (unsigned short)*(unsigned short*)((char*)(t1012) + (t1001)*8 + 6));
                t1068 = (int)(*(int*)((char*)((int)(a4)) + 792));
                t1018 = (unsigned short)(t1111 - (unsigned short)*(unsigned short*)((char*)(t1068) + t1037 + 14));
                t1010 = (int)((unsigned short)(t1063));
                v_l48 = (int)(t1010);
                v_l16 = (int)((int)1);
                t1009 = (int)(*(int*)((char*)(t1013)));
                v_l28 = (int)(t1009);
                t1011 = (int)(t1009);
            }
            v_l44 = (int)(v_l44 + (int)16);
            v_l40 = (int)(v_l40 + (int)24);
            t1013 = (int)(*(int*)((char*)((int)(a4)) + 760));
            *(unsigned short*)((char*)(t1013) + (t1001)*2) = (unsigned short)((unsigned short)(t1024));
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 12));
            v_l56 = (int)(t1011);
            t1002 = (int)(*(short*)((char*)((int)(a4)) + 684));
            t1001 = (int)(t1001 + (int)1);
            v_l24 = (int)(t1001);
        } while (t1001 < t1002);
    }
    return;
}
