// 0x00f427c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f41cf0/s00f41cf0_partial.cpp, src/game/SPTerrain/_at_00f40000.cpp.
struct S1_00f427c0;
extern "C" int g_016c7aa4;
struct C_006c0200 { S1_00f427c0* FUN_006c0200(); };
extern "C" int __cdecl FUN_00efc520(...);
extern "C" void __cdecl FUN_00efc8c0(...);

struct il2c_m1_00f427c0 {
    __forceinline int f() {
        int t1009;
        t1009 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - (int)*(int*)((char*)((int)this)));
        return t1009;
    }
};
struct il2c_m2_00f427c0 {
    __forceinline int f() {
        int t1009;
        t1009 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - (int)*(int*)((char*)((int)this)));
        return t1009;
    }
};

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

struct S1_00f427c0 {
    void FUN_00ee3020();
};
struct S2_00f427c0 {
    unsigned char FUN_00f427c0();
    int FUN_00f41dc0(unsigned int, unsigned int, unsigned int);
    bool FUN_00f420d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    char pad_0[16];
    int f_10;
};
struct S3_00f427c0 {
    char pad_0[132];
    int f_84;
};
struct S4_00f427c0 {
    char pad_0[572];
    int f_23c;
};
unsigned char S2_00f427c0::FUN_00f427c0()
{
    int t38;
    int t1046;
    int t1049;
    int t1101;
    int t1054;
    int t1055;
    int t1058;
    int r1;
    S2_00f427c0* obj1 = this;
    S2_00f427c0* obj2 = obj1;
    unsigned char n1 = 1;
    int r2 = FUN_00efc520();
    int r3 = ((il2c_m1_00f427c0*)(obj1->f_10 + 572))->f();
    int n2 = r3 / 1332;
    t38 = 0;
    if (n2 > 0) {
        do {
            FUN_00efc8c0(t38);
            S3_00f427c0* obj3 = 0;
            if (t38 >= 0) {
                S4_00f427c0* obj4 = (S4_00f427c0*)obj1->f_10;
                if (t38 < (int)((il2c_vr*)&obj4->f_23c)->d4() / 1332) {
                    obj3 = (S3_00f427c0*)(obj4->f_23c + t38 * 1332);
                }
            }
            int n3 = (int)((il2c_vr*)&obj3->f_84)->d4() / 392;
            t1046 = 0;
            if (n3 != 0) {
                do {
                    t1049 = obj3->f_84 + t1046 * 392;
                    int r4 = obj2->FUN_00f41dc0(t1049, t38, 0);
                    do {
                        if ((unsigned char)r4 != 0) {
                            t1101 = 0;
                            int il2c_f1e = 0;
                            int il2c_f2f = 0;
                            if ((unsigned int)t1046 > 0) {
                                t1054 = *(int*)t1049;
                                t1055 = obj3->f_84;
                                do {
                                    if (t1054 == *(int*)t1055) {
                                        int n4 = *(int*)((char*)t1049 + 4);
                                        int n5 = *(int*)((char*)t1055 + 4);
                                        if (n4 == n5) {
                                            if ((t1054 != (int)9 && (t1054 != (int)6 && t1054 != (int)10)) || (t1058 = (int)(*(int*)((char*)(t1049) + 8)), (t1058 == (int)*(int*)((char*)(t1055) + 8) && t1058 != (int)(-1)))) {
                                                il2c_f1e = 1;
                                                break;
                                            }
                                        } else if ((t1054 == 9 || !(t1054 != 6 && t1054 != 10)) && (n4 == *(int*)((char*)t1055 + 8) && *(int*)((char*)t1049 + 8) == n5)) {
                                            il2c_f2f = 1;
                                            break;
                                        }
                                    }
                                    ++t1101;
                                    t1055 += 392;
                                } while ((unsigned int)t1101 < (unsigned int)t1046);
                            }
                            if (il2c_f2f == 0) {
                                if (il2c_f1e == 0) {
                                    *(int*)((char*)t1049 + 0x14) &= -2;
                                    break;
                                }
                            }
                            *(int*)((char*)t1049 + 0x184) = 23;
                        }
                        *(int*)((char*)t1049 + 0x14) |= 1;
                        n1 = 0;
                    } while (0);
                    r1 = (int)((il2c_vr*)&obj3->f_84)->d4();
                    ++t1046;
                } while ((unsigned int)t1046 < (unsigned int)(r1 / 392));
            }
            obj1 = obj2;
            if (obj1->FUN_00f420d0(t38, 0, -1, 0, 0)) {
                n1 = 0;
            }
            r3 = ((il2c_m2_00f427c0*)(obj1->f_10 + 572))->f();
            ++t38;
        } while (t38 < r3 / 1332);
    }
    FUN_00efc8c0(r2);
    ((C_006c0200*)*(int*)((char*)g_016c7aa4 + 0x14))->FUN_006c0200()->FUN_00ee3020();
    return n1;
}
