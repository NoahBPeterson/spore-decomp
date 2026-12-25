// 0x00f133d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f13330/s00f13330.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct C_0054e530 { void FUN_0054e530(unsigned int, unsigned int, unsigned int); };
struct C_00610cb0 { void FUN_00610cb0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
extern "C" void __cdecl FUN_00eed9c0(...);
extern "C" void __cdecl FUN_00eeda20(...);

struct S1_00f133d0 {
    char pad_0[8];
    int f_8;
    int f_c;
    int f_10;
};
struct S2_00f133d0 {
    bool FUN_00f133d0(int a4, S1_00f133d0* a8);
    void FUN_00f12a60();
};
bool S2_00f133d0::FUN_00f133d0(int arg1, S1_00f133d0* arg2)
{
    switch ((unsigned int)arg2->f_8) {
        int buf1[3];
        int buf2[3];
      case 1:
        if (arg2->f_10 == 27) {
            int n1 = 2147483647;
            *&buf2[0] = -1;
            *&buf2[1] = n1;
            *&buf2[2] = n1;
            FUN_00eed9c0((int)this + 16, &buf2);
            if (*&buf2[2] == n1) {
                *&buf2[2] = 0;
            }
            FUN_00eeda20((int)this + 16, &buf2);
            this->FUN_00f12a60();
        }
        return true;
      case 678582774:
        int n2 = arg2->f_c;
        if (n2 != 84966170) {
            if (n2 != 125007984) {
                if (n2 != 130978264) {
                    return true;
                }
                int r1 = FUN_0067cb30();
                int n3 = (int)this + 16;
                ((C_0054e530*)*(int*)((char*)r1 + 0x58))->FUN_0054e530(n3, (int)&buf2, 1);
                ((C_00610cb0*)FUN_0067cb30())->FUN_00610cb0(*&buf2[0], *&buf2[1], 0);
                int n4 = 2147483647;
                *&buf1[0] = -1;
                *&buf1[1] = n4;
                *&buf1[2] = n4;
                FUN_00eed9c0(n3, &buf1);
                *&buf1[2] = -1;
                FUN_00eeda20(n3, &buf1);
                this->FUN_00f12a60();
                return true;
            }
            int n5 = 2147483647;
            *&buf2[0] = -1;
            *&buf2[1] = n5;
            *&buf2[2] = n5;
            FUN_00eed9c0((int)this + 16, &buf2);
            if (*&buf2[2] == n5) {
                *&buf2[2] = 0;
            }
            FUN_00eeda20((int)this + 16, &buf2);
            this->FUN_00f12a60();
            return true;
        }
        int r2 = FUN_0067cb30();
        int n6 = (int)this + 16;
        ((C_0054e530*)*(int*)((char*)r2 + 0x58))->FUN_0054e530(n6, (int)&buf2, 1);
        ((C_00610cb0*)FUN_0067cb30())->FUN_00610cb0(*&buf2[0], *&buf2[1], 1);
        int n7 = 2147483647;
        *&buf1[0] = -1;
        *&buf1[1] = n7;
        *&buf1[2] = n7;
        FUN_00eed9c0(n6, &buf1);
        *&buf1[2] = 1;
        FUN_00eeda20(n6, &buf1);
        this->FUN_00f12a60();
        return true;
    }
    return false;
}
