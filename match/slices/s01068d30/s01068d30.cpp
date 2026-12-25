// 0x01068d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01068800/s01068800.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct S4_01068d30;

extern "C" unsigned char g_015b92b8[];
extern "C" unsigned char g_015b92c4[];
extern "C" unsigned char g_015b92d0[];
extern "C" unsigned char g_015b92dc[];
extern "C" unsigned char g_015b92e8[];
extern "C" unsigned char g_015b92f4[];
extern "C" unsigned char g_015b9300[];
extern "C" unsigned char g_015b930c[];
extern "C" unsigned char g_015b9318[];
extern "C" unsigned char g_015b9324[];
extern "C" unsigned char g_015b9330[];
extern "C" unsigned char g_015b933c[];
extern "C" unsigned char g_015b9348[];
extern "C" unsigned char g_015b9354[];
extern "C" unsigned char g_015b9360[];
extern "C" unsigned char g_015b936c[];
extern "C" unsigned char g_015b9378[];
extern "C" unsigned char g_015b9384[];
extern "C" int g_016e224c;
extern "C" int g_016e2250;
extern "C" int g_016e2254;
extern "C" void __cdecl FUN_00807cb0(...);

struct S1_01068d30 {
    S4_01068d30* f_0;
    int f_4;
    int f_8;
    int f_c;
    char pad_10[8];
    int f_18;
    unsigned char f_1c;
};
struct S2_01068d30 {
    int f_0;
    int f_4;
    int f_8;
};
struct S3_01068d30 {
    void FUN_01068d30(int a4, int a8, S2_01068d30* a12, int a16, int a20, int a24);
    S1_01068d30* FUN_01067ef0(unsigned int);
};
struct S4_01068d30 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
};
struct S5_01068d30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int);
    virtual void v8(); virtual void v9();
    virtual void v10(int, int);
};
void S3_01068d30::FUN_01068d30(int arg1, int arg2, S2_01068d30* arg3, int arg4, int arg5, int arg6)
{
    S1_01068d30* obj1 = this->FUN_01067ef0(arg1);
    if (obj1 != 0) {
        S4_01068d30* obj2 = obj1->f_0;
        if (obj2 != 0) {
            S5_01068d30* obj3 = (S5_01068d30*)obj2->v3(-1898807686);
            obj1->f_4 = arg3->f_0;
            obj1->f_8 = arg3->f_4;
            obj1->f_c = arg3->f_8;
            if ((unsigned char)arg5 != 0) {
                if ((unsigned char)arg2 == 0) {
                    if (obj1->f_18 != 2) {
                        obj3->v7(1);
                        FUN_00807cb0(obj2, g_015b936c, 0);
                        FUN_00807cb0(obj2, g_015b9378, 2);
                        FUN_00807cb0(obj2, g_015b9384, 3);
                    }
                    obj1->f_18 = 2;
                    return;
                }
            }
            if ((unsigned char)arg2 == 0) {
                if (arg3->f_0 != g_016e224c || !(arg3->f_4 == g_016e2250 && arg3->f_8 == g_016e2254)) {
                    if (obj1->f_18 != 0 || obj1->f_1c != (unsigned char)arg4) {
                        obj3->v7(2);
                        if ((unsigned char)arg4 == 0) {
                            FUN_00807cb0(obj2, g_015b9300, 0);
                            FUN_00807cb0(obj2, g_015b930c, 2);
                            FUN_00807cb0(obj2, g_015b9318, 3);
                            FUN_00807cb0(obj2, g_015b9324, 4);
                            FUN_00807cb0(obj2, g_015b9330, 6);
                            FUN_00807cb0(obj2, g_015b933c, 7);
                        } else {
                            FUN_00807cb0(obj2, g_015b92b8, 0);
                            FUN_00807cb0(obj2, g_015b92c4, 2);
                            FUN_00807cb0(obj2, g_015b92d0, 3);
                            FUN_00807cb0(obj2, g_015b92dc, 4);
                            FUN_00807cb0(obj2, g_015b92e8, 6);
                            FUN_00807cb0(obj2, g_015b92f4, 7);
                        }
                    }
                    obj3->v10(4, arg6);
                    obj2->v36();
                    obj1->f_1c = arg4;
                    obj1->f_18 = 0;
                    return;
                }
            }
            if (arg3->f_0 == g_016e224c) {
                if (arg3->f_4 == g_016e2250) {
                    if (arg3->f_8 == g_016e2254) {
                        if ((unsigned char)arg2 == 0) {
                            if (obj1->f_18 != 3) {
                                obj3->v7(1);
                                FUN_00807cb0(obj2, g_015b9348, 0);
                                FUN_00807cb0(obj2, g_015b9354, 2);
                                FUN_00807cb0(obj2, g_015b9360, 3);
                            }
                            obj1->f_18 = 3;
                            obj1->f_1c = 0;
                            return;
                        }
                    }
                }
            }
            obj1->f_18 = 1;
            obj1->f_1c = 0;
        }
    }
}
