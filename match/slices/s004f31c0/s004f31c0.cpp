// 0x004f31c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
struct Fr0_004f31c0 {
    int v_l428;
    int v_l424;
    int v_l420;
    int v_l416;
    int v_l412;
    int v_l408;
    int v_l404;
    int v_l400;
    int v_l396;
    int dead0[56];
    int v_l168;
    int v_l164;
    int dead1[18];
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76[6];
    int v_l52[6];
    int v_l28;
    int v_l24;
    char dead2;
    char dead3;
    unsigned char v_l18;
    unsigned char v_l17;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004f31c0 {
    int v_l432;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" bool __cdecl FUN_004f31c0(int arg1, int arg2)
{
    Fr0_004f31c0 fb;
    Fr1_004f31c0 fa;
    if (arg2 != 0) {
        if (il2c_k((unsigned int)19) < 128) {
            if (il2c_k(0) != 0) {
                fb.v_l396 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                *(int*)fb.v_l396 = (1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) | *(int*)fb.v_l396;
            } else {
                fb.v_l400 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                *(int*)fb.v_l400 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) & *(int*)fb.v_l400;
            }
        }
    }
    return (bool)(unsigned char)1;
    fb.v_l8 = arg1 + 152;
    fb.v_l16 = 0;
    fb.v_l12 = (*(int*)((char*)fb.v_l8 + 4) - *(int*)fb.v_l8) / 472;
    for (; fb.v_l16 < fb.v_l12; fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l404 = FUN_00401010();
        fb.v_l84 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l88 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l24 = ((il2c_vc0*)fb.v_l404)->s22(*(int*)((char*)fb.v_l88 + 4), *(int*)fb.v_l84);
        if (fb.v_l24 == 0) {
            if (arg2 != 0) {
                if (il2c_k((unsigned int)19) < 128) {
                    if (il2c_k(1) != 0) {
                        fb.v_l408 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                        *(int*)fb.v_l408 = (1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) | *(int*)fb.v_l408;
                    } else {
                        fb.v_l412 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                        *(int*)fb.v_l412 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) & *(int*)fb.v_l412;
                    }
                }
            }
            return (bool)(unsigned char)0;
        }
        fb.v_l18 = (unsigned char)0;
        fb.v_l17 = (unsigned char)0;
        FUN_00407190((unsigned int)fb.v_l24, 77805718, (int)&fb.v_l17);
        FUN_00407190((unsigned int)fb.v_l24, 77805677, (int)&fb.v_l18);
        if ((int)fb.v_l18 != 0 || (int)fb.v_l17 != 0) {
            ((C_00409c00*)(int)&fb.v_l76)->FUN_00409c00();
            ((C_00409c00*)(int)&fb.v_l52)->FUN_00409c00();
            fb.v_l28 = *(int*)((char*)*(int*)fb.v_l8 + fb.v_l16 * 472 + 12);
            if ((unsigned int)fb.v_l28 < (unsigned int)fb.v_l12) {
                fb.v_l416 = FUN_00401010();
                fb.v_l164 = (int)(fb.v_l28 * 472 + *(int*)fb.v_l8);
                fb.v_l168 = (int)(fb.v_l28 * 472 + *(int*)fb.v_l8);
                fb.v_l80 = ((il2c_vc1*)fb.v_l416)->s22(*(int*)((char*)fb.v_l168 + 4), *(int*)fb.v_l164);
                if (fb.v_l80 == 0) {
                    if (arg2 != 0) {
                        if (il2c_k((unsigned int)19) < 128) {
                            if (il2c_k(1) != 0) {
                                fb.v_l420 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                                *(int*)fb.v_l420 = (1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) | *(int*)fb.v_l420;
                            } else {
                                fb.v_l424 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                                *(int*)fb.v_l424 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) & *(int*)fb.v_l424;
                            }
                        }
                    }
                    return (bool)(unsigned char)0;
                }
                FUN_004f2d40((int)(fb.v_l28 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l80, (int)&fb.v_l52, 0);
                FUN_004f2d40((int)(fb.v_l16 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l24, (int)&fb.v_l76, 0);
                ((C_0044ad00*)(int)&fb.v_l76)->FUN_0044ad00(1.2f);
                ((C_0044ad00*)(int)&fb.v_l52)->FUN_0044ad00(1.2f);
                if (((C_00490330*)(int)&fb.v_l52)->FUN_00490330((int)&fb.v_l76)) {
                    if (arg2 != 0) {
                        if (il2c_k((unsigned int)19) < 128) {
                            if (il2c_k(1) != 0) {
                                fb.v_l428 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                                *(int*)fb.v_l428 = (1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) | *(int*)fb.v_l428;
                            } else {
                                fa.v_l432 = arg2 + ((int)(il2c_k((unsigned int)19) >> 5) << 2);
                                *(int*)fa.v_l432 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)19) % 32)) & *(int*)fa.v_l432;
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
