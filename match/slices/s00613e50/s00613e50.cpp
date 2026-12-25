// 0x00613e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00613240/s00613240.cpp, src/game/SPEngine/SPPropertyList.cpp.
extern "C" int __cdecl FUN_00612b20(...);
extern "C" int __cdecl FUN_0093a780(...);
extern "C" int __cdecl FUN_0093a800(...);

struct S1_00613e50 {
    void FUN_00542b80(unsigned int);
};
struct S2_00613e50 {
    void FUN_00613020(unsigned int);
    S1_00613e50* FUN_00613d20(unsigned int);
    void FUN_00685a30(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
struct B1_00613e50 {
    void FUN_006b4f60(unsigned int, unsigned int);
    void FUN_006b4f90(unsigned int);
    void FUN_006b4fd0(unsigned int);
    void FUN_006b5000();
    int m[5];
};
struct B2_00613e50 {
    void FUN_0093db80(unsigned int);
    int m[5];
};
extern "C" bool __stdcall FUN_00613e50(int arg1, int arg2)
{
    int x4;
    B1_00613e50 n1;
    int t1062;
    n1.FUN_006b4f60(arg1, 1);
    int n2 = 0;
    if (*(unsigned char*)&n1.m[4] != 0) {
        n1.FUN_006b4f90((unsigned char)FUN_0093a780(*&n1.m[2], &n2, 1, *&n1.m[3]));
    }
    if ((unsigned int)n2 < 3) {
        n1.FUN_006b5000();
        return false;
    }
    if (*(unsigned char*)&n1.m[4] != 0) {
        n1.FUN_006b4f90((unsigned char)FUN_0093a800(*&n1.m[2], arg2 + 24, 1, *&n1.m[3]));
    }
    *&x4 = 0;
    if (*(unsigned char*)&n1.m[4] != 0) {
        n1.FUN_006b4f90((unsigned char)FUN_0093a780(*&n1.m[2], &x4, 1, *&n1.m[3]));
    }
    if (*(unsigned char*)&n1.m[4] == 0) {
        n1.FUN_006b5000();
        return false;
    }
    S2_00613e50* obj1 = (S2_00613e50*)(arg2 + 32);
    obj1->FUN_00613020(x4);
    t1062 = 0;
    if ((unsigned int)x4 > 0) {
        B2_00613e50 n3;
        for (;;) {
            int x8;
            *&x8 = 0;
            *&n3.m[0] = 0;
            *(unsigned short*)((char*)&n3.m[0] + 0x12) = 9;
            *(unsigned short*)&n3.m[4] = 0;
            if (*(unsigned char*)&n1.m[4] != 0) {
                n1.FUN_006b4f90((unsigned char)FUN_0093a780(*&n1.m[2], &x8, 1, *&n1.m[3]));
            }
            n1.FUN_006b4fd0((int)&n3.m);
            if (*(unsigned char*)&n1.m[4] != 0) {
                obj1->FUN_00613d20((int)&x8)->FUN_00542b80((int)&n3.m);
                if ((unsigned char)((unsigned char)*(unsigned short*)&n3.m[4] & 4) != 0) {
                    n3.FUN_0093db80(0);
                }
                ++t1062;
                if ((unsigned int)t1062 < (unsigned int)x4) {
                    continue;
                }
            } else {
                if ((unsigned char)((unsigned char)*(unsigned short*)&n3.m[4] & 4) != 0) {
                    n3.FUN_0093db80(0);
                }
            }
            break;
        }
    }
    if (*(unsigned char*)&n1.m[4] != 0) {
        n1.FUN_006b5000();
        return true;
    }
    int n4 = obj1->f_0;
    int n5 = obj1->f_4;
    int r1 = FUN_00612b20(n5, n5, n4);
    obj1->FUN_00685a30(r1, obj1->f_4);
    obj1->f_4 += (n5 - n4) / -24 * 24;
    n1.FUN_006b5000();
    return false;
}
