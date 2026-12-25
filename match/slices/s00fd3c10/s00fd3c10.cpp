// 0x00fd3c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fd36c0/s00fd36c0.cpp, src/game/SPMovie/_at_00fd0000.cpp.
#include <string.h>
struct S2_00fd3c10;
extern "C" unsigned char g_01492328[];
extern "C" unsigned char g_01492368[];
extern "C" unsigned char g_01492ac8[];
extern "C" int g_01492b3c;
extern "C" int g_01492b40;
extern "C" int g_01492b44;
extern "C" unsigned short g_01492b48;
extern "C" int g_01492b4c;
extern "C" int g_01492b50;
extern "C" int g_01492b54;
extern "C" int g_01492b58;
extern "C" unsigned short g_01492b5c;
extern "C" unsigned short g_01492b60;
extern "C" int g_016d9404;
extern "C" int __cdecl FUN_00fcef80(...);
extern "C" void __cdecl FUN_00fd0120(...);
extern "C" void __cdecl FUN_00fd2d60(...);
extern "C" void __cdecl FUN_00fd30a0(...);
extern "C" void __cdecl FUN_00fd3210(...);
extern "C" void __cdecl FUN_00fd34c0(...);
extern "C" void __cdecl FUN_00fd3550(...);
extern "C" void __cdecl FUN_00fd4170(...);
extern "C" void __cdecl FUN_00fd4340(...);

struct S1_00fd3c10 {
    char pad_0[4];
    int f_4;
    char pad_8[236];
    S2_00fd3c10* f_f4;
    char pad_f8[104];
    int f_160;
    char pad_164[60];
    int f_1a0;
    int f_1a4;
    int f_1a8;
    int f_1ac;
    char pad_1b0[248];
    int f_2a8;
    char pad_2ac[132];
    int f_330;
    char pad_334[28];
    int f_350;
    char pad_354[8248];
    int f_238c;
    char pad_2390[5120];
    int f_3790;
    int f_3794;
    int f_3798;
    int f_379c;
    char pad_37a0[962];
    unsigned char f_3b62;
};
struct S2_00fd3c10 {
    char pad_0[12];
    int f_c;
};
extern "C" void __cdecl FUN_00fd3c10(S1_00fd3c10* arg1)
{
    int x4;
    int n1;
    int t1052;
    int t1073;
    int t1095;
    int n2;
    S1_00fd3c10* obj1 = arg1;
    int n3 = obj1->f_1a8;
    int n4 = obj1->f_1ac;
    g_016d9404 = (int)&x4;
    if (obj1->f_3b62 != 0) {
        FUN_00fd4170(obj1);
        FUN_00fd4340(obj1, (unsigned int)obj1->f_3b62);
        n1 = 0;
        obj1->f_1a0 = n1;
    } else {
        memcpy((void*)&*(int*)((char*)obj1 + 0x37c2), (void*)g_01492ac8, (unsigned int)80);
        *(volatile unsigned short*)((char*)obj1 + 0x37a2) = g_01492b5c;
        *(volatile int*)((char*)obj1 + 0x37a4) = g_01492b3c;
        *(volatile int*)((char*)obj1 + 0x37a8) = g_01492b40;
        *(volatile int*)((char*)obj1 + 0x37ac) = g_01492b44;
        *(volatile unsigned short*)((char*)obj1 + 0x37b0) = g_01492b48;
        *(volatile unsigned short*)((char*)obj1 + 0x37a0) = g_01492b60;
        *(volatile int*)((char*)obj1 + 0x37b2) = g_01492b4c;
        *(volatile int*)((char*)obj1 + 0x37b6) = g_01492b50;
        *(volatile int*)((char*)obj1 + 0x37ba) = g_01492b54;
        *(volatile int*)((char*)obj1 + 0x37be) = g_01492b58;
        memset((void*)(unsigned int)obj1->f_350, 1, (unsigned int)obj1->f_1a4);
        int n5 = (int)&obj1->f_2a8;
        int n6 = n5;
        if (!(obj1->f_160 != 1)) {
            memcpy((void*)n6, (void*)g_01492368, (unsigned int)64);
        } else {
            memcpy((void*)n6, (void*)g_01492328, (unsigned int)64);
        }
        FUN_00fd2d60(obj1, n5);
        n1 = 0;
    }
    FUN_00fd3210(obj1, (unsigned int)obj1->f_3b62);
    int n7 = (int)obj1 + 488;
    t1052 = 16;
    do {
        *(unsigned char*)n7 = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x40) * 4);
        *(unsigned char*)((char*)n7 + 1) = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x41) * 4);
        *(unsigned char*)((char*)n7 + 2) = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x42) * 4);
        *(unsigned char*)((char*)n7 + 3) = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x43) * 4);
        n7 += 4;
        --t1052;
    } while (t1052 != 0);
    if (obj1->f_238c != n1) {
        FUN_00fd30a0(obj1);
    }
    if (obj1->f_160 == 1) {
        int n8 = 0;
        t1073 = n8 + 7;
        int n9 = (int)obj1 + 268;
        do {
            n8 |= FUN_00fcef80(n9) << t1073;
            --t1073;
        } while (t1073 >= 0);
        obj1->f_330 = (unsigned char)n8;
        n1 = 0;
    }
    FUN_00fd3550(obj1);
    memset((void*)(unsigned int)obj1->f_4, n1, (unsigned int)768);
    int n10 = n3 + -3;
    obj1->f_3790 = n1;
    obj1->f_3794 = n1;
    obj1->f_3798 = n1;
    obj1->f_379c = n1;
    *&x4 = 3;
    if ((unsigned int)n10 > 3) {
        int n11 = n4 + -3;
        do {
            FUN_00fd34c0(obj1);
            t1095 = 3;
            if ((unsigned int)n11 > (unsigned int)t1095) {
                do {
                    FUN_00fd0120(obj1, x4, t1095);
                    ++t1095;
                } while ((unsigned int)t1095 < (unsigned int)n11);
            }
            n2 = x4 + 1;
            *&x4 = n2;
        } while ((unsigned int)n2 < (unsigned int)n10);
    }
    return;
}
