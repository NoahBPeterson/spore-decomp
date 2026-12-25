// 0x00e76660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e75900/s00e75900.cpp.
struct S9_00e76660;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01483c14[];
extern "C" unsigned char g_01483c34[];
extern "C" unsigned char g_01483e60[];
extern "C" unsigned char g_015a7c4c[];
extern "C" int g_015a7c50;
extern "C" int g_015a7c54;
extern "C" int g_015a7c58;
extern "C" int g_016b3c04;
extern "C" unsigned char g_016b3c28[];
extern "C" int g_016b3c2c;
extern "C" int g_016b3c30;
struct C_00b72160 { int FUN_00b72160(); };
extern "C" int __cdecl FUN_00e4cce0(...);
extern "C" float __cdecl FUN_00e58b60(float, float);
extern "C" int __cdecl FUN_00e76480(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float, float, unsigned int);

struct S1_00e76660 {
    char pad_0[160];
    float f_a0;
    float f_a4;
    char pad_a8[416];
    int f_248;
};
struct S2_00e76660 {
    char pad_0[4];
    int f_4;
    unsigned char f_8;
    char pad_9[19];
    float f_1c;
    float f_20;
    int f_24;
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    float f_40;
    float f_44;
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    unsigned char f_74;
    char pad_75[3];
    int f_78;
    char pad_7c[148];
    unsigned char f_110;
};
struct S3_00e76660 {
    int f_0;
    char pad_4[856];
    int f_35c;
};
struct S4_00e76660 {
    char pad_0[16668];
    int f_411c;
    char pad_4120[4208];
    S9_00e76660* f_5190;
};
struct S5_00e76660 {
    int f_0;
};
struct S6_00e76660 {
    S2_00e76660* FUN_00b72210(unsigned int);
};
struct S8_00e76660 {
    S1_00e76660* FUN_00b721d0(unsigned int);
};
struct S9_00e76660 {
    char pad_0[28];
    S1_00e76660* f_1c;
};
extern "C" void __cdecl FUN_00e76660(S3_00e76660* arg1, int arg2, int arg3)
{
    S5_00e76660* obj1;
    int t1018;
    float f1;
    int r1 = FUN_00e4cce0(3);
    int r2 = FUN_00e4cce0(4);
    int n1 = arg1->f_0;
    S4_00e76660* obj2 = (S4_00e76660*)g_016b3c04;
    _ReadWriteBarrier();
    if (n1 != obj2->f_411c) {
        _ReadWriteBarrier();
        r1 = r2;
    }
    S1_00e76660* obj3 = obj2->f_5190->f_1c;
    S1_00e76660* obj4 = 0;
    if ((int)obj3 == 1000) {
        obj1 = (S5_00e76660*)g_01483e60;
    } else {
        t1018 = 0;
        if ((int)obj3 >= (int)obj4) {
            int n2 = (int)g_01483c34;
            do {
                n2 += 28;
                ++t1018;
            } while ((int)obj3 >= *(int*)n2);
        }
        obj1 = (S5_00e76660*)((t1018 * 8 - t1018) * 4 + (int)g_01483c14);
    }
    int n3 = obj1->f_0;
    int r3 = FUN_00e76480(r1, arg1->f_35c, n3, arg3, (int)g_016b3c28, (int)g_015a7c4c, 0.0f, 0.0f, 0.0f, 0.75f, -5);
    int n4 = g_016b3c04;
    int n5 = r3;
    S6_00e76660* obj5 = (S6_00e76660*)(n4 + 28);
    S2_00e76660* obj6 = obj5->FUN_00b72210(n5);
    if (arg1->f_0 == *(int*)((char*)g_016b3c04 + 0x411c)) {
        obj6->f_110 = 1;
    }
    float f2 = 0.0f;
    int il2c_f1d = 0;
    switch ((unsigned int)arg2) {
      default:
        il2c_f1d = 1;
        break;
      case 3:
        f1 = 7.0f;
        break;
      case 2:
        f1 = 5.0f;
        break;
      case 1:
        f1 = 3.0f;
    }
    if (il2c_f1d == 0) {
        f2 = f1;
    }
    int r4 = ((C_00b72160*)(g_016b3c04 + 84))->FUN_00b72160();
    S6_00e76660* obj7 = (S6_00e76660*)(g_016b3c04 + 84);
    S2_00e76660* obj8 = obj7->FUN_00b72210(r4);
    float f3 = f2;
    obj8->f_1c = f3;
    obj8->f_20 = f3;
    float f4 = 0.0f;
    obj8->f_24 = 26;
    obj8->f_28 = n5;
    obj8->f_2c = (int)obj4;
    unsigned int n6 = 0xffffffffu;
    obj8->f_30 = n6;
    obj8->f_34 = n6;
    obj8->f_38 = (int)obj4;
    obj8->f_3c = (int)obj4;
    obj8->f_40 = f4;
    obj8->f_44 = f4;
    obj8->f_48 = *(int*)g_016b3c28;
    obj8->f_4c = g_016b3c2c;
    obj8->f_50 = g_016b3c30;
    obj8->f_54 = *(int*)g_016b3c28;
    obj8->f_58 = g_016b3c2c;
    obj8->f_5c = g_016b3c30;
    obj8->f_60 = *(int*)g_015a7c4c;
    obj8->f_64 = g_015a7c50;
    obj8->f_68 = g_015a7c54;
    obj8->f_6c = g_015a7c58;
    obj8->f_70 = (int)obj4;
    obj8->f_74 = (int)obj4;
    obj8->f_78 = (int)obj4;
    obj8->f_4 = (int)obj4;
    obj8->f_8 = (int)obj4;
    S8_00e76660* obj9 = (S8_00e76660*)(g_016b3c04 + 28);
    S1_00e76660* obj10 = obj9->FUN_00b721d0(n5);
    if (obj10 != obj4) {
        if (obj10->f_248 != (int)obj4) {
            float f5 = FUN_00e58b60(0.0f, f2);
            obj10->f_a0 = f5;
            obj10->f_a4 = f5;
        }
    }
    return;
}
