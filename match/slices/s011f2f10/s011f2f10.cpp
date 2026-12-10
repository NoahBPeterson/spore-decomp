// 0x011f2f10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f21a0/s011f21a0.cpp.
extern "C" unsigned char g_015d06a0[];
extern "C" unsigned char g_015d06e0[];
extern "C" unsigned char g_015d0720[];

extern "C" void __fastcall FUN_011f2f10(char* self, int edx_unused, int a4, int a8)
{
    unsigned short t1003;
    int t1006;
    int t1;
    int t2;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    int t5;
    int t1011;
    int t6;
    int t1012;
    int t1013;
    int t1014;
    unsigned char t1015;
    unsigned char t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1003 = (unsigned short)(*(unsigned short*)((char*)((int)(a8)) + 8));
    t1006 = (int)((int)(self));
    t1 = (int)((int)(a4) * (int)2);
    t2 = (int)((int)(a4) + t1);
    t1007 = (int)(t2 + (int)6);
    *(unsigned short*)((char*)(t1006) + (t1007)*4) = (unsigned short)(t1003);
    t1008 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1009 = (int)((int)0);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)((t1009)*8) + (int)g_015d0720) == t1008) {
            il2c_f1 = 1;
            break;
        }
        t1009 = (int)(t1009 + (int)1);
    } while ((unsigned int)(t1009) < (unsigned int)18);
    if (il2c_f1 != 0) {
        t1010 = (unsigned char)(*(unsigned char*)((char*)((t1009)*8) + (int)g_015d0720 + 4));
    } else {
        t1010 = (unsigned char)((int)17);
    }
    t5 = (int)((int)(a4) * (int)2);
    t1011 = (int)((int)(a4) + t5);
    t6 = (int)(t1011 * (int)4);
    t1012 = (int)(t1006 + t6);
    *(unsigned char*)((char*)(t1012) + 28) = (unsigned char)(t1010);
    *(unsigned char*)((char*)(t1012) + 29) = (unsigned char)((int)0);
    t1013 = (int)(*(int*)((char*)((int)(a8))));
    t1014 = (int)((int)0);
    il2c_f2 = 0;
    do {
        if ((int)*(int*)((char*)((t1014)*8) + (int)g_015d06e0) == t1013) {
            il2c_f2 = 1;
            break;
        }
        t1014 = (int)(t1014 + (int)1);
    } while ((unsigned int)(t1014) < (unsigned int)8);
    if (il2c_f2 != 0) {
        t1015 = (unsigned char)(*(unsigned char*)((char*)((t1014)*8) + (int)g_015d06e0 + 4));
    } else {
        t1015 = (unsigned char)((unsigned char)(t1014) | (unsigned char)255);
    }
    *(unsigned char*)((char*)(t1012) + 30) = (unsigned char)(t1015);
    t1016 = (unsigned char)(*(unsigned char*)((char*)((int)(a8)) + 10));
    *(unsigned char*)((char*)(t1012) + 31) = (unsigned char)(t1016);
    t1017 = (int)(*(int*)((char*)((int)(a8))));
    t1018 = (int)((int)0);
    il2c_f3 = 0;
    do {
        if ((int)*(int*)((char*)((t1018)*8) + (int)g_015d06a0) == t1017) {
            il2c_f3 = 1;
            break;
        }
        t1018 = (int)(t1018 + (int)1);
    } while ((unsigned int)(t1018) < (unsigned int)8);
    if (il2c_f3 != 0) {
        if (t1017 == (int)1) {
            t1022 = (int)(*(unsigned short*)((char*)((int)(a8)) + 10));
            t1019 = (int)(t1022 + (int)*(int*)((char*)((t1018)*8) + (int)g_015d06a0 + 4));
        } else {
            t1019 = (int)(*(int*)((char*)((t1018)*8) + (int)g_015d06a0 + 4));
        }
    } else {
        t1019 = (int)((int)(-1));
    }
    *(int*)((char*)(t1012) + 32) = (int)(t1019);
    *(unsigned short*)((char*)(t1012) + 26) = (unsigned short)((int)65535);
    if ((int)*(int*)((char*)((int)(a8)) + 4) == (int)42) {
        *(int*)((char*)(t1012) + 32) = (int)((int)4);
    }
    return;
}

