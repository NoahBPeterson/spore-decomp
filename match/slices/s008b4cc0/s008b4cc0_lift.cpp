// 0x008b4cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008b4cc0/s008b4cc0.cpp, src/game/UTFSpore_Win32/pfrread.cpp.
struct S6_008b4cc0;
extern "C" void __cdecl FUN_008afde0(...);
extern "C" int __cdecl FUN_008b0480(...);
extern "C" void __cdecl FUN_008b1b80(...);
extern "C" void __cdecl FUN_008b3ae0(...);
extern "C" void __cdecl FUN_008cc220(...);
extern "C" void __cdecl FUN_008cc580(...);
extern "C" int __cdecl FUN_008d1260(...);
extern "C" void __cdecl FUN_008d1440(...);

struct S1_008b4cc0 {
    unsigned short f_0;
};
struct S3_008b4cc0 {
    int f_0;
    int f_4;
    char pad_8[4];
    int f_c;
    char pad_10[12];
    unsigned char f_1c;
    char pad_1d[15];
    int f_2c;
    char pad_30[4];
    unsigned char f_34;
    char pad_35[91];
    unsigned short f_90;
    char pad_92[2];
    int f_94;
    char pad_98[14];
    unsigned short f_a6;
    char pad_a8[4];
    unsigned char f_ac;
    unsigned char f_ad;
    char pad_ae[78];
    int f_fc;
    char pad_100[4];
    S6_008b4cc0* f_104;
    unsigned short f_108;
    char pad_10a[2];
    unsigned short f_10c;
};
struct S4_008b4cc0 {
    char pad_0[56];
    short f_38;
    char pad_3a[10];
    int f_44;
    unsigned short* f_48;
};
struct S6_008b4cc0 {
    char pad_0[16];
    unsigned short* f_10;
};
extern "C" int __cdecl FUN_008b4cc0(S3_008b4cc0* arg1, int arg2, S1_008b4cc0* arg3, S1_008b4cc0* arg4, int arg5)
{
    int t1073;
    int n1 = arg1->f_108;
    if (arg1->f_a6 != 0) {
        if (arg1->f_ad != 0) {
            if (arg1->f_ac == 0) {
                arg1->f_ac = 1;
            }
        }
    }
    int r1 = FUN_008b0480(arg1->f_0, 0, 0, 0, 0);
    int n2 = (unsigned short)arg2;
    int n3 = 3;
    arg1->f_fc = r1;
    *(unsigned short*)((char*)r1 + 0x34) = n3;
    if (n2 < (short)n1) {
        int n4 = *(unsigned short*)((char*)arg1->f_c + n2 * 8 + 2);
        FUN_008cc580(arg1->f_4, *(int*)((char*)arg1->f_c + n2 * 8 + 4) + arg1->f_2c);
        int r2 = FUN_008d1260(arg1->f_0, n4);
        if (r2 != 0) {
            FUN_008cc220(arg1->f_4, r2, n4);
            FUN_008b3ae0(arg1, r2, *(int*)((char*)arg1->f_c + n2 * 8 + 4), n4, 65536, 65536, 0, 0, arg5);
            if (arg1->f_1c != 0) {
                *(int*)&arg1->f_90 = 0;
                arg1->f_94 = arg1->f_104->f_10[n2];
            } else {
                *(int*)&arg1->f_90 = arg1->f_104->f_10[n2];
                arg1->f_94 = 0;
            }
            if (*(unsigned short*)((char*)arg1->f_fc + 0x36) == 0 || arg1->f_34 != 0) {
                FUN_008afde0(arg1->f_fc);
                arg1->f_34 = 0;
            }
            FUN_008d1440(arg1->f_0, r2);
        }
    }
    S4_008b4cc0* obj1 = (S4_008b4cc0*)arg1->f_fc;
    int n5 = 0;
    obj1->f_48[obj1->f_38] = n5;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2) = n5;
    *(unsigned short*)((char*)obj1->f_48 + obj1->f_38 * 2 + 2) = *(unsigned short*)&arg1->f_94;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2 + 2) = arg1->f_90;
    arg3->f_0 = arg1->f_90;
    int n6 = obj1->f_38;
    int n7 = (*(short*)((char*)obj1->f_44 + n6 * 2 + 2) + *(short*)((char*)obj1->f_44 + n6 * 2)) >> 1;
    S1_008b4cc0* obj2 = (S1_008b4cc0*)obj1->f_48;
    *&arg2 = obj2->f_0;
    t1073 = 1;
    if (n6 > t1073) {
        do {
            if ((short)*(unsigned short*)((char*)obj2 + t1073 * 2) > (short)arg2) {
                *&arg2 = *(unsigned short*)((char*)obj2 + t1073 * 2);
            }
            ++t1073;
        } while (t1073 < n6);
    }
    int n8 = arg1->f_10c;
    *(unsigned short*)((char*)obj2 + obj1->f_38 * 2 + 4) = (unsigned short)n8 / 10 + arg2;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2 + 4) = n7;
    *(unsigned short*)((char*)obj2 + obj1->f_38 * 2 + 6) = *(unsigned short*)((char*)obj2 + obj1->f_38 * 2 + 4) - (unsigned short)n8;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2 + 6) = n7;
    arg4->f_0 = n8;
    arg1->f_fc = 0;
    FUN_008b1b80(obj1);
    return (int)obj1;
}
