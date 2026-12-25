// 0x01149ac0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01148fd0/s01148fd0.cpp, src/game/decoders/decxas.cpp.
#include <string.h>
extern "C" int g_013cc480;

struct S1_01149ac0 {
    void FUN_01148a00(unsigned int);
    void FUN_0115cc60(unsigned int, unsigned int);
    int FUN_0115ccb0(unsigned int);
    char pad_0[16];
    int f_10;
    unsigned short f_14;
};
struct S2_01149ac0 {
    unsigned char f_0;
};
struct S3_01149ac0 {
    int f_0;
};
struct S6_01149ac0 {
    int FUN_01149ac0(S2_01149ac0* a4, int a8, S1_01149ac0* a12, S3_01149ac0* a16, S3_01149ac0* a20, S3_01149ac0* a24, int a28);
    void FUN_01149760(unsigned int, unsigned int, unsigned int, unsigned int);
    int FUN_01149a00(unsigned int, unsigned int, S1_01149ac0*);
    char pad_0[76];
    int f_4c;
    int f_50;
    unsigned char f_54;
    unsigned char f_55;
};
struct B1_01149ac0 {
    int FUN_0115b440();
    int FUN_0115b470(S2_01149ac0*);
    int m[8];
};
int S6_01149ac0::FUN_01149ac0(S2_01149ac0* arg1, int a8, S1_01149ac0* arg3, S3_01149ac0* arg4, S3_01149ac0* arg5, S3_01149ac0* arg6, int arg7)
{
    int buf1[3];
    int n1;
    int n2;
    B1_01149ac0 n3;
    int t1029;
    int t1064;
    int t1086;
    int t1103;
    int t1104;
    int t1110;
    int t1111;
    int t1117;
    *&buf1[0] = 0;
    int il2c_f7h = 0;
    if (this->f_54 == 0) {
        if (arg1->f_0 == 238) {
            *&buf1[0] = 1;
        }
        n1 = 1;
        n2 = (int)arg1 + 1;
    } else {
        n1 = n3.FUN_0115b470(arg1);
        int n4 = *&n3.m[1];
        if (n4 == 0) {
            il2c_f7h = 1;
        }
        if (il2c_f7h == 0) {
            n2 = n4 + (int)arg1;
        }
    }
    if (il2c_f7h == 0) {
        if (n2 != 0) {
            if (this->f_55 != 0) {
                arg3->FUN_0115cc60(n2, 0);
            } else {
                arg3->FUN_01148a00(n2);
            }
            if (arg3->FUN_0115ccb0(a8) < 0) {
                t1029 = 0;
                if (arg7 > 0) {
                    do {
                        int n5 = *(int*)((char*)a8 + t1029 * 4);
                        int n6 = arg3->f_14 + arg3->f_14;
                        memset((void*)(unsigned int)n5, 0, (unsigned int)(n6 + n6));
                        ++t1029;
                    } while (t1029 < arg7);
                }
            }
        }
    }
    int n7 = 0;
    *(int*)((char*)&buf1 + 8) = n7;
    int il2c_f4e = 0;
    int il2c_f5f = 0;
    int il2c_f6g = 0;
    if (this->f_54 == (unsigned char)n7) {
        arg4->f_0 = 576;
        arg5->f_0 = n7;
        if (this->f_4c <= 0) {
            il2c_f4e = 1;
        }
        if (il2c_f4e == 0) {
            int n8 = arg4->f_0;
            if (this->f_4c < n8) {
                arg5->f_0 = this->f_4c;
                arg4->f_0 -= this->f_4c;
                n7 = this->f_4c;
                il2c_f5f = 1;
            }
            if (il2c_f5f == 0) {
                arg5->f_0 = n8;
                arg4->f_0 = 0;
                il2c_f6g = 1;
            }
        }
    }
    if (il2c_f6g == 0) {
        if (il2c_f5f == 0) {
            if (il2c_f4e == 0) {
                arg4->f_0 = n3.FUN_0115b440();
                switch ((unsigned int)*&n3.m[7]) {
                  case 2:
                    *(int*)((char*)&buf1 + 8) = *&n3.m[6];
                    break;
                  case 0:
                    n7 = *&n3.m[6];
                }
            }
        }
    }
    int il2c_f3d = 0;
    if (this->f_50 > 0) {
        int n9 = arg4->f_0;
        if (this->f_50 < n9) {
            arg6->f_0 = this->f_50;
            arg4->f_0 -= this->f_50;
            n7 += this->f_50;
            il2c_f3d = 1;
        }
        if (il2c_f3d == 0) {
            arg6->f_0 = n9;
            arg4->f_0 = 0;
        }
    }
    int il2c_f1b = 0;
    int il2c_f2c = 0;
    if (this->f_54 == 0) {
        n1 += arg3->f_10;
        if (*&buf1[0] == 0) {
            il2c_f1b = 1;
        }
        if (il2c_f1b == 0) {
            t1064 = 0;
            if (arg7 > 0) {
                int n10 = arg5->f_0 + arg5->f_0;
                int n11 = (int)&buf1;
                int n12 = n10 + n10;
                int n13 = a8 - n11;
                do {
                    *(int*)((char*)&buf1 + t1064 * 4) = *(int*)((char*)&buf1 + (n13 + t1064 * 4)) + n12;
                    ++t1064;
                } while (t1064 < arg7);
            }
            n1 += this->FUN_01149a00(n1 + (int)arg1, (int)&buf1, arg3);
            il2c_f2c = 1;
        }
    }
    if (il2c_f2c == 0) {
        if (il2c_f1b == 0) {
            if (*&n3.m[4] > 0) {
                int n14 = *&n3.m[3] + (int)arg1;
                t1086 = 0;
                if (arg7 > 0) {
                    int n15 = *&n3.m[6];
                    int n16 = n15 + n15;
                    int n17 = (int)&buf1;
                    int n18 = n16 + n16;
                    int n19 = a8 - n17;
                    do {
                        *(int*)((char*)&buf1 + t1086 * 4) = *(int*)((char*)&buf1 + (n19 + t1086 * 4)) + n18;
                        ++t1086;
                    } while (t1086 < arg7);
                }
                this->FUN_01149760((int)&buf1, n14, arg7, *&n3.m[4]);
            }
        }
    }
    if (arg4->f_0 > 0) {
        if (n7 > 0) {
            t1103 = 0;
            if (arg7 > 0) {
                t1104 = g_013cc480;
                do {
                    int n20 = arg4->f_0 + arg4->f_0;
                    t1110 = n20 + n20;
                    t1111 = *(int*)((char*)a8 + t1103 * 4) + n7 * 4;
                    ((void (__cdecl*)(int, int, int))(t1104))((int)(((int)(*(int*)((char*)((int)(a8)) + (t1103)*4)))), (int)(t1111), (int)(t1110));
                    ++t1103;
                } while (t1103 < arg7);
            }
        }
    }
    int n21 = *(int*)((char*)&buf1 + 8) - n7;
    if (n21 > 0) {
        t1117 = 0;
        if (arg7 > 0) {
            int n22 = n21 * 4;
            do {
                memset((void*)(unsigned int)*(int*)((char*)a8 + t1117 * 4), 0, (unsigned int)n22);
                ++t1117;
            } while (t1117 < arg7);
        }
    }
    return n1;
}
