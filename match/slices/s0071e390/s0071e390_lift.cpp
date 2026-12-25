// 0x0071e390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0071e390/s0071e390.cpp, src/game/SPEngine/SPGraphicsMeshData.cpp.

extern "C" void __cdecl FUN_0071dbf0(...);
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" bool __cdecl FUN_0093a9d0(...);
extern "C" void __cdecl FUN_0093aa70(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

struct S1_0071e390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(int, int);
};
struct S2_0071e390 {
    char pad_0[8];
    int f_8;
    char pad_c[16];
    int f_1c;
    char pad_20[16];
    int f_30;
};
struct S3_0071e390 {
    int f_0;
    int f_4;
};
struct S4_0071e390 {
    unsigned char f_0;
    char pad_1[3];
    unsigned char f_4;
    char pad_5[3];
    unsigned char f_8;
    char pad_9[3];
    unsigned char f_c;
};
struct S5_0071e390 {
    char pad_0[16];
    int f_10;
    int f_14;
    char pad_18[44];
    int f_44;
};
extern "C" bool __cdecl FUN_0071e390(S1_0071e390* arg1, S2_0071e390* arg2)
{
    int buf1[4];
    *&buf1[3] = 4;
    bool ok1 = FUN_0093a9d0(arg1, &buf1[3], 1, 0);
    if ((unsigned char)ok1 == 0) {
        return (bool)(unsigned char)ok1;
    }
    *&buf1[3] = (int)((il2c_vr*)&arg2->f_8)->d4() >> 5;
    FUN_0093aa70(arg1, &buf1[3], 1, 0);
    int n1 = (int)((il2c_vr*)&arg2->f_8)->d4() >> 5;
    if (n1 > 0) {
        int n2 = 0;
        *&buf1[1] = n1;
        do {
            S4_0071e390* obj1 = (S4_0071e390*)(arg2->f_8 + n2);
            *(unsigned char*)&buf1[0] = obj1->f_0;
            FUN_0093a9a0(arg1, &buf1, 1);
            *(unsigned char*)&buf1[0] = obj1->f_4;
            FUN_0093a9a0(arg1, &buf1, 1);
            *(unsigned char*)&buf1[0] = obj1->f_8;
            FUN_0093a9a0(arg1, &buf1, 1);
            int n3 = (int)&buf1;
            *(unsigned char*)&buf1[0] = obj1->f_c;
            FUN_0093a9a0(arg1, n3, 1);
            FUN_0071dbf0(arg1, (int)obj1 + 16);
            n2 += 32;
            *&buf1[1] = *&buf1[1] - 1;
        } while (*&buf1[1] != 0);
    }
    int n4 = (int)((il2c_vr*)&arg2->f_1c)->d4() / 140;
    int n5 = (int)&buf1[3];
    *&buf1[3] = n4;
    FUN_0093aa70(arg1, n5, 1, 0);
    int n6 = (int)((il2c_vr*)&arg2->f_1c)->d4() / 140;
    if (n6 > 0) {
        *&buf1[1] = 0;
        *&buf1[3] = n6;
        do {
            S5_0071e390* obj2 = (S5_0071e390*)(arg2->f_1c + *&buf1[1]);
            FUN_0071dbf0(arg1, obj2);
            *&buf1[2] = obj2->f_10;
            FUN_0093aa70(arg1, &buf1[2], 1, 0);
            S3_0071e390* il2c_v0 = (S3_0071e390*)&obj2->f_14;
            *(unsigned char*)&buf1[0] = (il2c_v0->f_4 - il2c_v0->f_0) >> 2;
            FUN_0093a9a0(arg1, &buf1, 1);
            int n7 = (int)((il2c_vr*)&obj2->f_14)->d4() >> 2;
            FUN_0093a9d0(arg1, obj2->f_14, n7 + n7, 0);
            int r1 = (int)((il2c_vr*)&obj2->f_44)->d4();
            int n8 = (int)&buf1;
            *(unsigned char*)&buf1[0] = r1 >> 4;
            FUN_0093a9a0(arg1, n8, 1);
            int n9 = (int)((il2c_vr*)&obj2->f_44)->d4() >> 4;
            if (n9 > 0) {
                int n10 = 0;
                *&buf1[2] = n9;
                do {
                    FUN_0071dbf0(arg1, obj2->f_44 + n10);
                    n10 += 16;
                    *&buf1[2] = *&buf1[2] - 1;
                } while (*&buf1[2] != 0);
            }
            *&buf1[1] = *&buf1[1] + 140;
            *&buf1[3] = *&buf1[3] - 1;
        } while (*&buf1[3] != 0);
    }
    int n11 = (int)((il2c_vr*)&arg2->f_30)->d4() / 20;
    int n12 = (int)&buf1[3];
    *&buf1[3] = n11;
    FUN_0093aa70(arg1, n12, 1, 0);
    arg1->v14(arg2->f_30, (int)((il2c_vr*)&arg2->f_30)->d4() / 20 * 20);
    return true;
}
