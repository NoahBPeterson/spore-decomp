// 0x004f3650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004f2d40/s004f2d40.cpp, src/game/SPBake/SPEditorValidity.cpp.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};

extern "C" int __cdecl FUN_00401010(...);
extern "C" void __cdecl FUN_00407190(...);
struct C_00409c00 { void FUN_00409c00(); };
struct C_0044ad00 { void FUN_0044ad00(float); };
struct C_00490330 { bool FUN_00490330(unsigned int); };
extern "C" void __cdecl FUN_004f2d40(...);
#pragma pack(push, 1)
struct Fr0_004f3650 {
    int v_l396;
    int v_l392;
    int v_l388;
    int v_l384;
    int v_l380;
    int v_l376;
    int v_l372;
    int v_l368;
    int v_l364;
    int v_l360;
    int dead0[58];
    int v_l124;
    int v_l120;
    int v_l116;
    int dead1[3];
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76[6];
    int v_l52;
    int v_l48[6];
    int v_l24;
    char dead2;
    char dead3;
    char dead4;
    unsigned char v_l17;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004f3650 {
    int v_l400;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" bool __cdecl FUN_004f3650(int arg1, int arg2)
{
    Fr0_004f3650 fb;
    Fr1_004f3650 fa;
    if (arg2 != 0) {
        if (il2c_k((unsigned int)13) < 128) {
            if (il2c_k(0) != 0) {
                fb.v_l360 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                *(int*)fb.v_l360 = (1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) | *(int*)fb.v_l360;
            } else {
                fb.v_l364 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                *(int*)fb.v_l364 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) & *(int*)fb.v_l364;
            }
        }
    }
    return (bool)(unsigned char)1;
    fb.v_l8 = arg1 + 152;
    fb.v_l16 = 0;
    fb.v_l12 = (*(int*)((char*)fb.v_l8 + 4) - *(int*)fb.v_l8) / 472;
    for (; fb.v_l16 < fb.v_l12; fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l368 = FUN_00401010();
        fb.v_l96 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l100 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l24 = ((il2c_vc0*)fb.v_l368)->s22(*(int*)((char*)fb.v_l100 + 4), *(int*)fb.v_l96);
        if (fb.v_l24 == 0) {
            if (arg2 != 0) {
                if (il2c_k((unsigned int)13) < 128) {
                    if (il2c_k(1) != 0) {
                        fb.v_l372 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                        *(int*)fb.v_l372 = (1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) | *(int*)fb.v_l372;
                    } else {
                        fb.v_l376 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                        *(int*)fb.v_l376 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) & *(int*)fb.v_l376;
                    }
                }
            }
            return (bool)(unsigned char)0;
        }
        fb.v_l17 = (unsigned char)1;
        FUN_00407190((unsigned int)fb.v_l24, -1909335692, (int)&fb.v_l17);
        if ((int)fb.v_l17 == 0) {
            ((C_00409c00*)(int)&fb.v_l76)->FUN_00409c00();
            ((C_00409c00*)(int)&fb.v_l48)->FUN_00409c00();
            fb.v_l52 = *(int*)((char*)*(int*)fb.v_l8 + fb.v_l16 * 472 + 8);
            if ((unsigned int)fb.v_l52 < (unsigned int)fb.v_l12) {
                fb.v_l380 = FUN_00401010();
                fb.v_l116 = (int)(fb.v_l52 * 472 + *(int*)fb.v_l8);
                fb.v_l120 = (int)(fb.v_l52 * 472 + *(int*)fb.v_l8);
                fb.v_l80 = ((il2c_vc1*)fb.v_l380)->s22(*(int*)((char*)fb.v_l120 + 4), *(int*)fb.v_l116);
                if (fb.v_l80 == 0) {
                    if (arg2 != 0) {
                        if (il2c_k((unsigned int)13) < 128) {
                            if (il2c_k(1) != 0) {
                                fb.v_l384 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                                *(int*)fb.v_l384 = (1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) | *(int*)fb.v_l384;
                            } else {
                                fb.v_l388 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                                *(int*)fb.v_l388 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) & *(int*)fb.v_l388;
                            }
                        }
                    }
                    return (bool)(unsigned char)0;
                }
                fb.v_l124 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
                FUN_004f2d40((int)(fb.v_l52 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l80, (int)&fb.v_l48, (unsigned int)fb.v_l124);
                fb.v_l84 = -1;
                fb.v_l92 = 0;
                for (; fb.v_l92 < fb.v_l12; fb.v_l92 = fb.v_l92 + 1) {
                    if (*(int*)((char*)*(int*)fb.v_l8 + fb.v_l92 * 472 + 8) == fb.v_l16) {
                        fb.v_l84 = fb.v_l92;
                        break;
                    }
                }
                if (fb.v_l84 != -1) {
                    fb.v_l392 = (int)(fb.v_l84 * 472 + *(int*)fb.v_l8);
                } else {
                    fb.v_l392 = 0;
                }
                fb.v_l88 = fb.v_l392;
                FUN_004f2d40((int)(fb.v_l16 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l24, (int)&fb.v_l76, (unsigned int)fb.v_l88);
                ((C_0044ad00*)(int)&fb.v_l76)->FUN_0044ad00(1.2f);
                ((C_0044ad00*)(int)&fb.v_l48)->FUN_0044ad00(1.2f);
                if (!((C_00490330*)(int)&fb.v_l48)->FUN_00490330((int)&fb.v_l76)) {
                    if (arg2 != 0) {
                        if (il2c_k((unsigned int)13) < 128) {
                            if (il2c_k(1) != 0) {
                                fb.v_l396 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                                *(int*)fb.v_l396 = (1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) | *(int*)fb.v_l396;
                            } else {
                                fa.v_l400 = arg2 + ((int)(il2c_k((unsigned int)13) >> 5) << 2);
                                *(int*)fa.v_l400 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)13) % 32)) & *(int*)fa.v_l400;
                            }
                        }
                    }
                    return (bool)(unsigned char)0;
                }
            }
        }
    }
    return (bool)(unsigned char)1;
}
