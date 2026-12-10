// 0x00877250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00877250(int a4, int a8)
{
    int t1000;
    unsigned char t1001;
    unsigned char t1;
    int t1002;
    unsigned char t1003;
    int t1005;
    int t1006;
    unsigned char t1007;
    unsigned char t1008;
    int t1010;
    int t1011;
    unsigned char t1012;
    unsigned char t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    unsigned char t1019;
    int t1020;
    unsigned char t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    unsigned char t1027;
    int t1028;
    unsigned char t1029;
    t1000 = (int)((int)(a4));
    t1001 = (unsigned char)(*(unsigned char*)((char*)(t1000) + 8));
    t1 = (unsigned char)(t1001 & (unsigned char)2);
    if (t1 != (unsigned char)0) {
        t1002 = (int)(*(int*)((char*)(t1000)));
        t1003 = (unsigned char)(*(unsigned char*)((char*)(t1000) + 9));
        if (t1003 == (unsigned char)8) {
            if (t1001 == (unsigned char)2) {
                t1005 = (int)((int)(a8));
                if ((unsigned int)(t1002) <= (unsigned int)0) {
                    return;
                }
                t1006 = (int)(t1002);
                do {
                    t1007 = (unsigned char)(*(unsigned char*)((char*)(t1005)));
                    t1008 = (unsigned char)(*(unsigned char*)((char*)(t1005) + 2));
                    *(unsigned char*)((char*)(t1005)) = (unsigned char)(t1008);
                    *(unsigned char*)((char*)(t1005) + 2) = (unsigned char)(t1007);
                    t1005 = (int)(t1005 + (int)3);
                    t1006 = (int)(t1006 - (int)1);
                } while (t1006 != (int)0);
                return;
            }
            if (t1001 != (unsigned char)6) {
                return;
            }
            t1010 = (int)((int)(a8));
            if ((unsigned int)(t1002) <= (unsigned int)0) {
                return;
            }
            t1011 = (int)(t1002);
            do {
                t1012 = (unsigned char)(*(unsigned char*)((char*)(t1010)));
                t1013 = (unsigned char)(*(unsigned char*)((char*)(t1010) + 2));
                *(unsigned char*)((char*)(t1010)) = (unsigned char)(t1013);
                *(unsigned char*)((char*)(t1010) + 2) = (unsigned char)(t1012);
                t1010 = (int)(t1010 + (int)4);
                t1011 = (int)(t1011 - (int)1);
            } while (t1011 != (int)0);
            return;
        }
        if (t1003 == (unsigned char)16) {
            if (t1001 == (unsigned char)2) {
                if ((unsigned int)(t1002) <= (unsigned int)0) {
                    return;
                }
                t1015 = (int)((int)(a8));
                t1016 = (int)(t1015 + (int)1);
                t1017 = (int)(t1002);
                do {
                    t1018 = (int)(*(unsigned char*)((char*)(t1016) + 3));
                    t1019 = (unsigned char)(*(unsigned char*)((char*)(t1016) - 1));
                    *(unsigned char*)((char*)(t1016) - 1) = (unsigned char)((unsigned char)(t1018));
                    t1020 = (int)(*(unsigned char*)((char*)(t1016) + 4));
                    *(unsigned char*)((char*)(t1016) + 3) = (unsigned char)(t1019);
                    t1021 = (unsigned char)(*(unsigned char*)((char*)(t1016)));
                    *(unsigned char*)((char*)(t1016)) = (unsigned char)((unsigned char)(t1020));
                    *(unsigned char*)((char*)(t1016) + 4) = (unsigned char)(t1021);
                    t1016 = (int)(t1016 + (int)6);
                    t1017 = (int)(t1017 - (int)1);
                } while (t1017 != (int)0);
                return;
            }
            if (t1001 == (unsigned char)6) {
                if ((unsigned int)(t1002) > (unsigned int)0) {
                    t1023 = (int)((int)(a8));
                    t1024 = (int)(t1023 + (int)1);
                    t1025 = (int)(t1002);
                    do {
                        t1026 = (int)(*(unsigned char*)((char*)(t1024) + 3));
                        t1027 = (unsigned char)(*(unsigned char*)((char*)(t1024) - 1));
                        *(unsigned char*)((char*)(t1024) - 1) = (unsigned char)((unsigned char)(t1026));
                        t1028 = (int)(*(unsigned char*)((char*)(t1024) + 4));
                        *(unsigned char*)((char*)(t1024) + 3) = (unsigned char)(t1027);
                        t1029 = (unsigned char)(*(unsigned char*)((char*)(t1024)));
                        *(unsigned char*)((char*)(t1024)) = (unsigned char)((unsigned char)(t1028));
                        *(unsigned char*)((char*)(t1024) + 4) = (unsigned char)(t1029);
                        t1024 = (int)(t1024 + (int)8);
                        t1025 = (int)(t1025 - (int)1);
                    } while (t1025 != (int)0);
                }
            }
        }
    }
    return;
}

