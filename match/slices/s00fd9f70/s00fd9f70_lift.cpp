// 0x00fd9f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPAppModeSpace.cpp.
struct S5_00fd9f70;
struct S1_00fd9f70;
struct S2_00fd9f70;
struct S3_00fd9f70;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual bool s22(int, float, float, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};

extern "C" int __cdecl FUN_0067cab0(...);
struct C_00697af0 { void FUN_00697af0(unsigned int, float, float, unsigned int); };
struct C_008013d0 { void FUN_008013d0(unsigned int); };
struct C_00801400 { bool FUN_00801400(); };
struct C_00801980 { void FUN_00801980(S1_00fd9f70*); };
extern "C" void __cdecl FUN_00804f10(float, float);
struct C_0093a5e0 { unsigned __int64 FUN_0093a5e0(); };
struct C_00a1ad60 { S2_00fd9f70* FUN_00a1ad60(); };
struct C_00a98020 { bool FUN_00a98020(); };
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d390(...);
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_00ffc350 { void FUN_00ffc350(unsigned int, unsigned int, S1_00fd9f70*, unsigned int, S1_00fd9f70*); };
extern "C" int __cdecl FUN_01015df0(...);
extern "C" int __cdecl FUN_01021080(...);
struct C_0104fa90 { void FUN_0104fa90(S3_00fd9f70*); };

struct S1_00fd9f70 {
    bool FUN_00d09660();
    char pad_0[32];
    S1_00fd9f70* f_20;
};
struct S2_00fd9f70 {
    S3_00fd9f70* FUN_00ff3f00();
};
struct S3_00fd9f70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    bool FUN_0104bd50();
    char pad_4[316];
    int f_140;
};
struct S4_00fd9f70 {
    bool FUN_00fd9f70(int a4, float a8, float a12, int a16);
    char pad_0[237];
    unsigned char f_ed;
    unsigned char f_ee;
    char pad_ef[33];
    int f_110;
    int f_114;
    int f_118;
    int f_11c;
    char pad_120[8];
    float f_128;
    float f_12c;
    char pad_130[44];
    S5_00fd9f70* f_15c;
};
struct S5_00fd9f70 {
    S2_00fd9f70* FUN_00a1ad60();
};
bool S4_00fd9f70::FUN_00fd9f70(int arg1, float arg2, float arg3, int arg4)
{
    int t1035;
    int t1130;
    int t1133;
    ((C_00697af0*)((int)this + 200))->FUN_00697af0(arg1, arg2, arg3, arg4);
    bool ok1 = ((il2c_vc0*)FUN_00b3d250())->s22(arg1, arg2, arg3, arg4);
    if (!((C_00a98020*)FUN_01015df0())->FUN_00a98020()) {
        S1_00fd9f70* obj1 = (S1_00fd9f70*)this->f_15c;
        S1_00fd9f70* obj2 = 0;
        do {
            if (obj1 != obj2) {
                S1_00fd9f70* obj3 = obj1->f_20;
                if (obj3 != obj2) {
                    if (obj3->FUN_00d09660()) {
                        break;
                    }
                }
            }
            t1035 = FUN_01021080();
            if (t1035 != (int)obj2) {
                --t1035;
                if ((unsigned int)t1035 <= 1) {
                    do {
                        if (arg1 == 1001) {
                            if (this->f_ee != 0) {
                                return false;
                            }
                        } else {
                            if (arg1 != 1002) {
                                continue;
                            }
                            if (this->f_ed != 0) {
                                break;
                            }
                        }
                        FUN_00804f10(this->f_128, this->f_12c);
                        ((C_008013d0*)FUN_0067cab0())->FUN_008013d0(1);
                        ((C_00801980*)FUN_0067cab0())->FUN_00801980(obj2);
                        return false;
                    } while (0);
                }
            } else {
                if ((unsigned char)((il2c_vc1*)FUN_00b3d250())->s6(-842150451) == 0) {
                    *(unsigned char*)((char*)FUN_00ffbe50() + 0x55) = 0;
                    if (!((C_00801400*)FUN_0067cab0())->FUN_00801400()) {
                        FUN_00804f10(this->f_128, this->f_12c);
                        ((C_008013d0*)FUN_0067cab0())->FUN_008013d0(1);
                        ((C_00801980*)FUN_0067cab0())->FUN_00801980(obj2);
                    }
                }
                if ((unsigned char)((il2c_vc2*)FUN_00b3d250())->s6(-572662307) == 0) {
                    S3_00fd9f70* obj4 = this->f_15c->FUN_00a1ad60()->FUN_00ff3f00();
                    if (obj4 != 0) {
                        obj4->v1();
                        if (obj4->FUN_0104bd50()) {
                            t1130 = obj4->f_140;
                            if (t1130 == (int)0 || (t1133 = (int)((il2c_vc4*)(t1130))->s4(), (unsigned char)(t1133) == (unsigned char)0)) {
                                ((C_0104fa90*)FUN_00b3d390())->FUN_0104fa90(obj4);
                            }
                        }
                        obj4->v2();
                    }
                    obj2 = 0;
                }
                t1035 = ((il2c_vc6*)FUN_00b3d250())->s6(-858993460);
                if ((unsigned char)t1035 == 0) {
                    t1035 = FUN_00b3d380();
                    if ((unsigned char)(*(unsigned char*)((char*)t1035 + 0x48) & 1) == 0) {
                        unsigned __int64 r1 = ((C_0093a5e0*)&this->f_110)->FUN_0093a5e0();
                        t1035 = r1;
                        if ((unsigned int)(r1 >> 32) > (unsigned int)(int)obj2 || (unsigned int)t1035 > 250) {
                            ((C_00ffc350*)FUN_00ffbe50())->FUN_00ffc350(((il2c_vc7*)((int)((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60() + 52))->s11(), 1, obj2, 1, obj2);
                        }
                    }
                    this->f_110 = (int)obj2;
                    this->f_114 = (int)obj2;
                    this->f_118 = (int)obj2;
                    this->f_11c = (int)obj2;
                }
            }
            return false;
        } while (0);
    }
    return ok1;
}
