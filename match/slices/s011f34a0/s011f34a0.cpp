// 0x011f34a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f3130/s011f3130.cpp.
struct C_011f2f10 { void FUN_011f2f10(unsigned int, unsigned int); };
struct C_011f3220 { void FUN_011f3220(); };

extern "C" int __cdecl FUN_011f34a0(int a4, int a8, int a12)
{
    int t1002;
    int t1006;
    int t3;
    int t1008;
    int t4;
    int t1010;
    int t1011;
    int t1016;
    int t1020;
    int t11;
    int t1024;
    int t12;
    int t13;
    int t1025;
    unsigned char t1026;
    int t1027;
    int t1028;
    t1002 = (int)((int)0);
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1006)) = (int)(t1002);
    *(int*)((char*)(t1006) + 4) = (int)(t1002);
    *(int*)((char*)(t1006) + 8) = (int)(t1002);
    *(unsigned short*)((char*)(t1006) + 12) = (unsigned short)((unsigned short)(a8));
    *(unsigned char*)((char*)(t1006) + 14) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1006) + 15) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1006) + 16) = (int)(t1002);
    *(int*)((char*)(t1006) + 20) = (int)(t1002);
    if ((int)(a12) != t1002) {
        *(unsigned char*)((char*)(t1006) + 14) = (unsigned char)((int)2);
        if (a8 != t1002) {
            t3 = (int)(a8 * (int)2);
            t1008 = (int)(a8 + t3);
            t4 = (int)(t1008 * (int)4);
            t1010 = (int)((int)(a12) + t4);
            do {
                t1010 = (int)(t1010 - (int)12);
                a8 = (int)(a8 - (int)1);
                t1011 = (int)(t1006);
                ((C_011f2f10*)(t1011))->FUN_011f2f10((unsigned int)(a8), (unsigned int)(t1010));
            } while (a8 != t1002);
        }
        t1016 = (int)(t1006);
        ((C_011f3220*)(t1016))->FUN_011f3220();
        t1020 = (int)(t1006);
        return (int)(t1020);
    }
    if (a8 != t1002) {
        t11 = (int)(a8 * (int)2);
        t1024 = (int)(a8 + t11);
        t12 = (int)(t1024 * (int)4);
        t13 = (int)(t1006 + t12);
        t1025 = (int)(t13 + (int)26);
        t1026 = (unsigned char)((int)255);
        t1027 = (int)((int)(-1));
        do {
            t1025 = (int)(t1025 - (int)12);
            a8 = (int)(a8 - (int)1);
            *(unsigned short*)((char*)(t1025) - 2) = (unsigned short)((unsigned short)(t1002));
            *(unsigned short*)((char*)(t1025)) = (unsigned short)((int)65535);
            *(unsigned char*)((char*)(t1025) + 2) = (unsigned char)(t1026);
            *(unsigned char*)((char*)(t1025) + 3) = (unsigned char)((unsigned char)(t1002));
            *(unsigned char*)((char*)(t1025) + 4) = (unsigned char)(t1026);
            *(unsigned char*)((char*)(t1025) + 5) = (unsigned char)(t1026);
            *(int*)((char*)(t1025) + 6) = (int)(t1027);
        } while (a8 != (int)0);
    }
    t1028 = (int)(t1006);
    return (int)(t1028);
}

