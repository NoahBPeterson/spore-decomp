// 0x0099b1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0099afe0/s0099afe0.cpp, src/game/UTFSpore_Win32/XmlDeserializer.cpp.
struct S13_0099b1f0;
struct S2_0099b1f0;
struct S3_0099b1f0;
struct S4_0099b1f0;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int);
};

extern "C" __declspec(dllimport) int __cdecl il2c_i_013cc4a8(int, int, int);
extern "C" unsigned char g_013f01b0[];
extern "C" unsigned char g_013f36bc[];
extern "C" unsigned char g_013fda1c[];
extern "C" unsigned char g_0141a1b4[];
extern "C" unsigned char g_0141a3bc[];
extern "C" int __cdecl FUN_008de0c0(...);
extern "C" int __cdecl FUN_0099a380(...);
static __declspec(noinline) bool FUN_0099a3f0(int t1002, int self)
{
    bool t1003;
    bool t1004;
    bool t1005;
    bool t1006;
    bool t1007;
    bool t1009;
    bool t1010;
    switch ((unsigned int)((int)(self))) {
      case 3:
      case 7:
        if (t1002 != (int)3 && t1002 != (int)7) {
            t1007 = false;
            return (bool)(t1007);
        }
        t1003 = true;
        return (bool)(t1003);
      case 4:
      case 8:
        if (t1002 == (int)4) {
            t1003 = true;
            return (bool)(t1003);
        }
        if (t1002 != (int)8) {
            t1007 = false;
            return (bool)(t1007);
        }
        t1004 = true;
        return (bool)(t1004);
      case 5:
      case 9:
        if (t1002 == (int)5) {
            t1003 = true;
            return (bool)(t1003);
        }
        if (t1002 != (int)9) {
            t1007 = false;
            return (bool)(t1007);
        }
        t1005 = true;
        return (bool)(t1005);
      case 1021:
      case 1022:
      case 1023:
        if (t1002 == (int)19) {
            t1006 = true;
            return (bool)(t1006);
        }
        t1007 = false;
        return (bool)(t1007);
    }
    t1009 = ((int)((int)(self)) == (int)(t1002));
    t1010 = t1009;
    return t1010;
}

struct S1_0099b1f0 {
    bool FUN_0099b1f0(S3_0099b1f0* a4, S4_0099b1f0* a8);
    void FUN_0099a470(unsigned int);
    bool FUN_0099a4c0(unsigned int);
    bool FUN_0099a7c0(unsigned int, unsigned int);
    bool FUN_0099aa20(unsigned int, unsigned int, unsigned int);
    bool FUN_0099ac80(unsigned int);
    int FUN_0099b110(S3_0099b1f0*, S2_0099b1f0*, unsigned int, unsigned int);
    char pad_0[136];
    int f_88;
    char pad_8c[8];
    S13_0099b1f0* f_94;
};
struct S2_0099b1f0 {
    bool FUN_0095dbd0(unsigned int, unsigned int, unsigned int, S1_0099b1f0*, unsigned int);
    bool FUN_0095dda0(unsigned int, unsigned int, S1_0099b1f0*);
    char pad_0[12];
    unsigned short f_c;
    char pad_e[6];
    int f_14;
};
struct S3_0099b1f0 {
    S2_0099b1f0* FUN_0095dd00(unsigned int, unsigned int, S1_0099b1f0*);
};
struct S4_0099b1f0 {
    int f_0;
};
struct S5_0099b1f0 {
    int FUN_00900720(unsigned int);
};
struct S8_0099b1f0 {
    S8_0099b1f0* f_0;
    int f_4;
};
struct S9_0099b1f0 {
    S9_0099b1f0* f_0;
    int f_4;
};
struct S10_0099b1f0 {
    S10_0099b1f0* f_0;
    int f_4;
};
struct S11_0099b1f0 {
    int f_0;
    int f_4;
};
struct S12_0099b1f0 {
    char pad_0[4];
    int f_4;
};
struct S13_0099b1f0 {
    int FUN_00900720(unsigned int);
    void FUN_009007b0();
};
struct B1_0099b1f0 {
    void FUN_0099a9d0(unsigned int);
    int m[3];
};
bool S1_0099b1f0::FUN_0099b1f0(S3_0099b1f0* arg1, S4_0099b1f0* arg2)
{
    B1_0099b1f0 n1;
    int buf1[3];
    int r1;
    int buf2[3];
    S8_0099b1f0* obj1;
    S8_0099b1f0* obj2;
    S9_0099b1f0* obj3;
    S9_0099b1f0* obj4;
    S10_0099b1f0* obj5;
    S10_0099b1f0* obj6;
    S12_0099b1f0* obj7;
    __declspec(align(8)) int il2c_al = 0;
    int r2 = this->f_94->FUN_00900720((int)g_0141a3bc);
    S5_0099b1f0* obj8 = (S5_0099b1f0*)this->f_94;
    int n2 = r2;
    int r3 = obj8->FUN_00900720((int)g_013f36bc);
    S5_0099b1f0* obj9 = (S5_0099b1f0*)this->f_94;
    int n3 = r3;
    int r4 = obj9->FUN_00900720((int)g_013fda1c);
    S5_0099b1f0* obj10 = (S5_0099b1f0*)this->f_94;
    *&n1.m[0] = r4;
    int r5 = obj10->FUN_00900720((int)g_013f01b0);
    int r6 = this->f_94->FUN_00900720((int)g_0141a1b4);
    if (n2 == 0) {
        this->FUN_0099a470(801439747);
        return false;
    }
    if (n3 == 0) {
        this->FUN_0099a470(801439748);
        return false;
    }
    int r7 = FUN_0099a380(n3);
    if (r7 == 0) {
        this->FUN_0099a470(801439748);
        return false;
    }
    int r8 = il2c_i_013cc4a8(n2, 0, 0);
    S2_0099b1f0* obj11 = arg1->FUN_0095dd00((int)&buf1, r8, this);
    if (obj11 != 0) {
        if ((unsigned char)(int)FUN_0099a3f0((unsigned int)(obj11->f_c & 4095), (unsigned int)r7) == 0) {
            this->FUN_0099a470(801439749);
        } else {
            if (r5 != 0) {
                r1 = il2c_i_013cc4a8(r5, 0, 0);
            } else {
                r1 = 1;
            }
            if ((unsigned char)((unsigned char)(obj11->f_c >> 15) & 1) == 0 && r1 != obj11->f_14) {
                this->FUN_0099a470(801439751);
            } else {
                if (!obj11->FUN_0095dbd0((int)&buf2, (int)&buf1, r1, this, 0)) {
                    this->FUN_0099a470(3);
                    return false;
                }
                if (r7 == 19) {
                    int r9 = this->FUN_0099b110((S3_0099b1f0*)&buf1, obj11, (int)&buf2, r1);
                    arg2->f_0 = r9;
                    bool ok1 = this->FUN_0099a4c0(r9);
                    if ((unsigned char)ok1 == 0) {
                        return (bool)(unsigned char)ok1;
                    }
                } else {
                    if (r7 == 20) {
                        int n4 = (int)&n1.m;
                        int n5 = n4;
                        int n6 = n4;
                        *&n1.m[1] = n4;
                        int n7 = (int)&buf2;
                        *&n1.m[0] = n6;
                        if (!this->FUN_0099a7c0(n7, n5)) {
                            S8_0099b1f0* obj12 = (S8_0099b1f0*)*&n1.m[0];
                            if ((int)obj12 != (int)&n1.m) {
                                do {
                                    obj1 = obj12->f_0;
                                    obj2 = (S8_0099b1f0*)&n1.m;
                                    obj12->f_4 = 0;
                                    obj12->f_0 = 0;
                                    obj12 = obj1;
                                } while (obj1 != obj2);
                            }
                            return false;
                        }
                        if (*&n1.m[1] != (int)&n1.m) {
                            int r10 = this->FUN_0099b110(arg1, obj11, (int)&buf2, 0);
                            arg2->f_0 = r10;
                            n1.FUN_0099a9d0(r10 + 8);
                        } else {
                            if (!obj11->FUN_0095dda0((int)&buf1, (int)&buf2, this)) {
                                this->FUN_0099a470(801439754);
                                this->f_94->FUN_009007b0();
                                S10_0099b1f0* obj13 = (S10_0099b1f0*)*&n1.m[0];
                                if ((int)obj13 == (int)&n1.m) {
                                    return true;
                                }
                                do {
                                    obj5 = obj13->f_0;
                                    obj6 = (S10_0099b1f0*)&n1.m;
                                    obj13->f_4 = 0;
                                    obj13->f_0 = 0;
                                    obj13 = obj5;
                                } while (obj5 != obj6);
                                return true;
                            }
                        }
                        this->f_94->FUN_009007b0();
                        S9_0099b1f0* obj14 = (S9_0099b1f0*)*&n1.m[0];
                        if ((int)obj14 == (int)&n1.m) {
                            return true;
                        }
                        int n8 = 0;
                        do {
                            obj3 = obj14->f_0;
                            obj4 = (S9_0099b1f0*)&n1.m;
                            obj14->f_4 = n8;
                            obj14->f_0 = (S9_0099b1f0*)n8;
                            obj14 = obj3;
                        } while (obj3 != obj4);
                        return true;
                    }
                    int n9 = 0;
                    int il2c_f1l = 0;
                    if (r5 != n9) {
                        bool ok2 = this->FUN_0099ac80((int)&buf2);
                        if ((unsigned char)ok2 == 0) {
                            return (bool)(unsigned char)ok2;
                        }
                    } else if (r6 != n9) {
                        *&n1.m[0] = n9;
                        *&n1.m[1] = n9;
                        *&n1.m[2] = n9;
                        if ((unsigned char)FUN_008de0c0(r6, &n1.m) != 0) {
                            S11_0099b1f0* obj15 = (S11_0099b1f0*)this->f_88;
                            int n10 = obj15->f_0;
                            if (n10 != obj15->f_4) {
                                do {
                                    if ((unsigned char)((il2c_vc0*)*(int*)n10)->s4((int)&buf2, r7, (int)&n1.m) != 0) {
                                        il2c_f1l = 1;
                                        break;
                                    }
                                    obj7 = (S12_0099b1f0*)this->f_88;
                                    n10 += 4;
                                } while (n10 != obj7->f_4);
                            }
                            if (il2c_f1l == 0) {
                                this->FUN_0099a470(801439753);
                            }
                        }
                    } else {
                        int n11 = *&n1.m[0];
                        if (n11 != n9) {
                            if (!this->FUN_0099aa20(*&buf2[1], r7, n11)) {
                                return false;
                            }
                        }
                    }
                    if (!obj11->FUN_0095dda0((int)&buf1, (int)&buf2, this)) {
                        this->FUN_0099a470(801439754);
                    }
                }
            }
        }
    }
    this->f_94->FUN_009007b0();
    return true;
}
